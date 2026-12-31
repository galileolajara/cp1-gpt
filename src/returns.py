"""Lower fallible calls in the compiler's own CP1 modules to checked returns.

CP1 emits a restricted C dialect with one signature per line, direct calls
and scalar/pointer results. Follow the call graph across modules, including
cycles. Do not instrument user output or impose an ABI change on CP1 code.
"""
import re

# Foreign boundaries that can set gp_failed, including allocation aliases
# from bridge.h. QuickJS and gp_backend have explicit status checks
# in the host so their callers can restore directories and compiler frames.
FOREIGN_VOID = {
    'gp_fail', 'gp_reject', 'gp_parser', 'gp_expand_native', 'gp_expand_compiled',
    'gp_native_build', 'gp_native_link',
    'cp1_meta_run', 'cp1Parse', 'cm1Parse',
}
FOREIGN_VALUE = {
    'malloc', 'realloc', 'cp1_lexer_scan', 'cm1_lexer_scan',
    '_Tcp1_Tparser_Falloc_0', '_Tcm1_Tparser_Falloc_0',
}
SIGNATURE = re.compile(r'^([\w *]+?) (\w+)\([^;{}\n]*\) \{\n', re.M)
# Skip quoted text and comments (in particular snippets for the C emitter).
CALL = re.compile(r'''//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*'|\b(\w+)\(|[{}]''', re.S)


def checked_returns(paths):
    calls = {}
    void = set(FOREIGN_VOID)
    units = {}
    for path in paths:
        c = path.read_text()
        defs = list(SIGNATURE.finditer(c))
        if not defs:
            raise ValueError(f'No CP1 functions in {path}')
        # Assignment macros for zero-filled workspace arrays.
        for macro, alloc in re.findall(r'^#define (\w+)\(.*? = (qalloc|malloc|realloc)\(', c, re.M):
            void.add(macro)
            calls.setdefault(macro, set()).add(alloc)
        bodies = []
        last = 0
        for match in defs:
            name = match[2]
            if match[1].split()[-1] == 'void':
                void.add(name)
            depth = 1
            deps = calls.setdefault(name, set())
            for token in CALL.finditer(c, match.end()):
                if token[1]:
                    deps.add(token[1])
                elif token[0] == '{':
                    depth += 1
                elif token[0] == '}':
                    depth -= 1
                    if depth == 0:
                        break
            if depth or last > match.start():
                raise ValueError(f'Unexpected body for {name}')
            end = token.end()
            bodies.append((name, c[last:match.end()], c[match.end():end]))
            last = end
        units[path] = bodies, c[last:]

    fallible = FOREIGN_VOID | FOREIGN_VALUE
    while True:
        more = {name for name, deps in calls.items() if deps & fallible} - fallible
        if not more:
            break
        fallible.update(more)
    for path, (bodies, suffix) in units.items():
        parts = ['#include "src/returns.h"\n']
        for name, header, body in bodies:
            zero = '(void)0' if name in void else '0'

            def guard(m):
                target = m[1]
                if target not in fallible:
                    return m[0]
                if target in ('gp_fail', 'gp_reject'):
                    return f'GP_RETURN({zero}, {target},'
                macro = 'GP_TRY' if target in void else 'GP_VALUE'
                return f'{macro}({zero}, {target},'

            if name in fallible:
                body = CALL.sub(guard, body)
            parts.extend((header, body))
        text = ''.join(parts) + suffix
        if re.search(r'^(?:\s*)(?:gp_fail|gp_reject|exit|abort)\(', text, re.M):
            raise ValueError(f'Unchecked failure in {path}')
        path.write_text(text)
