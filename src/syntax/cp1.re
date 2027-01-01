/*!max:re2c */

#ifndef CP1_SERVER_PARSER
uint8_t meta_is_js;
char* _Tcp1_Gstring_buf;
int32_t _Tcp1_Gstring_len;
const char* lex_part_1;
#endif

int cp1_lexer_scan(struct _Tcp1_Tlexer* l) {
   const char *yyt1;
   const char *yyt2;
   const char *id_start;
   const char *id_space;

   const char *marker;
   const char *cursor = l->cursor;
   l->start = cursor;
   #define YYCTYPE  uint8_t
   #define YYCURSOR cursor
   #define YYMARKER marker
   #define YYFILL(n)

   /*!re2c
   re2c:tags            = 1;
   re2c:indent:top      = 1;
   re2c:yyfill:enable   = 0;

   spaces = [ \n]+;
   id_one = [_0-9a-zA-Z];
   id_first = [_0-9a-zA-Z];
   id = id_first+ ([-] id_one+)*;

   *                                { l->cursor = cursor; return CP1_TOKEN_END; }
   "{"                              {
      if (_Tcp1_Glast_token == CP1_TOKEN_HASH_ID) {
         cp1_act_scan_arguments(l); return CP1_TOKEN_TEMPLATE_JSON;
      } else if (l->meta_start != NULL) {
         cp1_act_scan_block(l, meta_is_js); return CP1_TOKEN_TEMPLATE_CODE;
      } else {
         l->cursor = cursor; return CP1_TOKEN_OPEN_CURLY_BRACE;
      }
   }
   "}"                               { l->cursor = cursor; return CP1_TOKEN_CLOSE_CURLY_BRACE; }
   spaces "}"                        { l->cursor = cursor; return CP1_TOKEN_SPACE_CLOSE_CURLY_BRACE; }
   "("                               { l->cursor = cursor; return CP1_TOKEN_OPEN_PARENTHESIS; }
   "<"                               { l->cursor = cursor; return CP1_TOKEN_OPEN_ANGLE; }
   ")"                               { l->cursor = cursor; return CP1_TOKEN_CLOSE_PARENTHESIS; }
   ">"                               { l->cursor = cursor; return CP1_TOKEN_CLOSE_ANGLE; }
   spaces ")"                        { l->cursor = cursor; return CP1_TOKEN_SPACE_CLOSE_PARENTHESIS; }
   spaces ">"                        { l->cursor = cursor; return CP1_TOKEN_SPACE_CLOSE_ANGLE; }
   spaces? "," spaces ")"            { l->cursor = cursor; return CP1_TOKEN_COMMA_SPACE_CLOSE_PARENTHESIS; }
   spaces? "," spaces ">"            { l->cursor = cursor; return CP1_TOKEN_COMMA_SPACE_CLOSE_ANGLE; }
   spaces? "," spaces                { l->cursor = cursor; return CP1_TOKEN_COMMA_SPACE; }
   spaces? "," spaces "]"            { l->cursor = cursor; return CP1_TOKEN_COMMA_SPACE_CLOSE_BRACKET; }
   spaces                            { l->cursor = cursor; return CP1_TOKEN_SPACE; }
   spaces? ";"                       { l->cursor = cursor; return CP1_TOKEN_SEMICOLON; }
   "+"                               { l->cursor = cursor; return CP1_TOKEN_PLUS; }
   "-"                               { l->cursor = cursor; return CP1_TOKEN_MINUS; }
   "!"                               { l->cursor = cursor; return CP1_TOKEN_EXCLAMATION; }
   "?"                               { l->cursor = cursor; return CP1_TOKEN_QUESTION; }
   "'"                               { l->cursor = cursor; return CP1_TOKEN_QUOTE; }
   "&"                               { l->cursor = cursor; return CP1_TOKEN_AMPERSAND; }
   "#"                               { l->cursor = cursor; return CP1_TOKEN_HASH; }
   "["                               { l->cursor = cursor; return CP1_TOKEN_OPEN_BRACKET; }
   "]"                               { l->cursor = cursor; return CP1_TOKEN_CLOSE_BRACKET; }
   spaces "]"                        { l->cursor = cursor; return CP1_TOKEN_SPACE_CLOSE_BRACKET; }
	"0"                               { l->cursor = cursor; return CP1_TOKEN_NUM_ZERO; }
	[1-9] [0-9]*                      { l->cursor = cursor; return CP1_TOKEN_NUM_I32; }
	[1-9] [0-9]* "u"                  { l->cursor = cursor; return CP1_TOKEN_NUM_U32; }
	[0-9]+ "u64"                      { l->cursor = cursor; return CP1_TOKEN_NUM_U64; }
   "0o" [0-7]+                       { l->cursor = cursor; return CP1_TOKEN_NUM_OCT; }
	"0x" [0-9a-fA-F]+                 { l->cursor = cursor; return CP1_TOKEN_NUM_HEX; }
	("0"|[1-9][0-9]*) "." [0-9]+ "f"? { l->cursor = cursor; return CP1_TOKEN_NUM_F32; }
	("0"|[1-9][0-9]*) "." [0-9]+ "F"  { l->cursor = cursor; return CP1_TOKEN_NUM_F64; }
   "\"\""[a-zA-Z_][_a-zA-Z0-9]*      {
      _Tcp1_Gstring_len = cursor - (l->start + 2);
      _Tcp1_Gstring_buf = l->start + 2;
      l->cursor = cursor; return CP1_TOKEN_STRING_MACRO;
   }
   ["] { cp1_act_scan_string(l); return CP1_TOKEN_STRING; }
   "'- " [^\n\000]* "\n"                  {
      cursor--;
      _Tcp1_Gstring_len = cursor - (l->start + 3);
      _Tcp1_Gstring_buf = l->start + 3;
      l->cursor = cursor; return CP1_TOKEN_STRING;
   }
   "'= " [^\n\000]* "\n"                  {
      cursor--;
      _Tcp1_Gstring_len = (cursor + 1) - (l->start + 3);
      _Tcp1_Gstring_buf = l->start + 3;
      l->cursor = cursor; return CP1_TOKEN_STRING;
   }
   "'\"" [^\n\000"]* "\""                   {
      _Tcp1_Gstring_len = (cursor - 1) - (l->start + 2);
      _Tcp1_Gstring_buf = l->start + 2;
      l->cursor = cursor; return CP1_TOKEN_STRING;
   }
   "'<" [^\n\000>]* ">"                   {
      _Tcp1_Gstring_len = (cursor - 1) - (l->start + 2);
      _Tcp1_Gstring_buf = l->start + 2;
      l->cursor = cursor; return CP1_TOKEN_STRING;
   }
   "'[" [^\n\000\]]* "]"                   {
      _Tcp1_Gstring_len = (cursor - 1) - (l->start + 2);
      _Tcp1_Gstring_buf = l->start + 2;
      l->cursor = cursor; return CP1_TOKEN_STRING;
   }
   "'{" [^\n\000}]* "}"                   {
      _Tcp1_Gstring_len = (cursor - 1) - (l->start + 2);
      _Tcp1_Gstring_buf = l->start + 2;
      l->cursor = cursor; return CP1_TOKEN_STRING;
   }
   "'(" [^\n\000)]* ")"                   {
      _Tcp1_Gstring_len = (cursor - 1) - (l->start + 2);
      _Tcp1_Gstring_buf = l->start + 2;
      l->cursor = cursor; return CP1_TOKEN_STRING;
   }

   "include " '"' [^"\n\000]* '"'       { l->cursor = cursor; return CP1_TOKEN_INCLUDE; }
   "include " '<' [^>\n\000]* '>'       { l->cursor = cursor; return CP1_TOKEN_INCLUDE; }
   "include [" [^\000\]]* ']'           { l->cursor = cursor; return CP1_TOKEN_INCLUDE; }

   spaces "@inline"                 { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_INLINE; }
   spaces "@main"                   { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_MAIN; }
   spaces "@process"                { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_PROCESS; }
   spaces "@real-name(" [^)\000]* ")"   { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_REAL_NAME_STR; }
   spaces "@real-name"              { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_REAL_NAME; }
   spaces "@aligned"                { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_ALIGNED; }
   spaces "@meta"                   { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_META; }
   spaces "@decl"                   { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_DECL; }
   spaces "@cp1-name"               { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_CP1_NAME; }
   spaces "@case"                   { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_CASE; }
   spaces "@extern"                 { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_EXTERN; }
   spaces "@fall-through"           { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_FALL_THROUGH; }
   spaces "@var-args"               { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_VAR_ARGS; }
   spaces "@no-decl(" [^)\000]* ")"     { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_NO_DECL_STR; }
   spaces "@no-decl"                { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_NO_DECL; }
   spaces "@no-name"                { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_NO_NAME; }
   spaces "@dont-count"             { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_DONT_COUNT; }
   spaces "@no-body"                { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_NO_BODY; }
   spaces "@overload-get"           { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_OVERLOAD_GET; }
   spaces "@overload-set"           { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_OVERLOAD_SET; }
   spaces "@overload-math"          { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_OVERLOAD_MATH; }
   spaces "@overload-bools"         { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_OVERLOAD_BOOLS; }
   spaces "@overload-compare"       { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_OVERLOAD_COMPARE; }
   spaces "@overload-if-begin"      { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_OVERLOAD_IF_BEGIN; }
   spaces "@overload-if-else"       { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_OVERLOAD_IF_ELSE; }
   spaces "@overload-if-end"        { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_OVERLOAD_IF_END; }
   spaces "@overload-statement"     { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_OVERLOAD_STATEMENT; }
   spaces "@no-cache"               { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_NO_CACHE; }
   spaces "@compile"                { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_COMPILE; }
   spaces "@js"                     { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_JS; }
   spaces "@reflection"             { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_REFLECTION; }
   spaces "@soa-field"              { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_SOA_FIELD; }
   spaces "@const"                  { l->cursor = cursor; return CP1_TOKEN_SPACE_AT_CONST; }
   spaces "="                       { l->cursor = cursor; return CP1_TOKEN_SPACE_EQUAL; }
   spaces ":="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_COLON_EQUAL; }
   spaces "+="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_PLUS_EQUAL; }
   spaces "-="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_MINUS_EQUAL; }
   spaces "*="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_MUL_EQUAL; }
   spaces "/="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_DIV_EQUAL; }
   spaces "<<="                     { l->cursor = cursor; return CP1_TOKEN_SPACE_LSHIFT_EQUAL; }
   spaces ">>="                     { l->cursor = cursor; return CP1_TOKEN_SPACE_RSHIFT_EQUAL; }
   spaces "&="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_AND_EQUAL; }
   spaces "|="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_OR_EQUAL; }
   spaces "^="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_XOR_EQUAL; }
   spaces "+"                       { l->cursor = cursor; return CP1_TOKEN_SPACE_OP_PLUS; }
   spaces "-" spaces                { l->cursor = cursor; return CP1_TOKEN_SPACE_OP_MINUS_SPACE; }
   spaces "*"                       { l->cursor = cursor; return CP1_TOKEN_SPACE_OP_MUL; }
   spaces "/"                       { l->cursor = cursor; return CP1_TOKEN_SPACE_OP_DIV; }
   spaces "%"                       { l->cursor = cursor; return CP1_TOKEN_SPACE_OP_MOD; }
   spaces "<<"                      { l->cursor = cursor; return CP1_TOKEN_SPACE_OP_LSHIFT; }
   spaces ">>"                      { l->cursor = cursor; return CP1_TOKEN_SPACE_OP_RSHIFT; }
   spaces "&" spaces                { l->cursor = cursor; return CP1_TOKEN_SPACE_OP_AND_SPACE; }
   spaces "|" spaces                { l->cursor = cursor; return CP1_TOKEN_SPACE_OP_OR_SPACE; }
   spaces "^"                       { l->cursor = cursor; return CP1_TOKEN_SPACE_OP_XOR; }
   "(&&,"                           { l->cursor = cursor; return CP1_TOKEN_OPEN_PARENTHESIS_AMP_AMP_COMMA; }
   "(||,"                           { l->cursor = cursor; return CP1_TOKEN_OPEN_PARENTHESIS_PIPE_PIPE_COMMA; }

   "'ref"                            { l->cursor = cursor; return CP1_TOKEN_REF; }
   "'bool"                           { l->cursor = cursor; return CP1_TOKEN_BOOL; }
   "'char"                           { l->cursor = cursor; return CP1_TOKEN_CHAR; }
   "'cint"                           { l->cursor = cursor; return CP1_TOKEN_INTC; }
   "'i8"                             { l->cursor = cursor; return CP1_TOKEN_I8; }
   "'u8"                             { l->cursor = cursor; return CP1_TOKEN_U8; }
   "'i16"                            { l->cursor = cursor; return CP1_TOKEN_I16; }
   "'u16"                            { l->cursor = cursor; return CP1_TOKEN_U16; }
   "'i32"                            { l->cursor = cursor; return CP1_TOKEN_I32; }
   "'u32"                            { l->cursor = cursor; return CP1_TOKEN_U32; }
   "'i64"                            { l->cursor = cursor; return CP1_TOKEN_I64; }
   "'u64"                            { l->cursor = cursor; return CP1_TOKEN_U64; }
   "'isz"                            { l->cursor = cursor; return CP1_TOKEN_ISZ; }
   "'usz"                            { l->cursor = cursor; return CP1_TOKEN_USZ; }
   "'f32"                            { l->cursor = cursor; return CP1_TOKEN_F32; }
   "'f64"                            { l->cursor = cursor; return CP1_TOKEN_F64; }

   "'this"                           { l->cursor = cursor; return CP1_TOKEN_THIS; }
   "true"                           { l->cursor = cursor; return CP1_TOKEN_TRUE; }
   "false"                          { l->cursor = cursor; return CP1_TOKEN_FALSE; }
   "null"                           { l->cursor = cursor; return CP1_TOKEN_NULL; }

   spaces "=="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_CMP_EQUAL_EQUAL; }
   spaces "!="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_CMP_NOT_EQUAL; }
   spaces "<"                       { l->cursor = cursor; return CP1_TOKEN_SPACE_CMP_LESS_THAN; }
   spaces "<="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_CMP_LESS_EQUAL; }
   spaces ">" spaces                { l->cursor = cursor; return CP1_TOKEN_SPACE_CMP_MORE_THAN_SPACE; }
   spaces ">="                      { l->cursor = cursor; return CP1_TOKEN_SPACE_CMP_MORE_EQUAL; }

   spaces "&&"                      { l->cursor = cursor; return CP1_TOKEN_SPACE_BOOL_AND_AND; }
   spaces "and" spaces              { l->cursor = cursor; return CP1_TOKEN_SPACE_BOOL_AND_AND_SPACE; }
   spaces "||"                      { l->cursor = cursor; return CP1_TOKEN_SPACE_BOOL_OR_OR; }
   spaces "or" spaces               { l->cursor = cursor; return CP1_TOKEN_SPACE_BOOL_OR_OR_SPACE; }

   "using"                          { l->cursor = cursor; return CP1_TOKEN_USING; }
   "meta"                           { l->meta_start = l->start; l->cursor = cursor; return CP1_TOKEN_META; }
   "enum"                           { l->cursor = cursor; return CP1_TOKEN_ENUM; }
   "struct"                         { l->cursor = cursor; return CP1_TOKEN_STRUCT; }
   "union"                          { l->cursor = cursor; return CP1_TOKEN_UNION; }
   "return"                         { l->cursor = cursor; return CP1_TOKEN_RETURN; }
   "loop"                           { l->cursor = cursor; return CP1_TOKEN_LOOP; }
   "continue"                       { l->cursor = cursor; return CP1_TOKEN_CONTINUE; }
   "break"                          { l->cursor = cursor; return CP1_TOKEN_BREAK; }
   "default"                        { l->cursor = cursor; return CP1_TOKEN_DEFAULT; }
   "case"                           { l->cursor = cursor; return CP1_TOKEN_CASE; }
   "switch"                         { l->cursor = cursor; return CP1_TOKEN_SWITCH; }
   "if"                             { l->cursor = cursor; return CP1_TOKEN_IF; }
   spaces "elif"                    { l->cursor = cursor; return CP1_TOKEN_SPACE_ELIF; }
   spaces "else"                    { l->cursor = cursor; return CP1_TOKEN_SPACE_ELSE; }

   "''" [^\\\n]                     { l->cursor = cursor; return CP1_TOKEN_CHAR1; }
   "''\\" [^\n]                     { l->cursor = cursor; return CP1_TOKEN_CHAR2; }

   "."                              { l->cursor = cursor; return CP1_TOKEN_DOT; }
   "'base"                          { l->cursor = cursor; return CP1_TOKEN_BASE; }

   "#" id                           { l->cursor = cursor; return CP1_TOKEN_HASH_ID; }
   "#|" [^ \n\000] [^\n\000|]* "|"             { l->cursor = cursor; return CP1_TOKEN_HASH_ID; }
   "|" [^ \n\000|] [^\n\000|]* "|"              { l->cursor = cursor; return CP1_TOKEN_ID; }
   id_first+ ([-] id_one+)*         { l->cursor = cursor; return CP1_TOKEN_ID; }
   "'" id                           { l->cursor = cursor; return CP1_TOKEN_ID_TYPE; }
   "'|" [^ \n\000] [^\n\000|]* "|"             { l->cursor = cursor; return CP1_TOKEN_ID_TYPE; }
   "[" id? @lex_part_1 "]" id                   { l->cursor = cursor; return CP1_TOKEN_SOA_FIELD; }
   "import" [ ]+ "\"" @lex_part_1 [^"\n\000]* "\""  { l->cursor = cursor; return CP1_TOKEN_IMPORT; }
   "require" [ ]+ "\"" @lex_part_1 [^"\n\000]* "\"" { l->cursor = cursor; return CP1_TOKEN_REQUIRE; }

   */
}
