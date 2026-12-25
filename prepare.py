"""Build the shared language passes with the new CP1 entry points.

Run in build/. The upstream checkout supplies read-only CP1 semantic passes,
the two grammars, and the CM1 preprocessor and VM. Never run a build there.
"""
import os
from pathlib import Path
import re
import shlex
import shutil
import subprocess

ROOT = Path(__file__).resolve().parent
UP = ROOT.parent
CM = UP / 'cm1'
CC = shlex.split(os.environ.get('CC', 'cc'))
seed = Path(os.environ.get('BOOTSTRAP', UP / 'bin/cp1-compile')).resolve()

def run(*cmd):
    subprocess.run(cmd, check=True)

def part(text, start, end=None):
    a = text.index(start)
    return text[a:text.index(end, a) if end else None]

def replace(text, start, end, new):
    return text.replace(part(text, start, end), new, 1)

def module(name, **passes):
    s = (ROOT / 'src' / (name + '.cp1')).read_text()
    for key, value in passes.items():
        marker = '   // @' + key.replace('_', '-')
        if s.count(marker) != 1:
            raise ValueError(f'{name}.cp1 must have exactly one {marker.strip()}')
        s = s.replace(marker, value.rstrip())
    return s

def cp1(output, *inputs):
    run(seed, '-I', 'cm', '-c', output, *inputs)

def tool(src, name, *args):
    shutil.copyfile(src, name+'.cp1')
    cp1(name+'.c', name+'.cp1')
    run(*CC, '-Wno-incompatible-pointer-types', '-o', name, name+'.c')
    run('./'+name, *args)

if not seed.is_file():
    # Cold checkout. Keep the bootstrap's generated data inside build/ too.
    folder = Path('bootstrap')
    folder.mkdir(exist_ok=True)
    for src in UP.iterdir():
        if src.suffix in ('.h', '.c', '.awk') or src.name in ('Makefile-clang','meta','include','cm1','qjs'):
            link = folder/src.name
            if not link.exists():
                link.symlink_to(src)
    # Build the seed with its own flags, including its private header paths.
    # Our caller's sanitizer and optimization flags apply to the new tools.
    env = os.environ.copy()
    for key in ('MAKEFLAGS', 'MFLAGS', 'MAKEOVERRIDES', 'CFLAGS', 'LDFLAGS'):
        env.pop(key, None)
    subprocess.run(['make', '-C', folder, '-f', 'Makefile-clang', 'bin/cp1-compile'],
                   check=True, env=env)
    seed = (folder/'bin/cp1-compile').resolve()

for folder in ('core', 'cm', 'out'):
    Path(folder).mkdir(exist_ok=True)
common = ('break math bools str cvar unary ref cast index switch if loop compare bool '
          'char call null int size assign fvar soa gvar continue return space export '
          'rdr wtr var func lvar enum expr stmt common struct').split()
for name in [*common, 'preprocess', 'meta']:
    shutil.copyfile(UP/'Cp1'/(name+'.cp1'), Path('core')/(name+'.cp1'))
common.append('file')
for name in ('expr', 'space', 'func'):
    shutil.copyfile(CM/(name+'.cp1'), 'cm/'+name+'.cp1')

shutil.copyfile(ROOT/'src/output.cp1','core/file.cp1')
shutil.copyfile(ROOT/'src/sink.cp1','cm/sink.cp1')

