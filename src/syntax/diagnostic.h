// A failed Lemon invariant must return to the host even in a debug build.
#define GP_LINE_TEXT_(n) #n
#define GP_LINE_TEXT(n) GP_LINE_TEXT_(n)
#define GP_PARSER_CHECK(zero, test) do {                                    \
    if (!(test)) {                                                          \
        gp_fail("Internal parser check failed in " __FILE__ ":"             \
                GP_LINE_TEXT(__LINE__) ": " #test);                         \
        return zero;                                                        \
    }                                                                       \
} while (0)

// Lemon's action table is private to each generated translation unit.
// Pass a short expected-token list to the shared CP1 diagnostic renderer.
void gp_syntax(char *, unsigned, char **, unsigned);
#define REPORT_SYNTAX(end_token) do {                                         \
    char *expected[8];                                                        \
    unsigned count = 0;                                                       \
    for (unsigned i = 1; i < YYNTOKEN && count < 8; ++i) {                   \
        int action = yy_find_shift_action((YYCODETYPE)i,                      \
                                           yypParser->yytos->stateno);        \
        if (gp_failed) return;                                                \
        if (action == YY_ERROR_ACTION || action == YY_NO_ACTION) continue;    \
        unsigned j = 0;                                                       \
        while (j < count && strcmp(expected[j], token_names[i])) ++j;         \
        if (j == count) expected[count++] = token_names[i];                   \
    }                                                                         \
    gp_syntax(yymajor && yymajor != (end_token) ? token_names[yymajor] : NULL,\
              0, expected, count);                                            \
} while (0)
