#include "pass.h"
#include "cp1/parser.h"
#include "reset.h"
void cp1_clear_lexer(void);
#define CLEAR(field, ptr) memset(ptr, 0, sizeof(field));
