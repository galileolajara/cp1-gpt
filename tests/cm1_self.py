"""Bootstrap the standalone CM1 CLI twice and compare three object generations."""
import argparse
import json
import os
from pathlib import Path
import subprocess
import tempfile

from cm1_sources import ROOT, prepare
from native import TARGETS, check_object, host_target

UNITS = ('driver', 'frontend', 'preprocess', 'lexer', 'parser', 'backend')


def invoke(compiler, *args, error=None, cwd=ROOT):
    # Only the test runner can invoke the linker. The tested compilers must
    # work without executables on PATH, even when compiling their own sources.
    result = subprocess.run([compiler, *args], cwd=cwd, timeout=60,
                            env=dict(os.environ, PATH='/no-compiler-helpers'),
                            stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                            text=True, errors='replace')
    if result.returncode != (1 if error else 0) or error and error not in result.stdout:
        raise RuntimeError(f'{compiler} {args} exited {result.returncode}\n{result.stdout[:2000]}')


def compare(path, previous):
    if not path.stat().st_size:
        raise AssertionError(f'Empty output: {path}')
    if previous is None:
        return
    old = previous/path.name
    left, right = old.read_bytes(), path.read_bytes()
    if left != right:
        at = next((i for i, (a, b) in enumerate(zip(left, right)) if a != b),
                  min(len(left), len(right)))
        raise AssertionError(f'{old} and {path} differ at byte {at} ({len(left)} vs {len(right)} bytes)')


def build(compiler, sources, dest, previous):
    include_dir = json.dumps(str(ROOT/'include/cm1'))
    flags = ['-DCM1_SELF=1', '-DCM1_INCLUDE_DIR='+include_dir,
             '-Isrc/self', '-Isrc/cm1', '-Isrc/syntax', '-I'+str(sources)]
    for target in TARGETS:
        for unit in UNITS:
            obj = dest/f'{target}-{unit}.o'
            invoke(compiler, *flags, '-target', target, '-c', sources/(unit+'.c'), '-o', obj)
            check_object(target, obj.read_bytes())
            compare(obj, previous)


def check_outputs(compiler, sources, dest, previous):
    # Exercise the default target, native diagnostics, C passthrough and
    # bytecode serialization with each compiler, including the final one.
    obj = dest/'example.o'
    invoke(compiler, '-c', sources/'example.c', '-o', obj, cwd=dest)
    check_object(host_target(), obj.read_bytes())
    compare(obj, previous)
    invoke(compiler, '-c', sources/'invalid.c', '-o', dest/'invalid.o', error='syntax error')
    if (dest/'invalid.o').exists():
        raise AssertionError('Syntax error published an object')
    for mode in ('CM1', 'C'):
        binding, bytecode = dest/(mode+'.c'), dest/(mode+'.cm1')
        args = [sources/'example.c', sources/(mode+'.cfg'), binding, bytecode]
        invoke(compiler, *args, cwd=dest)
        compare(binding, previous)
        compare(bytecode, previous)
        # A repeated invocation must preserve both unchanged output files.
        for path in (binding, bytecode):
            os.utime(path, (1000000000, 1000000000))
        invoke(compiler, *args, cwd=dest)
        for path in (binding, bytecode):
            if path.stat().st_mtime != 1000000000:
                raise AssertionError(f'Rewrote unchanged output: {path}')


def generations(work, seed, snapshot, linker):
    """Yield the compiler that just built each set of objects for further tests."""
    compiler = seed.resolve(strict=True)
    sources = work/'sources'
    prepare(snapshot, sources)
    (sources/'example.c').write_text('#include <stdint.h>\n'
                                     'int plus(int n) { return n + 1; }\n'
                                     'int twice(int n) { return plus(n) * 2; }\n')
    (sources/'invalid.c').write_text('int bad(int n) { return n + ; }\n')
    (sources/'CM1.cfg').write_text('CM1\ntwice\n')
    (sources/'C.cfg').write_text('C\nplus\n')
    previous = None
    for stage in range(1, 4):
        dest = work/f'stage{stage}'
        dest.mkdir()
        build(compiler, sources, dest, previous)
        check_outputs(compiler, sources, dest, previous)
        print(f'CM1 stage {stage}: {len(TARGETS)*len(UNITS)} objects, native and bytecode checks passed',
              flush=True)
        yield stage, compiler, dest, previous
        if stage < 3:
            # No library or prebuilt objects from the seed are linked.
            objects = [dest/f'{host_target()}-{name}.o' for name in UNITS]
            compiler = dest/'cm1'
            subprocess.run([linker, *objects, '-o', compiler], check=True, timeout=60)
        previous = dest
    print('Identical CM1 objects in all three generations for '+', '.join(TARGETS))


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--seed', type=Path, default=ROOT/'bin/cm1')
    parser.add_argument('--snapshot', type=Path, default=ROOT/'bootstrap')
    parser.add_argument('--linker', default='clang')
    args = parser.parse_args()
    (ROOT/'build').mkdir(exist_ok=True)
    with tempfile.TemporaryDirectory(prefix='cm1-self-', dir=ROOT/'build') as work:
        for _ in generations(Path(work), args.seed, args.snapshot, args.linker):
            pass


if __name__ == '__main__':
    main()