# Generate token tables and the two independent Lemon parsers.
run(*CC, UP/'lemon.c', '-o', 'lemon')
for folder, prefix, source in [('out', 'cp1', UP), ('cm', 'cm1', CM)]:
    run('./lemon', '-d'+folder, '-T'+str(UP/'lempar.c'), source/(prefix+'_parse.y'))
    # Bound Lemon's token list and propagate stack exhaustion to the caller.
    path = Path(folder)/(prefix+'_parse.c')
    grammar = path.read_text().replace('char errbuf[1024];', 'char errbuf[8192];')
    grammar = grammar.replace('int ibuf;', 'int ibuf = 0;').replace('char error[1024];', 'char error[8192];')
    grammar = grammar.replace('ibuf += sprintf(errbuf + ibuf,', 'if (ibuf < 7800) ibuf += sprintf(errbuf + ibuf,')
    marker = '/******** End %stack_overflow'
    grammar = grammar.replace(marker, 'gp_fail("Parser stack exhausted");\n'+marker)
    path.write_text(grammar)
    rules = (source/'lex-re2c.c').read_text()
    if prefix == 'cm1':
        # The token after '#' must not consume re2c's end-of-file sentinel.
        rules = rules.replace('"#" [^ ]', r'"#" [^ \000\n]')
    staged = Path(folder)/'rules.c'
    staged.write_text(rules)
    run('re2c', '--input-encoding', 'utf8', '--utf8', staged, '-o', folder+'/lex.c')
    tool(source/'token.cp1', prefix+'-token', folder+'/'+prefix+'_parse.h', folder+'/tokens.cp1')
# Share a CP1 index over existing rows. Nodes come directly from the arena.
compare = Path('core/compare.cp1')
compare.write_text(compare.read_text().replace("if !compatible(", "if !comparable(") +
                   "using 'cp1 {\n"+module('types')+"}\n")
shared = Path('core/common.cp1')
code = replace(shared.read_text(), "struct 'at-map[", "enum 'overload", module('index')+'\n')
code = replace(code, "id-map'map.", "meta #build-common-codes", "")
code = replace(code, "quick-alloc-c'i32", "quick-alloc-one(r'ref)", "quick-alloc(size'i32)'ref @real-name(qalloc)\n")
code = replace(code, 'include "num.c" {', '#decl-at-name-limit', '')
shared.write_text(code)
rd = Path('core/rdr.cp1')
code = replace(rd.read_text(), "   n2(r'this)", "   id(r'this)", '')
rd.write_text(replace(code,'   include "num.c" {', "   tok(r'this)", ''))
wr = Path('core/wtr.cp1')
wr.write_text(wr.read_text().split("   n1(w'this")[0]+'}\n}\n'+module('codec'))
pre = Path('core/preprocess.cp1')
pre.write_text(pre.read_text().replace('if in-data[in-size - 1] !=', 'if (in-size == 0) || (in-data[in-size - 1] !=').replace("1] != ''\\n {", "1] != ''\\n) {",1))
export = Path('core/export.cp1')
export.write_text(export.read_text().replace('   quick-alloc-undo(0)', ''))

# Import only the phases shared with CP1's existing backend. The old CLI,
# file pipeline, and nested compiler global snapshot are not part of this build.
c = (UP/'Cp1/compile.cp1').read_text()
head = c[:c.index('sqlite-init()')] + part(c, 'read(in-path-cp1', '   // C1.stdout{"read ')
head += "   r-begin'rdr.\n   r-begin.ref = load-unit(in-path-cp1, require)\n"
head += part(c, "   file-idx' = .file-c++", "include-dir'char[")
head += part(c, "id-add'id\n", "debug-func-prefix'char")
body = part(c, '   loop {\n      "import_now:;', '   if !write-file(output-file')
body = replace(body, '               if meta-begin(', '                  .jscode-buf-len = 0',
               "               meta-begin(tc.file.path(), tc.name.str(), tc.row, ti.arg-crc32c)\n               if true {\n")
