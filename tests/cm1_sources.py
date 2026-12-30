"""Prepare the standalone CM1 units and syntax tables for both compilers.

The regular build already generates C from CP1, Lemon and re2c. Read those
artifacts (or their frozen bootstrap equivalents) so each generation sees
the same source. CM1 itself preprocesses, parses and emits every object.
"""
import ast
import re
import struct
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SELF = ROOT/'src/self'
NATIVE = ROOT/'src/native'


class Tables:
    """Initialize data in BSS from literal bytes, including embedded zeros.

    CM1 supports global zero-filled arrays and strings. Use short pieces so
    no table approaches the preprocessor's physical line length limit.
    """
    def __init__(self):
        self.fields = []
        self.init = []

    def add(self, name, data, ctype='uint8_t', width=1):
        self.fields.append(f'static {ctype} {name}[{len(data)//width}];')
        for i in range(0, len(data), 2048):
            chunk = data[i:i+2048]
            literal = ''.join(f'\\{byte:03o}' for byte in chunk)
            self.init.append(f'memcpy(&{name}[{i//width}], "{literal}", {len(chunk)});')

    def source(self, unit):
        return '\n'.join(self.fields + [f'void init_{unit}(void) {{'] + self.init + ['}', ''])


def standalone(text):
    # GP_VALUE in the library uses a GNU statement expression to propagate
    # failure to the embedding caller. In this process gp_fail never returns.
    text = text.replace('#include "src/returns.h"\n', '')
    return re.sub(r'\bGP_(?:TRY|VALUE|RETURN)\((?:\(void\)0|0), (\w+),', r'\1(', text)


def functions(text):
    # Generated CP1 functions have a single signature line. Keep large CP1
    # jobs and the embedded template VM out of the standalone link.
    starts = list(re.finditer(r'^[\w *]+ (\w+)\([^;{}\n]*\) \{\n', text, re.M))
    bodies = {}
    for match, end in zip(starts, [m.start() for m in starts[1:]] + [len(text)]):
        bodies[match[1]] = text[match.start():end]
    return text[:starts[0].start()], bodies


def host_source(snapshot):
    prefix, bodies = functions(standalone((snapshot/'host.c').read_text()))
    needed = {'gp_cm1_command', 'gp_cm1_c', 'gp_cm1_bytecode', 'gp_begin',
              'gp_location', 'gp_position', 'gp_reset_location', 'gp_syntax',
              'gp_explain', 'gp_alloc', 'gp_resize', 'crc32c'}
    pending = list(needed)
    while pending:
        for call in re.findall(r'\b(\w+)\(', bodies[pending.pop()]):
            if call in bodies and call not in needed:
                pending.append(call)
                needed.add(call)
    return prefix + ''.join(body for name, body in bodies.items() if name in needed)


def runtime_tables():
    tables = Tables()
    for ext in ('c', 'h'):
        data = (ROOT/f'runtime/cm1.{ext}').read_bytes()
        tables.add(f'cm1_{ext}', data, 'char')
        tables.fields.append(f'#define cm1_{ext}_len {len(data)}')
    return tables.source('frontend')


def frontend_sources(snapshot, dest):
    text = standalone((snapshot/'cm1/frontend.inc').read_text())
    for ext in ('c', 'h'):
        text = text.replace(f'#include "cm1.{ext}.h"\n', '')
    text = text.replace('#include "cm1_preprocess.c"', '#include "frontend.h"')
    # Use the actual CP1 structure definitions for the native adapter.
    start = text.index('bool _Tcm1_Gselect_bytecode;')
    end = text.index('void gp_cm1_build(', start)
    types = text[:start].replace('#include "frontend.h"', '')
    types += ''.join('extern '+line+'\n' for line in text[start:end].splitlines())
    types += text[end:text.index(';', end)+1] + '\n'
    types += '''extern bool gp_failed;
extern const char *gp_virtual_c;
extern size_t gp_virtual_len;
void gp_fail(char *message);
void *gp_resize(void *old, size_t size);
void gp_cm1_c(void *data, size_t size);
'''
    (dest/'native-types.h').write_text(types)
    # cp1_cm1_compile is the CP1 template interpreter entry point, unreachable
    # in the standalone compiler. gp_cm1_build retains both output backends.
    prefix, bodies = functions(text)
    del bodies['cp1_cm1_compile']
    text = prefix + ''.join(bodies.values())
    return text.replace('#include "frontend.h"', '#include "frontend.h"\n'+runtime_tables())


