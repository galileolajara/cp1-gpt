# cp1-gpt

This directory builds a CP1 compiler, the CP1 file parser, and CM1 as three
standalone commands and one library. It leaves the parent tools in place.
A compilation runs the parser, native template compiler, CM1 VM and QuickJS
in its own process. Parsed images and template results stay in memory.
The standalone parser still produces both CP1 image files.

## Build

Run these commands in `cp1-gpt` on a POSIX system with Clang, make, awk,
Python 3 and re2c. This version was tested on Apple silicon macOS.

```sh
make -j4
make test
make -j4 self-test
```

Keep the parent CP1 sources, including QuickJS, and a matching CM1 source
checkout at `../cm1`. A symlink works. The build reads that directory.
All generated files go under `build/`, `lib/` and `bin/` here.

The default bootstrap is `../bin/cp1-compile`. If absent, the build compiles
the parent's checked-in C bootstrap inside `build/bootstrap/`. To select
another seed use `make -B BOOTSTRAP=/absolute/path/to/cp1-compile`.
`make self-test` rebuilds with this directory's compiler and runs the suite.
Use `-B` after changing compiler flags.

## Commands

```sh
bin/cp1-compile -c build/example.c tests/cases/templates.cp1
cc build/example.c -o build/example
build/example
bin/cp1-parse tests/cases/methods.cp1 build/methods.cp1-b
bin/cp1-reuse tests/cases/templates.cp1 build/first.c tests/cases/reflection.cp1 build/second.c
```

The compiler accepts multiple source paths, `-I dir`, `-Dkey=value`,
`-g deps.d`, `-P`, `-w`, `-d prefix`, `-F comment` and `-G keyword`.
`cp1-reuse` takes input/output pairs, runs them in order, continues after
errors, and returns the failure count capped at 255.

To generate a C binding and CM1 bytecode, supply the target mode on the
first configuration line and one function name per following line.

```sh
printf 'int twice(int n) { return n * 2; }\n' > build/twice.c
printf 'CM1\ntwice\n' > build/twice.cfg
bin/cm1 build/twice.c build/twice.cfg build/binding.c build/binding.cm1
```

## Embedding

Use [src/api.cp1](src/api.cp1) from CP1 or [cp1.h](cp1.h) from C.
[src/reuse.cp1](src/reuse.cp1) is the small CP1 host. To build it yourself,
pass both CP1 files to the compiler and link the generated C against
`lib/libcp1.a`, with `-I. -pthread -lm`.

```c
#include "cp1.h"
#include <stdio.h>

int main(void) {
    Cp1Context job = {0};
    const char *args[] = {"-c", "build/out.c", "tests/cases/control.cp1"};
    int status = cp1_compile(&job, 3, args);
    if (status == CP1_ERROR) fputs(job.diagnostic, stderr);
    return status;
}
```

- `cp1_compile` and `cm1_compile` take arguments without a program name.
  `cp1_parse` takes a source path and a destination ending in `.cp1-b` or
  `.cp1-h`. Both companion files are produced.
- Zero-initialize the context. A null context reports errors to stderr.
  Otherwise inspect `diagnostic` before the next call. Diagnostics include
  a path, line and column, a source excerpt when available, and template
  expansion notes. Generated code has a virtual filename. Some older
  passes supply only a current position or an internal failure site.
- Calls are synchronous. Reuse them sequentially. CM1 and the generated
  lexers retain shared storage. Overlapping public calls return `CP1_BUSY`
  without changing the active job. Normal completion returns `CP1_OK`,
  and a reported failure returns `CP1_ERROR`.
- Optionally set `workspace` and `workspace_size` to writable scratch memory
  that stays valid for the call. The default arena is 64 MiB. `peak_bytes`
  measures arena use only. CM1 has additional fixed tables. QuickJS and
  system libraries still allocate memory. Set `include_dir` and
  `cm1_include_dir` when moving the library away from the checkout.
- Inputs are trusted programs. Templates can run code with host privileges.
  The error boundary handles reported failures. It cannot recover arbitrary
  machine faults or undo arbitrary template side effects. Each output file
  is published by rename. Multi-file results are published individually.

## What changed

The CP1 code in `src/` implements the drivers, file handling, workspace,
identifier and scope indexes, integer codec, literal escaping, diagnostics,
template pipeline, CM1 bindings, bytecode stores and C output buffers.
Node allocations use aligned arena offsets. Arrays can grow in place at
the end of the arena. After parsing, the compiler keeps the serialized
image and reclaims temporary parser storage. A nested compiler switches
to a fresh frame and restores its parent on success.

Expression IDs stay compact across table growth. The binary format uses
integer values. Statement lists and stable arena objects use direct
pointers. Resolving an expression ID still requires a table lookup.

This is a rewrite of the execution and storage layers. It shares the
existing grammars, lexer rules, much of semantic analysis and emission,
the CM1 preprocessor and interpreter, and QuickJS. [prepare.py](prepare.py)
assembles those passes in the build directory, including the CP1 sections
marked with `// @` in the driver files. It depends on the layout of the
parent and CM1 sources. C handles the recovery boundary, generated parser
and compiler state, and interpreter interfaces. The old disk cache is
bypassed, so templates execute on each compilation.

Current limits include 16 MiB source files, 255-byte CP1 input names,
16 compiler frames including the root, 131,072 CM1 identifiers, 32 MiB
per CM1 function tree, and 16 MiB each for CM1 bytecode and strings.
A large source may need a larger workspace before reaching those limits.

## Verification

`make test` compiles and runs the feature fixtures. It also tests imports,
nested templates, 64 native expansions twice in one host, mixed JS and
native templates, malformed input, failed VM calls, workspace exhaustion
and cross-call recovery. [tests/session.cp1](tests/session.cp1) runs all
three APIs in one process for 24 rounds. When the original parser is
available, the suite compares both serialized images byte for byte.

```sh
make -B -j4 CFLAGS='-O1 -g -fsanitize=address -fno-omit-frame-pointer' test
make -B -j4 test
python3 tests/benchmark.py
```

The optional benchmark requires the parent compiler binary. It measures
CLI startup and compilation of the 64-template fixture in fresh directories,
alternates tool order and excludes one warm-up per tool. Results depend on
the two builds, file system and workload.
