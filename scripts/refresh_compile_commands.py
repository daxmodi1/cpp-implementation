"""Generate editor commands for local Bazel C++ targets on Linux."""

import argparse
import fcntl
import json
import subprocess
from pathlib import Path


root = Path(__file__).resolve().parents[1]
output = root / "build" / "compile_commands.json"


def bazel(*args):
    return subprocess.check_output(["bazel", *args], cwd=root, text=True)


def generate():
    execroot = bazel("info", "execution_root").strip()
    output_base = Path(bazel("info", "output_base").strip())
    actions = json.loads(bazel(
        "aquery", "--config=clang", "--output=jsonproto",
        'mnemonic("CppCompile", //...)',
    ))
    commands = {}
    for action in actions.get("actions", []):
        args = action["arguments"]
        # Bazel recreates execroot symlinks when switching compilers. Point
        # external includes at the downloaded repositories even before a build.
        for i, arg in enumerate(args):
            if arg.startswith("-Iexternal/"):
                args[i] = "-I" + str(output_base / arg[2:])
            elif arg.startswith("external/") and args[i - 1] in ("-iquote", "-isystem", "-I"):
                args[i] = str(output_base / arg)
        source = args[args.index("-c") + 1]
        path = root / source
        if path.is_file():
            # Bazel's include paths are relative to the execution root. Editors
            # open the workspace path, not the symlink inside the execution root.
            args[args.index("-c") + 1] = str(path)
            commands[source] = dict(directory=execroot, file=str(path), arguments=args)

    # Prevent clangd from borrowing a test's C++17 flags for unrelated examples.
    for source in subprocess.check_output(
        ["git", "ls-files", "--cached", "--others", "--exclude-standard", "-z", "--", "*.cpp"], cwd=root, text=True
    ).split("\0"):
        if source and source not in commands and (root / source).is_file():
            commands[source] = dict(
                directory=str(root), file=str(root / source),
                arguments=["clang++", "-std=c++20", "-c", source],
            )

    return list(commands.values())


def refresh(if_stale):
    output.parent.mkdir(exist_ok=True)
    # Serialize refreshes from multiple editor windows.
    with output.with_suffix(".lock").open("a") as lock:
        fcntl.flock(lock, fcntl.LOCK_EX)
        state = output.with_suffix(".inputs")
        inputs = json.dumps(snapshot(), sort_keys=True)
        if if_stale and output.is_file() and state.is_file() and state.read_text() == inputs:
            return

        commands = generate()
        data = json.dumps(commands, indent=2) + "\n"
        if not output.exists() or output.read_text() != data:
            temp = output.with_suffix(".tmp")
            temp.write_text(data)
            temp.replace(output)
            print(f"Wrote {len(commands)} commands to {output}")
        state.write_text(inputs)


def snapshot():
    # Include new packages, but skip ignored files and Bazel output symlinks.
    names = subprocess.check_output(
        ["git", "ls-files", "--cached", "--others", "--exclude-standard", "-z",
         "--", "BUILD", "*/BUILD", "*.bazel", "*.bzl", ".bazelrc", ".bazelversion",
         "MODULE.bazel.lock", "*.cpp"],
        cwd=root, text=True,
    )
    inputs = {"root": str(root), "generator": Path(__file__).stat().st_mtime_ns}
    for name in names.split("\0"):
        if name:
            try:
                mtime = (root / name).stat().st_mtime_ns
                # Source edits do not change the compile command.
                inputs[name] = None if name.endswith(".cpp") else mtime
            except FileNotFoundError:
                pass  # Deleted tracked file or an editor's atomic save.
    return inputs


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--if-stale", action="store_true", help="skip unchanged inputs")
    refresh(parser.parse_args().if_stale)