def local_table(match):
    # The backend's short local lookup arrays use the C inferred-length
    # shorthand. CM1 local arrays have explicit dimensions and indexed stores.
    indent, ctype, name, body = match.groups()
    items = [value.strip() for value in body.split(',') if value.strip()]
    if any(re.search(r'[{};]', value) for value in items):
        raise ValueError('Unexpected nested lookup table: '+name)
    lines = [f'{ctype}{name}[{len(items)}];']
    lines.extend(f'{name}[{index}] = {value};' for index, value in enumerate(items))
    return indent + ('\n'+indent).join(lines)


def backend_source():
    # Resolve the two families of token-pasted enum names at generation time.
    def expand(name):
        text = (NATIVE/name).read_text()
        return re.sub(r'^#include "(\w+\.h)"$', lambda m: expand(m[1]), text, flags=re.M)
    text = expand('frontend.c')
    for macro, prefix in [('OP', '_Tcm1_Top_C'), ('KIND', '_Tcm1_Ttype_kind_C')]:
        text = re.sub(r'^#define '+macro+r'\(name\).*$', '', text, flags=re.M)
        text = re.sub(r'\b'+macro+r'\((\w+)\)', prefix+r'\1', text)
    return re.sub(r'^([ \t]+)(?:static )?const (\w+ \*?)(\w+)\[\] = \{([^{}]+)\};',
                  local_table, text, flags=re.M)


def prepare(snapshot, dest):
    dest.mkdir(parents=True, exist_ok=True)
    (dest/'host.inc').write_text(host_source(snapshot))
    (dest/'driver.c').write_text((SELF/'driver.c').read_text())
    (dest/'frontend.c').write_text(frontend_sources(snapshot, dest))
    (dest/'preprocess.c').write_text('#define EINTR 4\n#define ptrdiff_t int64_t\n#include "cm1_preprocess.c"\n')
    (dest/'backend.c').write_text(backend_source())
    parser_sources(snapshot, dest)
    lexer_sources(snapshot, dest)


def numbers(tables, name, values, fmt):
    width = struct.calcsize('<'+fmt)
    ctype = ('' if fmt.islower() else 'u') + f'int{8*width}_t'
    tables.add(name, struct.pack(f'<{len(values)}{fmt}', *values), ctype, width)


