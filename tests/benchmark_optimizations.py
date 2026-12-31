"""Compare two libcp1.a builds, excluding CLI startup and C compilation."""
import argparse
import os
import shlex
import statistics
import subprocess
import tempfile
from pathlib import Path

from benchmark import many_methods
from test import ROOT, HERE

CC = shlex.split(os.environ.get('CC', 'cc')) + ['-O3', '-flto']


def fixtures():
    defs = ''.join(f"value-{i}()'i32 {{ return {i} }}\n" for i in range(6000))
    yield 'declarations', 'cp1', defs + "main()'cint { return value-5999() - 5999 }\n"
    yield 'groups', 'parse', many_methods(3000)
    yield 'images', 'parse', ("main()'cint {\n   s'char[] = \"" + 'a' * 1000000 +
                              "\"\n   return 0\n}\n")
    yield 'publication', 'cp1', "main()'cint { return 0 }\n"
    structs = ''.join(f"struct 'row{i}[x'i32]\n" for i in range(3500))
    yield 'reflection', 'cp1', structs + (HERE/'cases/reflection.cp1').read_text()
    fields = ', '.join(f"f{i}'i32" for i in range(200))
    yield 'cp1-fields', 'cp1', (f"struct 'row[{fields}]\nmain()'cint {{\n   b'row.\n" +
                                 "   b.f199++\n" * 8000 + '   return b.f199 - 8000\n}\n')
    fields = ''.join(f'int f{i};' for i in range(1000))
    yield 'cm1-fields', 'cm1', (f'struct Row {{ {fields} }};\nint twice(int x) {{\n'
                                '   struct Row b; b.f999 = x;\n' + '   b.f999++;\n' * 8000 +
                                '   return b.f999 + x - 8000;\n}\n')
    yield 'ternary', 'cm1', ('int twice(int x) { return ' + 'x < 0 ? 0 : ' * 17 + 'x * 2; }\n')
    labels = ''.join(f'goto L{i}; L{i}: x++;\n' for i in range(6000))
    yield 'labels', 'cm1', 'int twice(int x) {\n' + labels + 'return (x - 6000) * 2; }\n'
    yield 'reload', 'cm1', 'int twice(int x) { return x * 2; }\n'


def run(args, cwd):
    return subprocess.run(args, cwd=cwd, check=True, text=True,
                          stdout=subprocess.PIPE, timeout=90).stdout


def validate(work, name, tool):
    if tool == 'parse':
        return [(work/f'out.cp1-{ext}').read_bytes() for ext in ('b', 'h')]
    if tool == 'cp1':
        run([*CC, 'output.c', '-o', 'check'], work)
        run(['./check'], work)
        return (work/'output.c').read_bytes()
    (work/'check.c').write_text(r'''
#include "binding.c"
#include <time.h>
int main(void) {
    for (int i = 0; i < ROUNDS; ++i) {
        struct timespec start, end;
        clock_gettime(CLOCK_MONOTONIC, &start);
        if (!cm1_init("code.cm1") || twice(21) != 42 || cm1_last_error()) return 1;
        clock_gettime(CLOCK_MONOTONIC, &end);
        if (i) printf("%.6f\n", 1000.0 * (end.tv_sec - start.tv_sec) +
                      (end.tv_nsec - start.tv_nsec) / 1e6);
    }
    return 0;
}
''')
    rounds = 102 if name == 'reload' else 1
    run([*CC, f'-DROUNDS={rounds}', 'check.c', '-o', 'check'], work)
    times = run(['./check'], work)
    if name == 'reload':
        print(f'  {work.parent.name} init + call: {statistics.median(map(float, times.split())):.6f} ms')
    return (work/'code.cm1').read_bytes()


def measure(root, drivers, name, tool, source, batches, rounds):
    results = {key: [] for key in drivers}
    reference = None
    for batch in range(batches):
        for key in list(drivers)[::(-1 if batch % 2 else 1)]:
            work = root/key/f'{name}-{batch}'
            work.mkdir(parents=True)
            (work/('input.c' if tool == 'cm1' else 'input.cp1')).write_text(source)
            (work/'input.cfg').write_text('CM1\ntwice\n')
            rows = run([drivers[key], tool, str(rounds)], work).splitlines()
            results[key].append([tuple(map(float, row.split())) for row in rows])
            if not batch:
                actual = validate(work, name, tool)
                if reference is not None and actual != reference:
                    raise ValueError(f'{name} output differs between builds')
                reference = actual
    for key, runs in results.items():
        cold = statistics.median(rows[0][0] for rows in runs)
        samples = [row for rows in runs for row in rows[1:]]
        warm = statistics.median(row[0] for row in samples)
        peak = max(row[1] for row in samples)
        changed = sum(row[2] for row in samples)
        print(f'{name:14} {key:7} first {cold:9.4f} ms  repeat {warm:9.4f} ms  '
              f'peak {peak:9.0f} B  replacements {changed:.0f}/{len(samples)}', flush=True)


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--baseline', type=Path, required=True, help='Previous libcp1.a')
    parser.add_argument('--batches', type=int, default=5)
    parser.add_argument('--rounds', type=int, default=3)
    args = parser.parse_args()
    if min(args.batches, args.rounds) < 1:
        parser.error('batches and rounds must be positive')
    with tempfile.TemporaryDirectory(dir=ROOT/'build') as tmp:
        root = Path(tmp)
        drivers = {}
        for key, lib in [('before', args.baseline.resolve()), ('after', ROOT/'lib/libcp1.a')]:
            drivers[key] = root/(key + '-host')
            run([*CC, '-I.', HERE/'benchmark_host.c', lib, '-pthread', '-lm', '-ldl',
                 '-o', drivers[key]], ROOT)
        for name, tool, source in fixtures():
            measure(root, drivers, name, tool, source, args.batches, args.rounds)


if __name__ == '__main__':
    main()
