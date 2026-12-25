#include "bridge.h"
#include "cp1/parser.h"
#include "parser.inc"

void cp1_clear_lexer(void);
void gp_parser(char *path, uint8_t *data, size_t len, uint8_t mode) {
    cp1_clear_lexer();
#define CLEAR(name) memset(&name, 0, sizeof(name));
    CP1_PARSER_GLOBALS(CLEAR)
#undef CLEAR
    if (cp1_parse_file(path, data, len, mode)) gp_stop(__FILE__, __LINE__);
}
