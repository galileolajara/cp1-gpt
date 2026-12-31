"""Compare CP1 template backends in one process per batch, excluding CLI startup."""
import argparse
import os
from pathlib import Path
import re
import shlex
from statistics import median
import subprocess
import tempfile

from test import BIN, HERE, ROOT, many_templates

TINY = """meta #emit @no-cache {
   value()'cint { return 42 }
}
#emit{}
main()'cint { return value() - 42 }
"""

LOOP = """meta #work @no-cache {
#  total' = 0
#  loop i' = 0; 50000; i++ {
#     total += i
#  }
#  if total == 1249975000 {
   value()'cint { return 42 }
#  }
}
#work{}
main()'cint { return value() - 42 }
"""


def measure(driver, work, source, rounds):
    work.mkdir()
    (work/'input.cp1').write_text(source)
    log = subprocess.check_output([driver, 'cp1', str(rounds)], cwd=work, text=True)
    times = [float(line.split()[0]) for line in log.splitlines()]
    if len(times) != rounds + 1:
        raise RuntimeError('Unexpected timing count')
    cached = list((work/'cp1-tmp').glob('*/input.cp1-*.cp1.cp1'))
    if len(cached) != int('@no-cache' not in source):
        raise RuntimeError('Unexpected template result cache contents')
    return times, (work/'output.c').read_bytes()


def compare(driver, name, source, args):
    compiled = re.sub(r'(?m)^(meta #\S+)', r'\1 @compile', source)
    variants = [source, compiled]
    first, repeat = [[], []], [[], []]
    expected = None
    for batch in range(args.batches):
        for index in (batch % 2, 1 - batch % 2):
            work = driver.parent/f'{name}-{batch}-{index}'
            times, output = measure(driver, work, variants[index], args.rounds)
            first[index].append(times[0])
            repeat[index].extend(times[1:])
            if expected is None:
                subprocess.run([BIN/'cm1', 'output.c', '--'], cwd=work, check=True)
                expected = output
            elif output != expected:
                raise RuntimeError(f'{name} produced different C output')
    for tier, samples in [('empty', first), ('warm', repeat)]:
        vm, native = map(median, samples)
        print(f'{name:20} {tier:6} {vm:11.4f} {native:11.4f} {vm/native:9.2f}x', flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--batches', type=int, default=9)
    parser.add_argument('--rounds', type=int, default=11)
    args = parser.parse_args()
    if min(args.batches, args.rounds) < 1:
        parser.error('batches and rounds must be positive')
    with tempfile.TemporaryDirectory(dir=ROOT/'build') as temp:
        driver = Path(temp)/'driver'
        cc = shlex.split(os.environ.get('CC', 'cc'))
        flags = shlex.split(os.environ.get('CFLAGS', '-O3 -flto'))
        subprocess.run([*cc, *flags, '-I.', HERE/'benchmark_host.c', ROOT/'lib/libcp1.a',
                        '-pthread', '-lm', '-ldl', '-o', driver], cwd=ROOT, check=True)
        print(f'Median ms per cp1_compile call, {args.batches} empty and '
              f'{args.batches * args.rounds} warm samples per backend')
        print('Workload             Cache     Bytecode    @compile  VM/native')
        compare(driver, 'tiny', TINY, args)
        compare(driver, '64 small', many_templates(32), args)
        compare(driver, '50k additions', LOOP, args)
        compare(driver, '50k cacheable', LOOP.replace(' @no-cache', ''), args)


if __name__ == '__main__':
    main()
