"""Generate the two parsers and compile the local CP1 modules.

Run from the project root. The bootstrap is generated C from this project.
No language source files are patched or synthesized from another checkout.
"""
from pathlib import Path
import argparse
import json
import re
import subprocess
from src.returns import checked_returns

BUILD = Path('build')
SYNTAX = Path('src/syntax')


def write(path, text):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(text)


def runtime():
    # Standalone CM1 emits its own VM, so the C binding can be built alone.
    for ext in ('h', 'c'):
        data = Path('runtime/cm1.' + ext).read_bytes()
        lines = [','.join(str(b) for b in data[i:i+24]) for i in range(0, len(data), 24)]
        write(BUILD / 'runtime' / ('cm1.' + ext + '.h'),
              'static const unsigned char cm1_' + ext + '[] = {\n' +
              ',\n'.join(lines) + '\n};\n' +
              f'static const unsigned int cm1_{ext}_len = sizeof cm1_{ext};\n')


def parser_checks(text):
    # Keep Lemon's internal checks recoverable, including in embedded builds.
    # The vendored template uses assertions in void, int and action functions.
    result = None
    lines = []
    for line in text.splitlines(keepends=True):
        header = re.match(r'^(?:static )?(\w+) \w+\(', line)
        if header:
            result = header[1]
        if 'assert(' in line:
            zero = {'void': '(void)0', 'int': '0', 'YYACTIONTYPE': 'YY_ERROR_ACTION'}[result]
            line = line.replace('assert(', f'GP_PARSER_CHECK({zero}, ')
        lines.append(line)
    return ''.join(lines)


def grammar(lang, out):
    out.mkdir(parents=True, exist_ok=True)
    subprocess.run([BUILD/'lemon', '-l', '-q', '-d'+str(out), '-Tvendor/lemon/lempar.c',
                    SYNTAX/(lang+'.y')], check=True)
    # A single input token can cause several reductions. Stop before Lemon
    # dispatches the next action with an invalid semantic value.
    parser = out/(lang+'.c')
    text, count = re.subn(r'(      yyact = yy_reduce\(.*?\);)',
                          r'\1\n      if (gp_failed) return;', parser.read_text())
    if count != 1:
        raise ValueError('Unexpected Lemon reduction loop')
    write(parser, parser_checks(text))
    subprocess.run(['re2c', '--no-generation-date', '-i', '--utf8', '--input-encoding', 'utf8',
                    SYNTAX/(lang+'.re'), '-o', out/'lex.c'], check=True)
    # The lexer, CP1 enum and diagnostic renderer share Lemon's token numbering.
    names = ['nil']
    prefix = lang.upper() + '_TOKEN_'
    for line in (out/(lang+'.h')).read_text().splitlines():
        if not line.startswith('#define ' + prefix):
            continue
        _, name, value = line.split()
        if int(value) != len(names):
            raise ValueError(f'Unexpected token ID for {name}')
        names.append(name[len(prefix):].lower().replace('_','-'))
    write(out/'tokens.cp1', f"using '{lang} {{\nenum 'token[\n" +
          ''.join(f'#{n},\n' for n in names) +
          "]'cint {\n   cp1-name(e'this)'char[] @cp1-name\n}\n}\n")
    return names


