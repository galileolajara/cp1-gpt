"""Build CP1 with direct object output and compare three cold generations.

Each generation compiles the CP1 modules with cp1-compile -o, and uses the
matching CM1 for the C adapters, re2c/Lemon output and object backend. Link
only the host objects, plus the existing cache, VM and JavaScript runtime.
"""
import argparse
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile

from cm1_self import compare, generations, invoke
from cm1_sources import ROOT, lexer_sources, parser_sources, runtime_tables
from native import TARGETS, check_object, host_target

sys.path.insert(0, str(ROOT))
from prepare import compiler_sources

# These four objects also form part of the standalone CM1 test. CP1 builds
# its own frontend including the template interpreter entry point.
SHARED = ('preprocess', 'lexer', 'parser', 'backend')


def fields(snapshot, unit):
    """Get the actual global layout selected by the ordinary source build."""
    text = (snapshot/(unit+'.inc')).read_text()
    if unit == 'compiler':
        text = text.split('struct gp_frame {\n', 1)[1].split('};', 1)[0]
        names = re.findall(r' (\w+)(?:\[.*\])?;$', text, re.M)
    else:
        text = text.split('int cp1_parse_file(', 1)[0]
        namespace = (snapshot/'cp1/parser.h').read_text()
        names = re.findall(r'X\((\w+)\)', namespace)
    # Arrays decay to their base address. Other objects need an explicit &.
    decls = dict(re.findall(r'^[\w *]+ (\w+)(\[.*\])?;$', text, re.M))
    if not names or len(names) != len(set(names)):
        raise ValueError(f'Invalid {unit} state layout')
    return [(name, name if decls[name] else '&'+name) for name in names]


def prepare_headers(snapshot, headers):
    headers.mkdir()
    parser_sources(snapshot, headers, 'cp1')
    lexer_sources(snapshot, headers, 'cp1')
    compiler = fields(snapshot, 'compiler')
    save = [f'X({i},{field},{ptr})' for i, (field, ptr) in enumerate(compiler)]
    reset = [f'X({field},{ptr})' for field, ptr in fields(snapshot, 'parser')]
    (headers/'fields.h').write_text(f'#define FIELD_COUNT {len(save)}\n'
                                    '#define COMPILER_FIELDS(X) '+' '.join(save)+'\n')
    (headers/'reset.h').write_text('#define RESET_FIELDS(X) '+' '.join(reset)+'\n')
    # The frontend includes these three files by name. Its preprocessor is
    # linked separately and the two runtime strings share an initializer.
    (headers/'cm1_preprocess.c').write_text('#include "frontend.h"\n')
    (headers/'cm1.h.h').write_text(runtime_tables())
    (headers/'cm1.c.h').write_text('/* Embedded with cm1.h.h */\n')


def copy_sources(snapshot, dest):
    # Preserve relative paths in diagnostics and template keys. Each stage
    # must parse real sources instead of inheriting the seed's cp1-tmp.
    for name in ('src', 'include'):
        shutil.copytree(ROOT/name, dest/name, ignore=shutil.ignore_patterns('__pycache__'))
    shutil.copyfile(ROOT/'cp1.h', dest/'cp1.h')
    for lang in ('cp1', 'cm1'):
        tokens = Path(lang)/'tokens.cp1'
        (dest/'build'/lang).mkdir(parents=True)
        shutil.copyfile(snapshot/tokens, dest/'build'/tokens)


