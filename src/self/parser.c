/* Lemon driver for both standalone tests. The generator copies
 * the grammar's reduction actions, rule lengths and transition tables from
 * the same Lemon output used by the embedded parser. Both grammars have
 * one minor type, no destructors, fallback terminals or recovery rules. */
#include "syntax.h"
#include "parser-tables.h"

struct Parser {
    int top;
#if YYSTACKDEPTH
    int state[YYSTACKDEPTH];
    Token values[YYSTACKDEPTH];
#else
    int capacity;
    int *state;
    Token *values;
#endif
};
static struct Parser parser;
#ifdef CP1_SYNTAX
extern uint8_t meta_is_js;
extern uint32_t _Tcp1_Grow, _Tcp1_Gcol;
extern void *gp_resize(void *old, size_t bytes);
#else
extern struct _Tcm1_Ttype *current_type;
#endif
void gp_syntax(char *token, unsigned bad, char **expected, unsigned count);

// CP1 grows in the current parse's arena. CM1 has a fixed Lemon stack.
static void reserve_slot(struct Parser *p, int slot) {
#if YYSTACKDEPTH
    if (slot >= YYSTACKDEPTH) gp_fail("Parser nesting limit reached. Split the innermost expression or block.");
#else
    if (slot < p->capacity) return;
    p->capacity = p->capacity ? p->capacity * 2 : 128;
    p->state = gp_resize(p->state, p->capacity * sizeof(int));
    p->values = gp_resize(p->values, p->capacity * sizeof(Token));
#endif
}

struct Parser *new_parser(void) {
#if !YYSTACKDEPTH
    // The preceding parse's arena was reclaimed with the source buffer.
    parser.capacity = 0;
    parser.state = NULL;
    parser.values = NULL;
    reserve_slot(&parser, 0);
#endif
    parser.top = 0;
    parser.state[0] = 0;
    return &parser;
}
void free_parser(struct Parser *p) {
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
    gp_syntax(token && token != END_TOKEN ? token_names[token] : NULL, 0, expected, count);
}

static int reduce_action(int rule, Token *yymsp) {
    Token lhs;
    switch (rule) {
#include "reductions.inc"
    }
    return 0;
}

void parse_token(struct Parser *p, int token, Token value) {
    for (;;) {
        int state = p->state[p->top];
        int action = shift_action(state, token);
        if (action == YY_ACCEPT_ACTION) return;
        if (action == YY_ERROR_ACTION || action == YY_NO_ACTION) {
            syntax_error(state, token);
            return;
        }
        if (action < YY_MIN_REDUCE) {
            reserve_slot(p, p->top + 1);
            // A shift/reduce state stores the pending reduction for the next token.
            if (action > YY_MAX_SHIFT) action += YY_MIN_REDUCE - YY_MIN_SHIFTREDUCE;
            p->top++;
            p->state[p->top] = action;
            p->values[p->top] = value;
            return;
        }
        int rule = action - YY_MIN_REDUCE;
        int base = p->top + yyRuleInfoNRhs[rule];
        if (base < 0) gp_fail("Invalid Lemon reduction length");
        reserve_slot(p, base + 1);
        if (p->state[base] > YY_REDUCE_COUNT) gp_fail("Invalid Lemon reduction state");
        reduce_action(rule, &p->values[p->top]);
        int next = yy_reduce_ofst[p->state[base]] + yyRuleInfoLhs[rule];
        if (next < 0 || next >= YY_ACTTAB_COUNT || yy_lookahead[next] != yyRuleInfoLhs[rule])
            gp_fail("Invalid Lemon reduction");
        p->top = base + 1;
        p->state[p->top] = yy_action[next];
    }
}
