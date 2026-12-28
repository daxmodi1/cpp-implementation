# C++ Practice Repository

A collection of C++ examples and exercises covering data structures,
algorithms, the standard library, language features, and concurrency. Most
source files are independent practice programs rather than parts of one
application.

## Build on Linux

Install GCC (`gcc` and `g++`) or Clang (`clang` and `clang++`) with
C++20 support and libstdc++. For Bazel tests, install
[Bazelisk](https://github.com/bazelbuild/bazelisk) as `bazel` on your PATH.
Bazelisk reads the Bazel version from `.bazelversion`.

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
The current test, `//Cpp17:removed`, uses C++17 and enables libstdc++
compatibility support to demonstrate `std::auto_ptr`, removed in C++17.

### VS Code

Open the repository root. **Ctrl+Shift+B** builds the active standalone
file with Clang into `build/`. For GCC, use **Tasks: Run Task** and choose
**GCC: build active C++ file**. Both tasks write to the same output path.

Use **Tasks: Run Test Task** to select a Bazel test task for either
compiler. Running Bazel makes the GoogleTest headers available to the
Microsoft C/C++ extension. Select **Clang** or **GCC** in the C/C++
status bar to configure IntelliSense independently of the build tasks.

For code completion, choose either Microsoft C/C++ or clangd. If using
both extensions, disable Microsoft IntelliSense in your user settings
to avoid duplicate diagnostics. The workspace provides C++20 defaults
for both language services.

## Generate Doxygen documentation

Install Doxygen, then generate the HTML documentation from the repository root:

```sh
doxygen Doxyfile
```

Generated files go to `.doxygen/`, which is ignored by Git. The Doxygen
configuration defines the custom `@owner` tag used in the C++ file headers.

## Commit messages

Commit messages are checked by the repository's `commit-msg` hook. Enable it
once per clone with:

```sh
git config core.hooksPath .githooks
```

Use an allowed topic (`build`, `chore`, `ci`, `docs`, `examples`, `fix`,
`merge`, `refactor`, `revert`, `style`, or `test`) and this format:

```text
docs : Describe the change

Explain what changed and why.
```

Every line must be at most 70 characters and contain no trailing whitespace.
The hook rejects unknown topics, malformed subjects, missing information, and
lines that violate these rules. For AI-assisted changes, add a final
`Assisted-by: <AI-name>` trailer by default. The trailer is optional and may be
omitted or removed at the user's request; the hook validates it if present but
does not require or detect AI assistance.
