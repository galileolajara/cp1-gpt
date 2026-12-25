"""Exercise both APIs and standalones with no helper executables on PATH."""
from pathlib import Path
import os
import shlex
import shutil
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
HERE = ROOT/'tests'
PARENT = ROOT.parent
BIN = ROOT/'bin'
CC = shlex.split(os.environ.get('CC', 'cc')) + shlex.split(os.environ.get('CFLAGS', ''))


def many_templates(count):
    pair = (PARENT/'tests/reuse/pair.cp1.in').read_text()
    source = ''.join(pair.replace('@N@', str(i)) for i in range(count))
    checks = ''.join(f'   if set-{i}-ok() != {i} {{ return 1 }}\n'
                     f'   if check-{i}() != {i+10} {{ return 2 }}\n' for i in range(count))
    return source + "main()'cint {\n" + checks + '   return 0\n}\n'


class Programs(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory(dir=ROOT/'build')
        self.addCleanup(tmp.cleanup)
        self.work = Path(tmp.name)
        for group in ('cases', 'errors'):
            for source in (HERE/group).glob('*.cp1'):
                shutil.copy(source, self.work)
        (self.work/'subdir').mkdir()
        (self.work/'twice.c').write_text('int twice(int v) { return v*2; }\n')
        (self.work/'twice.cfg').write_text('CM1\ntwice\n')
        (self.work/'broken.c').write_text('int twice(int v) {\n   return v + ;\n}\n')

    def invoke(self, *args, status=0, helpers=False):
        env = os.environ.copy()
        if not helpers:
            env['PATH'] = '/no-compiler-helpers'
        result = subprocess.run(args, cwd=self.work, env=env, timeout=45,
                                stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                                text=True, errors='replace')
        self.assertEqual(result.returncode, status, f'{args}\n{result.stdout[:2500]}')
        return result.stdout

    def execute(self, file, *flags):
        self.invoke(*CC, '-I'+str(ROOT), '-Wno-incompatible-pointer-types-discards-qualifiers',
                    file, *flags, '-o', 'program', helpers=True)
        self.invoke('./program')

    def compile(self, *args, output='program.c'):
        self.invoke(BIN/'cp1-compile', '-c', output, *args)
        self.execute(output)
        self.assertFalse((self.work/'cp1-tmp').exists())
        return (self.work/output).read_bytes()

    def test_features(self):
        for source in sorted((HERE/'cases').glob('*.cp1')):
            with self.subTest(name=source.stem):
                self.compile(source.name, output=source.stem+'.c')

    def test_parser_images(self):
        # The reference executable is optional on a cold checkout.
        original = PARENT/'bin/cp1-parse'
        for source in sorted((HERE/'cases').glob('*.cp1')):
            with self.subTest(name=source.stem):
                self.invoke(BIN/'cp1-parse', source.name, 'new.cp1-h')
                self.invoke(original if original.exists() else BIN/'cp1-parse',
                            source.name, 'ref.cp1-b')
                for suffix in ('.cp1-b', '.cp1-h'):
                    data = (self.work/('new'+suffix)).read_bytes()
                    self.assertTrue(data)
                    self.assertEqual(data, (self.work/('ref'+suffix)).read_bytes())
        (self.work/'empty.cp1').write_bytes(b'')
        self.invoke(BIN/'cp1-parse', 'empty.cp1', 'empty.cp1-b')
        (self.work/'nul.cp1').write_bytes(b'// ok\nmain()\0')
        self.assertIn('nul.cp1:2:7: error: Unexpected NUL', self.invoke(BIN/'cp1-parse', 'nul.cp1', 'bad.cp1-b', status=1))

    def test_diagnostics_preserve_output(self):
        expected = {'division': ('1:', 'Division by zero'), 'js-exit': ('1:', 'std.exit(0)'),
                    'syntax': ('2:11', 'syntax error'), 'unknown': ('2:', 'no-such-function'),
                    'type-error': ('3:', 'Type mismatch'), 'cm-error': ('1:', 'missing_symbol'),
                    'js-error': ('1:', 'intentional JS failure'), 'native-error': ('1:', 'missing-helper')}
        dest = self.work/'keep.c'
        dest.write_text('previous output')
        for name, (where, reason) in expected.items():
            with self.subTest(name=name):
                log = self.invoke(BIN/'cp1-compile', '-c', dest.name, name+'.cp1', status=1)
                self.assertIn(name+'.cp1:'+where, log)
                self.assertIn(reason, log)
                self.assertIn('error:', log)
                if name not in ('syntax','unknown','type-error'):
                    self.assertIn('expanding template', log)
                else:
                    self.assertIn('^', log)
                self.assertEqual(dest.read_text(), 'previous output')
        for args in (['-c'], ['-I'], ['-D'], ['-z', 'value'], ['-c', 'keep.c', 'absent.cp1']):
            self.assertIn('error:', self.invoke(BIN/'cp1-compile', *args, status=1))
        self.assertFalse(list(self.work.glob('*.tmp.*')))

    def test_cm1(self):
        (self.work/'include').mkdir()
        (self.work/'include/value.h').write_text('#define DOUBLE(x) ((x) * FACTOR)\n')
        (self.work/'twice.c').write_text('#include "value.h"\nint twice(int v) { return DOUBLE(v); }\n')
        self.invoke(BIN/'cm1', 'twice.c', 'twice.cfg', 'binding.c', 'binding.cm1',
                    '-I', 'include', '-DFACTOR=2')
        self.check_binding()
        self.assertIn('broken.c:2:', self.invoke(BIN/'cm1', 'broken.c', 'twice.cfg',
                                                 'bad.c', 'bad.cm1', status=1))
        (self.work/'bad.cfg').write_text('broken\n')
        self.assertIn('bad.cfg:1:', self.invoke(BIN/'cm1', 'twice.c', 'bad.cfg',
                                                'bad.c', 'bad.cm1', status=1))
        self.assertFalse((self.work/'bad.cm1').exists())

    def check_binding(self):
        (self.work/'run.c').write_text('#include "binding.c"\n'
            'int main(void) { cm1_init("binding.cm1"); return twice(21) != 42; }\n')
        self.execute('run.c')

    def test_embedded_session(self):
        shutil.copy(HERE/'session.cp1', self.work)
        shutil.copy(ROOT/'src/api.cp1', self.work)
        self.invoke(BIN/'cp1-compile', '-c', 'host.c', 'session.cp1', 'api.cp1')
        self.execute('host.c', ROOT/'lib/libcp1.a', '-pthread', '-lm')
        self.check_binding()
        self.execute('session.c')
        self.invoke(BIN/'cp1-parse', 'integers.cp1', 'one.cp1-b')
        for ext in ('b','h'):
            self.assertEqual((self.work/('one.cp1-'+ext)).read_bytes(),
                             (self.work/('session.cp1-'+ext)).read_bytes())

    def test_reuse_utility(self):
        pairs = ['templates.cp1', 'first.c', 'syntax.cp1', 'bad.c', 'unknown.cp1', 'bad.c',
                 'js-error.cp1', 'bad.c', 'reflection.cp1', 'middle.c', 'cm-error.cp1', 'bad.c',
                 'native-error.cp1', 'bad.c', 'js-exit.cp1', 'bad.c', 'division.cp1', 'bad.c',
                 'templates.cp1', 'last.c']
        log = self.invoke(BIN/'cp1-reuse', *pairs, status=7)
        self.assertEqual(log.count('status 0'), 3)
        self.assertFalse((self.work/'bad.c').exists())
        self.assertEqual((self.work/'first.c').read_bytes(), (self.work/'last.c').read_bytes())
        self.execute('last.c')
        self.execute('middle.c')

    def test_many_meta(self):
        (self.work/'many.cp1').write_text(many_templates(32))
        self.invoke(BIN/'cp1-reuse', 'many.cp1', 'a.c', 'many.cp1', 'b.c')
        self.assertEqual((self.work/'a.c').read_bytes(), (self.work/'b.c').read_bytes())
        self.execute('a.c')
        self.assertFalse((self.work/'cp1-tmp').exists())

    def test_imports_and_nested_meta(self):
        shutil.copy(PARENT/'tests/reuse/nested.cp1', self.work)
        lib = self.work/'lib'
        lib.mkdir()
        (lib/'late.cp1').write_text("late()'cint { return 42 }\n")
        self.compile('nested.cp1', '-Dmode=outer', '-I', 'lib', '-g', 'deps.d')
        self.assertEqual((self.work/'deps.d').read_text(), 'program.c: nested.cp1 lib/late.cp1\n')
        (self.work/'defs.cp1').write_text("add(x'i32)'i32 { return x + 1 }\n")
        (self.work/'use.cp1').write_text('import "defs.cp1"\n' +
                                         "main()'cint { return add(41) - 42 }\n")
        self.compile('use.cp1', 'defs.cp1')

    def test_mixed_templates(self):
        shutil.copy(PARENT/'tests/meta.cp1', self.work)
        self.compile('meta.cp1', '-Dmode=checked')

    def test_options(self):
        code = self.compile('control.cp1', '-P', '-w', '-F', 'mark', '-G', 'static')
        self.assertTrue(code.startswith(b'// Generated by Cp1'))
        self.assertIn(b'static int32_t', code)
        self.assertIn(b'// mark', code)
        self.invoke(BIN/'cp1-compile', '-c', 'debug.c', '-d', 'trace', 'control.cp1')
        debug = (self.work/'debug.c').read_text()
        self.assertIn('trace_begin("control.cp1"', debug)
        self.assertIn('trace_end()', debug)

    def test_large_index(self):
        # Force table growth and 2-byte identifier / declaration indices.
        defs = ''.join(f"value-{i}()'i32 {{ return {i} }}\n" for i in range(1024))
        (self.work/'large.cp1').write_text(defs + "main()'cint { return value-1023() - 1023 }\n")
        self.compile('large.cp1')


if __name__ == '__main__':
    unittest.main(verbosity=2)
