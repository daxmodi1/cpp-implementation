"""Build the active VS Code example or run its Bazel test."""

import subprocess
import sys
from pathlib import Path

root = Path(__file__).resolve().parents[1]
compiler, filename = sys.argv[1:]
source = Path(filename)
if source == root / "Cpp17/01_removed_test.cpp":
    config = {"clang++": "clang", "g++": "gcc"}[compiler]
    command = ["bazel", "test", f"--config={config}", "//Cpp17:removed"]
else:
    output = root / "build" / source.stem
    output.parent.mkdir(exist_ok=True)
    command = [compiler, "-std=c++20", "-g", source, "-o", output]

sys.exit(subprocess.call(command, cwd=root))