body = replace(body, '                     jscode{\n                     \'= {\n                     }\n                     "#ifdef _WIN32"',
               '                     // QuickJS needs', '''                     jscode{
                     '= globalThis.__cp1_result = cp1_out.join("")
                     }
''')
body = body.replace('                        .jscode-buf-len += quickjs-hex', '                        jscode-reserve(13)\n                        .jscode-buf-len += quickjs-hex')
body = body.replace('   .output-cap = 4096', '   .output-cap = 8192')
tail = c[c.index("using 'func {", c.index('   deps-close()')):]
tail = tail.replace('         .ctx-begin-row = s.begin-row', '         location(file.path, s.begin-row, s.begin-col)\n         .ctx-begin-row = s.begin-row')
Path('core/compiler.cp1').write_text(head + module('compiler',
    initialize='   .include-map.paths = true\n' + part(c[c.index('   quick-alloc-init()'):], '   .func-main = #nil', "   loop i' = 0; input-file-c;"),
    analyze_and_emit=body) + tail)

p = (UP/'Cp1/parse.cp1').read_text()
Path('core/parser.cp1').write_text(p[:p.index("char-escape-value(c'char)")].replace('      w.pos += 4', '      w.check(4)\n      w.pos += 4') + module('unescape') + module('parser',
    parse_tokens=part(p, "   r-end'rdr.\n   r-end.ref = in-data", "   w-begin'wtr."),
    serialize_body=part(p, "   w-begin'wtr.", "   tmp-path'char[]").replace(
        'quick-alloc((in-size << 2) + 1024)', 'image-buffer(in-size)'),
    serialize_header=part(p, '   w.ref = w-begin.ref\n   w.n(.id-in-header-c)', '   tmp-path[')))
def track_position(file):
    path = Path(file)
    text = path.read_text()
    line = '      .col = tok.i32.col'
    assert line in text
    path.write_text(text.replace(line, line + '\n      update-position(.row, .col)'))
track_position('core/parser.cp1')
# Emit only reachable functions. Preserve the ordering of the semantic passes.
cp1('parser.inc', 'core/parser.cp1', 'core/preprocess.cp1', 'out/tokens.cp1',
    *['core/'+name+'.cp1' for name in common])
for name, decl in (('char','write-char('), ('str','write-str-node(')):
    file = Path('core/'+name+'.cp1')
    text = file.read_text()
    text = re.sub('^'+re.escape(decl)+'.*$', '', text, flags=re.M)
    if name == 'str':
        text = replace(text, "      loop {\n         output-reserve(n.len", "      loop {\n         if n.macro", '')
    file.write_text(text)
shutil.copyfile(ROOT/'src/escape.cp1','core/escape.cp1')
cp1('compiler.inc', 'core/compiler.cp1','core/escape.cp1', 'core/meta.cp1', *['core/'+name+'.cp1' for name in common])
tool(UP/'export.cp1', 'export', 'parser.inc', 'out/export.h')
with open('out/parser.h','w') as hdr:
    subprocess.run(['awk','-f',UP/'parser.awk','parser.inc'],stdout=hdr,check=True)

# CM1 uses the same declaration and bytecode emitters for the embedding and
# the CLI. Replace the legacy cfg reader, per-file writes and linear id scan.
m = (CM/'cm1.cp1').read_text()
head = m[:m.index('stack-trace-exit()')] + part(m, 'include "cm1.c.h"', "id-get(ptr'char")
head += module('intern') + part(m, "token-name(tok'token)", "cfg-mem(size'u32)").replace("   .id-c = 'id(0)", '   reset-ids()')
head = replace(head, "bc-op(op'op)", 'bc-zero() {', module('bytecode'))
head = replace(head, "bc-i(val'u32)", "stmt-expr(e'expr)", '')
head = replace(head, "putu(ref'ref&", "crc32c(seed'u32", '')
head = head.replace('LibCp1/sprintf.cp1', 'sink.cp1')
head = head.replace("c-code-buf'char[1024 * 1024 * 64]", '')
head = head.replace("buf'char[1024 * 1024 * 256]", "buf'char[#code-limit]")
head = head.replace('#cm1-string-byte-limit = 1024 * 1024 * 128', '#cm1-string-byte-limit = 1024 * 1024 * 16')
head = head.replace('#id-limit = 1024 * 1024', '#id-limit = 131072')
head = head.replace('   .printed-error = false', "   'c1.stdout-buf-len = 0")
head = head.replace("   // 'c.memset(.cm1-data-mem, 0, .cm1-data-pos) // No need to clear this", "   'c.memset(.cm1-data-mem, 0, .cm1-data-pos)")
adapter = (UP/'meta/cm1-embed.cp1').read_text()
adapter = replace(adapter, '      builtin-type("void"', '      parse(path)', '      setup-types()\n')
Path('cm/unit.cp1').write_text(head + module('cm1',
    emit_c=part(m,'   if true { // Write C file', '      write\' = true')
           .replace("'c1.sprintf(.c-code-buf, f?)", "f'c1'sprintf.").replace('.c-code-buf', 'f.mem'),
    emit_bytecode=part(m, '   if true { // Write the bytecodes', '      write\' = true')) +
    m[m.index("}\nusing 'libcp1 {",m.index('   return 0\n}',m.index('cfg-mem(size'))):])
