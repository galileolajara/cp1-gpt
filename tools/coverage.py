"""Collect source-based coverage of the distributed tools without changing bin/."""
from pathlib import Path
import json
import os
import re
import shutil
import subprocess
import sys
import tempfile

from isolated import ROOT, copy_inputs


def llvm(name):
    tool = shutil.which(name)
    if not tool and shutil.which('xcrun'):
        tool = subprocess.check_output(['xcrun', '-f', name], text=True).strip()
    if not tool:
        raise SystemExit(f'Coverage requires {name} from the Clang toolchain.')
    return tool


def summarize(files, root):
    groups = {'Language passes and host': [], 'Lemon parsers': [], 're2c lexers': []}
    for record in files:
        name = Path(record['filename']).relative_to(root)
        key = ('re2c lexers' if name.name == 'lex.c' else
               'Lemon parsers' if str(name) in ('build/cm1/cm1.c', 'build/cp1/cp1.c')
               else 'Language passes and host')
        groups[key].append(record['summary'])
    lines = []
    for key, group in groups.items():
        values = []
        for metric in ('lines', 'branches', 'functions'):
            total = sum(f[metric]['count'] for f in group)
            hit = sum(f[metric]['covered'] for f in group)
            if total:
                values.append(f'{hit}/{total} {metric} ({hit / total:.2%})')
        lines.append(key + '  ' + '  '.join(values))
    return '\n'.join(lines) + '\n'


def failure_sites(run, cov, objects, work, out):
    # Each direct fail/reject occupies one line in the four emitted passes.
    # Count them separately from propagation branches such as GP_TRY.
    lines = []
    all_sites = all_hit = 0
    for name in ('build/parser.inc', 'build/compiler.inc', 'build/cm1/frontend.inc', 'build/host.c'):
        listing = run(cov, 'show', *objects, name, '-use-color=false', capture=True)
        sites = {i for i, line in enumerate((work/name).read_text().splitlines(), 1)
                 if line.startswith('GP_RETURN(')}
        covered = set()
        for line in listing.splitlines():
            match = re.match(r'\s*(\d+)\|\s*([0-9.]+[kMGT]?)\|GP_RETURN\(', line)
            if match and match[2] != '0':
                covered.add(int(match[1]))
        if not covered or covered - sites:
            raise ValueError(f'Unexpected LLVM line listing for {name}')
        all_hit += len(covered)
        all_sites += len(sites)
        lines.append(f'{name}  {len(covered)}/{len(sites)} reached')
        lines.extend(f'  {name}:{line}' for line in sorted(sites - covered))
    result = f'Direct fail/reject sites in CP1 modules  {all_hit}/{all_sites} ({all_hit / all_sites:.2%})\n'
    (out/'returns.txt').write_text(result + 'Unreached sites in generated C\n' + '\n'.join(lines) + '\n')
    return result


def coverage(work):
    profdata, cov = llvm('llvm-profdata'), llvm('llvm-cov')
    out = ROOT/'build/coverage'
    out.mkdir(parents=True, exist_ok=True)
    copy_inputs(work)
    env = os.environ.copy()
    for name in ('BOOTSTRAP', 'MAKEFLAGS', 'MFLAGS', 'MAKEOVERRIDES', 'MAKELEVEL', 'LLVM_PROFILE_FILE'):
        env.pop(name, None)
    env.update(CC=llvm('clang'), CFLAGS='-O0 -g -fprofile-instr-generate -fcoverage-mapping',
               LDFLAGS='')

    def run(*args, capture=False):
        return subprocess.run(args, cwd=work, env=env, check=True, text=True,
                              stdout=subprocess.PIPE if capture else None).stdout

    run('make', '-s', '-j4', 'all')
    # Only count activity from tests. Clang's %m merges runs of the same binary.
    (work/'raw').mkdir()
    env['LLVM_PROFILE_FILE'] = str(work/'raw/%m.profraw')
    run(sys.executable, 'tests/test.py')
    run(profdata, 'merge', '-sparse', 'raw', '-o', 'cov.profdata')
    objects = ['bin/cp1-compile']
    for tool in ('cp1-parse', 'cp1-meta', 'cm1', 'cp1-reuse'):
        objects.extend(['-object', 'bin/' + tool])
    objects.extend(['-instr-profile=cov.profdata', '-ignore-filename-regex=/vendor/'])
    report = run(cov, 'report', *objects, capture=True)
    data = run(cov, 'export', '-summary-only', *objects, capture=True)
    summary = summarize(json.loads(data)['data'][0]['files'], work)
    summary += failure_sites(run, cov, objects, work, out)
    run(cov, 'show', *objects, '-format=html', '-show-branches=count',
        '-output-dir=' + str(out))
    (out/'report.txt').write_text(summary + '\n' + report)
    (out/'summary.json').write_text(data)
    print(summary + report.strip().splitlines()[-1])
    print(out/'index.html')


if __name__ == '__main__':
    with tempfile.TemporaryDirectory(prefix='cp1-coverage-') as temp:
        coverage(Path(temp).resolve())
