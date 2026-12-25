#include <stdio.h>
#include <string.h>
#include <stdint.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdbool.h>

#include "cp1/parser.h"

#include "cp1/export.h"

extern _Tcp1_Ttoken _Tcp1_Glast_token;
uint32_t _Tcp1_Glast_row, _Tcp1_Glast_col, _Tcp1_Grow, _Tcp1_Gcol;

#include "cp1/cp1.c"

void* _Tcp1_Tparser_Falloc_0() {
   return cp1ParseAlloc(malloc);
}

void _Tcp1_Tparser_Ffree_1(void* parser) {
   cp1ParseFree(parser, free);
}

#include "cp1/lex.c"


void cp1_clear_lexer(void) {
   meta_is_js = 0;
   lex_part_1 = NULL;
   _Tcp1_Glast_row = _Tcp1_Glast_col = _Tcp1_Grow = _Tcp1_Gcol = 0;
   _Tcp1_Gstring_buf = NULL;
   _Tcp1_Gstring_len = 0;
}