def token_labels(lang, names):
    """Keep grammar IDs private. Use the spellings from literal lexer rules."""
    labels = {
        'semicolon': "';'", 'include': "'include'", 'at': "'@'",
        'end': 'end of input', 'space': 'whitespace', 'spaces': 'whitespace',
        'id': 'an identifier', 'id-new': 'a new identifier', 'id-type': 'a type name',
        'hash-id': 'a constant name', 'type': 'a type name', 'string': 'a string literal',
        'char1': 'a character literal', 'char2': 'a character literal',
        'func-id': 'a function name', 'func-id-angle': 'a function name',
        'func': 'a function name', 'func-c': 'a C function', 'func-bc': 'a CM1 function',
        'c-code': 'a C function body', 'preprocessor': 'a preprocessor directive',
        'line-info': 'a line marker', 'open-curly-brace': "'{'", 'close-curly-brace': "'}'",
        'space-then-open-curly-brace': "'{'", 'rparen-then-curly': "') {'",
        'space-then-string': 'a string literal', 'space-at-real-name-str': "'@real-name'",
        'space-at-no-decl-str': "'@no-decl'", 'loop-with-semicolon': "'loop'",
        'id-then-open-curly-brace': "an identifier followed by '{'",
        'id-type-then-open-curly-brace': "a type name followed by '{'",
        'struct-space-id': 'a struct name', 'enum-space-id': 'an enum name',
        'union-space-id': 'a union name', 'soa-field': 'an SOA field',
        'string-macro': 'a string macro', 'template-json': 'template arguments',
        'template-code': 'a template body', 'quote': 'a single quote',
        'open-parenthesis-amp-amp-comma': "'(&&,'", 'open-parenthesis-pipe-pipe-comma': "'(||,'",
    }
    rules = (SYNTAX/(lang + '.re')).read_text().splitlines()
    for rule in rules:
        token = re.search(r'return ' + lang.upper() + r'_TOKEN_(\w+);', rule)
        literal = re.match(r'\s*(?:spaces\?? )?"([^"\\]+)"', rule)
        if token and literal:
            name = token[1].lower().replace('_', '-')
            labels.setdefault(name, repr(literal[1]))
    for name in names:
        if name.startswith('num-') or (lang == 'cm1' and name in ('zero', 'i32', 'i64', 'u32', 'u64', 'f32-num', 'f64-num')):
            yield 'a numeric literal'
        elif name.startswith('comma-space-close-'):
            yield labels[name[len('comma-space-'):]]
        else:
            yield labels.get(name, repr(name))


def actions(lang, out, unit, names):
    # @process roots are the ABI between the Lemon reductions and CP1.
    c = unit.read_text()
    pattern = rf'^[\w *]+ ({lang}_act_\w+)\(.*?\);$'
    exports = {m[1]: m[0] for m in re.finditer(pattern, c, re.M)}
    calls = set()
    for ext in ('y','re'):
        calls.update(re.findall(rf'\b{lang}_act_\w+(?=\()', (SYNTAX/(lang+'.'+ext)).read_text()))
    if calls != exports.keys():
        raise ValueError(f'{lang} grammar/action mismatch: {sorted(calls ^ exports.keys())}')
    # Use the exact union, lexer and scalar types emitted by CP1. In
    # particular, a different union size changes the parser's calling ABI.
    prefix = '_T' + lang + '_T'
    records = re.findall(
        rf'^(?:struct|union) {prefix}(?:token_data\w*|lexer) \{{\n.*?^\}};',
        c, re.M | re.S)
    if not any(r.startswith('union ') for r in records):
        raise ValueError(f'Missing {lang} token layout')
    declarations = '\n'.join(exports[k] for k in sorted(exports))
    used = set(re.findall(rf'\b{prefix}\w+', declarations + '\n'.join(records)))
    used.add(prefix + 'token')
    types = [line for line in c.splitlines()
             if line.startswith(('typedef ', 'struct ', 'union ')) and
             line.endswith(';') and line.split()[-1][:-1] in used]
    write(out/'export.h', '\n'.join(types + records + [declarations]) +
          '\nstatic char *const token_names[] = {\n' +
          ''.join(f'    {json.dumps(label)},\n' for label in token_labels(lang, names)) + '};\n')


def parser_namespace():
    # Avoid symbol clashes when linking the parser and compiler in one host.
    c = (BUILD/'parser.inc').read_text()
    globals_ = re.findall(r'^(?!extern )([\w *]+) (_\w+_G\w+|input_path|output_data|output_len)(?:\[.*\])?;$', c, re.M)
    names = [name for _, name in globals_]
    if 'input_path' not in names or len(names) != len(set(names)):
        raise ValueError('Could not identify the parser state')
    functions = re.findall(r'^[\w *]+ (_\w+)\(.*\) \{$', c, re.M)
    write(BUILD/'cp1/parser.h',
          ''.join(f'#define {n} parser_{n}\n' for n in names + functions) +
          '#define CP1_PARSER_GLOBALS(X) ' + ' '.join(f'X({n})' for n in names) + '\n')


