"""Measure fresh-directory compilation including CLI startup."""
import argparse
import statistics
import subprocess
import tempfile
import time
from pathlib import Path
from test import BIN, ROOT, many_templates


def many_names(count):
    constants = ''.join(f'#offset{i} = {i}\n' for i in range(count))
    locals_ = ''.join(f"   x{i}'i32 = #offset{i}\n" for i in range(count))
    uses = ''.join(f'   x{i}++\n' for i in range(count))
    return (constants + "main()'cint {\n" + locals_ + uses +
            f'   return x{count - 1} - {count}\n}}\n')


def many_methods(count):
    methods = ''.join(f"   op{i}(b'this) {{ b.value++ }}\n" for i in range(count))
    calls = ''.join(f'   b.op{i}()\n' for i in range(count))
    return ("struct 'box[value'i32] {\n" + methods + "}\nmain()'cint {\n   b'box.\n" +
            calls + f'   return b.value - {count}\n}}\n')


def many_macros(count, uses):
    definitions = ''.join(f'#define N{i} {i}\n' for i in range(count))
    additions = ''.join(f'   x += N{i % count};\n' for i in range(uses))
    total = sum(i % count for i in range(uses))
    return (definitions + 'int sum(int x) {\n' + additions +
            f'   return x - {total};\n}}\n')


def measure(name, source, compilers, cm1=False):
    samples = {path: [] for path in compilers}
    with tempfile.TemporaryDirectory(dir=ROOT/'build') as tmp:
        for iteration in range(9):
            # Alternate order to spread any changes in system load.
            for tool in compilers[::1 if iteration % 2 else -1]:
                work = Path(tmp)/f'run-{iteration}-{compilers.index(tool)}'
                work.mkdir()
                if cm1:
                    (work/'input.c').write_text(source)
                    (work/'sum.cfg').write_text('CM1\nsum\n')
                    args = ['input.c', 'sum.cfg', 'binding.c', 'sum.cm1']
                else:
                    (work/'input.cp1').write_text(source)
                    args = ['-c', 'program.c', 'input.cp1']
                start = time.perf_counter()
                subprocess.run([tool, *args], cwd=work, check=True, timeout=45)
                elapsed = (time.perf_counter() - start) * 1000
                if iteration:
                    samples[tool].append(elapsed)
                    continue
                # Validate each compiler's result outside the measured runs.
                if cm1:
                    (work/'program.c').write_text('#include "binding.c"\n'
                        'int main(void) { return !cm1_init("sum.cm1") || sum(7) != 7; }\n')
                subprocess.run(['cc', 'program.c', '-o', 'program'], cwd=work, check=True)
                subprocess.run(['./program'], cwd=work, check=True, timeout=10)
    for tool, times in samples.items():
        print(f'{name}: {tool}  median {statistics.median(times):.2f} ms over {len(times)} runs')


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--baseline', type=Path, help='Optional cp1-compile for comparison')
    parser.add_argument('--stress', action='store_true', help='Also exercise name, method and macro lookup')
    args = parser.parse_args()
    compilers = [BIN/'cp1-compile']
    if args.baseline:
        compilers.append(args.baseline.absolute())
    measure('templates', many_templates(32), compilers)
    if args.stress:
        measure('names', many_names(6000), compilers)
        measure('methods', many_methods(3000), compilers)
        cm1 = [compiler.with_name('cm1') for compiler in compilers]
        if len(cm1) == 2 and not cm1[1].is_file():
            print(f'No baseline CM1 executable at {cm1[1]}, measuring current CM1 only.')
            cm1.pop()
        measure('macros', many_macros(1800, 12000), cm1, cm1=True)


if __name__ == '__main__':
    main()
