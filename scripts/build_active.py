"""Build the active VS Code example or run its Bazel test."""

import re
import subprocess
import sys
from pathlib import Path

root = Path(__file__).resolve().parents[1]
compiler, filename = sys.argv[1:]
source = Path(filename)
# A direct compiler invocation would omit the companion implementation.
target = re.sub(r"^\d+(?:\.\d+)?_", "", source.stem)
package = source.parent.name
linked = (package, target) in {
    ("Language", "interface"),
    ("Object-Oriented-programming", "class"),
    ("Object-Oriented-programming", "pimp"),
    ("Object-Oriented-programming", "Ptr_to_implementation"),
}
is_test = source == root / "Cpp17/01_removed_test.cpp"
if linked or is_test:
    config = {"clang++": "clang", "g++": "gcc"}[compiler]
    action = "test" if is_test else "build"
    command = ["bazel", action, f"--config={config}", f"//{package}:{target}"]
else:
    output = root / "build" / source.stem
    output.parent.mkdir(exist_ok=True)
    command = [compiler, "-std=c++20", "-g", source, "-o", output]

sys.exit(subprocess.call(command, cwd=root))