def compiler_frame():
    # Keep suspended compiler state intact during a nested native template.
    unit = BUILD/'compiler.inc'
    text = unit.read_text()
    start = text.index('bool _Tcp1_Gemit_cm1;')
    stop = text.index('int gp_compile_unit(', start)
    fields = text[start:stop]
    names = []
    for declaration in fields.splitlines():
        match = re.search(r' (\w+)(\[.*\])?;$', declaration)
        if not match or declaration.startswith('extern '):
            raise ValueError('Unexpected compiler state field: '+declaration)
        names.append(match[1])
    frame = 'struct gp_frame {\n'+fields+'};\nstatic struct gp_frame *frame;\n'
    frame += ''.join(f'#define {n} (frame->{n})\n' for n in names)
    write(unit, text[:start]+frame+text[stop:])


def build_crc32c(paths):
    """CRC32C of the compiler sources in build order, as in the original CP1."""
    table = []
    for value in range(256):
        for _ in range(8):
            value = (value >> 1) ^ (0x82f63b78 if value & 1 else 0)
        table.append(value)
    crc = 0xffffffff
    for path in paths:
        for byte in path.read_bytes():
            crc = table[(crc ^ byte) & 255] ^ (crc >> 8)
    return crc ^ 0xffffffff


def compiler_sources():
    """Keep the module order identical for the C build and direct object tests."""
    modules = sorted(Path('src/cp1').glob('*.cp1'))
    parser_only = [p for p in modules if p.name.startswith('parse-') or p.stem == 'preprocess']
    compiler_only = [p for p in modules if p.name.startswith('compile-') or p.stem in ('meta', 'resolve')]
    common = [p for p in modules if p not in parser_only and p not in compiler_only]
    common.extend(['src/index.cp1','src/codec.cp1','src/output.cp1','src/types.cp1'])
    return {
        'parser': ['src/parser.cp1', *parser_only, 'src/unescape.cp1',
                   'build/cp1/tokens.cp1', *common],
        'compiler': ['src/compiler.cp1', 'src/escape.cp1', *compiler_only, *common],
        'frontend': ['src/cm1.cp1', 'src/intern.cp1', 'src/bytecode.cp1',
                     'src/sink.cp1', 'build/cm1/tokens.cp1', *sorted(Path('src/cm1').glob('*.cp1'))],
        'host': ['src/'+n+'.cp1' for n in
                 ('options','link','files','arena','pipeline','bindings','diagnostics')],
    }


def generate(compiler):
    def compile_cp1(output, *sources):
        subprocess.run([compiler, '-I', 'include', '-c', BUILD/output, *sources], check=True)

    cp1 = grammar('cp1', BUILD/'cp1')
    cm1 = grammar('cm1', BUILD/'cm1')
    sources = compiler_sources()
    compile_cp1('parser.inc', *sources['parser'])
    actions('cp1', BUILD/'cp1', BUILD/'parser.inc', cp1)
    parser_namespace()
    compile_cp1('compiler.inc', *sources['compiler'])
    compiler_frame()
    compile_cp1('cm1/frontend.inc', *sources['frontend'])
    actions('cm1', BUILD/'cm1', BUILD/'cm1/frontend.inc', cm1)
    compile_cp1('host.c', *sources['host'])
    passes = [BUILD/'host.c', BUILD/'parser.inc', BUILD/'compiler.inc', BUILD/'cm1/frontend.inc']
    checked_returns(passes)
    # Hash the generated passes before embedding their checksum in the host.
    parsers = [BUILD/lang/name for lang in ('cp1', 'cm1') for name in (lang+'.c', 'lex.c')]
    build_id = build_crc32c(passes + parsers + [Path('src/server/protocol.h')])
    host = BUILD/'host.c'
    write(BUILD/'server-build.h', f'#define GP_BUILD_CRC32C 0x{build_id:08x}u\n')
    write(host, f'#define GP_BUILD_CRC32C 0x{build_id:08x}u\n' + host.read_text())
    for name in ('cli', 'parse-cli', 'meta-cli', 'cm1-cli', 'reuse'):
        compile_cp1(name+'.c', 'src/'+name+'.cp1', 'src/api.cp1')


if __name__ == '__main__':
    parser = argparse.ArgumentParser()
    parser.add_argument('--compiler', type=Path, default=BUILD/'seed')
    parser.add_argument('--runtime', action='store_true')
    args = parser.parse_args()
    if args.runtime:
        runtime()
    else:
        generate(args.compiler.resolve())
