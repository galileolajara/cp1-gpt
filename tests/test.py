"""Exercise both APIs and standalones with no helper executables on PATH."""
from pathlib import Path
import hashlib
import os
import re
import shlex
import shutil
import subprocess
import sys
import tempfile
import unittest

from failures import DiagnosticCases

ROOT = Path(__file__).resolve().parents[1]
HERE = ROOT/'tests'
FIXTURES = HERE/'fixtures'
BIN = ROOT/'bin'
CC = shlex.split(os.environ.get('CC', 'cc')) + shlex.split(os.environ.get('CFLAGS', ''))


def many_templates(count):
    pair = (FIXTURES/'pair.cp1.in').read_text()
    source = ''.join(pair.replace('@N@', str(i)) for i in range(count))
    checks = ''.join(f'   if set-{i}-ok() != {i} {{ return 1 }}\n'
                     f'   if check-{i}() != {i+10} {{ return 2 }}\n' for i in range(count))
    return source + "main()'cint {\n" + checks + '   return 0\n}\n'


class Programs(DiagnosticCases, unittest.TestCase):
    bin = BIN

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
        (self.work/'pointer.c').write_text('int twice(int v) {\n int *p; p += v; return v; }\n')
        (self.work/'directive.c').write_text('\n#ifdef UNKNOWN\n')
        (self.work/'invalid.c').write_text('int twice(int v) {\n int a[1/0]; return v; }\n')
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
        self.assertFalse(list((self.work/'cp1-tmp').rglob('*.tmp.*')))
        return (self.work/output).read_bytes()

    def test_independent_executables(self):
        # Give each executable another command's name. Its entry point
        # must be fixed at link time, including when installed under an alias.
        tools = ['cp1-compile', 'cp1-parse', 'cp1-meta', 'cm1']
        for tool, alias in zip(tools, tools[1:] + tools[:1]):
            with self.subTest(tool=tool, alias=alias):
                path = self.work/alias
                path.symlink_to(BIN/tool)
                log = self.invoke(path)
                self.assertTrue(log.startswith('Usage: ' + tool + ' '))

    def test_command_help(self):
        tools = {
            'cm1': ('-target', '-c', '-o', '-x', '-- [ARGS ...]', 'executable', '.obj', '-I', '-D', 'config.cfg', 'output.cm1'),
            'cp1-server': ('start', 'stop', 'status', 'clear', '-j'),
            'cp1-compile': ('--no-server', '-target', '-c', '-o', '-x', '-- [ARGS ...]', 'executable', '-I', '-D', '-g', '-P', '-w', '-d', '-F', '-G'),
            'cp1-parse': ('.cp1-b', '.cp1-h'),
            'cp1-reuse': ('output.c', '255'),
            'cp1-meta': ('output-prefix', 'stdout', 'generated.cp1'),
        }
        for tool, details in tools.items():
            with self.subTest(tool=tool):
                result = subprocess.run([BIN/tool, '--help'], cwd=self.work, timeout=5,
                                        capture_output=True, text=True, check=True)
                self.assertEqual(result.stderr, '')
                self.assertEqual(self.invoke(BIN/tool, '-h'), result.stdout)
                for command in ([tool, 'cp1'] if tool == 'cp1-compile' else [tool]):
                    bare = subprocess.run([BIN/command], cwd=self.work, timeout=5,
                                          capture_output=True, text=True, check=True)
                    self.assertEqual(bare.stderr, '')
                    self.assertEqual(bare.stdout, result.stdout)
                self.assertTrue(result.stdout.startswith(f'Usage: {tool} '))
                for detail in ('-h', '--help', 'Example', *details):
                    self.assertIn(detail, result.stdout)

        # A later help flag must not let an earlier pair start compiling.
        self.invoke(BIN/'cp1-reuse', 'integers.cp1', 'first.c', '--help', 'last.c')
        self.assertFalse((self.work/'first.c').exists())
        self.assertFalse((self.work/'cp1-tmp').exists())
        self.assertIn('Unknown compiler option',
                      self.invoke(BIN/'cp1-compile', '--helpful', status=1))

    def test_compiler_replacement(self):
        # Run just the link rule in a private tree. The fake linker calls
        # the installed compiler while its own output is still incomplete.
        for name in ('bin', 'build', 'lib'):
            (self.work/name).mkdir()
        for obj in ('build/cli.o', 'lib/libcp1.a'):
            (self.work/obj).touch()
        installed = self.work/'bin/cp1-compile'
        installed.write_text('#!/bin/sh\necho previous\n')
        installed.chmod(0o755)
        (self.work/'link.sh').write_text(r'''set -eu
while test "$1" != -o; do shift; done
target=$2
test "$target" = bin/cp1-compile.tmp
echo incomplete > "$target"
test "$(bin/cp1-compile)" = previous
if test -f fail-link; then exit 1; fi
printf '#!/bin/sh\necho updated\n' > "$target"
chmod +x "$target"
''')
        command = ('make', '-f', ROOT/'Makefile', '-B', '-o', 'build/cli.o',
                   '-o', 'lib/libcp1.a', 'CC=sh link.sh', 'bin/cp1-compile')
        failure = self.work/'fail-link'
        failure.touch()
        self.invoke(*command, helpers=True, status=2)
        self.assertEqual(self.invoke(installed), 'previous\n')
        failure.unlink()
        self.invoke(*command, helpers=True)
        self.assertEqual(self.invoke(installed), 'updated\n')
        self.assertFalse((self.work/'bin/cp1-compile.tmp').exists())

    def test_self_hosted_passes(self):
        # Generate all passes again in a separate directory. This exercises the
        # full language on real source, including both parsers and the host.
        for name in ('src', 'include', 'vendor'):
            (self.work/name).symlink_to(ROOT/name, target_is_directory=True)
        (self.work/'build').mkdir()
        shutil.copy(ROOT/'build/lemon', self.work/'build')
        self.invoke(sys.executable, ROOT/'prepare.py', '--compiler', BIN/'cp1-compile',
                    helpers=True)
        for name in ('parser.inc', 'compiler.inc', 'cm1/frontend.inc', 'host.c',
                     'cli.c', 'parse-cli.c', 'meta-cli.c', 'cm1-cli.c', 'reuse.c'):
            with self.subTest(name=name):
                produced = (self.work/'build'/name).read_bytes()
                self.assertEqual(hashlib.sha256(produced).digest(),
                                 hashlib.sha256((ROOT/'build'/name).read_bytes()).digest())

    def test_features(self):
        for source in sorted((HERE/'cases').glob('*.cp1')):
            with self.subTest(name=source.stem):
                self.compile(source.name, output=source.stem+'.c')

    def test_parser_images(self):
        # Compare both formats with known compatible parser output.
        images = {name: digest for digest, name in
                  (line.split() for line in (HERE/'images.sha256').read_text().splitlines())}
        for source in sorted((HERE/'cases').glob('*.cp1')):
            with self.subTest(name=source.stem):
                self.invoke(BIN/'cp1-parse', source.name, 'new.cp1-h')
                for kind in ('b', 'h'):
                    data = (self.work/('new.cp1-'+kind)).read_bytes()
                    self.assertEqual(hashlib.sha256(data).hexdigest(), images[source.name+'-'+kind])
        (self.work/'empty.cp1').write_bytes(b'')
        self.invoke(BIN/'cp1-parse', 'empty.cp1', 'empty.cp1-b')
        (self.work/'nul.cp1').write_bytes(b'// ok\nmain()\0')
        self.assertIn('nul.cp1:2:7: error: Unexpected NUL', self.invoke(BIN/'cp1-parse', 'nul.cp1', 'bad.cp1-b', status=1))

    def test_diagnostics_preserve_output(self):
        expected = {'division': ('1:', 'Division by zero'), 'js-exit': ('1:', 'std.exit(0)'),
                    'syntax': ('2:11', 'syntax error'), 'unknown': ('2:', 'no-such-function'),
                    'type-error': ('3:', 'Type mismatch'), 'cm1-error': ('1:', 'missing_symbol'),
                    'js-error': ('1:', 'intentional JS failure'), 'native-error': ('1:', 'missing-helper')}
        dest = self.work/'keep.c'
        dest.write_text('previous output')
        for name, (where, reason) in expected.items():
            with self.subTest(name=name):
                log = self.invoke(BIN/'cp1-compile', '-c', dest.name, name+'.cp1', status=1)
                self.assertIn(name+'.cp1:'+where, log)
                self.assertIn(reason, log)
                self.assertIn('error:', log)
                if name == 'js-error':
                    self.assertIn('JavaScript exception', log)
                    self.assertNotIn('JavaScript template failed', log)
                if name not in ('syntax','unknown','type-error'):
                    self.assertIn('expanding template', log)
                    path, row, _ = log.split(':', 2)
                    self.assertTrue(path.startswith('cp1-tmp/'), log)
                    saved = (self.work/path).read_text()
                    if name == 'js-error':
                        self.assertTrue(path.endswith('.js'))
                        self.assertIn(f'({path}:{row}:', log)
                    if name == 'cm1-error':
                        self.assertTrue(path.endswith('.c'))
                    if name in ('native-error', 'cm1-error', 'js-error', 'js-exit'):
                        self.assertIn(reason, saved.splitlines()[int(row) - 1])
                else:
                    self.assertIn('^', log)
                self.assertEqual(dest.read_text(), 'previous output')
        for args in (['-c'], ['-I'], ['-D'], ['-z', 'value'], ['-c', 'keep.c', 'absent.cp1']):
            self.assertIn('error:', self.invoke(BIN/'cp1-compile', *args, status=1))
        self.assertFalse(list(self.work.glob('*.tmp.*')))

    def test_failed_expansion_files(self):
        compiler = BIN/'cp1-compile'
        tmp = self.work/'cp1-tmp'
        self.invoke(compiler, '-c', 'out.c', 'templates.cp1')
        self.invoke(compiler, '-c', 'out.c', 'syntax.cp1', status=1)
        # Successful templates retain their results. A failed parse leaves
        # no reusable entry or generator script.
        results = set(tmp.glob('*/templates.cp1-*.cp1.cp1'))
        self.assertEqual(len(results), 3)
        self.assertEqual(sorted(p.name for p in tmp.rglob('*') if p.is_file() and p not in results),
                         ['templates.cp1-b', 'templates.cp1-h'])

        source = self.work/'test-meta.cp1'
        source.write_text("meta #hello {\n   x\n}\n#hello{}\nmain()'cint {\n   return 0\n}\n")
        log = self.invoke(compiler, '-c', 'out.c', source.name, status=1)
        self.assertRegex(log, r'^cp1-tmp/[0-9a-f]{8}/test-meta\.cp1-hello-00000000\.cp1\.cp1:3:1: error: syntax error')
        self.assertIn('test-meta.cp1:1:1: note: while expanding template', log)
        path = Path(log.split(':', 1)[0])
        generated = (self.work/path).read_text()
        self.assertEqual(generated, '// 3e643dc6 CRC32C\nx\n')
        self.assertEqual(self.invoke(BIN/'cp1-meta', path.with_suffix('')), generated)
        source.write_text(source.read_text().replace('   x', '   y'))
        again = self.invoke(compiler, '-c', 'another.c', source.name, status=1)
        self.assertEqual(again.split(':', 1)[0], str(path))
        updated = (self.work/path).read_text()
        self.assertTrue(updated.endswith('\ny\n'))
        self.assertEqual(self.invoke(BIN/'cp1-meta', path.with_suffix('')), updated)
        files = {p: p.stat().st_mtime_ns for p in tmp.rglob('*')}
        self.assertEqual({p for p in files if p.suffix == '.cp1'},
                         results | {self.work/path, self.work/path.with_suffix('')})
        self.invoke(compiler, '-c', 'out.c', 'templates.cp1')
        self.assertEqual({p: p.stat().st_mtime_ns for p in tmp.rglob('*')}, files)

    def test_template_path_keys(self):
        def failure(source, *flags):
            log = self.invoke(BIN/'cp1-compile', '-c', 'out.c', *flags, source, status=1)
            path = Path(log.split(':', 1)[0])
            self.assertTrue((self.work/path).is_file(), log)
            return path

        text = 'meta #hello {\n   x\n}\n#hello{.no-cache = true}\n'
        for name in ('input.cp1', 'subdir/input.cp1'):
            (self.work/name).write_text(text)
        plain = failure('input.cp1')
        self.assertEqual(plain.name, 'input.cp1-hello-a7b14b42.cp1.cp1')
        self.assertEqual(failure('subdir/input.cp1'), plain.parent/'subdir'/plain.name)
        defined = failure('input.cp1', '-Dmode=fast', '-Da=1')
        self.assertNotEqual(plain.parent, defined.parent)
        self.assertEqual(defined, failure('input.cp1', '-D', 'mode=fast', '-Da=1'))
        self.assertEqual(plain, failure('input.cp1'))

    def test_nested_expansion_files(self):
        (self.work/'nested.cp1').write_text(
            'meta #outer {\n^  meta #inner {\n^     x\n^  }\n^  #inner{}\n}\n#outer{}\n')
        log = self.invoke(BIN/'cp1-compile', '-c', 'out.c', 'nested.cp1', status=1)
        paths = re.findall(r'^(cp1-tmp/[^:]+):\d+:\d+:', log, re.M)
        self.assertEqual(len(paths), 2, log)
        self.assertEqual(paths[0], f'{Path(paths[1]).parent}/{paths[1]}-inner-00000000.cp1.cp1')
        self.assertTrue((self.work/paths[0]).read_text().endswith('\nx\n'))
        self.assertIn('meta #inner', (self.work/paths[1]).read_text())
        self.assertIn('nested.cp1:1:1: note: while expanding template', log)

    def test_unavailable_template_directory(self):
        (self.work/'cp1-tmp').write_text('keep')
        self.invoke(BIN/'cp1-compile', '-c', 'out.c', 'templates.cp1')
        self.execute('out.c')
        log = self.invoke(BIN/'cp1-compile', '-c', 'out.c', 'native-error.cp1', status=1)
        self.assertIn('missing-helper', log)
        self.assertIn('could not save template', log)
        self.assertIn('while expanding template', log)
        self.assertEqual((self.work/'cp1-tmp').read_text(), 'keep')

    def check_error(self, log, path, row, *details):
        self.assertRegex(log, rf'^{re.escape(path)}:{row}:[1-9][0-9]*: error: ')
        self.assertEqual(log.count(': error: '), 1, log)
        self.assertNotRegex(log, r'(?i)error \d+|not (yet )?implemented|processing of |#space-|internal error')
        for detail in details:
            self.assertIn(detail, log)
        lines = log.splitlines()
        self.assertIn((self.work/path).read_text().splitlines()[row-1].strip(), lines[1])
        self.assertEqual(lines[2].strip(), '^')

    def test_overloaded_branch_diagnostics(self):
        source = self.work/'missing-branch.cp1'
        original = source.read_text()
        for branch, col in [('elif v', 9), ('else', 4)]:
            with self.subTest(branch=branch):
                source.write_text(original.replace('elif v', branch))
                log = self.invoke(BIN/'cp1-compile', '-c', 'bad.c', source.name, status=1)
                self.check_error(log, source.name, 7, f':7:{col}:', branch.split()[0],
                                 "enum 'flag'", '@overload-if-else', '@overload-if-begin')
        # Verify the example declaration in the diagnostic really fixes the source.
        fix = "otherwise(branch'bool) @overload-if-else { }"
        self.assertIn(fix, log)
        source.write_text(original.replace('   begin(', '   '+fix+'\n   begin('))
        self.compile(source.name)
        source.write_text(original.replace(", branch'bool", ""))
        log = self.invoke(BIN/'cp1-compile', '-c', 'bad.c', source.name, status=1)
        self.check_error(log, source.name, 2, '@overload-if-begin', "2 parameters including 'this'")

    def test_cp1_error_details(self):
        source = self.work/'detail.cp1'
        for body, row, details in (
            ('break', 3, ("'break'", 'inside a loop')),
            ('if true {\n      continue\n   }', 4, ("'continue'", 'inside a loop')),
            ('if 3 { return 0 }', 3, ("'if'", 'bool', 'i32')),
            ('if false { return 0 }\n   elif 3 { return 2 }', 4, ("'elif'", 'bool', 'i32')),
            ('if true {\n      return missing()\n   }', 4, ("Unknown function 'missing'", 'imports')),
            ('return sink()', 3, ("'sink' returns no value", "declaration at detail.cp1:1:")),
            ('if sink() == 2 { return 1 }', 3, ('left operand', 'comparison', 'no value')),
            ('return add(false)', 3, ("argument #1 of 'add'", 'Expected i32, got bool')),
            ('return add(1, 2)', 3, ('Supplied 2 arguments', 'detail.cp1:1:1 expects 1')),
            ("x'char[] = \"abc\"\n   if x == 45 { return 1 }", 4, ("'=='", 'char[]', 'i32')),
            ("x'unknown = 1", 3, ("Unknown type 'unknown'", 'imports')),
            ("x'i32. = 1", 3, ("Remove '.' from i32",)),
            ("x'i32 = 1\n   return x.bad", 4, ("'.bad'", 'i32', 'struct or union')),
            ('return 2147483648', 3, ('i32', '2147483647', "'u'")),
            ('return', 3, ("'main'", 'return a value', 'cint')),
            ('return +', 3, ("unexpected '+'", "expected '}'")),
        ):
            with self.subTest(body=body):
                end = '' if body.splitlines()[-1].strip().startswith('return') else '\n   return 0'
                source.write_text("add(x'i32)'i32 { return x } sink() { }\nmain()'cint {\n   " + body + end + "\n}\n")
                log = self.invoke(BIN/'cp1-compile', '-c', 'bad.c', source.name, status=1)
                self.check_error(log, source.name, row, *details)
        source.write_text("struct 'p[x'i32, y'i32]\nmain()'cint {\n   pt'p.\n   return pt.z\n}\n")
        log = self.invoke(BIN/'cp1-compile', '-c', 'bad.c', source.name, status=1)
        self.check_error(log, source.name, 4, "Type 'p'", "field 'z'", 'Available fields: x, y')

    def test_cm1_error_details(self):
        source = self.work/'source with spaces.c'
        for body, details in (
            ('int *p; p += v; return v;', ("'+='", 'int32_t*', "Use '='")),
            ('int *p; p = v; return v;', ('assignment', 'Expected int32_t*, got int32_t')),
            ('return *v;', ("'*' requires a pointer", 'int32_t')),
            ('return v % 2.5;', ("'%'", 'integer operands', 'int32_t and double')),
            ('return;', ("'twice'", 'return a value', 'int32_t')),
            ('return + ;', ("unexpected ';'", 'expected an identifier')),
            ('struct S s; return s.bad;', ("struct S has no member 'bad'", 'Available members: x')),
            ('struct S *s; return s.x;', ('struct S*', "Use '->x'")),
            ('struct S s; return s->x;', ('struct S', "Use '.x'")),
            ('struct S **p; return p->x;', ('struct S**', 'Dereference', "'->x'")),
            ('struct S **p; p->x = v; return 1;', ('struct S**', 'Dereference')),
            ('struct S **p; p->x++; return 1;', ('struct S**', 'Dereference')),
            ('struct S **p; int *q = &p->x; return 1;', ('struct S**', 'Dereference')),
            ('return helper(v);', ("argument 1 of 'helper'", 'Expected int32_t*, got int32_t')),
        ):
            with self.subTest(body=body):
                source.write_text('struct S { int x; };\nint helper(int *p) { return 0; }\n'
                                  'int twice(int v) {\n   ' + body + '\n}\n')
                log = self.invoke(BIN/'cm1', source.name, 'twice.cfg', 'out.c', 'out.cm1', status=1)
                self.check_error(log, source.name, 4, *details)

    def test_cm1_header_and_preprocessor_errors(self):
        source = self.work/'twice.c'
        header = self.work/'subdir'/'bad header.h'
        source.write_text('#include "subdir/bad header.h"\n')
        for code, row, details in (
            ('int twice(int v) { return + ; }', 2, ("unexpected ';'",)),
            ('#include "absent.h"', 2, ('absent.h', 'not found')),
            ('#include <broken', 2, ('Unterminated', '#include')),
            ('#define F(x,x) x', 2, ("Duplicate macro parameter 'x'",)),
            ('#define F(x) x\nint x = F(1,2);', 3, ("Macro 'F' expects 1 argument, got 2",)),
            ('#ifdef F\nint x;', 2, ('Unterminated conditional', '#endif')),
            ('#else', 2, ('#else', 'matching #if')),
            ('#if (1 + )\n#endif', 2, ('Invalid #if',)),
            ('#error unsupported platform', 2, ('#error unsupported platform',)),
            ('/* comment\nnot closed', 2, ('Unterminated block comment', '*/')),
            ('char *p = "abc;', 2, ('Unterminated string literal',)),
        ):
            with self.subTest(code=code):
                header.write_text('\n' + code + '\n')
                log = self.invoke(BIN/'cm1', source.name, 'twice.cfg', 'out.c', 'out.cm1', status=1)
                self.check_error(log, 'subdir/bad header.h', row, *details)

    def test_cp1_capacity_errors(self):
        cases = [
            ('call', '   f(' + ', '.join(['1']*65) + ')\n', 'Too many call arguments (limit 64)'),
            ('loop', '   loop 1 {\n'*65 + '   }\n'*65, '64 nested loops'),
            ('if', '   if true {\n'*257 + '   }\n'*257, "256 nested 'if'"),
            ('switch', '   switch 1 {\n   case 1 {\n'*65 + '   }\n   }\n'*65, "64 nested 'switch'"),
        ]
        for name, body, message in cases:
            with self.subTest(kind=name):
                file = self.work/'nested.cp1'
                file.write_text("main()'cint {\n" + body + "   return 0\n}\n")
                log = self.invoke(BIN/'cp1-compile', '-c', 'bad.c', file.name, status=1)
                row = {'call': 2, 'loop': 66, 'if': 258, 'switch': 130}[name]
                self.check_error(log, file.name, row, message)

    def test_option_diagnostics(self):
        for flag, reason in [('-z', 'Unknown compiler option'), ('-c', 'Missing value'),
                             ('-o', 'Missing value'), ('-target', 'Missing value')]:
            log = self.invoke(BIN/'cp1-compile', flag, status=1)
            self.assertIn(reason, log)
            self.assertIn(flag, log)
        log = self.invoke(BIN/'cm1', 'twice.c', 'twice.cfg', 'bad.c', 'bad.cm1', '-I', status=1)
        self.assertIn("<arguments>:1:1: error: Missing value for option '-I'", log)

    def test_direct_objects(self):
        (self.work/'app.cp1').write_text(
            "include <answer.h> {\n   answer()'cint @no-decl(answer)\n}\n"
            "main()'cint { return answer() - expected() }\n")
        (self.work/'expected.cp1').write_text("expected()'cint { return 42 }\n")
        (self.work/'subdir/answer.h').write_text('#define answer() ANSWER\n')
        command = (BIN/'cp1-compile', '-c', 'app.c', 'app.cp1', 'expected.cp1', '-o', 'app.o')
        self.invoke(*command, '-Isubdir', '-DANSWER=42')
        self.execute('app.o')
        paths = [self.work/name for name in ('app.c', 'app.o')]
        for path in paths:
            path.write_bytes(b'previous')
        for flags, error in [((), 'answer.h'), (('-target', 'linux-x86'), 'Unknown target architecture'),
                             (('-target', 'linux-arm64', '-target', 'linux-x64'), 'Repeated option'),
                             (('-o', 'other.o'), 'Repeated option')]:
            self.assertIn(error, self.invoke(*command, *flags, status=1))
            for path in paths:
                self.assertEqual(path.read_bytes(), b'previous')
        self.assertIn('distinct output paths', self.invoke(BIN/'cp1-compile', 'app.cp1',
                      '-c', 'app.o', '-o', 'app.o', status=1))
        self.assertFalse(list(self.work.rglob('*.tmp.*')))

    def test_cm1_executables(self):
        (self.work/'subdir/value.h').write_text('#define ANSWER VALUE\n')
        (self.work/'app.c').write_text('#include "value.h"\nint main(void) { return ANSWER; }\n')
        flags = ('-Isubdir', '-DVALUE=42')
        self.invoke(BIN/'cm1', '-x', 'subdir/my app', 'app.c', *flags)
        self.invoke('./subdir/my app', status=42)
        self.assertFalse(list(self.work.rglob('*.o')))

        # An existing object is a linker input. Leave the caller's bytes intact.
        self.invoke(BIN/'cm1', '-c', 'app.c', '-o', '@my app.o', *flags)
        obj = self.work/'@my app.o'
        original = obj.read_bytes()
        self.invoke(BIN/'cm1', '-x', 'program', obj.name)
        self.invoke('./program', status=42)
        self.assertEqual(obj.read_bytes(), original)
        self.assertFalse(list(self.work.rglob('*.tmp.*')))

    def test_cp1_executables(self):
        self.invoke(BIN/'cp1', '-x', 'program', 'methods.cp1')
        self.invoke('./program')
        self.assertFalse((self.work/'methods.c').exists())
        self.assertFalse(list(self.work.rglob('*.o')))
        self.invoke(BIN/'cp1-compile', '-x', 'program', '-c', 'methods.c',
                    '-g', 'methods.d', 'methods.cp1')
        self.invoke('./program')
        self.assertEqual((self.work/'methods.d').read_text(), 'program methods.c: methods.cp1\n')
        self.invoke(BIN/'cp1-compile', '-c', 'reference.c', 'methods.cp1')
        self.assertEqual((self.work/'methods.c').read_bytes(), (self.work/'reference.c').read_bytes())
        self.assertFalse(list(self.work.rglob('*.tmp.*')))

    def test_host_generator(self):
        # CP1 emits scoped blocks after overloaded branches and casts enum
        # counts to their storage types in resource table dimensions.
        (self.work/'generator.c').write_text("""#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <math.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <ifaddrs.h>
char data[(uint8_t)(258) + (uint16_t)3 * 2];
int main(void) {
    int result = 1;
    FILE *file = fopen("generated", "wb");
    if (!file) return EXIT_FAILURE;
    result = 2; {
        struct sockaddr_in local = {0};
        local.sin_family = AF_INET;
        local.sin_port = htons(1234);
        if (ntohs(local.sin_port) != 1234 || sizeof(struct sockaddr_in) != 16) return 3;
        fprintf(file, "%d", (int)lroundf(7.6f));
    }
    if (fclose(file)) return 4;
    file = fopen("generated", "rb");
    if (!file || fread(data, 1, sizeof(data), file) != 1 || !feof(file) || ferror(file)) return 5;
    if (fclose(file) || sizeof(data) != 8 || result != 2 || data[0] != '8') return 6;
    return EXIT_SUCCESS;
}
""")
        self.invoke(BIN/'cm1', '-x', 'generator', 'generator.c')
        self.invoke('./generator')
        self.assertEqual((self.work/'generated').read_bytes(), b'8')
        for target in ('macos-x64', 'macos-arm64', 'linux-x64', 'linux-arm64'):
            self.invoke(BIN/'cm1', '-target', target, '-x', target, 'generator.c')

    def test_execute_arguments(self):
        (self.work/'hello.c').write_text(
            '#include <stdio.h>\nint main(int argc, char **argv) {\n'
            '    if (argv[argc] || !argv[0]) return 1;\n'
            '    printf("hello world:");\n'
            '    for (int i = 1; i < argc; i++) printf(" %s", argv[i]);\n'
            '    printf("\\n"); return 0;\n}\n')
        (self.work/'hello.cp1').write_text(
            'require "LibC/stdio.cp1"\n'
            "main(argc'cint, argv'char[][])'cint {\n"
            '   \'libc.printf("hello world:")\n'
            '   loop i\' = 1; argc - 1; i++ { \'libc.printf(" %s", argv[i]) }\n'
            '   \'libc.printf("\\n")\n   return 0\n}\n')
        before = set(self.work.iterdir())
        for command, values in [
                ([BIN/'cm1', '-c', 'hello.c'], ['1', '2', '3']),
                ([BIN/'cp1-compile', 'hello.cp1'], ['a', 'b', 'c'])]:
            for args in [values, [], ['-h', '--help', '', 'two words', '--', '-o', '-x', 'x'*4096]]:
                with self.subTest(tool=command[0], count=len(args)):
                    expected = 'hello world:' + ''.join(' ' + s for s in args) + '\n'
                    self.assertEqual(self.invoke(*command, '--', *args), expected)
        self.assertFalse(set(self.work.iterdir()) - before - {self.work/'cp1-tmp'})

    def test_execute_and_save(self):
        # Check the process identity, argv[0], and status independently of
        # the on-disk copy. Both runs should leave identical file contents.
        (self.work/'who.c').write_text(
            '#include <stdio.h>\n#include <unistd.h>\n'
            'int main(int argc, char **argv) {\n'
            '    printf("%d %s %s\\n", getpid(), argv[0], argv[1]); return 37;\n}\n')
        self.invoke(BIN/'cm1', '-x', 'reference', 'who.c')
        with subprocess.Popen([BIN/'cm1', '-x', 'program', 'who.c', '--', 'live'],
                              cwd=self.work, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                              env=dict(os.environ, PATH='/no-compiler-helpers'), text=True) as run:
            stdout, stderr = run.communicate(timeout=10)
            self.assertEqual((run.returncode, stdout, stderr), (37, f'{run.pid} who.c live\n', ''))
        self.assertEqual((self.work/'reference').read_bytes(), (self.work/'program').read_bytes())
        self.assertRegex(self.invoke('./program', 'disk', status=37), r'^\d+ ./program disk\n$')

        (self.work/'answer.cp1').write_text("main()'cint { return 42 }\n")
        self.invoke(BIN/'cp1', '-c', 'copy.c', '-x', 'answer', '-g', 'out.d',
                    'answer.cp1', '--', status=42)
        self.assertEqual((self.work/'out.d').read_text(), 'answer copy.c: answer.cp1\n')
        self.invoke('./answer', status=42)
        self.invoke(BIN/'cm1', 'copy.c', '--', status=42)

    def test_execute_errors(self):
        out = self.work/'previous'
        out.write_text('keep')
        for tool, src in [('cm1', 'twice.c'), ('cp1-compile', 'methods.cp1')]:
            for opts, reason in [
                    (['-o', 'previous'], 'mutually exclusive'),
                    (['-oprevious', '-x', 'other'], 'mutually exclusive'),
                    (['-x', 'previous', '-target', 'windows-arm64'], 'requires the host')]:
                with self.subTest(tool=tool, opts=opts):
                    log = self.invoke(BIN/tool, src, *opts, '--', '--help', status=1)
                    self.assertIn(reason, log)
                    self.assertEqual(out.read_text(), 'keep')
                    self.assertFalse((self.work/'other').exists())
        self.assertIn('Missing entry point', self.invoke(BIN/'cm1', 'twice.c', '--', status=1))
        (self.work/'exit.c').write_text('#include <stdlib.h>\nint main(void) { exit(27); return 0; }\n')
        self.invoke(BIN/'cm1', 'exit.c', '--', status=27)
        log = self.invoke(BIN/'cm1', '-x', 'absent/program', 'exit.c', '--', status=1)
        self.assertIn('Cannot create output file', log)

    def test_link_errors(self):
        program = self.work/'program'
        program.write_bytes(b'previous')
        for tool, source in [('cm1', 'twice.c'), ('cp1-compile', 'methods.cp1')]:
            for flags, reason in [
                    (['-x', 'program', '-o', 'app.o'], 'mutually exclusive'),
                    (['-o', 'app.o', '-x', 'program'], 'mutually exclusive'),
                    (['-x', 'program', '-x', 'other'], 'Repeated option'),
                    (['-x'], 'Missing value'),
                    (['-x', source], 'Input and output paths must differ'),
                    (['-x', 'program', '-target', 'invalid-x64'], 'Unknown target OS')]:
                with self.subTest(tool=tool, flags=flags):
                    log = self.invoke(BIN/tool, source, *flags, status=1)
                    self.assertIn(reason, log)
        for flag in ('-c', '-g'):
            log = self.invoke(BIN/'cp1-compile', '-x', 'program', flag, 'program',
                              'methods.cp1', status=1)
            self.assertIn('distinct output path', log)
        # The object compiles but has no main. Preserve the last good executable.
        log = self.invoke(BIN/'cm1', '-x', 'program', 'twice.c', status=1)
        self.assertIn("Missing entry point", log)
        self.assertNotIn('previous', log)
        self.assertEqual(program.read_bytes(), b'previous')
        self.assertFalse((self.work/'app.o').exists())
        self.assertFalse(list(self.work.rglob('*.tmp.*')))

    def test_link_objects(self):
        (self.work/'app.c').write_text('extern int twice(int);\n'
                                        'int main(void) { return twice(21); }\n')
        (self.work/'app.cp1').write_text("twice(n'cint)'cint @real-name(twice)\n"
                                          "main()'cint { return twice(21) }\n")
        self.invoke(BIN/'cm1', '-c', 'twice.c', '-o', 'twice.obj')
        self.invoke(BIN/'cm1', '-c', 'app.c', '-o', 'app.o')
        self.invoke(BIN/'cm1', 'app.o', 'twice.obj', '-x', 'program')
        self.invoke('./program', status=42)
        self.invoke(BIN/'cm1', 'app.o', 'twice.obj', '--', status=42)
        self.invoke(BIN/'cp1-compile', 'app.cp1', 'twice.obj', '--', status=42)
        linked = (self.work/'program').read_bytes()
        self.invoke(BIN/'cm1', '-x', 'program', 'app.c', 'twice.obj')
        self.assertEqual((self.work/'program').read_bytes(), linked)
        self.invoke(BIN/'cp1-compile', '-x', 'program', 'app.cp1', 'twice.obj', '-g', 'app.d')
        self.invoke('./program', status=42)
        self.assertEqual((self.work/'app.d').read_text(), 'program: twice.obj app.cp1\n')
        previous = (self.work/'program').read_bytes()
        for inputs, message in [
                (['app.o'], 'Undefined symbol'),
                (['app.o', 'twice.obj', 'twice.obj'], 'Duplicate symbol'),
                (['missing.o'], 'Cannot open input object')]:
            log = self.invoke(BIN/'cm1', '-x', 'program', *inputs, status=1)
            self.assertIn(message, log)
            self.assertEqual((self.work/'program').read_bytes(), previous)
        self.assertFalse(list(self.work.rglob('*.tmp.*')))

    def test_invalid_objects(self):
        program = self.work/'program'
        program.write_bytes(b'previous')
        for system in ('linux', 'macos', 'windows'):
            with self.subTest(system=system):
                target = system+'-x64'
                self.invoke(BIN/'cm1', '-target', target, '-c', 'twice.c', '-o', 'input.o')
                path = self.work/'input.o'
                log = self.invoke(BIN/'cm1', '-target', system+'-arm64', '-x', 'program',
                                  path.name, status=1)
                self.assertIn('object for this target', log)
                path.write_bytes(path.read_bytes()[:12])
                log = self.invoke(BIN/'cm1', '-target', target, '-x', 'program', path.name, status=1)
                self.assertIn('Truncated object', log)
                self.assertEqual(program.read_bytes(), b'previous')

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
        # The capacity sweep deliberately exercises the nested compiler on
        # every call. The session tests cache hits separately afterwards.
        source = (self.work/'templates.cp1').read_text()
        uncached = re.sub(r'(?m)^(meta #\S+) \{', r'\1 @no-cache {', source)
        (self.work/'uncached.cp1').write_text(
            uncached.replace('meta #last ', 'meta #last @compile '))
        shutil.copy(HERE/'session.cp1', self.work)
        shutil.copy(ROOT/'src/api.cp1', self.work)
        self.invoke(BIN/'cp1-compile', '-c', 'host.c', 'session.cp1', 'api.cp1')
        self.execute('host.c', ROOT/'lib/libcp1.a', '-pthread', '-lm', '-ldl')
        self.check_binding()
        self.execute('session.c')
        self.invoke(BIN/'cp1-parse', 'integers.cp1', 'one.cp1-b')
        for ext in ('b','h'):
            self.assertEqual((self.work/('one.cp1-'+ext)).read_bytes(),
                             (self.work/('session.cp1-'+ext)).read_bytes())

    def test_reuse_utility(self):
        pairs = ['templates.cp1', 'first.c', 'syntax.cp1', 'bad.c', 'unknown.cp1', 'bad.c',
                 'js-error.cp1', 'bad.c', 'reflection.cp1', 'middle.c', 'cm1-error.cp1', 'bad.c',
                 'native-error.cp1', 'bad.c', 'js-exit.cp1', 'bad.c', 'division.cp1', 'bad.c',
                 'templates.cp1', 'last.c']
        log = self.invoke(BIN/'cp1-reuse', *pairs, status=7)
        self.assertEqual(log.count('status 0'), 3)
        self.assertFalse((self.work/'bad.c').exists())
        self.assertEqual((self.work/'first.c').read_bytes(), (self.work/'last.c').read_bytes())
        self.execute('last.c')
        self.execute('middle.c')

    def test_many_meta(self):
        source = many_templates(32)
        (self.work/'many.cp1').write_text(source)
        self.invoke(BIN/'cp1-reuse', 'many.cp1', 'a.c', 'many.cp1', 'b.c')
        self.assertEqual((self.work/'a.c').read_bytes(), (self.work/'b.c').read_bytes())
        (self.work/'many.cp1').write_text(source.replace('@no-cache', '@no-cache @compile'))
        self.invoke(BIN/'cp1-reuse', 'many.cp1', 'c.c', 'many.cp1', 'd.c')
        for output in ('c.c', 'd.c'):
            self.assertEqual((self.work/output).read_bytes(), (self.work/'a.c').read_bytes())
        self.execute('a.c')
        # Every template in this fixture explicitly opts out of result caching.
        self.assertEqual(sorted(p.name for p in (self.work/'cp1-tmp').rglob('*') if p.is_file()),
                         ['many.cp1-b', 'many.cp1-h'])

    def test_parser_cache(self):
        # A normal compile should emit exactly the standalone parser's two
        # images, including for files found under an include directory.
        lib = self.work/'lib'
        lib.mkdir()
        source = lib/'value.cp1'
        source.write_text("value()'i32 @inline { return 41 }\n")
        root = self.work/'app.cp1'
        root.write_text('require "value.cp1"\n' + "main()'cint { return value() - 41 }\n")
        command = (BIN/'cp1-compile', '-c', 'out.c', '-I', 'lib', '-g', 'out.d', 'app.cp1')
        self.invoke(*command)
        self.invoke(BIN/'cp1-parse', 'lib/value.cp1', 'check.cp1-b')
        body, = (self.work/'cp1-tmp').glob('????????/value.cp1-b')
        header = body.with_suffix('.cp1-h')
        self.assertEqual(sorted(p.name for p in body.parent.iterdir()),
                         ['app.cp1-b', 'app.cp1-h', 'value.cp1-b', 'value.cp1-h'])
        for image in (body, header):
            self.assertEqual(image.read_bytes(), (self.work/('check' + image.suffix)).read_bytes())
        outputs = [body, header, self.work/'out.c', self.work/'out.d']
        def stamps():
            return [(p.stat().st_ino, p.stat().st_mtime_ns) for p in outputs]
        original = stamps()
        self.invoke(*command)
        self.assertEqual(stamps(), original)
        self.assertEqual(outputs[3].read_text(), 'out.c: app.cp1 lib/value.cp1\n')

        # Switch modes without reparsing the imported file.
        root.write_text(root.read_text().replace('require', 'import'))
        self.invoke(*command)
        self.assertEqual(stamps()[:2], original[:2])
        self.execute('out.c')
        good = header.read_bytes()
        header.write_bytes(bytes([good[0] ^ 1]) + good[1:])
        self.invoke(*command)
        self.assertEqual(header.read_bytes(), good)
        self.execute('out.c')
        # Preserve size and mtime. The changed inode/ctime must invalidate.
        old = source.stat()
        source.write_text(source.read_text().replace('41', '42'))
        os.utime(source, ns=(old.st_atime_ns, old.st_mtime_ns))
        self.invoke(*command)
        self.assertNotEqual(header.read_bytes(), good)
        self.assertIn('42', outputs[2].read_text())
        # The logical import name stays the same when the search path changes.
        other = self.work/'other'
        other.mkdir()
        (other/'value.cp1').write_text(source.read_text().replace('42', '43'))
        self.invoke(*(arg if arg != 'lib' else 'other' for arg in command))
        self.assertIn('43', outputs[2].read_text())
        self.assertIn('other/value.cp1', outputs[3].read_text())
        source.unlink()
        self.assertIn('Cannot open input', self.invoke(*command, status=1))
        self.assertFalse(list(self.work.rglob('*.tmp.*')))

    def test_independent_parser_images(self):
        # Evict directory descriptors and interleave independent compilations.
        paths = [f'd{i}/lib.cp1' for i in range(24)]
        for i, path in enumerate(paths):
            source = self.work/path
            source.parent.mkdir()
            source.write_text(f"get{i}()'i32 {{ return {i} }}\n")
        command = (BIN/'cp1-compile', '-c', 'out.c', *paths)
        self.invoke(*command)
        self.invoke(BIN/'cp1-compile', '-c', 'second.c', 'functions.cp1')
        cache, = (self.work/'cp1-tmp').glob('????????')
        images = [cache/(path+suffix) for path in [*paths, 'functions.cp1']
                  for suffix in ('-b', '-h')]
        self.assertEqual(set(images), {p for p in cache.rglob('*') if p.is_file()})

        def stamps():
            return [(p.stat().st_ino, p.stat().st_mtime_ns) for p in images]

        before = stamps()
        self.invoke(*command)
        self.assertEqual(before, stamps())

        # A truncated image or a raw image with no validation metadata
        # should only cause the affected source to be parsed again.
        body = images[0]
        good = body.read_bytes()
        for damaged in (good[:-1], good):
            if damaged == good:
                body.unlink()  # Recreate the raw file without its attribute.
            body.write_bytes(damaged)
            old_inode = body.stat().st_ino
            self.invoke(*command)
            self.assertNotEqual(body.stat().st_ino, old_inode)
            self.assertEqual(body.read_bytes(), good)
            repaired = stamps()
            self.assertEqual(repaired[2:], before[2:])
            self.invoke(*command)
            self.assertEqual(repaired, stamps())
        self.assertFalse(list(cache.rglob('*.tmp.*')))

    def test_cache_directory_symlink(self):
        outside = self.work/'outside'
        outside.mkdir()
        (self.work/'cp1-tmp').symlink_to(outside, target_is_directory=True)
        self.compile('templates.cp1')
        self.assertEqual(list(outside.iterdir()), [])

    def test_parallel_cache_writers(self):
        # Several different source sets share one cache and one dependency.
        # A subsequent pass should find all of them without any writes.
        (self.work/'shared.cp1').write_text("answer()'cint { return 42 }\n")
        commands = []
        for i in range(8):
            name = f'main{i}.cp1'
            (self.work/name).write_text('require "shared.cp1"\n' +
                                        "main()'cint { return answer() - 42 }\n")
            commands.append([BIN/'cp1-compile', '-c', f'out{i}.c', name])
        children = [subprocess.Popen(args, cwd=self.work) for args in commands]
        self.assertEqual([child.wait(timeout=30) for child in children], [0]*len(children))
        def snapshot():
            return {p: p.stat().st_ino for p in (self.work/'cp1-tmp').rglob('*') if p.is_file()}
        files = snapshot()
        self.assertEqual(len(files), 18)
        for command in commands:
            self.invoke(*command)
        self.assertEqual(snapshot(), files)
        self.execute('out0.c')

    def test_warm_template_inputs(self):
        # Changing definitions affects template execution on an image hit.
        (self.work/'choose.cp1').write_text('''meta #choose @js {
   answer()'i32 { return ${D.answer} }
}
#choose{}
main()'cint { return answer() - 42 }
''')
        command = (BIN/'cp1-compile', '-c', 'out.c', 'choose.cp1')
        self.invoke(*command, '-Danswer=41')
        image, = (self.work/'cp1-tmp').glob('????????/choose.cp1-b')
        mtime = image.stat().st_mtime_ns
        original = (self.work/'out.c').read_bytes()
        self.invoke(*command, '-Danswer=42')
        self.assertEqual(image.stat().st_mtime_ns, mtime)
        self.assertNotEqual((self.work/'out.c').read_bytes(), original)
        self.execute('out.c')

    def test_template_definition_boundaries(self):
        # These flag sequences share a directory checksum in the original
        # naming scheme. Their definition lists are different.
        (self.work/'flags.cp1').write_text('''meta #choose @js {
   value()'i32 { return ${D.answer === "42" ? 42 : 41} }
}
#choose{}
main()'cint { return value() - 42 }
''')
        command = (BIN/'cp1-compile', '-c', 'out.c', 'flags.cp1')
        self.invoke(*command, '-Danswer=42b=2')
        self.assertIn('41', (self.work/'out.c').read_text())
        self.invoke(*command, '-Danswer=42', '-Db=2')
        self.execute('out.c')

    def test_template_result_cache(self):
        # Each argument list has its own entry. Damage and delete different
        # results, leaving the third untouched even with an old timestamp.
        expected = self.compile('templates.cp1')
        entries = sorted((self.work/'cp1-tmp').glob('*/templates.cp1-*.cp1.cp1'))
        self.assertEqual(len(entries), 3)
        original = [p.read_bytes() for p in entries]
        entries[0].unlink()
        entries[1].write_bytes(original[1].replace(b'return', b'broken'))
        os.utime(entries[2], (1, 1))
        self.assertEqual(self.compile('templates.cp1'), expected)
        self.assertEqual([p.read_bytes() for p in entries], original)
        self.assertEqual(entries[2].stat().st_mtime, 1)

        # Changing the body keeps the path but invalidates that result.
        source = self.work/'templates.cp1'
        source.write_text(source.read_text().replace('return 3', 'return 4').replace('- 6', '- 7'))
        self.assertNotEqual(self.compile('templates.cp1'), expected)
        self.assertIn('return 4', entries[0].read_text())

    def test_template_opt_out(self):
        (self.work/'opt.cp1').write_text("""meta #fresh @js @no-cache {
#  print("always")
   fresh()'i32 { return 10 }
}
#fresh{}
meta #per-call @js {
#  print(arg.name)
   value-${arg.name}()'i32 { return 10 }
}
#per-call{name:"once"}
#per-call{name:"again",cp1_no_cache:true}
meta #native {
   native()'i32 { return 12 }
}
#native{.no-cache = true}
main()'cint { return (fresh() + value-once() + value-again() + native()) - 42 }
""")
        command = (BIN/'cp1-compile', '-c', 'program.c', 'opt.cp1')
        self.assertEqual(self.invoke(*command).splitlines(), ['always', 'once', 'again'])
        self.assertEqual(self.invoke(*command).splitlines(), ['always', 'again'])
        self.execute('program.c')
        result, = (self.work/'cp1-tmp').glob('*/opt.cp1-*.cp1')
        self.assertIn('value-once', result.read_text())
        # Switching an existing cacheable template to @no-cache must take
        # effect even though its body and arguments still match.
        source = self.work/'opt.cp1'
        source.write_text(source.read_text().replace('#per-call @js {', '#per-call @js @no-cache {'))
        self.assertEqual(self.invoke(*command).splitlines(), ['always', 'once', 'again'])

    def test_cached_template_image(self):
        # More than one write chunk. The warm image must still discover
        # dependencies, and a damaged image must never reach the decoder.
        (self.work/'generate.cp1').write_text("""meta #build @js {
#  print("generated")
   require "helper.cp1"
#  for (let i = 0; i < 300; ++i) {
   value-${i}()'i32 { return ${i} }
#  }
}
#build{}
main()'cint { return value-299() - helper() }
""")
        helper = self.work/'helper.cp1'
        helper.write_text("helper()'i32 { return 298 }\n")
        command = (BIN/'cp1-compile', '-c', 'out.c', 'generate.cp1', '-g', 'deps.d')
        self.assertEqual(self.invoke(*command), 'generated\n')
        result, = (self.work/'cp1-tmp').glob('*/generate.cp1-*.js.cp1')
        original = result.read_bytes()
        marker = original.index(b'// cp1-image ') + len(b'// cp1-image ')
        self.assertGreater(len(original) - marker, 8192)
        helper.write_text("helper()'i32 { return 299 }\n")
        self.assertEqual(self.invoke(*command), '')
        self.assertIn('helper.cp1', (self.work/'deps.d').read_text())
        self.execute('out.c')
        for bad in [original[:marker] + b'ff' + original[marker+2:],
                    original[:-1], original[:marker] + b'!' + original[marker+1:]]:
            result.write_bytes(bad)
            self.assertEqual(self.invoke(*command), 'generated\n')
            self.assertEqual(result.read_bytes(), original)
            self.assertEqual(self.invoke(*command), '')

    def test_template_image_mode(self):
        # Imported images omit non-inline bodies. A cached body from a
        # require must never turn an interface into a definition.
        (self.work/'function.cp1').write_text("""meta #emit @js {
#  print("generated")
   result()'i32 @inline { return 42 }
   separate()'i32 { return 43 }
}
#emit{}
""")
        command = (BIN/'cp1-compile', '-P', '-c', 'out.c', 'main.cp1')
        for mode in ('require', 'import', 'require'):
            (self.work/'main.cp1').write_text(f'{mode} "function.cp1"\n' +
                                               "main()'cint { return result() - 42 }\n")
            for expected in ('generated\n', ''):
                self.assertEqual(self.invoke(*command), expected)
                self.assertEqual('= 43;' in (self.work/'out.c').read_text(), mode == 'require')

    def test_cached_reflection(self):
        (self.work/'reflect.cp1').write_text("""require "types.cp1"
meta #inspect @js @reflection {
#  print("inspected")
   value()'i32 { return ${"extra" in cp1_refl.root.types ? 42 : 41} }
}
#inspect{}
main()'cint { return value() - 42 }
""")
        types = self.work/'types.cp1'
        types.write_text("struct 'first[x'i32]\n")
        command = (BIN/'cp1-compile', '-c', 'program.c', 'reflect.cp1')
        self.assertIn('inspected', self.invoke(*command))
        self.assertEqual(self.invoke(*command), '')
        types.write_text("struct 'extra[x'i32]\n")
        self.assertIn('inspected', self.invoke(*command))
        self.assertEqual(self.invoke(*command), '')
        self.execute('program.c')
        source = self.work/'reflect.cp1'
        source.write_text(source.read_text().replace('@reflection {', '@reflection @no-cache {'))
        for _ in range(2):
            self.assertIn('inspected', self.invoke(*command))

    def test_reflection_sees_earlier_expansion(self):
        # Only the generated declaration changes. The initial parser image
        # and the arguments to the reflecting template stay identical.
        (self.work/'observe.cp1').write_text("""meta #first @js @no-cache {
#  let name = std.loadFile("name.txt")
   struct '${name}[x'i32]
}
#first{}
meta #second @js @reflection {
#  print("inspected")
   value()'i32 { return ${"extra" in cp1_refl.root.types ? 42 : 41} }
}
#second{}
main()'cint { return value() - 42 }
""")
        command = (BIN/'cp1-compile', '-c', 'out.c', 'observe.cp1')
        for name in ('initial', 'extra'):
            (self.work/'name.txt').write_text(name)
            self.assertEqual(self.invoke(*command), 'inspected\n')
            self.assertEqual(self.invoke(*command), '')
        self.execute('out.c')

    def test_native_generator_import(self):
        # An import used by the generator must be checked even when its
        # template definition and the arguments remain unchanged.
        (self.work/'outer.cp1').write_text("""meta #select {
^  require "helper.cp1"
#  if helper() == 42 {
   generated()'i32 { return 42 }
#  } else {
   generated()'i32 { return 41 }
#  }
}
#select{}
main()'cint { return generated() - 42 }
""")
        helper = self.work/'helper.cp1'
        helper.write_text("helper()'i32 { return 41 }\n")
        command = (BIN/'cp1-compile', '-c', 'program.c', 'outer.cp1')
        self.invoke(*command)
        self.assertIn('41', (self.work/'program.c').read_text())
        helper.write_text("helper()'i32 { return 42 }\n")
        self.invoke(*command)
        self.execute('program.c')

    def test_large_groups_and_fields(self):
        fields = ', '.join(f"f{i}'i32" for i in range(200))
        groups = '()' * 125
        (self.work/'groups.cp1').write_text(
            f"struct 'row[{fields}]\n" +
            f"add(a'i32){groups}(b'i32)'i32 {{ return a + b }}\n" +
            "main()'cint {\n   r'row.\n" +
            f"   r.f199 = add(17){groups}(25)\n   return r.f199 - 42\n}}\n")
        self.compile('groups.cp1')
        self.compile('groups.cp1')

    def test_cm1_optimized_paths(self):
        source = self.work/'twice.c'
        args = (BIN/'cm1', 'twice.c', 'twice.cfg', 'binding.c', 'binding.cm1')
        fields = ''.join(f'int f{i};' for i in range(64))
        nested = 'x < 0 ? 0 : ' * 48 + 'x'
        source.write_text(f'struct Row {{ {fields} }};\n'
                          'int twice(int x) { struct Row r; int *p; int a[3000];\n'
                          'goto calc; return 0; calc: r.f63 = x; p = &r.f63; r.f63++;\n'
                          'if (sizeof(x ? ++x : 0) != sizeof(int)) return 0;\n'
                          f'a[2999] = {nested};\n'
                          'return *p - 1 + a[2999]; }\n')
        self.invoke(*args)
        (self.work/'run.c').write_text('#include "binding.c"\n'
            'int main(void) { for (int i=0; i<4; ++i) {\n'
            '  if (!cm1_init("binding.cm1") || twice(21)!=42) return 1;\n'
            '} return 0; }\n')
        self.execute('run.c')
        self.execute('run.c', '-DCM1_NO_STACK_RAND')
        source.write_text('int twice(int x) { same: x++; same: return x; }\n')
        self.assertIn('already defined', self.invoke(*args, status=1))
        source.write_text('int twice(int x) { goto same; return x; }\n')
        self.assertIn('undefined label', self.invoke(*args, status=1))

    def test_cm1_unchanged_outputs(self):
        source = self.work/'twice.c'
        args = (BIN/'cm1', 'twice.c', 'twice.cfg', 'binding.c', 'binding.cm1')
        source.write_text('int twice(int x) { char *s = "A"; return x + s[0] - 44; }\n')
        self.invoke(*args)
        binding, code = self.work/'binding.c', self.work/'binding.cm1'
        previous = (binding.stat().st_ino, code.stat().st_ino)
        self.invoke(*args)
        self.assertEqual((binding.stat().st_ino, code.stat().st_ino), previous)
        original = code.read_bytes()
        source.write_text(source.read_text().replace('"A"', '"B"'))
        self.invoke(*args)
        self.assertEqual(len(code.read_bytes()), len(original))
        self.assertNotEqual(code.read_bytes(), original)

    def test_imports_and_nested_meta(self):
        shutil.copy(FIXTURES/'nested.cp1', self.work)
        lib = self.work/'lib'
        lib.mkdir()
        (lib/'late.cp1').write_text("late()'cint { return 42 }\n")
        self.compile('nested.cp1', '-Dmode=outer', '-I', 'lib', '-g', 'deps.d')
        self.assertEqual((self.work/'deps.d').read_text(), 'program.c: nested.cp1 lib/late.cp1\n')
        (self.work/'defs.cp1').write_text("add(x'i32)'i32 { return x + 1 }\n")
        (self.work/'use.cp1').write_text('import "defs.cp1"\n' +
                                         "main()'cint { return add(41) - 42 }\n")
        self.compile('use.cp1', 'defs.cp1')

    def test_standalone_meta_with_js(self):
        # The native runner needs the CP1 frontend and both template engines
        # even though it does not provide the compiler's command line.
        (self.work/'generator.cp1').write_text("""O(str'char @const[], len'u32)
meta #emit @js {
   value()'i32 { return ${arg.n} }
}
#emit{n:42}
main() {
   if value() == 42 { O("yes"#) }
}
""")
        self.assertEqual(self.invoke(BIN/'cp1-meta', 'generator.cp1'), 'yes')

    def test_standalone_meta(self):
        runner = BIN/'cp1-meta'
        self.assertIn('Usage: cp1-meta', self.invoke(runner, 'a', 'b', 'c', status=1))
        source = (FIXTURES/'generator.cp1').read_text()
        (self.work/'generator.cp1').write_text(source)
        expected = "main()'cint { return 42 - 42 }\n"
        self.assertEqual(self.invoke(runner, 'generator.cp1'), expected)

        # Older compilers emitted @no-decl on all five VM builtins and
        # passed the same path as input and output prefix.
        (self.work/'cp1-tmp').mkdir(exist_ok=True)
        name = 'cp1-tmp/file.cp1-example-00000000.cp1'
        declarations, body = source.split('main()', 1)
        (self.work/name).write_text(declarations.replace('\n', ' @no-decl\n') + 'main()' + body)
        self.assertEqual(self.invoke(runner, name, name), '')
        output = self.work/(name+'.cp1')
        self.assertEqual(output.read_text(), expected)
        self.assertIn('syntax error', self.invoke(runner, 'syntax.cp1', name, status=1))
        self.assertEqual(output.read_text(), expected)

    def test_mixed_templates(self):
        shutil.copy(FIXTURES/'meta.cp1', self.work)
        self.compile('meta.cp1', '-Dmode=checked')

    def test_compiled_bindings(self):
        source = self.work/'meta.cp1'
        text = (FIXTURES/'meta.cp1').read_text().replace('^  second', '#  L()\n^  second')
        command = (BIN/'cp1-compile', '-Dmode=checked', 'meta.cp1')
        source.write_text(text)
        self.invoke(*command, '-c', 'vm.c', '--')
        source.write_text(text.replace('meta #native {', 'meta #native @compile @no-cache {'))
        self.invoke(*command, '-c', 'host.c', '-x', 'host', '--')
        self.assertEqual((self.work/'vm.c').read_bytes(), (self.work/'host.c').read_bytes())
        self.invoke('./host')
        # Even with a foreign output format, generators must run on the host.
        self.invoke(*command, '-target', 'windows-arm64', '-o', 'program.obj')
        self.assertEqual((self.work/'program.obj').read_bytes()[:2], b'\x64\xaa')

    def test_compiled_nested(self):
        # The standalone runner interprets the outermost program. Its CP1
        # templates can still use native code at every level of expansion.
        (self.work/'generator.cp1').write_text("""O(str'char @const[], len'u32)
meta #outer @compile {
^  meta #inner @no-cache @compile {
^     check(a'i32, b'i32)'i32 { return (a / b) + (a % b) }
^  }
^  #inner{}
#  if (check(9, 4) == 3) && (check(-9, 4) == -3) {
   value()'cint { return 42 }
#  }
}
#outer{}
main() {
   if value() == 42 { O("ok"#) }
}
""")
        for _ in range(2):
            self.assertEqual(self.invoke(BIN/'cp1-meta', 'generator.cp1'), 'ok')
            # The inner opt-out must propagate to the outer generator.
            self.assertFalse(list((self.work/'cp1-tmp').rglob('*.cp1.cp1')))

    def test_compiled_cache(self):
        source = self.work/'switch.cp1'
        body = """meta #emit {
   value()'cint { return 42 }
}
#emit{}
main()'cint { return value() - 42 }
"""
        command = (BIN/'cp1-compile', '-c', 'app.c', 'switch.cp1')
        source.write_text(body)
        self.invoke(*command)
        result, = (self.work/'cp1-tmp').glob('*/switch.cp1-*.cp1.cp1')
        expected = (self.work/'app.c').read_bytes()
        os.utime(result, (1, 1))
        native = body.replace('meta #emit {', 'meta #emit @compile {')
        for text in (native, body, native):
            source.write_text(text)
            self.invoke(*command)
            self.assertNotEqual(result.stat().st_mtime, 1)
            os.utime(result, (1, 1))
            self.invoke(*command)
            self.assertEqual(result.stat().st_mtime, 1)
            self.assertEqual((self.work/'app.c').read_bytes(), expected)
        # Neither opt-out form should write a new result.
        result.unlink()
        for text in (native.replace('@compile', '@compile @no-cache'),
                     native.replace('#emit{}', '#emit{.no-cache = true}')):
            source.write_text(text)
            self.invoke(*command)
            self.assertEqual((self.work/'app.c').read_bytes(), expected)
            self.assertFalse(list((self.work/'cp1-tmp').glob('*/switch.cp1-*.cp1*')))

    def test_compiled_reflection(self):
        # A dependency of the native generator changes its output. The
        # reflecting template must see that change, including on a cache hit.
        (self.work/'observe.cp1').write_text("""meta #first @compile {
^  require "helper.cp1"
#  if helper() == 42 {
   struct 'extra[x'i32]
#  }
}
#first{}
meta #second @js @reflection {
#  print("inspected")
   value()'i32 { return ${"extra" in cp1_refl.root.types ? 42 : 41} }
}
#second{}
main()'cint { return value() - 42 }
""")
        command = (BIN/'cp1-compile', '-c', 'out.c', 'observe.cp1')
        for value in (41, 42):
            (self.work/'helper.cp1').write_text(f"helper()'i32 {{ return {value} }}\n")
            self.assertEqual(self.invoke(*command), 'inspected\n')
            self.assertEqual(self.invoke(*command), '')
            self.invoke(BIN/'cm1', 'out.c', '--', status=(value - 42) % 256)

    def test_compiled_errors(self):
        source = self.work/'bad.cp1'
        for attributes in ('@js @compile', '@compile @js', '@compile @reflection',
                           '@compile @compile'):
            source.write_text(f'meta #bad {attributes} {{\n}}\n#bad{{}}\n')
            log = self.invoke(BIN/'cp1-compile', '-c', 'bad.c', 'bad.cp1', status=1)
            self.assertIn('syntax error', log)
        source.write_text("""meta #bad @compile {
^  forbidden() @real-name(exit)
#  forbidden()
}
#bad{}
""")
        (self.work/'recur.cp1').write_text("""meta #bad @compile {
^  recur(i'i32)'i32 { return recur(i + 1) }
#  if recur(0) == 0 { L() }
}
#bad{}
""")
        division = (self.work/'division.cp1').read_text()
        (self.work/'div.cp1').write_text(division.replace('#broken {', '#broken @compile {'))
        templates = (self.work/'templates.cp1').read_text()
        (self.work/'ok.cp1').write_text(templates.replace('meta #make {', 'meta #make @compile {'))
        log = self.invoke(BIN/'cp1-reuse', 'div.cp1', 'bad.c', 'bad.cp1', 'bad.c',
                          'recur.cp1', 'bad.c', 'ok.cp1', 'good.c', status=3)
        self.assertIn('Division by zero in CM1 template', log)
        self.assertIn("Unsupported meta function 'exit'", log)
        self.assertIn('CM1 call depth exceeds 256', log)
        self.assertEqual(log.count('while expanding template'), 3)
        self.assertFalse((self.work/'bad.c').exists())
        self.execute('good.c')

    def test_options(self):
        code = self.compile('control.cp1', '-P', '-w', '-F', 'mark', '-G', 'static')
        self.assertTrue(code.startswith(b'// Generated by Cp1'))
        self.assertIn(b'static int32_t', code)
        self.assertIn(b'// mark', code)
        self.invoke(BIN/'cp1-compile', '-c', 'debug.c', '-d', 'trace', 'control.cp1')
        debug = (self.work/'debug.c').read_text()
        self.assertIn('trace_begin("control.cp1"', debug)
        self.assertIn('trace_end()', debug)

    def test_text_scanner(self):
        shutil.copy(FIXTURES/'js-lines.cp1', self.work)
        self.compile('js-lines.cp1')
        for text, part, row in (
            ("main()'cint { return 0 }\n@\n", "unexpected '@'", 2),
            ("#foo{\n`broken\n", 'Unterminated quote in template arguments', 1),
            ("meta #x {\n   dangling\n", 'Missing closing brace', 1),
            ("meta #x {\n   " + 'a'*16384 + "\n}\n", 'exceeds 16383 bytes', 2),
        ):
            with self.subTest(reason=part):
                (self.work/'input.cp1').write_text(text)
                log = self.invoke(BIN/'cp1-parse', 'input.cp1', 'bad.cp1-b', status=1)
                self.assertIn(f'input.cp1:{row}:', log)
                self.assertIn(part, log)
        (self.work/'nested.cp1').write_text('#nested{' + '{'*300 + '}'*301 + '\n')
        self.invoke(BIN/'cp1-parse', 'nested.cp1', 'nested.cp1-b')
        (self.work/'extra.c').write_text("int twice(int x) { return x; }\n@\n")
        log = self.invoke(BIN/'cm1', 'extra.c', 'twice.cfg', 'bad.c', 'bad.cm1', status=1)
        self.assertIn('extra.c:2:1:', log)
        self.assertIn("unexpected '@'", log)

    def test_indented_source_boundaries(self):
        lines = [
            '', "main()'cint: // leading blank line",
            '   text\' = "// :"', "   colon' = '':", '',
            '   if text[3] == colon:', '      return 0', '   return 1',
        ]
        for newline in ('\n', '\r\n'):
            with self.subTest(newline=newline):
                # The final dedent needs to work without a trailing newline.
                (self.work/'indent.cp1').write_bytes(newline.join(lines).encode())
                self.compile('indent.cp1')

    def test_float_range(self):
        # Fixed decimal output used to truncate these small values to zero.
        source = self.work/'range.cp1'
        source.write_text("main()'cint {\n"
                          "   x'f32 = 0.0000000000001f\n"
                          "   y'f64 = 0.00000000000000000000000001F\n"
                          "   z'f64 = 1" + "0"*300 + ".0F\n"
                          "   if x == 0.0f { return 1 }\n"
                          "   if y == 0.0F { return 2 }\n"
                          "   if z < 1.0F { return 3 }\n"
                          "   return 0\n}\n")
        self.compile('range.cp1')
        for suffix, kind in (('f', 'f32'), ('F', 'f64')):
            source.write_text("main()'cint {\n   x' = " + "9"*400 + ".0" + suffix +
                              "\n   return 0\n}\n")
            log = self.invoke(BIN/'cp1-compile', '-c', 'bad.c', 'range.cp1', status=1)
            self.assertIn('range.cp1:2:', log)
            self.assertIn('exceeds the ' + kind + ' range', log)

    def test_cp1_operators(self):
        shutil.copy(FIXTURES/'operators.cp1', self.work)
        self.compile('operators.cp1')
        for expr in ('20 / 6 % 2', '20 % 6 / 2', '2 << 1 << 1'):
            with self.subTest(expr=expr):
                (self.work/'mix.cp1').write_text("main()'cint {\n   return " + expr + "\n}\n")
                log = self.invoke(BIN/'cp1-compile', '-c', 'bad.c', 'mix.cp1', status=1)
                self.assertIn('mix.cp1:2:', log)
                self.assertIn('Use parentheses', log)

    def test_enum_operators(self):
        shutil.copy(FIXTURES/'enum-operators.cp1', self.work)
        self.compile('enum-operators.cp1')

    def test_meta_method_evaluates_inputs_once(self):
        shutil.copy(FIXTURES/'format-once.cp1', self.work)
        self.compile('format-once.cp1')

    def test_indexed_local_scope(self):
        # Exercise bindings on both sides of the small-block threshold.
        declarations = ''.join(f"   item{i}'i32 = {i}\n" for i in range(100))
        prefix = "#item0 = 4\nitem0'i32\nmain()'cint {\n" + declarations
        source = self.work/'scope.cp1'
        source.write_text(prefix + '''   .item0 = #item0
   if item99 == 99 {
      nested'i32 = item0 + 7
      if nested != 7 { return 1 }
      if item10 != 10 { return 2 }
   }
   if .item0 != 4 { return 3 }
   return item0
}
''')
        self.compile('scope.cp1')
        parameters = ', '.join(f"item{i}'i32" for i in range(20))
        source.write_text("duplicate(" + parameters + ", item0'i32) { }\n")
        log = self.invoke(BIN/'cp1-parse', 'scope.cp1', 'scope.cp1-b', status=1)
        self.assertIn("Local variable 'item0' was first declared at 1:", log)

    def test_cp1_resolution(self):
        shutil.copy(FIXTURES/'overloads.cp1', self.work)
        self.compile('overloads.cp1')
        for code, where, reason in (
            ("meta #dup {\n}\nmeta #dup {\n}\n", '3:1', "Duplicate template 'dup'"),
            ("#missing{}\n", '1:', "definition for template 'missing'"),
            ("inc()'i32 { return 1 }\ninc()'i32 { return 2 }\n", '2:', "Duplicate function 'inc'"),
        ):
            with self.subTest(reason=reason):
                (self.work/'decl.cp1').write_text(code + "main()'cint { return 0 }\n")
                log = self.invoke(BIN/'cp1-compile', '-c', 'bad.c', 'decl.cp1', status=1)
                self.assertIn('decl.cp1:' + where, log)
                self.assertIn(reason, log)
        # Identical instantiations in one source and across files emit once.
        (self.work/'a.cp1').write_text("meta #once {\n   once()'i32 { return 42 }\n}\n#once{}\n#once{}\n")
        (self.work/'b.cp1').write_text("#once{}\nmain()'cint { return once() - 42 }\n")
        self.compile('a.cp1', 'b.cp1')
        (self.work/'b.cp1').write_text("meta #once {\n}\n")
        log = self.invoke(BIN/'cp1-compile', '-c', 'bad.c', 'a.cp1', 'b.cp1', status=1)
        self.assertIn('b.cp1:1:', log)
        self.assertIn('a.cp1:1', log)

    def test_cm1_semantics(self):
        source = self.work/'twice.c'
        args = (BIN/'cm1', 'twice.c', 'twice.cfg', 'binding.c', 'binding.cm1')
        source.write_text('int twice(int x);\nint twice(int y);\n'
                          'int twice(int v) { int a[2 + 3 * 2];\n'
                          '   int b[(5 % 3) | (1 << 2)];\n'
                          '   if (sizeof(a) != 32 || sizeof(b) != 24) return 1;\n'
                          '   return v * 2 + 2 * 6 - 12;\n}\n')
        self.invoke(*args)
        self.check_binding()
        for text, reason in (
            ('int twice(int x);\nint twice(int x, int y) { return x*y; }', 'expected 1'),
            ('int twice(int x);\nfloat twice(int x) { return x; }', 'Conflicting return type'),
            ('int twice(int x);\nint twice(float x) { return x; }', 'Conflicting type for parameter'),
            ('int twice(int x) { return x; }\nint twice(int x) { return x; }', 'Duplicate definition'),
            ('int twice(int x) {\n int a[1 / 0]; return x; }', 'Division by zero'),
            ('int twice(int x) {\n int a[1 << 32]; return x; }', 'Constant shifts'),
            ('int twice(int x) {\n int a[0]; return x; }', 'greater than zero'),
            ('int twice(int x) {\n return f(' + ','.join(['1']*33) + '); }', 'Too many function arguments'),
            ('int twice(int x) {\n return ' + 'f('*33 + 'x' + ')'*33 + '; }', 'nested too deeply'),
        ):
            with self.subTest(reason=reason):
                source.write_text(text+'\n')
                log = self.invoke(*args, status=1)
                self.assertIn('twice.c:2:', log)
                self.assertIn(reason, log)
        self.check_binding()

    def test_cm1_compound_assignment(self):
        (self.work/'twice.c').write_text('''
struct Box { int value; };
int total;
int twice(int x) {
   struct Box box;
   int i = 0;
   int a[2];
   int *p = &a[0];
   a[0] = x;
   a[i++] += x;
   if (i != 1 || a[0] != 2 * x) return -1;
   *p -= x;
   box.value = *p;
   box.value *= 2;
   total = box.value;
   total += x;
   return total - x;
}
''')
        self.invoke(BIN/'cm1', 'twice.c', 'twice.cfg', 'binding.c', 'binding.cm1')
        self.check_binding()

    def test_cm1_macro_redefinition(self):
        definitions = ''.join(f'#define FACTOR{i} {i}\n' for i in range(1500))
        (self.work/'twice.c').write_text(definitions + '''
#undef FACTOR117
#if defined(FACTOR117)
#define VALUE 0
#elif FACTOR1499 == 1499 && FACTOR0 == 0
#define FACTOR117 2
#define VALUE FACTOR117
#endif
int twice(int x) { return x * VALUE; }
''')
        self.invoke(BIN/'cm1', 'twice.c', 'twice.cfg', 'binding.c', 'binding.cm1')
        self.check_binding()

    def test_cm1_scopes_and_structs(self):
        # Fill well beyond the first few thousand fields. Check both an
        # early and a late record after copying their layouts to the VM.
        fields = ''.join(f'int f{i};' for i in range(96))
        records = ''.join(f'struct Row{i} {{ {fields} }};\n' for i in range(64))
        source = self.work/'twice.c'
        args = (BIN/'cm1', 'twice.c', 'twice.cfg', 'binding.c', 'binding.cm1')
        source.write_text(records + """
typedef int Number;
enum Multiplier { factor = 2 };
int twice(int x) {
   struct Row0 first;
   struct Row63 last;
   Number result = x;
   if (x > 0) {
      int x = factor;
      first.f95 = x;
      last.f0 = first.f95;
   }
   if (result != x) return 0;
   return x * last.f0;
}
""")
        self.invoke(*args)
        self.check_binding()
        source.write_text('int twice(int x) {\n int x = 2; return x; }\n')
        log = self.invoke(*args, status=1)
        self.assertIn('twice.c:2:', log)
        self.assertIn("Variable 'x' was already declared", log)

    def test_import_queue(self):
        # A diamond chain with repeated paths grows both the index and queue.
        for i in range(70):
            imports = ''.join(f'require "unit-{j}.cp1"\n' for j in (i+1, i+2) if j < 70)
            (self.work/f'unit-{i}.cp1').write_text(imports + f"get-{i}()'i32 {{ return {i} }}\n")
        (self.work/'root.cp1').write_text('require "unit-0.cp1"\n'
                                           "main()'cint { return get-69() - 69 }\n")
        self.compile('root.cp1', '-g', 'graph.d')
        self.assertEqual(len((self.work/'graph.d').read_text().split()), 72)
        # Grow the parser's per-file import set and repeat every path.
        imports = ''.join(f'require "unit-{i}.cp1"\n' for i in range(70))
        (self.work/'root.cp1').write_text(imports * 2 + "main()'cint { return get-69() - 69 }\n")
        self.compile('root.cp1', '-g', 'wide.d')
        self.assertEqual(len((self.work/'wide.d').read_text().split()), 72)

    def test_large_index(self):
        # Force table growth and 2-byte identifier / declaration indices.
        defs = ''.join(f"value-{i}()'i32 {{ return {i} }}\n" for i in range(1024))
        (self.work/'large.cp1').write_text(defs + "main()'cint { return value-1023() - 1023 }\n")
        self.compile('large.cp1')


if __name__ == '__main__':
    # Several checks inspect the local parser image files.
    os.environ.setdefault('CP1_SERVER', '0')
    unittest.main(verbosity=2)
