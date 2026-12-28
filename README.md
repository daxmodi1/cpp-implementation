# C++ Practice Repository

A collection of C++ examples and exercises covering data structures,
algorithms, the standard library, language features, and concurrency. Most
source files are independent practice programs rather than parts of one
application.

## Build on Linux

Install GCC (`gcc` and `g++`) or Clang (`clang` and `clang++`) with
C++20 support and libstdc++. For Bazel builds and tests, install
[Bazelisk](https://github.com/bazelbuild/bazelisk) as `bazel` on your PATH.
Bazelisk reads the Bazel version from `.bazelversion`.

### Run an example with Bazel

Use `//directory:example_name`. Drop the leading number and underscore
and the `.cpp` extension, keeping the original spelling and capitalization.
For example, `Language/35_most_vexing_parse.cpp` becomes
`//Language:most_vexing_parse`.

```sh
bazel run //Language:most_vexing_parse
bazel run //Language:interface
bazel run //Object-Oriented-programming:class
bazel run //Object-Oriented-programming:pimp
bazel run --config=clang //Concurrncy:thread
bazel run --config=gcc //Template-Programming:CTAD
bazel test //Cpp17:removed_test
```

Bazel includes companion source files and headers automatically through
each target's `srcs`. The two interface files share `//Language:interface`,
and the two Student files share `//Object-Oriented-programming:class`.
The PImpl example also accepts `//Object-Oriented-programming:Ptr_to_implementation`.
The `Data-Structures/` folder is excluded.

List runnable examples or build all declared targets with

```sh
bazel query 'kind("cc_binary rule", //...)'
bazel build //...
```

### Compile a standalone example

Most examples have their own `main`. From the repository root, run
the following commands, substituting `g++` for `clang++` if using GCC.

```sh
mkdir -p build
clang++ -std=c++20 -g Language/01_version.cpp -o build/01_version
./build/01_version
```

### Run the Bazel tests

Choose the command for your installed compiler.

```sh
bazel test --config=clang //...
bazel test --config=gcc //...
```

The same flags work with `bazel build`. Omitting `--config` leaves compiler
selection to Bazel's local toolchain detection. The workspace defaults
to C++20. Bazel only builds declared targets.
The test `//Cpp17:removed_test` (also available as `//Cpp17:removed`)
uses C++17 and enables libstdc++
compatibility support to demonstrate `std::auto_ptr`, removed in C++17.

### VS Code

Open the repository root in a trusted workspace and allow automatic
tasks when prompted. On workspace startup, VS Code checks the Clang
compilation database once and refreshes it if missing or outdated.
The task exits after the check. File saves, builds and tests do not
trigger a refresh. The task requires Python 3, Git, Bazel and Clang.

To pick up changes without reopening the workspace, run **Bazel: refresh
editor commands** or use the following command.

```sh
python3 scripts/refresh_compile_commands.py
```

This writes local paths to `build/compile_commands.json` using Bazel's
Clang actions. Standalone examples use C++20. Restart the language server
if it still shows stale diagnostics.

**Ctrl+Shift+B** builds the active standalone file with Clang into
`build/`. For GCC, select **GCC: build active C++ file**. Multi-file examples build through Bazel.
With `Cpp17/01_removed_test.cpp` active, both tasks run the corresponding
Bazel test so GoogleTest is linked. Use **Tasks: Run Test Task** for
all Bazel tests. The C/C++ status bar selects IntelliSense independently.

For code completion, choose either Microsoft C/C++ or clangd. If using
both extensions, disable Microsoft IntelliSense in your user settings
to avoid duplicate diagnostics. The workspace provides C++20 defaults
for both language services.

## Generate Doxygen documentation

Install Doxygen, then generate the HTML documentation from the repository root:

```sh
doxygen Doxyfile
```

Generated files go to `.doxygen/`, which is ignored by Git. Source file
headers use Doxygen’s built-in `@author` tag for attribution.

## Commit messages

The shared `commit-msg` hook uses Python 3 to validate your message, then
runs the bundled Gerrit hook to add a `Change-Id` or preserve it on amend.
Enable it once per clone with

```sh
git config --local core.hooksPath .githooks
```

Use an allowed topic (`build`, `chore`, `ci`, `docs`, `examples`, `fix`,
`merge`, `refactor`, `revert`, `style`, or `test`) and this format:

```text
docs : Describe the change

Explain what changed and why.
```

Every line must be at most 70 characters and contain no trailing whitespace.
The hook rejects unknown topics, malformed subjects, missing information, and
lines that violate these rules.

Reserve `Co-authored-by` for people. Credit AI tools only with
`Assisted-by: <tool or model>` when applicable. The hook rejects common
AI identities in co-author trailers. It cannot identify every AI alias.

Leave `Change-Id` to the hook on new commits. On amend, keep the original
`Change-Id` last. When present, `Assisted-by` goes immediately before it.

```text
Assisted-by: Codex
Change-Id: I0123456789abcdef0123456789abcdef01234567
```