Path('cm/template.cp1').write_text(adapter)
for file in (Path('cm/unit.cp1'), Path('cm/expr.cp1')):
    text = file.read_text().replace("cm1-data-mem'u64[1024 * 1024 * 128]", "cm1-data-mem'u64[1024 * 1024 * 4]")
    file.write_text(text.replace('   .cm1-data-pos +=', r'''   if (size + 7) > ((32 * 1024 * 1024) - .cm1-data-pos) {
      'c1.stdout{"CM1 function exceeds the 32 MiB syntax tree limit\n"}
      'c.exit(#failure)
   }
   .cm1-data-pos +='''))
track_position('cm/unit.cp1')
cp1('cm/frontend.inc', 'cm/unit.cp1','cm/template.cp1','cm/expr.cp1','cm/space.cp1','cm/func.cp1')
tool(CM/'export.cp1','cm-export','cm/frontend.inc','cm/export.h')
for suffix in ['h','c']:
    data = (CM/('cm1.'+suffix)).read_bytes()
    Path('cm/cm1.'+suffix+'.h').write_text('static const unsigned char cm1_'+suffix+'[] = {'+
        ','.join(map(str,data))+'};\nstatic const unsigned int cm1_'+suffix+'_len = '+str(len(data))+';\n')
Path('cm/parser.inc').write_text((CM/'parse.c').read_text().split('#include "crc32c.c"')[0])

# Store the generated compiler globals together. A nested compilation can
# switch frames in O(1), leaving the suspended parent's arena intact.
generated = Path('compiler.inc').read_text()
section = part(generated, 'bool _Tcp1_Gemit_cm1;', 'int gp_compile_unit(')
fields = []
for line in section.splitlines():
    name = re.search(r' (\w+)(\[.*\])?;$', line)
    if not name or line.startswith('extern '):
        raise ValueError('Unexpected compiler state declaration: '+line)
    fields.append(name[1])
frame = 'struct gp_frame {\n'+section+'};\nstatic struct gp_frame *frame;\n'
frame += ''.join(f'#define {f} (frame->{f})\n' for f in fields)
Path('compiler.inc').write_text(generated.replace(section, frame))
lexer = (UP/'parse.c').read_text()
lexer = replace(lexer, 'int _Tcp1_Fchar_escape_value_1', '#ifdef CP1_NEW', '')
lexer = replace(lexer, '/*\nvoid _Tcp1_Fpreprocess_init_0', 'extern int _Tcp1_Glast_token;', '')
lexer = re.sub(r'#ifdef CP1_NEW\n(.*?)#else\n.*?#endif', r'\1', lexer, flags=re.S)
lexer = lexer.replace('out/parser2.h','out/parser.h').replace('#include "hashtable2.c"', '')
Path('cp1_lexer.inc').write_text(lexer)