def parser_sources(snapshot, dest, lang='cm1'):
    lemon = (snapshot/lang/(lang+'.c')).read_text()
    exports, labels = (snapshot/lang/'export.h').read_text().split('static char *const token_names[] = {')
    tokens = re.findall(rf'^#define {lang.upper()}_TOKEN_.*$', lemon, re.M)
    (dest/'syntax.h').write_text('''#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <string.h>
extern bool gp_failed;
void gp_fail(char *message);
''' + exports + '\n'.join(tokens) + f'''
typedef union _T{lang}_Ttoken_data Token;
#define END_TOKEN {lang.upper()}_TOKEN_END
#define parse_token {lang}Parse
#define new_parser _T{lang}_Tparser_Falloc_0
#define free_parser _T{lang}_Tparser_Ffree_1
#define scan_token {lang}_lexer_scan
#define Lexer _T{lang}_Tlexer
''' + ('#define CP1_SYNTAX 1\n' if lang == 'cp1' else ''))
    constants = re.findall(r'^#define (?:YY(?:STACKDEPTH|NTOKEN|_MAX_SHIFT|_MIN_SHIFTREDUCE|_MIN_REDUCE|_ACCEPT_ACTION|_NO_ACTION|_ERROR_ACTION|_REDUCE_COUNT|_ACTTAB_COUNT)|ARRAY_DIM_\w+|PATH)\b.*$', lemon, re.M)
    tables = Tables()
    # CP1 has more than 255 grammar symbols. Use Lemon's own symbol width.
    symbol = 'H' if '#define YYCODETYPE unsigned short' in lemon else 'B'
    for name, fmt in [('yy_action','H'), ('yy_lookahead',symbol), ('yy_shift_ofst','H'),
                      ('yy_reduce_ofst','h'), ('yy_default','H'), ('yyRuleInfoLhs',symbol),
                      ('yyRuleInfoNRhs','b')]:
        values = lemon.split(' '+name+'[] = {', 1)[1].split('};', 1)[0]
        values = re.sub(r'/\*.*?\*/', '', values, flags=re.S)
        numbers(tables, name, [int(x) for x in values.split(',') if x.strip()], fmt)
    labels = [line.strip().rstrip(',') for line in labels.split('};')[0].splitlines() if line.strip()]
    if len(labels) != len(tokens)+1:
        raise ValueError(f'Unexpected {lang} token table')
    tables.fields.append(f'static char *token_names[{len(labels)}];')
    tables.init.extend(f'token_names[{i}] = {s};' for i, s in enumerate(labels))
    init = 'cp1_parser' if lang == 'cp1' else 'parser'
    (dest/'parser-tables.h').write_text('\n'.join(constants)+'\n'+tables.source(init))

    actions = lemon.split('YYMINORTYPE yylhsminor;', 1)[1].split('/********** End reduce actions')[0]
    actions = re.sub(r'yytestcase\(.*?\);', '', actions)
    actions = re.sub(r'GP_PARSER_CHECK\(YY_ERROR_ACTION, yyruleno!=(\d+)\);',
                     r'if (rule == \1) gp_fail("Unexpected optimized Lemon rule");', actions)
    actions = actions.replace('.minor.yy0', '').replace('yylhsminor.yy0', 'lhs')
    # A token span is a pair of void pointers. CM1 has no void* subtraction.
    actions = re.sub(r'(yymsp\[0\]\.ptr\.ptr2) - (yymsp\[0\]\.ptr\.ptr)', r'(size_t)\1 - (size_t)\2', actions)
    # Preserve local scopes around declarations in the Lemon action bodies.
    actions = re.sub(r'^\{', 'if (1) {', actions, flags=re.M)
    (dest/'reductions.inc').write_text(actions)
    (dest/'parser.c').write_text((SELF/'parser.c').read_text())


def transition_row(body):
    """Decode one re2c switch, including grouped case labels and tag writes."""
    row = [None]*256
    default = None
    pending = []
    tag = 0
    for line in body.strip().splitlines():
        line = line.strip()
        if line.startswith('case '):
            literal, line = line[5:].rsplit(':', 1)
            value = ast.literal_eval(literal)
            pending.append(ord(value) if isinstance(value, str) else value)
        elif line.startswith('default:'):
            pending.append(None)
            line = line[8:]
        line = line.strip()
        if not line:
            continue
        if line == 'yyt1 = YYCURSOR;' or line == 'yyt2 = YYCURSOR;':
            tag = 0x4000 if 'yyt1' in line else 0x8000
            continue
        match = re.fullmatch(r'goto yy(\d+);', line)
        if not match or not pending:
            raise ValueError('Unknown re2c transition: '+line)
        edge = int(match[1]) | tag
        for value in pending:
            if value is None:
                default = edge
            else:
                row[value] = edge
        pending.clear()
        tag = 0
    if pending or default is None:
        raise ValueError('Incomplete re2c switch')
    return [default if value is None else value for value in row]


