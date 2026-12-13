# C++ Practice Repository

A collection of C++ examples and exercises covering data structures,
algorithms, the standard library, language features, and concurrency. Most
source files are independent practice programs rather than parts of one
application.

## Repository layout

- `DSA/` — data structures, algorithms, problem solutions, and CSES exercises
- `STL/` and `Stl_scratch/` — standard library examples and experiments
- `general/` — core C++ language and programming examples
- `generics/` — templates and generic programming
- `oops/` — object-oriented programming examples
- `concurrncy/` — threads, synchronization, and asynchronous programming
- `file_system/` — filesystem examples
- `test.cpp` — the root example currently configured as a Bazel target

## Build with Bazel

The root Bazel configuration pins Bazel 9.3.3 in `.bazelversion`. Using
[Bazelisk](https://github.com/bazelbuild/bazelisk) as the `bazel` command
automatically selects that version.

From the repository root:

```sh
bazel build //:test
bazel run //:test
```

The current Bazel target builds only `test.cpp`; the other examples are not
included in a single build because they are independent programs and may have
their own `main` functions. To add an example to Bazel, declare a separate
`cc_binary` target in `BUILD.bazel`.

## Compile an individual example

With a C++17 compiler such as GCC, compile a source file directly:

```sh
g++ -std=c++17 path/to/example.cpp -o /tmp/example
/tmp/example
```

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
