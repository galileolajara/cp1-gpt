"""Build a separate, thread-local instance of the ordinary checked CP1 parser."""
from pathlib import Path
import argparse
import re

cli = argparse.ArgumentParser(description=__doc__)
cli.add_argument('--source', type=Path, default=Path('build'))
cli.add_argument('--output', type=Path, default=Path('build/server.inc'))
args = cli.parse_args()
build = args.source
unit = (build/'parser.inc').read_text()
first = unit.index('_Tcp1_Tinclude _Tcp1_Gdecl_include;')
last = unit.index('int cp1_parse_file(', first)
# Include the lexer globals declared extern by the CP1 pass. The one other
# mutable lexer flag belongs to the Lemon/re2c pair alone.
fields = unit[first:last].replace('extern ', '') + 'uint8_t meta_is_js;\n'
names = []
for line in fields.splitlines():
    match = re.fullmatch(r'[\w *]+ (\w+)(?:\[.*\])?;', line)
    if not match:
        raise ValueError(f'Unexpected parser field: {line}')
    names.append(match[1])
local = (build/'cp1/parser.h').read_text().split('#define CP1_PARSER_GLOBALS(X)', 1)[1]
required = set(re.findall(r'X\((\w+)\)', local))
if len(set(names)) != len(names) or not required.issubset(names) or 'input_path' not in names:
    raise ValueError('Invalid parser state layout')
# Both the generated actions and Lemon live in this translation unit.
# Match Lemon's opaque first argument and reuse its normal token labels.
code = unit[last:].replace('void cp1Parse(struct _Tcp1_Tparser* ', 'void cp1Parse(void* ')
labels = (build/'cp1/export.h').read_text().split('static char *const token_names[]', 1)[1]
args.output.write_text(
    unit[:first] + 'typedef struct {\n' + fields +
    '    WorkerArena arena;\n    bool failed;\n} ParserState;\n'
    'static _Thread_local ParserState state;\n'
    '#define gp_failed (state.failed)\n' +
    ''.join(f'#define {name} (state.{name})\n' for name in names) +
    code + 'static char *const token_names[]' + labels)