# The in-process VM never opens a bytecode file. Clear only stack slots
# that a frame is about to own and guard the interpreter's recursive call.
vm = (CM/'cm1.c').read_text()
vm = replace(vm, 'void cm1_init(', 'void cm1_run(', '')
vm = vm.replace('void cm1_run(uint16_t func_idx) {', 'static void gp_interpret(uint16_t func_idx, unsigned depth) {')
vm = vm.replace('cm1_run(func_idx2);', '''if (depth >= 256) gp_fail("CM1 call depth exceeds 256");
            gp_interpret(func_idx2, depth + 1);''')
vm = vm.replace('cm1_stack_pos += lvar_c + 1;', '''gp_stack_reserve(lvar_c + 1);
   cm1_stack_pos += lvar_c + 1;''')
vm = vm.replace('uint32_t size = *((uint32_t*)bc);', '''uint32_t size = *((uint32_t*)bc);
      gp_stack_reserve(size);''')
vm = vm.replace('uint8_t op = *(bc++);', '''if (cm1_stack_pos > CM1_STACK_LIMIT - 2) gp_fail("CM1 stack exhausted");
      uint8_t op = *(bc++);''')
vm = vm.replace('if (op2 == 0) abort();', 'if (op2 == 0) gp_fail("Division by zero in CM1 template");')
vm = vm.replace('                        abort();', '                        gp_fail("Signed division overflow in CM1 template");')
Path('interpreter.inc').write_text(vm)

pre = (CM/'cm1_preprocess.c').read_text()
read = part(pre, '      fd = pp_open_read(input_path);', '\n   }')
pre = pre.replace(read, '''      if (gp_virtual_c) {
         if (pp_emit_line_marker(1, input_path, 0))
            pp_process_buffer(gp_virtual_c, gp_virtual_len, input_path, 0);
      } else {
''' + read + '\n      }')
Path('cm/cm1_preprocess.c').write_text('extern const char *gp_virtual_c;\nextern size_t gp_virtual_len;\n'+pre)

for name in 'options files arena pipeline bindings diagnostics api cli reuse'.split():
    shutil.copyfile(ROOT/'src'/(name+'.cp1'), name+'.cp1')
cp1('host.c','options.cp1','files.cp1','arena.cp1','pipeline.cp1','bindings.cp1','diagnostics.cp1')
cp1('cli.c','cli.cp1','api.cp1')
cp1('reuse.c','reuse.cp1','api.cp1')

# Keep QuickJS's module loader and teardown. Copy the expansion before the
# context goes away, deferring any failure until all JS handles are released.
js = (UP/'cp1-qjs.c').read_text()
js = js.replace('if (failed) js_std_dump_error(ctx);', '''if (failed) {
      JSValue error = JS_GetException(ctx);
      const char *message = JS_ToCString(ctx, error);
      if (message) {
         gp_record(message, strlen(message));
         JS_FreeCString(ctx, message);
      }
      JS_FreeValue(ctx, error);
   }''')
js = js.replace('if (!failed) js_std_loop(ctx);', '''if (!failed) {
         js_std_loop(ctx);
         JSValue global = JS_GetGlobalObject(ctx);
         JSValue value = JS_GetPropertyStr(ctx, global, "__cp1_result");
         size_t size;
         const char *text = JS_ToCStringLen(ctx, &size, value);
         if (!text || !JS_IsString(value)) failed = 1;
         else if (size + 64 > gp_room()) {
            gp_record("JavaScript result exceeds workspace", 35);
            failed = 1;
         } else gp_js_result((char *)text, size);
         if (text) JS_FreeCString(ctx, text);
         JS_FreeValue(ctx, value);
         JS_FreeValue(ctx, global);
      }''')
Path('js.c').write_text('''#include <stddef.h>
extern void gp_record(const void *, size_t);
extern void gp_js_result(char *, size_t);
extern size_t gp_room(void);
''' + js)