def build(cp1, cm1, snapshot, headers, dest, previous):
    copy_sources(snapshot, dest)
    sources = compiler_sources()
    sources['parser'].append('src/self/parser.cp1')
    sources['compiler'].append('src/self/compiler.cp1')
    sources['cli'] = ['src/cli.cp1', 'src/api.cp1']
    build_id = (snapshot/'host.c').read_text().splitlines()[0].split()
    if build_id[:2] != ['#define', 'GP_BUILD_CRC32C']:
        raise ValueError('Missing CP1 build checksum')
    # Match the shared formatter names in the optimized build. The standalone
    # CM1 parser and frontend already agree on their own lexer globals.
    flags = {
        'host': ['-DGP_BUILD_CRC32C='+build_id[2]],
        'frontend': ['-D_Tlibcp1_Gstdout_buf_data=cm1_stdout_data',
                     '-D_Tlibcp1_Gstdout_buf_len=cm1_stdout_len',
                     '-D_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2=cm1_fmt_reserve_id'],
        'driver': ['-DCP1_SELF=1', '-DCP1_INCLUDE_DIR='+json.dumps(str(ROOT/'include')),
                   '-DCM1_INCLUDE_DIR='+json.dumps(str(ROOT/'include/cm1'))],
    }
    includes = ['-Iinclude', '-I'+str(headers), '-I'+str(snapshot), '-Isrc/self', '-I.']
    adapters = {'driver': ROOT/'src/self/driver.c', 'lexer': headers/'lexer.c',
                'grammar': headers/'parser.c'}
    objects = []
    for target in TARGETS:
        for unit in [*sources, *adapters]:
            obj = dest/f'{target}-cp1-{unit}.o'
            args = [*includes, *flags.get(unit, []), '-target', target, '-o', obj]
            if unit in sources:
                invoke(cp1, *args, *sources[unit], cwd=dest)
            else:
                invoke(cm1, *args, '-c', adapters[unit], cwd=dest)
            check_object(target, obj.read_bytes())
            compare(obj, previous)
            if target == host_target():
                objects.append(obj)
    return objects + [dest/f'{host_target()}-{unit}.o' for unit in SHARED]


def check_programs(compiler, dest, previous):
    # Compare ordinary C output too, including native and JS template expansion.
    cases = sorted((ROOT/'tests/cases').glob('*.cp1'))
    for source in cases:
        shutil.copyfile(source, dest/source.name)
        obj = dest/(source.stem+'.o')
        output = dest/(source.stem+'.c')
        invoke(compiler, source.name, '-c', output, '-o', obj, cwd=dest)
        compare(output, previous)
        check_object(host_target(), obj.read_bytes())
        compare(obj, previous)
    failures = [('syntax.cp1', 'syntax error'), ('unknown.cp1', 'Unknown function'),
                ('js-error.cp1', 'intentional JS failure'), ('js-exit.cp1', 'std.exit(0)')]
    for name, error in failures:
        shutil.copyfile(ROOT/'tests/errors'/name, dest/name)
        invoke(compiler, name, '-o', 'failure.o', cwd=dest, error=error)
        if (dest/'failure.o').exists():
            raise AssertionError(f'CP1 published an object after a failure in {name}')
    return len(cases)


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--seed', type=Path, default=ROOT/'bin/cp1-compile')
    parser.add_argument('--cm1', type=Path, default=ROOT/'bin/cm1')
    parser.add_argument('--linker', default='clang')
    parser.add_argument('--runtime', nargs='+', type=Path, required=True)
    args = parser.parse_args()
    snapshot = ROOT/'build'
    inputs = [args.seed, args.cm1, *args.runtime, snapshot/'stamp']
    if any(not path.is_file() for path in inputs):
        raise SystemExit('Build the optimized tools and runtime with make before running cp1-self-test.')
    cp1 = args.seed.resolve(strict=True)
    runtime = [obj.resolve(strict=True) for obj in args.runtime]
    with tempfile.TemporaryDirectory(prefix='cp1-self-', dir=snapshot) as work:
        headers = Path(work)/'cp1'
        prepare_headers(snapshot, headers)
        for stage, cm1, dest, previous in generations(Path(work), args.cm1, snapshot, args.linker):
            objects = build(cp1, cm1, snapshot, headers, dest, previous)
            count = check_programs(cp1, dest, previous)
            total = (len(objects) - len(SHARED)) * len(TARGETS)
            print(f'CP1 stage {stage}: {total} objects, {count} programs and diagnostics passed',
                  flush=True)
            if stage < 3:
                cp1 = dest/'cp1-compile'
                subprocess.run([args.linker, *objects, *runtime, '-pthread', '-lm', '-o', cp1],
                               check=True, timeout=120)
        print('Identical CP1 objects in all three generations for '+', '.join(TARGETS))


if __name__ == '__main__':
    main()