def lexer_sources(snapshot, dest, lang='cm1'):
    lex = (snapshot/lang/'lex.c').read_text()
    prefix = lex[:lex.index(f'int {lang}_lexer_scan(')].replace('#include "cm1_types.h"', '')
    states = re.split(r'^yy(\d+):\n', lex[lex.index('yych = *YYCURSOR;'):], flags=re.M)
    if list(map(int, states[1::2])) != list(range(1, len(states)//2+1)):
        raise ValueError('Non-contiguous re2c states')
    states = states[::2]
    # The high two bits of a transition encode writes to the scanner tags.
    if len(states) > 1 << 14:
        raise ValueError('Too many re2c states for a 14-bit transition')
    states[-1] = states[-1].rsplit('}', 2)[0]
    rows, offsets, accepts, copies, actions = [], [], [], [], []
    advances = []
    for state, block in enumerate(states):
        # A label in between a read and its switch reuses the current byte
        # when jumped to directly. Fallthrough still consumes the byte.
        if block.strip().endswith(('yych = *++YYCURSOR;', 'yych = *(YYMARKER = ++YYCURSOR);')):
            block += states[state+1]
        advances.append(int('++YYCURSOR' in block))
        head, switch, body = block.partition('switch (yych) {')
        accept = re.search(r'yyaccept = (\d+);', head)
        accepts.append(int(accept[1])+1 if accept else 0)
        copies.append(int('yyt1 = yyt2;' in head))
        if switch:
            if head.strip() and not re.fullmatch(r'\s*(?:yyaccept = \d+;\s*)?yych = (?:\*\+?\+?YYCURSOR|\*\(YYMARKER = \+\+YYCURSOR\));\s*(?:yyt1 = yyt2;\s*)?', head):
                raise ValueError('Unknown re2c scanner operation: '+head)
            offsets.append(len(rows))
            rows.append(transition_row(body.strip().removesuffix('}')))
            continue
        offsets.append(-1)
        block = block.replace('YYCURSOR', 'cursor').replace('YYMARKER', 'marker')
        if 'switch (yyaccept)' in block:
            block = block.replace('yyaccept', 'accept')
            block = re.sub(r'goto yy(\d+);', r'state = \1; break;', block)
        else:
            block = block.replace('cursor - l->start', '(size_t)cursor - (size_t)l->start')
            block = re.sub(r'(cursor|\(cursor [+-] 1\)) - \(l->start \+ (\d+)\)',
                           r'(size_t)\1 - (size_t)l->start - \2', block)
            block = block.replace('l->cursor++;', 'l->cursor = l->cursor + 1;')
            block = re.sub(r'l->cursor \+= (\d+);', r'l->cursor = l->cursor + \1;', block)
            block = re.sub(r'^\s*\{', '\nif (1) {', block, flags=re.M)
            # re2c can share an action by jumping directly to its label.
            block, jumps = re.subn(r'goto yy(\d+);', r'state = \1;', block)
            if not jumps and 'return ' not in block:
                block += f'state = {state+1};'
        actions.append(f'case {state}:\n{block.strip()}\nbreak;')
    # Merge byte values whose transitions agree in every state.
    columns = list(zip(*rows))
    classes = list(dict.fromkeys(columns))
    tables = Tables()
    tables.fields.append(f'#define CLASS_COUNT {len(classes)}')
    numbers(tables, 'scan_class', [classes.index(col) for col in columns], 'B')
    numbers(tables, 'scan_next', [v for row in zip(*classes) for v in row], 'H')
    numbers(tables, 'scan_row', offsets, 'h')
    numbers(tables, 'scan_advance', advances, 'B')
    numbers(tables, 'scan_accept', accepts, 'B')
    numbers(tables, 'scan_copy', copies, 'B')
    if lang == 'cm1':
        # The C-code scanner's enum is local in the re2c prologue.
        enum = re.search(r'enum \{[^}]+\} state =', prefix)
        prefix = enum[0].split(' state')[0]+';\n'+prefix.replace(enum[0], 'int state =')
        prefix = prefix.replace('c += 2;', 'c = c + 2;')
    init = 'cp1_lexer' if lang == 'cp1' else 'lexer'
    (dest/'lexer-tables.h').write_text(prefix + tables.source(init))
    (dest/'lex-actions.inc').write_text('\n'.join(actions)+'\n')
    (dest/'lexer.c').write_text((SELF/'lexer.c').read_text())
