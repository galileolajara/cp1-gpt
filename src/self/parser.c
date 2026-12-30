/* Lemon's fixed-stack driver for the standalone test. The generator copies
 * the grammar's reduction actions, rule lengths and transition tables from
 * the same Lemon output used by the embedded parser. CM1 has one minor type,
 * no destructors, fallback terminals or error-recovery productions. */
#include "syntax.h"
#include "parser-tables.h"

typedef union _Tcm1_Ttoken_data Token;
struct _Tcm1_Tparser {
    int top;
    int state[YYSTACKDEPTH];
    Token values[YYSTACKDEPTH];
};
static struct _Tcm1_Tparser parser;
extern struct _Tcm1_Ttype *current_type;
void gp_syntax(char *token, unsigned bad, char **expected, unsigned count);

struct _Tcm1_Tparser *_Tcm1_Tparser_Falloc_0(void) {
    parser.top = 0;
    parser.state[0] = 0;
    return &parser;
}
void _Tcm1_Tparser_Ffree_1(struct _Tcm1_Tparser *p) {
    p->top = 0;
}

static int shift_action(int state, int token) {
    if (state > YY_MAX_SHIFT) return state;
    int index = yy_shift_ofst[state] + token;
    if (yy_lookahead[index] != token) return yy_default[state];
    return yy_action[index];
}

static void syntax_error(int state, int token) {
    char *expected[8];
    unsigned count = 0;
    for (int i = 1; i < YYNTOKEN && count < 8; i++) {
        int action = shift_action(state, i);
        if (action == YY_ERROR_ACTION || action == YY_NO_ACTION) continue;
        unsigned j = 0;
        while (j < count && strcmp(expected[j], token_names[i])) j++;
        if (j == count) expected[count++] = token_names[i];
    }
    gp_syntax(token && token != CM1_TOKEN_END ? token_names[token] : NULL, 0, expected, count);
}

static int reduce_action(int rule, Token *yymsp) {
    Token lhs;
    switch (rule) {
#include "reductions.inc"
    }
    return 0;
}

void cm1Parse(struct _Tcm1_Tparser *p, int token, Token value) {
    for (;;) {
        int state = p->state[p->top];
        int action = shift_action(state, token);
        if (action == YY_ACCEPT_ACTION) return;
        if (action == YY_ERROR_ACTION || action == YY_NO_ACTION) {
            syntax_error(state, token);
            return;
        }
        if (action < YY_MIN_REDUCE) {
            if (p->top + 1 >= YYSTACKDEPTH) gp_fail("Parser nesting limit reached. Split the innermost expression or block.");
            // A shift/reduce state stores the pending reduction for the next token.
            if (action > YY_MAX_SHIFT) action += YY_MIN_REDUCE - YY_MIN_SHIFTREDUCE;
            p->top++;
            p->state[p->top] = action;
            p->values[p->top] = value;
            return;
        }
        int rule = action - YY_MIN_REDUCE;
        int base = p->top + yyRuleInfoNRhs[rule];
        if (base < 0 || base + 1 >= YYSTACKDEPTH) gp_fail("Parser stack limit reached");
        if (p->state[base] > YY_REDUCE_COUNT) gp_fail("Invalid Lemon reduction state");
        reduce_action(rule, &p->values[p->top]);
        int next = yy_reduce_ofst[p->state[base]] + yyRuleInfoLhs[rule];
        if (next < 0 || next >= YY_ACTTAB_COUNT || yy_lookahead[next] != yyRuleInfoLhs[rule])
            gp_fail("Invalid Lemon reduction");
        p->top = base + 1;
        p->state[p->top] = yy_action[next];
    }
}
