# cp1-gpt

## CP1 and CM1

**CP1** is a statically typed language that can produce C source, native
objects and executables. For native builds, CP1 passes the generated C
directly to **CM1** in memory. CM1 compiles a subset of C to native
objects or to bytecode for its embeddable interpreter. Both tools use
CM1's built-in linker to generate executables for macOS, Linux and Windows.

The two work together at compile time. CP1 translates a CP1 `meta` generator
to C and uses CM1 to run it as bytecode by default. Add [`@compile`](#running-templates-as-native-code)
to run the generator as native code in memory. The resulting CP1 source
becomes part of the program. You can also use CM1 independently to call
bytecode functions from a C program.

The CP1 compiler, parser, metaprogram runner and CM1 compiler are available
as [standalone commands](#commands). The compilers and parser also share
one [embeddable library](#embedding).

## CP1 top features

* **Native builds.** Use `--` to run in memory, `-x` to save an executable
  or `-o` to produce a [native object](#cm1-native-objects). Add `-c` to
  keep a copy of the C source.
* **Methods and overloads.** Define [methods on structs](tests/cases/methods.cp1)
  and [overload functions](tests/cases/functions.cp1) by argument count.
* **Structure-of-arrays access.** Use an enum as a row index into separate
  arrays. In the [columns example](tests/cases/soa.cp1), `r[]x` and `r[]y`
  select the same row in the `x` and `y` arrays.
* **Compile-time code generation.** Write [templates in CP1](tests/cases/templates.cp1)
  or use JavaScript with QuickJS. With [reflection](tests/cases/reflection.cp1),
  a JavaScript template can inspect declared types before generating code.
  CP1 reuses [template results](#template-result-cache) across builds.
* **Parallel parsing.** The [parser server](#parser-server) parses independent
  files concurrently and shares cached images across builds and projects.
* **Standalone parsing.** Use `cp1-parse` to produce both `.cp1-b` and `.cp1-h`
  images without compiling the program to C.

## CM1 top features

* **Native object files.** Generate unoptimized x86-64 and ARM64 code
  directly for macOS, Linux and Windows. Link the result with objects
  produced by Clang for the same target.
* **Built-in linker.** Use `-x` to build a native executable from C,
  existing objects or both. Cross-link without installing a target SDK,
  or use `--` to run a host program directly from memory.
* **Built-in C preprocessor.** Include headers, expand macros and pass
  include paths and definitions with `-I` and `-D`. Native builds can
  [import and cache system headers](#native-c-headers) on macOS and Linux.
* **C types and expressions.** Use structs, enums, pointers and arrays.
  CM1 evaluates constant expressions such as array bounds at compile time.
* **Generated C bindings.** List the functions you want to call in a
  configuration file. CM1 generates typed C wrappers and bundles the
  interpreter with them.
* **Runtime loading and error reporting.** Load or replace bytecode with
  `cm1_init()`. If a call fails, the interpreter returns control to the host,
  which can inspect the message with `cm1_last_error()`.

## Build

This checkout includes the language sources, grammars, bootstrap, standard
headers, Lemon and QuickJS. Building does not require an installed CP1 or CM1
compiler, any sibling repositories, network access or a Git checkout.

Use a POSIX system with Clang, GNU Make, Python 3 and re2c. The tested
platform is Apple silicon macOS. From the root of this checkout run

```sh
make -j4
make test
make -j4 self-test
```

The first build compiles the generated C in [bootstrap/](bootstrap/) into a
temporary compiler. [prepare.py](prepare.py) runs the bundled Lemon generator
and the installed re2c, then runs that compiler on the local CP1 sources. The
resulting executables and library come from the newly generated code.
Build products go under `build/`, `bin/` and `lib/`. Each tool has its own
entry point. The compiler tools link against `lib/libcp1.a` and discard unused
code. The standalone `cp1-server` links a thread-local copy of the parser
and its own small runtime. It has no CM1 or QuickJS dependency.

During a rebuild, the linker writes each executable to a temporary file
such as `bin/cp1-compile.tmp`. A successful link renames it to the final
path in the same directory. Other projects can keep invoking the previous
compiler while the link runs or if it fails.

* `make self-test` recompiles the sources with the compiler just built, then
  runs the suite against the rebuilt tools.
* `make cp1-self-test` checks [CP1 self-compilation](#cp1-self-compilation)
  through direct object output. It also runs the CM1 self-compilation checks.
* `make cm1-self-test` checks [CM1 self-compilation](#cm1-self-compilation)
  with an existing seed. It leaves `bin/` untouched.
* `make isolated-test` copies only the source distribution into a temporary
  directory, builds from scratch, runs both test stages and checks the snapshot.
* `make check-bootstrap` compares generated files against the committed C
  snapshot byte for byte. For reproducible lexer output use the same re2c
  version as the first line of [bootstrap/cp1/lex.c](bootstrap/cp1/lex.c).
* `make update-bootstrap` refreshes the snapshot after a successful self-test.
  Commit the regenerated files with the source changes. The snapshot contains
  generated source, so no machine-specific executable goes into Git.

The default release build uses `-O3 -flto` for compilation and linking.
Use the matching compiler and linker when embedding the static library,
which contains LTO objects. For plain object files use `make CFLAGS=-O3`.
Changes to compiler flags or the checkout path trigger a rebuild.
An optional `BOOTSTRAP=/absolute/path/to/cp1-compile` overrides the seed for
development.

## Commands

Run any tool with no arguments, `-h` or `--help` to see its options and examples.

```sh
bin/cp1-compile --help
bin/cm1 --help
bin/cp1-parse --help
bin/cp1-server --help
bin/cp1-reuse --help
bin/cp1-meta --help
```

### Run in memory

Place `--` after the compiler arguments to run the program immediately.
Everything after the first `--` goes to the program, including flags like
`--help`. Omit the trailing arguments to run with just `argv[0]`.

```sh
bin/cm1 -c test.c -- 1 2 3
bin/cp1-compile test.cp1 -- a b c
bin/cp1 tests/cases/methods.cp1 --
```

Both commands call the generated `main` in the compiler process and return
its exit status. The source path becomes `argv[0]` (the first CP1 source
or the first object for an object-only link). Use this mode with trusted
code. The program shares the process, environment and standard streams
with the compiler. A call to `exit` ends that process.

The linker resolves imports and relocations in memory. It makes code
pages executable after writing them and keeps data pages writable.
Execution requires the host OS and CPU. No executable or object file is
created by default. CP1 can still use its normal `cp1-tmp` cache.

### Save an executable or object

Use `-x` to compile and link a program in one command. The short command
`bin/cp1` points to `bin/cp1-compile`. Add `-c` to save the generated C.

```sh
bin/cp1 -x build/example tests/cases/templates.cp1
build/example
bin/cp1-compile -x build/example -c build/example.c tests/cases/templates.cp1
```

Combine `-x` and `--` to save a normal executable and still run from memory.
The compiler finishes writing the requested files before calling `main`.
It never launches or reads back the saved executable.

```sh
bin/cm1 -x build/app test.c -- 1 2 3
bin/cp1 -x build/app -c build/app.c test.cp1 -- a b c
```

Use `-o` for a native object. Both tools reject `-o` with either `-x` or `--`.
CP1 feeds CM1 the same in-memory C text with or without `-c`.

```sh
bin/cp1-compile -o build/example.o tests/cases/templates.cp1
bin/cp1-compile -o build/example.o -c build/example.c tests/cases/templates.cp1
```

To build the C source with your usual C compiler, use `-c` alone.

```sh
bin/cp1-compile -c build/example.c tests/cases/templates.cp1
cc build/example.c -o build/example
build/example
```

You can also parse a file separately or compile multiple programs in one process.

```sh
bin/cp1-parse tests/cases/methods.cp1 build/methods.cp1-b
bin/cp1-reuse tests/cases/templates.cp1 build/first.c tests/cases/reflection.cp1 build/second.c
```

The compiler accepts multiple source paths, `-I dir`, `-Dkey=value`,
`-g deps.d`, `-P`, `-w`, `-d prefix`, `-F comment` and `-G keyword`.
With `-o`, `-x` or `--`, CP1 passes `-I` and `-D` to CM1 too. Use C macro names for
definitions and `-I` for headers outside the working directory.
The dependency file lists the requested outputs, CP1 sources and any
additional objects passed to the linker.
`cp1-reuse` takes input/output pairs, runs them in order, continues after
errors, and returns the failure count capped at 255.

The default build includes `bin/cp1-meta`. To build it separately and run
the [example generator](tests/fixtures/generator.cp1), use

```sh
make -j4 cp1-meta
bin/cp1-meta tests/fixtures/generator.cp1
bin/cp1-meta tests/fixtures/generator.cp1 build/generated
```

`cp1-meta` compiles a standalone CP1 metaprogram and runs it with the
embedded CM1 interpreter. It also supports nested native and JavaScript
templates, so it shares most of the compiler's implementation.
Use a relative input path. The first invocation prints the generated CP1 to
stdout. The second writes it to `build/generated.cp1`, appending `.cp1` to
the supplied prefix as in the original runner. For a regular CP1 program
containing `meta` blocks, `cp1-compile` already runs those blocks automatically.

### Running templates as native code

Add `@compile` to a CP1 template to have CM1 compile, link and run the
generator in memory. The attribute applies only to that template. For
example, save this as `answer.cp1` and run `bin/cp1-compile answer.cp1 --`.

```cp1
meta #answer @compile {
#  total' = 0
#  loop i' = 0; 50000; i++ {
#     total += i
#  }
#  if total == 1249975000 {
   value()'cint { return 42 }
#  }
}
#answer{}
main()'cint { return value() - 42 }
```

The generator runs on the host CPU even when `-target` selects a different
platform for the program. CM1 releases the generator's code and globals
after each expansion. It uses the same `O`, `L`, `R`, `D` and `D-is` bindings
and `-D` definitions as the interpreter. Only use trusted templates. Native
code runs inside the compiler process.

Bytecode usually costs less to start for small generators. Try `@compile`
for loops and other computation-heavy work. A [result cache](#template-result-cache)
hit skips both compilation and execution. To run the generator every time,
use `meta #answer @compile @no-cache {` or `meta #answer @no-cache @compile {`.
The per-call form is `#answer{.no-cache = true}`.

Use `@js` for QuickJS templates. Only those templates accept `@reflection`,
and they cannot also use `@compile`. Reflection includes declarations emitted
by earlier CP1 templates with either backend.

### Parser server

The parser server runs on macOS, Linux and [Windows](#windows-parser-server).
Projects share one background process per user and compiler build. The
endpoint name, startup lock and handshake use `GP_BUILD_CRC32C` as the sole
version identifier. The checksum includes the [message layout](src/server/protocol.h).

On macOS and Linux, `cp1-compile` and its `cp1` alias automatically start the
adjacent `cp1-server` on first use. The default socket directory is
`/tmp/cp1-<uid>`. Set `CP1_SERVER_DIR` to an absolute private directory
(mode 0700) to isolate a test run.

```sh
bin/cp1-server status
bin/cp1-server restart -j 4 --cache-mb 128 --idle 900
bin/cp1-server clear .       # forget files under the current directory
bin/cp1-server clear         # forget all cached parser images
bin/cp1-server stop
bin/cp1-server start         # optional, the next compile also starts it
bin/cp1-compile --no-server -c build/example.c tests/cases/methods.cp1
```

The default pool uses one worker per logical CPU, up to 64 workers. Each
worker has a `_Thread_local ParserState` and a reusable 64 MiB workspace.
The compiler resolves each batch of up to 64 paths using its working directory
and `-I` order. Workers parse independent files concurrently. Requests for
the same path and file stamp share one parse, including when one compiler
needs the body and another needs the header. The compiler reads ready results
in dependency order while workers finish the rest of the batch.

The server keeps both images in a bounded shared mapping (256 MiB by default).
Clients receive read-only access, copy the requested images into their own
workspace and check each checksum. Active batches keep their images pinned.
The server evicts the least recently used unpinned images as space runs out.
File notifications and periodic checks trigger background reparsing. Each
request still checks the source file identity, size, modification time and
change time. The server exits after 30 idle minutes by default.

Use `--no-server` for one command or `CP1_SERVER=0` for a whole build.
These settings select the [disk cache](#parser-cache). The compiler also
falls back locally if the server is unavailable, the connection breaks,
or a worker cannot parse a file. Local parsing supplies the usual diagnostics.
The embedded API and `cp1-parse` remain local. Template expansion, reflection,
`@no-cache` and the [template result cache](#template-result-cache) stay
in the compiler process.

#### Windows parser server

The native Windows executable includes the background parser and a client
for requesting source images. The full `cp1-compile` host still requires a
POSIX system. Building the Windows parser alone requires Python 3 and Zig.
From the repository root, use the checked-in bootstrap snapshot with either
`--arch arm64` or `--arch x64`.

```powershell
python src/server/build_windows.py --arch arm64
.\bin\cp1-server.exe parse tests\cases\integers.cp1 integers.cp1-b
.\bin\cp1-server.exe status
.\bin\cp1-server.exe stop
```

The first `parse` starts the server automatically. It writes both
`integers.cp1-b` and `integers.cp1-h`. Pass up to 32 source and destination
pairs per invocation. Use local drive paths and an existing output directory.
The command accepts Unicode paths, reads sources in binary mode, and exits
with an error if it cannot get a valid image pair. The management commands
and pool settings above also work on Windows.

To cross-build from the current generated sources on macOS or Linux, use
`make windows-server WINDOWS_ARCH=x64` or `make windows-server WINDOWS_ARCH=arm64`.
Set `ZIG=/path/to/zig` if needed. Each command writes `bin/cp1-server.exe`.

Windows uses a per-user named pipe restricted to local clients, a named
mutex for startup, and a read-only handle to the shared cache for each client.
`ReadDirectoryChangesW` monitors source directories. The worker arenas reserve
address space and commit pages on demand. On Windows an absolute
`CP1_SERVER_DIR` selects an isolated pipe and mutex namespace.

### Parser cache

Local compilation uses `cp1-tmp/<build-checksum>/` in the working directory.
A server hit skips these disk files. Compiling `src/player.cp1` locally saves
two files.

| File | Purpose |
| --- | --- |
| `src/player.cp1-b` | Full body for explicit inputs and `require` |
| `src/player.cp1-h` | Interface and inline bodies for `import` |

Both files match the output of `cp1-parse` byte for byte. On macOS and
Linux, each file carries an eight-byte extended attribute (`user.cp1.image`)
with a source fingerprint and an image checksum. CP1 publishes each file
and its attribute together by atomic rename.

Each build resolves the source again so `-I` search order and `-g` dependencies
stay current. The fingerprint covers the compiler build, logical path, image
kind, source device, inode, size, modification time and change time. On a
match, CP1 reads and verifies only the requested image. Missing attributes or
damaged files trigger a fresh parse. Filesystems without extended attributes
skip parser caching.

CP1 can compile without a writable cache. Keep `cp1-tmp/` private to the
project and out of version control. To force a fresh parse, clear the server
cache and delete `cp1-tmp/` between builds. Copy any [template diagnostics](#inspecting-failed-templates)
you want to keep first.

### Template result cache

CP1 saves successfully parsed template output in `cp1-tmp/<checksum>/`.
The directory checksum includes the compiler build and the ordered `-D`
definitions. A native template named `emit` in `src/player.cp1` with empty
arguments produces `src/player.cp1-emit-00000000.cp1.cp1`. Adding or removing
`@compile` invalidates that result while keeping its path. Its JavaScript
counterpart ends in `.js.cp1`. The eight digits identify the arguments.

The file contains readable generated CP1, its parsed image encoded in a
comment, and a checksum footer. CP1 validates the source, image, import
mode and template inputs before reusing the image. A hit skips generation
and parsing. The compiler still processes declarations and resolves every
import in the generated code. It replaces stale or damaged results with
an atomic rename. A reflection template also depends on the ordered CRC32C
of the images loaded before expansion, including earlier generated
declarations. CP1 reuses the first image's verified checksum when available.

Use `@no-cache` on a template that reads external files, uses the clock or
needs to run for its side effects. To opt out for one invocation, set
`.no-cache = true` in native template arguments or include `cp1_no_cache`
in JavaScript arguments. CP1 executes these templates each build and
leaves their results out of the reusable cache. Native generators that
load files during their own compilation also run each time. An enclosing
native generator inherits a nested opt-out.

### Inspecting failed templates

When template expansion fails, CP1 saves the generator and available
intermediate output under `cp1-tmp/`. Open the path in the error message
at the reported line and column. The `while expanding template` note
points back to the template definition.

Repeated failures update the same paths under `cp1-tmp/<checksum>/`.
As in the original compiler, the directory key starts with the compiler's
build CRC32C and incorporates the `-D` definitions in order. The two compilers
have different build checksums. The relative source path, template name and
argument CRC32C determine the filename.

For example, `example.cp1-hello-00000000.cp1.cp1` is the output of
`example.cp1-hello-00000000.cp1`. Run the latter with `bin/cp1-meta` to
print the output again. JavaScript generators use `.js` and CM1 diagnostics
use a stable `.cp1.c` suffix. These files are for inspection only and can
be deleted. If the directory is unwritable, the original error is still reported.

### CM1 native objects

Use `cm1 -x` with one C source, one or more `.o` or `.obj` files, or both.
Use `cp1-compile -x` with CP1 sources and optional additional objects.
All objects must match the selected target. The program must define
`main` exactly once. These examples use the C file saved above.

```sh
bin/cm1 -x build/example build/example.c
bin/cm1 -c build/example.c -o build/example.o
bin/cm1 -x build/example build/example.o
printf 'int twice(int n) { return n * 2; }\n' > build/helper.c
bin/cm1 -c build/helper.c -o build/helper.o
bin/cm1 -x build/example build/example.o build/helper.o
bin/cp1 -x build/example tests/cases/templates.cp1 build/helper.o
```

Both tools link in memory without running Clang, an assembler, an external
linker or a signing tool. A source build writes no temporary object. The
finished executable replaces the destination atomically after a successful
link. Both tools default to the host operating system and CPU. Use
`-target` to cross-compile or cross-link.

```sh
bin/cp1-compile -target linux-x64 -o build/methods-linux.o tests/cases/methods.cp1
bin/cp1-compile -target linux-x64 -x build/methods-linux tests/cases/methods.cp1
bin/cm1 -target windows-arm64 -c build/example.c -o build/example.obj
bin/cm1 -target windows-arm64 -x build/example.exe build/example.obj
```

| Platform | x86-64 | ARM64 | Object | Executable and runtime |
| --- | --- | --- | --- | --- |
| macOS | `macos-x64` | `macos-arm64` | Mach-O | Ad-hoc signed Mach-O using libSystem |
| Linux | `linux-x64` | `linux-arm64` | ELF64 | Position-independent ELF using glibc and libm |
| Windows | `windows-x64` | `windows-arm64` | COFF | PE32+ console program using MSVCRT, with UCRT and Kernel32 imports as needed |

Executables load system libraries on the target machine. The linker
recognizes a [set of runtime symbols](src/native/startup.h) and resolves
other symbols from supplied objects and [shared libraries](src/native/shared.h).
It supports CM1 objects and compatible C objects, including the relocation
types used by the Clang interop tests. Use `-o` and a platform linker for
static archives, thread-local storage or C++ exception handling.

### Shared libraries on Linux and macOS

Both drivers accept repeated `-L DIR` and `-l NAME` options with `-x` or
`--`. For example, to build programs that call OpenSSL and LMDB functions
with libraries installed under `/opt/local`, use these commands.

```sh
bin/cm1 -isystem /opt/local/include -L/opt/local/lib -lcrypto -llmdb -x app app.c
bin/cp1-compile -L /opt/local/lib -l crypto -l lmdb -x app app.cp1
```

CM1 looks for `libNAME.so` or `libNAME.dylib` in the specified directories
before the target defaults. For cross builds, set `CM1_SYSROOT` to the
target filesystem or pass explicit target library paths with `-L`. The linker
reads ELF dynamic symbols or Mach-O external symbols without loading the
target library. Saved programs use the ELF SONAME or Mach-O install name
when present. The runtime loader must be able to locate those dependencies.
In-memory execution opens the selected host libraries directly.

Use `-isystem DIR` with CM1 for third-party C headers that should use the
system declaration importer. `-include FILE` processes a header before the
source. `-MF FILE` writes Make or Ninja dependencies for a named C build
output, including headers restored from cache.

CM1 emits unoptimized machine code directly, using the Microsoft ABI on
Windows. Native objects contain no LTO bitcode or source-level debug
information and require no VM runtime.

Object and executable options also work with `cm1_compile()`. In-memory
execution with `--` is specific to the two compiler CLIs. For C input, use
`-I` and `-D` to add header directories and macro definitions.
CM1 accepts calls to declared variadic functions with
scalar trailing arguments. Variadic function definitions are unsupported.
The maximum native frame size is just under 16 MiB. Windows ARM64 functions
must be smaller than 1 MiB of machine code.

### Native C headers

Both `cm1` and `cp1-compile` use the same header search for `-o`, `-x` and
`--`. Quoted includes first search the including file's directory. Explicit
`-I` directories come next, followed by the target's system headers and
[`include/cm1`](include/cm1). The bundled headers work even when the SDK,
sysroot or individual system header is missing.

* On macOS, CM1 checks `SDKROOT` and the Xcode and Command Line Tools SDKs.
  Set `DEVELOPER_DIR` for a nonstandard Xcode installation.
* On Linux, CM1 checks the matching architecture directory under
  `/usr/include` and then `/usr/include` itself.
* Windows targets, bytecode builds and the freestanding self-host tests use
  the bundled headers. Cross-builds without a matching SDK also use them.

Use `CM1_SYSROOT` to select a target root containing `usr/include`, or
`CM1_SYSTEM_INCLUDE` for a colon-separated list of target include directories.
The latter takes precedence. For example, with a Linux ARM64 sysroot installed
under `/opt/linux-arm64`, run

```sh
CM1_SYSROOT=/opt/linux-arm64 bin/cm1 -target linux-arm64 -c main.c -o build/main.o
```

`CM1_HEADERS=auto` is the default. Use `CM1_HEADERS=bundled` for a portable
build, or `CM1_HEADERS=system` to require system headers on macOS and Linux.
CM1 can still supply compiler headers such as `stdbool.h` and `stdarg.h`.
Use `CM1_HEADER_TRACE=1` to see the system files and cache hits.

CM1 preprocesses headers itself and imports referenced declarations and
their dependencies. It caches tokenized declarations and macro changes under
`cp1-tmp/cm1-headers/`. A hit requires matching target macros, include
paths and dependency metadata, including previously missing files. Set
`CM1_HEADER_CACHE=0` to bypass this cache.

The importer targets C and POSIX headers. It handles nested records, unions,
integer bit-fields, aligned and packed records, and inline bodies in CM1's
C subset. Packed bit-fields, calls through function pointers, Objective-C
and arbitrary compiler extensions remain outside that subset. Importing a
declaration does not add a library to the linker.

### CM1 bytecode

To generate a C binding and CM1 bytecode, supply the target mode on the
first configuration line and one function name per following line.

```sh
printf 'int twice(int n) { return n * 2; }\n' > build/twice.c
printf 'CM1\ntwice\n' > build/twice.cfg
bin/cm1 build/twice.c build/twice.cfg build/binding.c build/binding.cm1
```

In a generated binding, check the Boolean result of `cm1_init(path)` before
calling a wrapper. Loading a new image replaces the previous one on success.
The standalone VM initializes stack storage in 512-slot chunks as execution
reaches them. It preserves the deterministic initial values across reloads.
The VM reports errors to stderr and returns control to the caller. A failed
wrapper returns zero, a null pointer, a zero-initialized aggregate or no
value, depending on its declared type. Check `cm1_last_error()` to distinguish
failure from a valid zero result. It returns a message or `NULL` and resets
on the next initialization or top-level call. The low-level `cm1_run(index)`
also returns a Boolean. Only pop a result after a successful call.

## Embedding

Use [src/api.cp1](src/api.cp1) from CP1 or [cp1.h](cp1.h) from C.
[src/reuse.cp1](src/reuse.cp1) is the small CP1 host. To build it yourself,
pass both CP1 files to the compiler and link the generated C against
`lib/libcp1.a`, with `-I. -pthread -lm -ldl`.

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
  expansion notes. CP1 semantic errors usually mark the start of the
  enclosing statement or condition. CM1 preprocessing errors mark the
  source line, including errors inside headers. Failed template expansions
  also save [diagnostic files](#inspecting-failed-templates). Internal errors
  use the last known source position.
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
  machine faults or undo arbitrary template side effects. Each output file is
  published separately by atomic rename. Unchanged outputs retain their
  timestamps except for the optional C copy with `-c` and `-o` together.
  CP1 always replaces that copy without reading the destination.

## Language implementation

* [src/syntax/](src/syntax/) contains both Lemon grammars, re2c lexers and
  their token adapters. Grammar actions are named CP1 functions marked with
  `@process` and `@real-name`. Generation checks the callbacks against the
  grammar. It extracts the actual token and lexer layouts from CP1 output,
  so there is only one definition of their field types and order.
* [src/parser.cp1](src/parser.cp1) drives the CP1 parser.
  [preprocess.cp1](src/cp1/preprocess.cp1) handles indentation and comments.
  [parse-locals.cp1](src/cp1/parse-locals.cp1) scans small blocks directly
  and indexes names in larger ones. [ast.cp1](src/cp1/ast.cp1) defines the
  syntax tree shared by the parser and compiler.
* [parse-images.cp1](src/cp1/parse-images.cp1) writes the body and interface
  formats. Its counterpart, [compile-images.cp1](src/cp1/compile-images.cp1),
  reads declarations first. [compile-analysis.cp1](src/cp1/compile-analysis.cp1)
  loads function bodies as they become reachable.
* [src/compiler.cp1](src/compiler.cp1) coordinates compilation.
  [resolve.cp1](src/cp1/resolve.cp1) follows imports, expands templates and
  indexes declarations by scope and name while preserving reflection order.
  [operators.cp1](src/cp1/operators.cp1) tries exact overloads before
  conversions. [compile-emit.cp1](src/cp1/compile-emit.cp1) writes the C output.
* [src/cm1.cp1](src/cm1.cp1) drives the [C preprocessor](src/cm1/cm1_preprocess.c),
  [parser](src/cm1/parser.cp1), [type checker](src/cm1/types.cp1) and
  [bytecode emitter](src/cm1/emit.cp1). [assignment.cp1](src/cm1/assignment.cp1)
  evaluates a compound assignment's destination once. Standalone CM1
  includes the [interpreter](runtime/cm1.c) in each generated
  [C binding](src/cm1/binding.cp1).
* The [native backend](src/native/frontend.c) consumes the typed stack
  instructions before serialization. [lower.h](src/native/lower.h) computes
  frame slots and branch destinations. [abi.h](src/native/abi.h) assigns
  arguments and results to registers or stack locations. [machine.h](src/native/machine.h)
  encodes CPU instructions and [object.h](src/native/object.h) writes the
  sections, symbols and relocations. [meta.h](src/native/meta.h) links
  compiled templates to the built-ins in [bindings.cp1](src/bindings.cp1)
  and shares the [in-memory loader](src/native/execute.h) with `--`.
* [src/returns.py](src/returns.py) follows direct calls across the generated
  compiler modules. It inserts ordinary returns after `fail` and `reject`,
  and checks the job's failure flag before using a fallible call's result.
  This step applies only to the tools themselves. The first failure records
  the diagnostic. The host restores the parent compiler frame, template
  depth and working directory on the way back to the public API. Add new
  fallible C entry points to the foreign call sets or handle their status
  explicitly when a caller needs cleanup.
* C also provides the API boundary, parser integration, compiler frame
  switching and QuickJS integration. See
  [vendor/README.md](vendor/README.md) for third-party code.

The arena stores aligned syntax nodes. Each call node stores one byte per
argument group in the same arena block as the arguments. A declaration
loaded from a parser image uses the group sizes in that image directly.
Image writers extend the workspace in place as needed, keeping pointers
to pending length fields valid. Expression IDs remain compact across
table growth, and statement lists use direct pointers to stable nodes.
Each expression records whether it is unseen, being processed or complete.
After parsing, the compiler retains the serialized image and reclaims parser
scratch space. A nested compiler switches to a fresh frame. Template cache
hits bypass the nested compiler or QuickJS interpreter.

Current limits include 16 MiB source files, 255-byte CP1 input names,
16 compiler frames including the root, 131,072 CM1 identifiers, 32 MiB
per CM1 function tree, and 16 MiB each for CM1 bytecode and strings.
A large source may need a larger workspace before reaching those limits.
CP1 permits integer conversions by value. A scalar integer passed through
`&` must have the same storage width as the parameter.

## Verification

### CP1 self-compilation

After a regular `make`, run `make cp1-self-test`. This check is also part of
`make test`. It uses the existing optimized tools as seeds and keeps all
unoptimized compilers and objects in a temporary directory under `build/`.
It leaves `bin/` untouched.

In each generation, `cp1-compile -o` builds the compiler, parser, host,
CM1 frontend and CLI directly from the project's CP1 sources. The compiler
passes generated C to CM1 in memory. [Test adapters](src/self/) reset
parser state and save the caller's globals during nested template expansion.
CM1 builds the C driver, both languages' scanners and grammar actions, the
preprocessor and the native backend. The host C compiler builds separate
non-LTO cache, bytecode VM and QuickJS objects under `build/self-runtime/`.
CM1 links those objects into each test compiler using `-x`.

[The test](tests/cp1_self.py) links and runs two successive host compilers.
Each generation starts with a fresh `cp1-tmp` cache. The test compares all
three generations' compiler objects byte for byte for x64 and arm64 on
macOS, Linux and Windows. It also compares C and native output for the
feature cases and checks syntax and semantic diagnostics.

### CM1 self-compilation

Run `make cm1-self-test` with an existing `bin/cm1`, or set
`CM1_SEED=/absolute/path/to/cm1` to use another seed. The standalone test
uses the generated C sources in `bootstrap/`. The full `make test` suite
runs the same check with freshly generated sources in `build/`.

[The source preparation step](tests/cm1_sources.py) adapts the CP1, Lemon
and re2c output for the C subset that CM1 accepts. It reuses the grammar
actions and scanner tables with [standalone drivers](src/self/). Each
generation of CM1 compiles the command driver, frontend, preprocessor,
lexer, parser and native backend. After each of the first two generations,
CM1 links the six host objects with `-x` to make the next compiler.

[The test](tests/cm1_self.py) compares corresponding objects byte for byte
across three generations for x64 and arm64 on macOS, Linux and Windows.
Only the host compilers run. The test also checks native diagnostics, C
bindings and CM1 bytecode. It removes the temporary objects and executables
under `build/` when it finishes. The normal build continues to install
the optimized tools in `bin/`.

### Native and integration tests

`make server-test` runs the [server checks](tests/server.py) in a private
socket directory. They cover concurrent startup, both parser image formats,
worker isolation, cache eviction, background refresh, restart and local
fallback. `make test` runs these checks and exercises the disk cache separately.

On Windows, build the executable and run `.\tests\server_windows.ps1` in
PowerShell. This suite checks the 22 reference images, concurrent clients,
Unicode paths, file replacement and refresh, batches larger than the cache,
parse failures, restart and idle shutdown in a private namespace.

To compare Spirit Casters builds with and without the server, run

```sh
python3 tests/benchmark_server.py --servers /path/to/spirit-casters/servers --rounds 7
```

The benchmark uses a temporary copy with `.fast-compile` enabled. It alternates
modes and times fresh and repeated builds with the same outputs removed.
Cold runs clear the server cache and `cp1-tmp/`. Repeated runs keep both.
The server is already running and the Go build cache is primed. A separate
measurement includes automatic server startup. The native subset excludes
the Go OTP service. The default Ninja build includes it. The script compares
the generated C and linked programs after each build.

`make native-test` compares objects and executables byte for byte across
the direct CP1 and standalone CM1 paths on all six targets. It runs the
host-compatible programs. [The native suite](tests/native.py) also uses
Clang to build interop fixtures and independently check the generated
objects. Internal links run with no helper programs on `PATH`.

For Linux and Windows execution checks, install the Python `unicorn`
package and run `python3 tests/native.py --emulate`. Add
`--target windows-arm64`, for example, to check one target. The
[test loader](tests/image_loader.py) maps the actual ELF and PE images,
applies relocations and binds test implementations of runtime calls.
Unicorn executes the program from its entry point. These tests leave the
real OS loaders and system libraries unverified.
On Apple Silicon, run `--emulate` in a session that permits
`sysctl -n hw.cachelinesize`. The suite checks this before starting Unicorn
because its fallback register read can trigger an illegal instruction.

`make test` compiles and executes the CP1 feature cases, CM1 bindings and the
embedded host. Tests cover overloaded calls, operator chains, import graphs,
nested and mixed templates, result reuse and invalidation, 64 uncached
native expansions twice in one process, CM1
constants and scopes, large struct tables, malformed inputs and recovery after
errors. Diagnostic tests check source locations, excerpts, operator spellings,
expected and actual types, and the absence of duplicate errors. The
[missing branch test](tests/errors/missing-branch.cp1) also checks that adding
the suggested overload produces a working program.
[tests/session.cp1](tests/session.cp1) exercises all three APIs for 24 rounds. [tests/images.sha256](tests/images.sha256) records the two reference
parser images for each of the original 11 feature cases. The test checks the
digest of every generated image without running a second parser.

`make coverage` runs the suite in an isolated Clang build using
`llvm-profdata` and `llvm-cov`. Open `build/coverage/index.html` for line
and branch counts, `report.txt` for totals or `returns.txt` for unexecuted
direct `fail` and `reject` sites in the generated C. The last count covers
the four CP1 implementation modules, so it omits diagnostics that return a
status directly and checks implemented in C. The main report measures the
compiled tools, including the generated lexers and parsers, and excludes
vendor sources. The tests also run generated standalone programs. Their
own code is outside the tool coverage totals.

```sh
make -B -j4 CFLAGS='-O1 -g -fsanitize=address -fno-omit-frame-pointer' test
make -B -j4 test
python3 tests/benchmark.py
python3 tests/benchmark.py --stress
```

The benchmark measures startup and compilation of 64 `@no-cache` templates in
fresh directories. It discards one warm-up and reports the median of eight
runs. Add `--stress` to measure 6,000 CP1 constants and locals, 3,000 methods,
and 12,000 expansions of 1,800 CM1 macros. Pass `--baseline /path/to/cp1-compile`
to alternate runs between builds. The CM1 comparison uses the `cm1` executable
next to the baseline compiler when available. Add `--warm` to reuse the
same files across separate compiler processes. The benchmark builds and runs
each warm-up program outside the timed samples.

Run `python3 tests/benchmark_meta.py` after `make` to compare bytecode and
`@compile` using the embedded compiler. It times complete `cp1_compile`
calls, alternating backend order across fresh directories. The first call
uses an empty `cp1-tmp`. Repeated calls reuse parser images and, for the
cacheable case, the template result. It compares generated C byte for byte
and runs the program outside the timed interval.

To compare the compiler APIs with a saved release library, run

```sh
python3 tests/benchmark_optimizations.py --baseline /path/to/previous/libcp1.a
```

The script alternates between builds in five fresh directories per build
and reports medians for the first call and three repeat calls per directory.
It also reports peak workspace use and counts output file replacements.
It compares generated C, parser images and CM1 bytecode, and runs generated
programs outside the compiler timings. The separate reload measurement
includes `cm1_init` and one call to the loaded function.
