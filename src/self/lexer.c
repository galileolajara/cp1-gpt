/* Execute the re2c DFA as tables. Keeping the transition data separate from
 * the action code avoids thousands of switch arms in one native function. */
#include "syntax.h"
#ifdef CP1_SYNTAX
#include "cp1/parser.h"
extern _Tcp1_Ttoken _Tcp1_Glast_token;
uint32_t _Tcp1_Glast_row, _Tcp1_Glast_col, _Tcp1_Grow, _Tcp1_Gcol;
#else
// The six native targets agree on fixed-width scalar limits. The existing
// type adapter selects the long width and char signedness per output ABI.
#define INT_MAX INT32_MAX
#define SHRT_MAX INT16_MAX
#define LLONG_MAX INT64_MAX
#define SCHAR_MAX INT8_MAX
#define UCHAR_MAX UINT8_MAX
#define SIZE_MAX UINT64_MAX
#if defined(__aarch64__) && defined(__linux__)
#define CHAR_MIN 0
#else
#define CHAR_MIN INT8_MIN
#endif
#include "cm1_types.h"
#endif
#include "lexer-tables.h"

#ifdef CP1_SYNTAX
void cp1_clear_lexer(void) {
    meta_is_js = 0;
    lex_part_1 = NULL;
    _Tcp1_Glast_row = _Tcp1_Glast_col = _Tcp1_Grow = _Tcp1_Gcol = 0;
    _Tcp1_Gstring_buf = NULL;
    _Tcp1_Gstring_len = 0;
}
#endif

int scan_token(struct Lexer *l) {
    const char *cursor = l->cursor;
    const char *marker = cursor;
    const char *yyt1 = cursor;
    const char *yyt2 = cursor;
    unsigned accept = 0;
    unsigned state = 0;
    l->start = cursor;
    for (;;) {
        int row = scan_row[state];
        if (row < 0) {
            switch (state) {
#include "lex-actions.inc"
            default: gp_fail("Invalid scanner state");
            }
            continue;
        }
        if (scan_advance[state]) cursor++;
        if (scan_accept[state]) {
            accept = scan_accept[state] - 1;
            marker = cursor;
        }
        if (scan_copy[state]) yyt1 = yyt2;
        unsigned edge = scan_next[row * CLASS_COUNT + scan_class[(uint8_t)*cursor]];
        if (edge & 0x4000) yyt1 = cursor;
        if (edge & 0x8000) yyt2 = cursor;
        state = edge & 0x3fff;
    }
}
