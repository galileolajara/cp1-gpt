"""Regression cases for errors that have to propagate through multiple calls."""
import re


class DiagnosticCases:
    def rejected(self, code, reason, *, cm1=False, parse=False):
        name = 'input.c' if cm1 else 'input.cp1'
        (self.work/name).write_text(code + '\n')
        if cm1:
            args = ('cm1', name, 'twice.cfg', 'out.c', 'out.cm1')
        elif parse:
            args = ('cp1-parse', name, 'out.cp1-b')
        else:
            args = ('cp1-compile', '-c', 'out.c', name)
        dest = self.work/args[3 if cm1 else 2]
        dest.write_text('previous')
        log = self.invoke(self.bin/args[0], *args[1:], status=1)
        self.assertRegex(log, rf'^{re.escape(name)}:[1-9]\d*:[1-9]\d*: error: ')
        self.assertEqual(log.count(': error: '), 1, log)
        self.assertIn(reason, log.splitlines()[0])
        self.assertEqual(dest.read_text(), 'previous')

    def test_cp1_attributes(self):
        for declaration, attributes in (
            ('work()', ('main', 'process', 'inline', 'cp1-name', 'var-args',
                        'no-decl', 'no-body', 'real-name', 'decl("body")')),
            ("struct 'item[x'i32]", ('aligned(4)', 'no-decl', 'real-name')),
            ("value'i32", ('extern', 'no-decl', 'real-name')),
        ):
            for attr in attributes:
                with self.subTest(declaration=declaration, attr=attr):
                    self.rejected(declaration + (' @' + attr)*2,
                                  'Duplicate @' + attr.split('(')[0], parse=True)

    def test_cp1_overload_signatures(self):
        def member(code):
            return "enum 'flag[#off, #on]'u8 {\n   " + code + "\n}\nmain() { }"

        for hook in ('get', 'set', 'math', 'bools', 'compare', 'if-begin',
                     'if-else', 'if-end', 'statement'):
            attr = ' @overload-' + hook
            with self.subTest(hook=hook):
                self.rejected('work()' + attr*2 + ' { }', 'only one overload attribute', parse=True)
                self.rejected('work()' + attr + ' { }', 'requires an enum')
                if hook not in ('get', 'if-else', 'if-end'):
                    self.rejected(member('work()' + attr + ' { }'), 'requires a method')
                    if hook != 'statement':
                        self.rejected(member("work(n'i32, x'this)" + attr + ' { }'),
                                      "requires 'this' as the first parameter")
                params = {'get': '', 'if-else': '', 'if-end': "n'i32",
                          'statement': "x'this, b'bool"}.get(hook, "x'this")
                self.rejected(member('work(' + params + ')' + attr + ' { }'), 'parameter')
        for hook, params in (('if-begin', "x'this, b'bool"), ('if-else', "b'bool"),
                             ('if-end', ''), ('statement', "x'this")):
            with self.subTest(duplicate=hook):
                signature = '(' + params + ') @overload-' + hook + ' { }'
                self.rejected(member('first' + signature + '\n   second' + signature),
                              'Duplicate @overload-' + hook)

    def test_cp1_chain_boundary(self):
        for operand, operator in (('1', ' + '), ('true', ' && ')):
            with self.subTest(operator=operator):
                source = self.work/'input.cp1'
                chain = operator.join([operand]*257)
                source.write_text("main() { x' = " + chain + " }\n")
                self.invoke(self.bin/'cp1-parse', source.name, 'ok.cp1-b')
                self.rejected("main() { x' = " + chain + operator + operand + " }",
                              '257 operands', parse=True)

    def test_cp1_input_errors(self):
        for code, reason in (
            ('//bad', "space after"), ('main() { }// bad', 'space before'),
            ('main() {\t}', 'Tabs'), ('main() { loop{} }', "after 'loop'"),
            ('main() { main() } main() { }', 'Duplicate entry point'),
            ('a() @main { } b() @main { }', 'Duplicate @main'),
            ("'a = 'one\n'a = 'two", 'already declared'),
            ("a(x'this, y'this) { }", "cannot declare 'this' more than once"),
            ("#value = call()", 'function body'), ("#value = x", 'unexpected a new identifier'),
            ("#value = .x", 'unexpected a new identifier'),
            ("main() { return missing }", 'unexpected a new identifier'),
            ("main() { x' = \"open }", 'Unterminated string'),
            ("main() { x' = \"\\z\" }", 'invalid escape'),
            ("main() { x' = ''\\z }", 'Invalid character escape'),
            ('a'*256 + '() { }', '255 bytes'),
            ('require "' + 'x'*252 + '.cp1"', '255 bytes'),
            ("value'i32[" + ', '.join(['1']*16) + ']', 'Too many indices'),
            ("main() { a'i32[3] return a[" + ', '.join(['1']*16) + '] }', 'Too many indices'),
            ("value'i32" + '[1]'*17, 'array dimensions'),
        ):
            with self.subTest(code=code[:60]):
                self.rejected(code, reason, parse=True)
        for char in ('\a', '\b', '\f', '\n', '\r', '\t', '\v', "'", '\\"'):
            with self.subTest(char=repr(char)):
                self.rejected("main() { x' = ''" + char + ' }', 'please use', parse=True)
        for path, reason in (('plain', 'must end'), ('/root.cp1', 'absolute'),
                             ('./a.cp1', "'./'"), ('a//b.cp1', "'//'"),
                             ('a.cp1.b.cp1', 'except as a suffix'), ('a b.cp1', 'space')):
            with self.subTest(path=path):
                self.rejected(f'require "{path}"', reason, parse=True)
        for literal, reason in (
            ('10000000000', '10-digit'), ('4294967296', 'u32 maximum'),
            ('4294967296u', 'u32 maximum'), ('18446744073709551616u64', 'u64 maximum'),
            ('100000000000000000000u64', '20-digit'), ('0x100000000', '8-digit'),
            ('0o77777777777', 'Octal'), ('0o100000000000', '11-digit'),
        ):
            with self.subTest(literal=literal):
                self.rejected("main() { x' = " + literal + ' }', reason, parse=True)

    def test_cm1_preprocessor_failures(self):
        for source, reason in (
            ('#include', 'file name after'), ('#include name', 'quoted or angle'),
            ('#include ""', 'cannot be empty'), ('#include "a" b', 'Unexpected text'),
            ('#include "input.c"', 'circular include'),
            ('#elif 1', 'no matching'), ('#endif', 'matching'),
            ('#if 1\n#else\n#else', 'Duplicate #else'),
            ('#if 1\n#else\n#elif 1', 'cannot follow'),
            ('#ifdef', 'Expected a macro name'), ('#ifndef X Y', 'Unexpected text'),
            ('#undef', 'Expected a macro name'), ('#undef X Y', 'Unexpected text'),
            ('#define', 'Expected a macro name'), ('#define F(1)', 'macro parameter name'),
            ('#define F(...,x)', 'Variadic parameter'), ('#define F(x y)', "after a macro parameter"),
            ('#define F(x) x\nF(3', 'Unclosed macro call'),
            ('#define F(x, y, ...) x\nF(3)', 'expects at least'),
            ('#define F(' + ','.join('a'+str(i) for i in range(128)) + ',...)', 'Too many macro parameters'),
            ('#define F(x) x\nF(' + ','.join(['0']*129) + ')', 'Too many macro arguments'),
            ('#if 1\n'*129, 'Conditional directives nested'),
            ('x'*65537, 'Logical line exceeds'),
            (''.join(f'#define N{i} N{i+1}\n' for i in range(70)) + 'N0', 'nested calls'),
            (''.join(f'#define N{i} 1\n' for i in range(2050)), 'Too many macros'),
        ):
            with self.subTest(source=source[:60]):
                self.rejected(source, reason, cm1=True)

    def test_cm1_declarations(self):
        for code, reason in (
            ('struct A { int n; }; struct A { int x; };', 'Redefining'),
            ('enum E { A }; enum E { B };', 'Redefining enum'),
            ('enum A { X }; enum B { X };', 'already declared'),
            ('struct A { int n; }; union A { int x; };', 'conflicting'),
            ('struct A { int n; }; enum A { X };', 'conflicting'),
            ('void twice(int v) { return v; }', 'returns void'),
            ('int twice(int v);', 'definition'),
            ('int twice(' + ','.join('int x'+str(i) for i in range(130)) + ') { return 1; }',
             'Too many function parameters'),
            ('int ' + 'a'*256 + ';', 'Identifier exceeds'),
            ('int helper(int v) { return v;', 'Unclosed C function body'),
        ):
            with self.subTest(code=code[:60]):
                self.rejected(code, reason, cm1=True)

    def test_cm1_expression_failures(self):
        for code, reason in (
            ('break;', 'not inside a loop or switch'), ('continue;', 'not inside a loop'),
            ('case 1: return v;', 'requires an enclosing switch'),
            ('a: v++; a: v++;', 'already defined'),
            ('int x; int x;', 'already declared'),
            ('int x, y = {1, 2};', 'scalar initializer'),
            ('int x[2]; x = v;', 'Arrays are not assignable'),
            ('int x[2]; int *p = &x;', 'address of an array'),
            ('int *p = &(v+1);', 'needs an addressable'),
            ('int x[2]; x++;', 'modifiable arithmetic'),
            ('int *p; (*p)++;', 'modifiable arithmetic'),
            ('*v = 2;', 'not a pointer'),
            ('v.x = 1;', 'requires a struct'),
            ('struct S a; a++;', 'modifiable arithmetic'),
            ('struct S a; if (a && v) return v;', 'requires scalar'),
            ('struct S a; if (v && a) return v;', 'requires scalar'),
            ('struct S a; if (v || a) return v;', 'requires scalar'),
            ('int a[3] = {1,2,3};', 'Array initializer'),
            ('int a = {1,2};', 'scalar initializer'),
            ('struct S a = {1,2};', 'Too many expressions'),
            ('int a[1]' + '[1]'*256 + ';', 'Too many array dimensions'),
            ('int a[2147483647];', 'Array size is too large'),
            ('int a[65536*65536];', '32 bits'),
            ('int a[2147483647<<8];', 'overflow'),
            ('int a[1%0];', 'zero'), ('int a[1>>32];', 'Constant shifts'),
            ('return x;', 'Unknown variable'), ('goto unknown;', 'undefined label'),
            ('return helper(v,v);', 'expects 1 argument'),
            ('printf();', 'requires a format string'), ('printf(v);', 'must be a string'),
            ('printf("foo\\0bar");', 'Embedded null'), ('printf("%*d",v,v);', 'width'),
            ('printf("%.*d",v,v);', 'precision'), ('printf("%");', 'Incomplete printf'),
            ('printf("%d");', 'Not enough'), ('printf("ok",v);', 'Too many'),
            ('printf("%q",v);', 'Unsupported printf'),
            (r"return '\400';", 'Octal escape'), (r"return '\x100';", 'Hexadecimal escape'),
            (r"return '\x';", 'at least one digit'), (r"return '\q';", 'Unsupported escape'),
            (r'char *s = "\400";', 'Octal escape'), (r'char *s = "\x100";', 'Hexadecimal escape'),
            (r'char *s = "\x";', 'at least one digit'), (r'char *s = "\q";', 'Unsupported escape'),
            (r'char *s = "\u123";', 'Incomplete universal'),
            (r'char *s = "\u00yz";', 'Invalid universal'),
            (r'char *s = "\U00110000";', 'Invalid Unicode'),
        ):
            with self.subTest(code=code):
                self.rejected('#include <stdio.h>\nstruct S { int a; };\nint helper(int n) { return n; }\n'
                              'int twice(int v) {\n' + code + '\nreturn v;\n}', reason, cm1=True)

    def test_binding_recovery(self):
        (self.work/'twice.cfg').write_text('CM1\ntwice\ndivide\nrecurse\n')
        (self.work/'twice.c').write_text('''
int divide(int n) { return 42 / n; }
int recurse(int n);
int recurse(int n) { if (n) return recurse(n-1); return 42; }
int twice(int v) { return divide(v); }
''')
        self.invoke(self.bin/'cm1', 'twice.c', 'twice.cfg', 'binding.c', 'binding.cm1')
        (self.work/'short.cm1').write_bytes(b'bad')
        (self.work/'run.c').write_text('''
#include "binding.c"
int main(void) {
    if (cm1_init("absent.cm1") || !strstr(cm1_last_error(), "absent.cm1")) return 1;
    if (cm1_init("short.cm1") || !strstr(cm1_last_error(), "short.cm1")) return 2;
    if (!cm1_init("binding.cm1") || cm1_last_error()) return 3;
    for (int n = 0; n < 12; ++n) {
        if (twice(0) || !strstr(cm1_last_error(), "Division by zero")) return 4;
        if (twice(1) != 42 || cm1_last_error()) return 5;
        if (recurse(300) || !strstr(cm1_last_error(), "depth")) return 6;
        if (recurse(3) != 42 || cm1_last_error()) return 7;
        if (cm1_stack_pos || cm1_lvar_pos) return 8;
    }
    return !cm1_init("binding.cm1") || twice(2) != 21;
}
''')
        self.execute('run.c')

    def test_cli_and_file_errors(self):
        cm1 = ('twice.c', 'twice.cfg', 'out.c', 'out.cm1')
        for tool, args, reason in (
            ('cp1-compile', ['integers.cp1'], 'Usage:'),
            ('cp1-compile', ['x'*256], 'Input path exceeds'),
            ('cp1-compile', ['-D'+'x'*256], 'Definition exceeds'),
            ('cp1-compile', ['-d'+'x'*256], 'Debug prefix exceeds'),
            ('cp1-compile', ['-I.']*65, 'Include directory limit'),
            ('cp1-compile', ['-c', 'absent/file.c', 'integers.cp1'], 'Cannot create output file'),
            ('cp1-compile', ['-c', 'subdir', 'integers.cp1'], 'Cannot publish output file'),
            ('cp1-compile', ['-c', 'x'*4090, 'integers.cp1'], 'Output path is too long'),
            ('cp1-parse', ['integers.cp1'], 'Usage:'),
            ('cp1-parse', ['integers.cp1', 'bad.out'], 'Output must end'),
            ('cp1-parse', ['integers.cp1', ''], 'missing or empty'),
            ('cp1-parse', ['x'*4096, 'out.cp1-b'], '4095-byte limit'),
            ('cm1', ['twice.c'], 'Usage:'),
            ('cm1', [*cm1[:3], 'out.c'], 'two distinct'),
            ('cm1', [*cm1, '-Q'], 'Expected -I or -D'),
            ('cm1', [*cm1, '-D123'], 'Invalid -D macro name'),
            ('cm1', [*cm1] + ['-DA']*121, '120 -D definitions'),
        ):
            with self.subTest(tool=tool, reason=reason):
                log = self.invoke(self.bin/tool, *args, status=1)
                self.assertIn(reason, log)
                self.assertFalse(list(self.work.glob('*.tmp.*')))
        for text, reason in (('a'*256, '255-byte limit'), ('a\n'*8193, '8192 function names')):
            (self.work/'twice.cfg').write_text('CM1\n' + text + '\n')
            log = self.invoke(self.bin/'cm1', *cm1, status=1)
            self.assertIn(reason, log)
        log = self.invoke(self.bin/'cp1-reuse', 'integers.cp1', status=2)
        self.assertIn('Usage:', log)
        with (self.work/'oversize.cp1').open('wb') as source:
            source.truncate(16 * 1024 * 1024 + 1)
        log = self.invoke(self.bin/'cp1-parse', 'oversize.cp1', 'out.cp1-b', status=1)
        self.assertIn('16 MiB limit', log)

    def test_cm1_control_and_values(self):
        # Test both sides of comparisons, loop exits and value-copy semantics.
        (self.work/'twice.cfg').write_text('CM1\ntwice\nchange\n')
        (self.work/'twice.c').write_text('''
#define PLUS(x,y) ((x) + (y))

#if !defined(MISSING) && ((42 / 2 == 21) && (5 % 3 == 2))
#define LIMIT 5
#else
#error wrong conditional branch
#endif
struct Pair { int x; int y; };
int change(struct Pair copy) { copy.x++; return copy.x + copy.y; }
int twice(int v) {
   struct Pair p = {20, 21};
   int a[3] = {0};
   int *q = a;
   *q = v;
   q++;
   *q = PLUS(a[0],v);
   if (a[1] != 42 || change(p) != 42 || p.x != 20) return 1;
   int total = 0;
   for (int i = 0; i < LIMIT; i++) {
      if (i == 1) continue;
      if (i == 4) break;
      total += i;
   }
   while (total < 7) total++;
   do { total--; } while (total > 5);
   switch (total) {
      case 5: goto ok;
      default: return 2;
   }
ok:
   return a[1];
}
''')
        self.invoke(self.bin/'cm1', 'twice.c', 'twice.cfg', 'binding.c', 'binding.cm1')
        self.check_binding()

    def test_cm1_arithmetic(self):
        for kind in ('float', 'double', 'int', 'unsigned int'):
            with self.subTest(kind=kind):
                (self.work/'twice.c').write_text('''
int twice(int v) {
    TYPE a = v, b = 2;
    TYPE *p = &a;
    if (a < b || a <= b || a == b || !(a > b) || !(a >= b) || !(a != b)) return 1;
    if ((a + b) != 23 || (a - b) != 19 || a * b != 42 || (a * b) / b != a) return 2;
    if (a++ != 21 || --a != 21 || ++b != 3 || b-- != 3) return 3;
    *p = a * b;
    if (!a) return 4;
    return (int)a;
}
'''.replace('TYPE', kind))
                self.invoke(self.bin/'cm1', 'twice.c', 'twice.cfg', 'binding.c', 'binding.cm1')
                self.check_binding()

    def test_integer_reference_width(self):
        # The rewritten parser passed a u16 field by address to an i32& helper.
        for src, dst in (('u16', 'i32'), ('i32', 'u16'), ('i8', 'u64'),
                         ('isz', 'char'), ('u32', 'i64'), ('char', 'cint')):
            with self.subTest(source=src, parameter=dst):
                self.rejected(f"set(n'{dst}&) {{ n = 32 }}\nmain() {{\n"
                              f"   value'{src} = 1\n   set(value)\n}}",
                              f"argument #1 of 'set'. Expected {dst}&, got {src}")
        self.rejected("struct 'node[cap'u16, count'u32]\nset(n'i32&) { n = 1 }\n"
                      "main() { x'node. set(x.cap) }", "Expected i32&, got u16")
        (self.work/'by-value.cp1').write_text(
            "copy(n'i32)'i32 { return n }\nset(n'u16&) { n = 42 }\n"
            "main()'cint { x'u16 = 1 set(x) return copy(x) - 42 }\n")
        self.compile('by-value.cp1')

    def test_cp1_declaration_limits(self):
        params = [f"arg-{i}'i32" for i in range(257)]
        for code, reason in (
            ("work()" + "()"*128, '127 parameter groups'),
            ("work(" + ', '.join(params[:128]) + ')', '127 parameters'),
            ("work(" + ')('.join(', '.join(params[i:i+100]) for i in (0, 100, 200)) + ')',
             '255 parameters'),
            ("work(" + ', '.join(params[:100]) + ')(' + ', '.join(params[100:130]) + ", x'this)",
             'first 128 parameters'),
            ('work() @meta(a, b) @meta(c, d)', 'Duplicate @meta'),
            ('action-on() @case.action() @case.action()', 'Duplicate @case'),
            ('wrong() @case.action()', "must start with 'action-'"),
            ('main() { loop 10', 'loop body'),
            ('main() { ' + 'f('*9 + '1' + ')'*9 + ' }', 'nested more than'),
            ("main(x'i32, x'i32) { }", 'first declared'),
            ('include "a.h" { include "b.h" { } }', 'Cannot include inside'),
            ('include "' + 'x'*256 + '" { }', 'Include path'),
            ("using 's { using 'i32 { } }", 'top level'),
            ("main() { x'i32 x := 2 }", 'standalone assignment'),
            ("main() { x'i32 if x = 2 { } }", "Use ':='"),
        ):
            with self.subTest(code=code[:50], reason=reason):
                self.rejected(code, reason, parse=True)

    def test_cp1_resolution_failures(self):
        for code, reason in (
            ("using 'absent { work(x'this) { } }", "uses 'this'"),
            ("enum 'flag[#off, #on]'u8 { work(x'i32)'i32 @overload-get { return x } }",
             'must return its enclosing enum'),
            ("work()'absent { } main() { work() }", "Unknown type 'absent'"),
            ("#value = 1\n#value = 2", 'already declared'),
            ("item'i32\nitem'i32", 'already declared'),
            ("struct 'item[x'i32]\nstruct 'item[y'i32]", 'already'),
            ("enum 'item[#x]'u8\nenum 'item[#y]'u8", 'already'),
            ("main() { a'i32 = 1 a.missing() }", 'Unknown method'),
            ("main() { work{} } work(x'i32) { }", 'without a @meta'),
        ):
            with self.subTest(code=code):
                self.rejected(code, reason)
        (self.work/'first.cp1').write_text("main() { }\n")
        (self.work/'second.cp1').write_text("alternative() @main { }\n")
        log = self.invoke(self.bin/'cp1-compile', '-c', 'out.c', 'first.cp1', 'second.cp1', status=1)
        self.assertIn('Duplicate entry point', log)
        self.assertIn('first.cp1', log)
        self.assertIn('second.cp1', log)

    def test_cm1_assignment_and_limits(self):
        for code, reason in (
            ('int *p = &global;', 'address of an array'),
            ('struct S s; int *p = &s.field;', 'address of an array member'),
            ('global = v;', 'Arrays are not assignable'),
            ('struct S s; s.field = v;', 'Arrays are not assignable'),
            ('int a[2][3]; a[0] = v;', 'Arrays are not assignable'),
            ('1 = 2;', 'must be writable'),
            ('(v+1) = 2;', 'must be writable'),
            ('return v ? &v : v;', 'Incompatible types'),
            ('v += &v;', 'Type mismatch in assignment'),
            ('v %= 2.0;', 'requires integer operands'),
            ('switch (v) { default: return 1; default: return 2; }', 'one default label'),
            ('while (v) {'*129 + 'break;' + '}'*129, 'nested scopes'),
            ('while (v) '*129 + 'break;', 'nested scopes'),
            ('return 18446744073709551616ULL;', 'integer literal exceeds'),
        ):
            with self.subTest(code=code[:60]):
                self.rejected('int global[3];\nstruct S { int field[2]; };\n'
                              'int twice(int v) {\n' + code + '\nreturn v;\n}', reason, cm1=True)
