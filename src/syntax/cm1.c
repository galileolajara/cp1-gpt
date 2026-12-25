#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include <stdint.h>
#include <stdlib.h>

#include "cm1/export.h"
extern struct _Tcm1_Ttype *current_type;
#include "cm1/cm1.c"

static void* parser_malloc(size_t size) {
   static yyParser parser;
   return size <= sizeof(parser) ? &parser : NULL;
}

static void parser_free(void* parser) {
   (void)parser;
}

void* _Tcm1_Tparser_Falloc_0() {
   return cm1ParseAlloc(parser_malloc);
}

void _Tcm1_Tparser_Ffree_1(void* parser) {
   cm1ParseFree(parser, parser_free);
}

#include "cm1/lex.c"
