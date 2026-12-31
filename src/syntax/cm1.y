%name cm1Parse
%token_prefix CM1_TOKEN_
%token_type {union _Tcm1_Ttoken_data}
%stack_size 1024

// Declare terminals independently of rule order. The same IDs drive the lexer
// and the CP1 token enum generated from the Lemon header.
%token END PREPROCESSOR TYPE TYPEDEF SEMICOLON ID COMMA CLOSE_CURLY_BRACE.
%token STRUCT_SPACE_ID UNION_SPACE_ID STRUCT UNION OPEN_CURLY_BRACE ENUM_SPACE_ID ENUM.
%token ASSIGN INT64 INT32 INT16 INT8 UINT64 UINT32 UINT16 UINT8 F32 F64 VOID EXTERN.
%token RPAREN RPAREN_THEN_CURLY LBRACKET RBRACKET STAR AMP SHL SHR PLUS MINUS SLASH.
%token ZERO I32 U32 I64 U64 SIZEOF LPAREN FUNC_C C_CODE FUNC_BC FUNC RETURN IF ELSE.
%token WHILE DO FOR SWITCH CASE COLON DEFAULT BREAK CONTINUE GOTO DOT ARROW STRING.
%token F32_NUM F64_NUM INC DEC ALIGNOF TILDE BANG PERCENT LT LE GT GE EQ NE CARET PIPE.
%token LAND LOR QUESTION ADD_ASSIGN SUB_ASSIGN MUL_ASSIGN DIV_ASSIGN MOD_ASSIGN.
%token SHL_ASSIGN SHR_ASSIGN AND_ASSIGN XOR_ASSIGN OR_ASSIGN SPACES LINE_INFO CONST.
%token STATIC INLINE CHAR ELLIPSIS ALIGNED PACKED.
%include {
#include "diagnostic.h"
#define PATH(t) ((void *)&(t).ptr.path)
#define ARRAY_DIM_V(a) cm1_act_dimensions((a).basic.id)
#define ARRAY_DIM_C(a) ((uint32_t)(a).basic.id2)
#define ARRAY_DIM_POP(a) cm1_act_release_dimensions((a).basic.id)
}
// C operators are listed in increasing order of binding strength.
// In a parameter list, prefer (void) over an unnamed void parameter.
%nonassoc VOID.
%nonassoc RPAREN RPAREN_THEN_CURLY.
%right QUESTION COLON.
%left LOR.
%left LAND.
%left PIPE.
%left CARET.
%left AMP.
%left EQ NE.
%left LT LE GT GE.
%left SHL SHR.
%left PLUS MINUS.
%left STAR SLASH PERCENT.
%right TILDE.
%stack_overflow {
   gp_fail("Parser nesting limit reached. Split the innermost expression or block.");
}
%parse_failure {
   gp_fail("Incomplete input. Check for an unfinished declaration or unclosed delimiter.");
}
%syntax_error {
   REPORT_SYNTAX(CM1_TOKEN_END);
}

cm1 ::= decls END.
cm1 ::= END.

decl ::= decl_func_c.
decl ::= decl_func_cm1.
decl ::= decl_gvar.
decl ::= decl_aggregate.
decl ::= decl_enum.
decl ::= decl_typedef.
decl ::= decl_preprocessor.

decl_preprocessor ::= PREPROCESSOR(t).
{ cm1_act_decl_preprocessor(t.ptr.ptr, (size_t)t.ptr.ptr2); }

decl_typedef_type ::= VOID(t).
{ cm1_act_typedef_begin(t.ptr.ptr); }
decl_typedef_type ::= TYPE(t).
{ cm1_act_typedef_begin(t.ptr.ptr); }
decl_typedef_type ::= aggregate_space_id(t).
{ cm1_act_typedef_begin(t.ptr.ptr); }
decl_typedef_type ::= enum_space_id(t).
{ cm1_act_typedef_begin(t.ptr.ptr); }
decl_typedef ::= TYPEDEF decl_typedef_type typedef_ids SEMICOLON.
// Callback types are opaque. Parameters belong to the signature, not
// to the next function definition's argument table.
callback_arg ::= type.
callback_arg ::= type ID func_arg_brackets.
callback_args ::= callback_arg.
callback_args ::= callback_args COMMA callback_arg.
callback_params ::= RPAREN.
callback_params ::= callback_args RPAREN.
callback_params ::= callback_args COMMA ELLIPSIS RPAREN.
callback_name(out) ::= LPAREN ID(i) RPAREN LPAREN. { out = i; }
callback_name(out) ::= FUNC_C|FUNC_BC(i). { out = i; }
callback_name(out) ::= stars_for_ids(s) ID(i) LPAREN. { if (s.basic.id) gp_fail("Unsupported callback declarator"); out = i; }
decl_typedef ::= TYPEDEF decl_typedef_type callback_name(i) callback_params SEMICOLON.
{ cm1_act_callback_type(i.basic.id, PATH(i)); }
field_declarator_first ::= type(t) ID(i) array_dims(a).
{
   cm1_act_declarator_begin(t.ptr.ptr, (size_t)t.ptr.ptr3 == 1);
   cm1_act_declarator_field((size_t)t.ptr.ptr2, i.basic.id, ARRAY_DIM_V(a), ARRAY_DIM_C(a), PATH(i));
   ARRAY_DIM_POP(a);
}
field_declarator ::= COMMA stars_for_ids(s) ID(i) array_dims(a).
{
   cm1_act_declarator_field(s.basic.id, i.basic.id, ARRAY_DIM_V(a), ARRAY_DIM_C(a), PATH(i));
   ARRAY_DIM_POP(a);
}
field_declarator_first ::= type(t) ID(i) COLON array_const_expr(n).
{
   cm1_act_declarator_begin(t.ptr.ptr, 0);
   cm1_act_bit_field(i.basic.id, n.u64.u64, (size_t)t.ptr.ptr2, PATH(i));
}
field_declarator_first ::= type(t) COLON array_const_expr(n).
{
   cm1_act_declarator_begin(t.ptr.ptr, 0);
   cm1_act_bit_field(UINT32_MAX, n.u64.u64, (size_t)t.ptr.ptr2, PATH(t));
}
field_declarator ::= COMMA stars_for_ids(s) ID(i) COLON array_const_expr(n).
{ cm1_act_bit_field(i.basic.id, n.u64.u64, s.basic.id, PATH(i)); }
field_declarator ::= COMMA COLON array_const_expr(n).
{ cm1_act_bit_field(UINT32_MAX, n.u64.u64, 0, PATH(n)); }
field_declarators ::= .
field_declarators ::= field_declarators field_declarator.
field ::= aggregate_space_id(t) SEMICOLON.
{ cm1_act_anonymous_field(t.ptr.ptr, PATH(t)); }
field ::= field_declarator_first field_declarators SEMICOLON.
fields ::= field.
fields ::= fields field.
aggregate_body ::= CLOSE_CURLY_BRACE.
aggregate_body ::= fields CLOSE_CURLY_BRACE.
record_layout ::= aggregate_body.
record_layout ::= aggregate_body ALIGNED(a).
{ cm1_act_aggregate_align(a.basic.id, PATH(a)); }
record_layout ::= aggregate_body PACKED(a).
{ cm1_act_aggregate_pack(PATH(a)); }
aggregate_body_end ::= record_layout.
{ if (!gp_failed) cm1_act_aggregate_end(); }

aggregate_space_id ::= STRUCT_SPACE_ID.
aggregate_space_id ::= UNION_SPACE_ID.

aggregate_keyword(out) ::= STRUCT(s).
{
   out.basic.path = s.basic.path;
   out.basic.row = s.basic.row;
   out.basic.col = s.basic.col;
   out.ptr.ptr = NULL;
   out.ptr.ptr2 = NULL;
}
aggregate_keyword(out) ::= UNION(u).
{
   out.basic.path = u.basic.path;
   out.basic.row = u.basic.row;
   out.basic.col = u.basic.col;
   out.ptr.ptr = NULL;
   out.ptr.ptr2 = (void*)1;
}
aggregate_keyword(out) ::= STRUCT_SPACE_ID(s).
{
   out.basic.path = s.basic.path;
   out.basic.row = s.basic.row;
   out.basic.col = s.basic.col;
   out.ptr.ptr = s.ptr.ptr;
   out.ptr.ptr2 = NULL;
}
aggregate_keyword(out) ::= UNION_SPACE_ID(u).
{
   out.basic.path = u.basic.path;
   out.basic.row = u.basic.row;
   out.basic.col = u.basic.col;
   out.ptr.ptr = u.ptr.ptr;
   out.ptr.ptr2 = (void*)1;
}

decl_aggregate_begin ::= STRUCT(i).
{ cm1_act_aggregate_begin(NULL, 0, PATH(i), 0); }
decl_aggregate_begin ::= UNION(i).
{ cm1_act_aggregate_begin(NULL, 1, PATH(i), 0); }
decl_aggregate_begin ::= aggregate_space_id(i).
{ cm1_act_aggregate_begin(i.ptr.ptr, 0, PATH(i), 0); }
aggregate_gvar ::= stars_for_ids(s) ID(i) array_dims(a).
{
   cm1_act_gvar_decl(current_type, s.basic.id, 0, i.basic.id, ARRAY_DIM_V(a), ARRAY_DIM_C(a), PATH(i));
   ARRAY_DIM_POP(a);
}
aggregate_gvars ::= aggregate_gvar.
aggregate_gvars ::= aggregate_gvars COMMA aggregate_gvar.
aggregate_gvars_or_none ::= .
aggregate_gvars_or_none ::= aggregate_gvars.
decl_aggregate ::= decl_aggregate_begin OPEN_CURLY_BRACE aggregate_body_end aggregate_gvars_or_none SEMICOLON.
decl_aggregate ::= aggregate_space_id(i) SEMICOLON.
{ cm1_act_aggregate_forward(i.ptr.ptr); }
typedef_ids ::= stars_for_ids(s) ID(i).
{ cm1_act_typedef_name(i.basic.id, s.basic.id, PATH(i)); }
typedef_ids ::= stars_for_ids TYPE.
typedef_ids ::= typedef_ids COMMA stars_for_ids(s) ID(i).
{ cm1_act_typedef_name(i.basic.id, s.basic.id, PATH(i)); }
typedef_ids ::= typedef_ids COMMA stars_for_ids TYPE.
decl_aggregate_typedef_begin ::= aggregate_keyword(k).
{ cm1_act_aggregate_begin(k.ptr.ptr, (size_t)k.ptr.ptr2, PATH(k), 1); }
decl_aggregate ::= TYPEDEF decl_aggregate_typedef_begin OPEN_CURLY_BRACE record_layout typedef_ids SEMICOLON.
{ cm1_act_aggregate_end(); }

enum_space_id ::= ENUM_SPACE_ID.

enum_keyword(out) ::= ENUM(e).
{
   out.basic.path = e.basic.path;
   out.basic.row = e.basic.row;
   out.basic.col = e.basic.col;
   out.ptr.ptr = NULL;
}
enum_keyword(out) ::= ENUM_SPACE_ID(e).
{
   out.basic.path = e.basic.path;
   out.basic.row = e.basic.row;
   out.basic.col = e.basic.col;
   out.ptr.ptr = e.ptr.ptr;
}

enum_member ::= ID(i).
{ cm1_act_enum_member(i.basic.id, 0, 0, PATH(i)); }
enum_member ::= ID(i) ASSIGN array_const_expr(e).
{ cm1_act_enum_member(i.basic.id, (int64_t)e.u64.u64, 1, PATH(i)); }
enum_members ::= enum_member.
enum_members ::= enum_members COMMA enum_member.
enum_body ::= enum_members CLOSE_CURLY_BRACE.
enum_body ::= enum_members COMMA CLOSE_CURLY_BRACE.
enum_body_end ::= enum_body.
{ cm1_act_enum_end(); }

decl_enum_begin ::= ENUM(e).
{ cm1_act_enum_begin(NULL, 0, PATH(e)); }
decl_enum_begin ::= enum_space_id(e).
{ cm1_act_enum_begin(e.ptr.ptr, 0, PATH(e)); }
decl_enum ::= decl_enum_begin OPEN_CURLY_BRACE enum_body_end aggregate_gvars_or_none SEMICOLON.

decl_enum_typedef_begin ::= enum_keyword(e).
{ cm1_act_enum_begin(e.ptr.ptr, 1, PATH(e)); }
decl_enum ::= TYPEDEF decl_enum_typedef_begin OPEN_CURLY_BRACE enum_body_end typedef_ids SEMICOLON.

type_or_aggregate ::= TYPE.
type_or_aggregate ::= INT64.
type_or_aggregate ::= INT32.
type_or_aggregate ::= INT16.
type_or_aggregate ::= INT8.
type_or_aggregate ::= UINT64.
type_or_aggregate ::= UINT32.
type_or_aggregate ::= UINT16.
type_or_aggregate ::= UINT8.
type_or_aggregate ::= F32.
type_or_aggregate ::= F64.
type_or_aggregate ::= VOID.
type_or_aggregate ::= aggregate_space_id.
type_or_aggregate ::= enum_space_id.
type(out) ::= type_or_aggregate(t) stars_or_none(s).
{
   out.ptr.path = t.ptr.path;
   out.ptr.row = t.ptr.row;
   out.ptr.col = t.ptr.col;
   out.ptr.ptr = t.ptr.ptr;
   out.ptr.ptr2 = (void*)(size_t)s.basic.id;
   out.ptr.ptr3 = NULL;
}
type(out) ::= EXTERN type_or_aggregate(t) stars_or_none(s).
{
   out.ptr.path = t.ptr.path;
   out.ptr.row = t.ptr.row;
   out.ptr.col = t.ptr.col;
   out.ptr.ptr = t.ptr.ptr;
   out.ptr.ptr2 = (void*)(size_t)s.basic.id;
   out.ptr.ptr3 = (void*)1;
}

gvar_declarator_first ::= type(t) ID(i) array_dims(a).
{
   cm1_act_declarator_begin(t.ptr.ptr, (size_t)t.ptr.ptr3 == 1);
   cm1_act_declarator_gvar((size_t)t.ptr.ptr2, i.basic.id, ARRAY_DIM_V(a), ARRAY_DIM_C(a), PATH(i));
   ARRAY_DIM_POP(a);
}
gvar_declarator ::= COMMA stars_for_ids(s) ID(i) array_dims(a).
{
   cm1_act_declarator_gvar(s.basic.id, i.basic.id, ARRAY_DIM_V(a), ARRAY_DIM_C(a), PATH(i));
   ARRAY_DIM_POP(a);
}
gvar_declarators ::= .
gvar_declarators ::= gvar_declarators gvar_declarator.
decl_gvar ::= gvar_declarator_first gvar_declarators SEMICOLON.

lvar_declarator_first ::= type(t) ID(i) array_dims(a).
{
   cm1_act_declarator_begin(t.ptr.ptr, (size_t)t.ptr.ptr3 == 1);
   cm1_act_declarator_lvar((size_t)t.ptr.ptr2, i.basic.id, ARRAY_DIM_V(a), ARRAY_DIM_C(a), NULL, PATH(i));
   ARRAY_DIM_POP(a);
}
lvar_declarator_first ::= type(t) ID(i) array_dims(a) ASSIGN expr(e).
{
   cm1_act_declarator_begin(t.ptr.ptr, (size_t)t.ptr.ptr3 == 1);
   cm1_act_declarator_lvar((size_t)t.ptr.ptr2, i.basic.id, ARRAY_DIM_V(a), ARRAY_DIM_C(a), e.ptr.ptr, PATH(i));
   ARRAY_DIM_POP(a);
}
lvar_declarator_first ::= type(t) ID(i) array_dims(a) ASSIGN initializer.
{
   void *src = cm1_act_expr_initializer_final(
      t.ptr.ptr, (size_t)t.ptr.ptr2, ARRAY_DIM_C(a), PATH(i));
   if (gp_failed) return YY_ERROR_ACTION;
   cm1_act_declarator_begin(t.ptr.ptr, (size_t)t.ptr.ptr3 == 1);
   cm1_act_declarator_lvar((size_t)t.ptr.ptr2, i.basic.id, ARRAY_DIM_V(a), ARRAY_DIM_C(a), src, PATH(i));
   ARRAY_DIM_POP(a);
}
lvar_declarator ::= COMMA stars_for_ids(s) ID(i) array_dims(a).
{
   cm1_act_declarator_lvar(s.basic.id, i.basic.id, ARRAY_DIM_V(a), ARRAY_DIM_C(a), NULL, PATH(i));
   ARRAY_DIM_POP(a);
}
lvar_declarator ::= COMMA stars_for_ids(s) ID(i) array_dims(a) ASSIGN expr(e).
{
   cm1_act_declarator_lvar(s.basic.id, i.basic.id, ARRAY_DIM_V(a), ARRAY_DIM_C(a), e.ptr.ptr, PATH(i));
   ARRAY_DIM_POP(a);
}
lvar_declarator ::= COMMA stars_for_ids(s) ID(i) array_dims(a) ASSIGN initializer.
{
   void *src = cm1_act_declarator_initializer(
      s.basic.id, ARRAY_DIM_C(a), PATH(i));
   if (gp_failed) return YY_ERROR_ACTION;
   cm1_act_declarator_lvar(s.basic.id, i.basic.id, ARRAY_DIM_V(a), ARRAY_DIM_C(a), src, PATH(i));
   ARRAY_DIM_POP(a);
}
lvar_declarators ::= .
lvar_declarators ::= lvar_declarators lvar_declarator.
stmt_var ::= lvar_declarator_first lvar_declarators SEMICOLON.

initializer_begin ::= OPEN_CURLY_BRACE(b).
{ cm1_act_expr_initializer_begin(PATH(b)); }
initializer_values ::= expr_assign(e).
{ cm1_act_expr_initializer_arg(e.ptr.ptr); }
initializer_values ::= initializer_values COMMA expr_assign(e).
{ cm1_act_expr_initializer_arg(e.ptr.ptr); }
initializer_contents ::= .
initializer_contents ::= initializer_values.
initializer_contents ::= initializer_values COMMA.
initializer ::= initializer_begin initializer_contents CLOSE_CURLY_BRACE.

decl_func_args_list ::= rparen_or_curly.
decl_func_args_list ::= VOID rparen_or_curly.
decl_func_args_list ::= decl_func_args rparen_or_curly.
decl_func_args_list ::= decl_func_args COMMA ELLIPSIS rparen_or_curly.
{ cm1_act_variadic(); }

rparen_or_curly ::= RPAREN.
rparen_or_curly ::= RPAREN_THEN_CURLY.

decl_func_arg ::= type(t) ID(i) func_arg_brackets(a).
{ cm1_act_func_decl_arg(t.ptr.ptr, (size_t)t.ptr.ptr2 + a.basic.id, i.basic.id, PATH(t)); }
decl_func_arg ::= type(t).
{ cm1_act_func_decl_arg(t.ptr.ptr, (size_t)t.ptr.ptr2, UINT32_MAX, PATH(t)); }
decl_func_args ::= decl_func_arg.
decl_func_args ::= decl_func_args COMMA decl_func_arg.

func_arg_brackets(out) ::= .
{ out.basic.id = 0; }
func_arg_brackets(out) ::= func_arg_brackets(a) LBRACKET RBRACKET.
{ out.basic.id = a.basic.id + 1; }
func_arg_brackets(out) ::= func_arg_brackets(a) LBRACKET array_const_expr RBRACKET.
{ out.basic.id = a.basic.id + 1; }

stars(out) ::= STAR.
{ out.basic.id = 1; }

stars(out) ::= stars(s) STAR.
{ out.basic.id = s.basic.id + 1; }

stars_or_none(out) ::= .
{ out.basic.id = 0; }
stars_or_none(out) ::= stars(s).
{ out.basic.id = s.basic.id; }

stars_for_ids(out) ::= .
{ out.basic.id = 0; }
stars_for_ids(out) ::= stars(s).
{ out.basic.id = s.basic.id; }

// Array extents admit integer constants and sizeof, never calls or assignments.
array_dims(out) ::= .
   { out.basic.id = cm1_act_dimension_mark(); out.basic.id2 = 0; }
array_dims(out) ::= array_dims(list) LBRACKET array_const_expr(n) RBRACKET.
   { cm1_act_push_dimension(n.u64.u64, PATH(n)); out = list; out.basic.id2++; }

array_const_expr(out) ::= ID(i).
{ out = i; out.u64.u64 = cm1_act_enum_constant(i.basic.id, PATH(i)); }
array_const_expr(out) ::= ZERO(n). { out = n; out.u64.u64 = 0; }
array_const_expr(out) ::= I32(n). { uint32_t value = n.basic.id; out = n; out.u64.u64 = value; }
array_const_expr ::= U32|I64|U64.
array_const_expr(out) ::= MINUS array_const_expr(n). [TILDE]
{ out = n; out.u64.u64 = cm1_act_constant(0, 1, n.u64.u64, PATH(n)); }
array_const_expr(out) ::= SIZEOF LPAREN expr_string(s) RPAREN.
{ out = s; out.u64.u64 = cm1_act_literal_size(s.ptr.ptr); }
array_const_expr(out) ::= SIZEOF LPAREN type(t) RPAREN.
   { out = t; out.u64.u64 = cm1_act_array_const_sizeof(t.ptr.ptr, (size_t)t.ptr.ptr2, PATH(t)); }
array_const_expr(out) ::= LPAREN array_const_expr(n) RPAREN. { out = n; }
array_const_expr(out) ::= LPAREN type(t) RPAREN array_const_expr(n). [TILDE]
   { out = n; out.u64.u64 = cm1_act_constant_cast(t.ptr.ptr, (size_t)t.ptr.ptr2, n.u64.u64, PATH(t)); }
array_const_expr(out) ::= array_const_expr(test) QUESTION array_const_expr(yes) COLON array_const_expr(no).
   { if (test.u64.u64) out = yes; else out = no; }
array_const_expr(out) ::= array_const_expr(a) LT array_const_expr(b).
   { out = a; out.u64.u64 = (int64_t)a.u64.u64 < (int64_t)b.u64.u64; }
array_const_expr(out) ::= array_const_expr(a) LE array_const_expr(b).
   { out = a; out.u64.u64 = (int64_t)a.u64.u64 <= (int64_t)b.u64.u64; }
array_const_expr(out) ::= array_const_expr(a) GT array_const_expr(b).
   { out = a; out.u64.u64 = (int64_t)a.u64.u64 > (int64_t)b.u64.u64; }
array_const_expr(out) ::= array_const_expr(a) GE array_const_expr(b).
   { out = a; out.u64.u64 = (int64_t)a.u64.u64 >= (int64_t)b.u64.u64; }
array_const_expr(out) ::= array_const_expr(a) EQ array_const_expr(b).
   { out = a; out.u64.u64 = (int64_t)a.u64.u64 == (int64_t)b.u64.u64; }
array_const_expr(out) ::= array_const_expr(a) NE array_const_expr(b).
   { out = a; out.u64.u64 = (int64_t)a.u64.u64 != (int64_t)b.u64.u64; }
array_const_expr(out) ::= array_const_expr(a) PLUS array_const_expr(b).
   { out = a; out.u64.u64 = cm1_act_constant(a.u64.u64, 0, b.u64.u64, PATH(a)); }
array_const_expr(out) ::= array_const_expr(a) MINUS array_const_expr(b).
   { out = a; out.u64.u64 = cm1_act_constant(a.u64.u64, 1, b.u64.u64, PATH(a)); }
array_const_expr(out) ::= array_const_expr(a) STAR array_const_expr(b).
   { out = a; out.u64.u64 = cm1_act_constant(a.u64.u64, 2, b.u64.u64, PATH(a)); }
array_const_expr(out) ::= array_const_expr(a) SLASH array_const_expr(b).
   { out = a; out.u64.u64 = cm1_act_constant(a.u64.u64, 3, b.u64.u64, PATH(a)); }
array_const_expr(out) ::= array_const_expr(a) PERCENT array_const_expr(b).
   { out = a; out.u64.u64 = cm1_act_constant(a.u64.u64, 4, b.u64.u64, PATH(a)); }
array_const_expr(out) ::= array_const_expr(a) SHL array_const_expr(b).
   { out = a; out.u64.u64 = cm1_act_constant(a.u64.u64, 5, b.u64.u64, PATH(a)); }
array_const_expr(out) ::= array_const_expr(a) SHR array_const_expr(b).
   { out = a; out.u64.u64 = cm1_act_constant(a.u64.u64, 6, b.u64.u64, PATH(a)); }
array_const_expr(out) ::= array_const_expr(a) AMP array_const_expr(b).
   { out = a; out.u64.u64 = cm1_act_constant(a.u64.u64, 7, b.u64.u64, PATH(a)); }
array_const_expr(out) ::= array_const_expr(a) CARET array_const_expr(b).
   { out = a; out.u64.u64 = cm1_act_constant(a.u64.u64, 8, b.u64.u64, PATH(a)); }
array_const_expr(out) ::= array_const_expr(a) PIPE array_const_expr(b).
   { out = a; out.u64.u64 = cm1_act_constant(a.u64.u64, 9, b.u64.u64, PATH(a)); }

decl_func_begin_c ::= type(t) FUNC_C.
{ cm1_act_func_begin(t.ptr.ptr, (size_t)t.ptr.ptr2, PATH(t), (size_t)t.ptr.ptr3 == 1); }
decl_func_c ::= decl_func_begin_c decl_func_args_list C_CODE(c).
{ cm1_act_func_code_c(c.ptr.ptr, c.ptr.ptr2 - c.ptr.ptr); }
decl_func_c ::= decl_func_begin_c decl_func_args_list SEMICOLON.
{ cm1_act_func_prototype(); }

decl_func_begin_cm1 ::= type(t) FUNC_BC.
{ cm1_act_func_begin(t.ptr.ptr, (size_t)t.ptr.ptr2, PATH(t), (size_t)t.ptr.ptr3 == 1); }
decl_func_cm1 ::= decl_func_begin_cm1 decl_func_args_list space_begin(space) space.
{ cm1_act_func_code_bc(space.ptr.ptr); }
decl_func_cm1 ::= decl_func_begin_cm1 decl_func_args_list SEMICOLON.
{ cm1_act_func_prototype(); }

decls ::= decl.
decls ::= decls decl.

expr_call_begin(out) ::= FUNC(f).
{
   out.basic.path = f.basic.path;
   out.basic.row = f.basic.row;
   out.basic.col = f.basic.col;
   out.basic.id = f.basic.id;
   cm1_act_expr_call_begin(PATH(f));
}

expr_call_arg ::= expr(e).
{ cm1_act_expr_call_arg(e.ptr.ptr); }

expr_call_args ::= expr_call_arg.
expr_call_args ::= expr_call_args COMMA expr_call_arg.

expr_call_args_list ::= expr_call_args RPAREN.
expr_call_args_list ::= RPAREN.

stmt_return ::= RETURN(e) SEMICOLON.
{ cm1_act_stmt_return(NULL, PATH(e)); }

stmt_return ::= RETURN expr(e) SEMICOLON.
{ cm1_act_stmt_return(e.ptr.ptr, NULL); }

stmt_if_head ::= if_begin RPAREN_THEN_CURLY space_begin(s) space.
{
   cm1_act_stmt_if_space(s.ptr.ptr);
}

rparen_space_begin(space) ::= RPAREN.
{ space.ptr.ptr = cm1_act_space_begin(); }

space_begin_only(space) ::= .
{ space.ptr.ptr = cm1_act_space_begin(); }

space_end ::= .
{ cm1_act_space_end(); }

if_begin ::= IF LPAREN expr(e).
{ cm1_act_stmt_if_begin(e.ptr.ptr); }

stmt_if_head ::= if_begin rparen_space_begin(s) stmt_no_if space_end.
{
   cm1_act_stmt_if_space(s.ptr.ptr);
}

stmt_if ::= stmt_if_head stmt_if_tail.
{
   cm1_act_stmt_if_end();
}

stmt_if_tail ::= .
{
}

stmt_if_tail ::= ELSE(e) space_begin(s) space.
{
   cm1_act_stmt_else(s.ptr.ptr, PATH(e));
}

stmt_if_tail ::= ELSE(e) space_begin_only(s) stmt_no_if space_end.
{
   cm1_act_stmt_else(s.ptr.ptr, PATH(e));
}

else_if_begin ::= ELSE IF LPAREN expr(e).
{ cm1_act_stmt_elif_begin(e.ptr.ptr); }

stmt_elif ::= else_if_begin RPAREN_THEN_CURLY space_begin(s) space.
{
   cm1_act_stmt_elif_end(s.ptr.ptr);
}

stmt_elif ::= else_if_begin rparen_space_begin(s) stmt_no_if space_end.
{
   cm1_act_stmt_elif_end(s.ptr.ptr);
}

stmt_if_tail ::= stmt_elif stmt_if_tail.

stmt_while ::= WHILE LPAREN expr(e) RPAREN_THEN_CURLY space_begin(s) space.
{ cm1_act_stmt_while(e.ptr.ptr, s.ptr.ptr); }
stmt_while ::= WHILE LPAREN expr(e) rparen_space_begin(s) stmt_no_if space_end.
{ cm1_act_stmt_while(e.ptr.ptr, s.ptr.ptr); }

stmt_do_while ::= DO(d) space_begin(s) space WHILE LPAREN expr(e) RPAREN SEMICOLON.
{ cm1_act_stmt_do_while(e.ptr.ptr, s.ptr.ptr, PATH(d)); }
stmt_do_while ::= DO(d) space_begin_only(s) stmt_no_if space_end WHILE LPAREN expr(e) RPAREN SEMICOLON.
{ cm1_act_stmt_do_while(e.ptr.ptr, s.ptr.ptr, PATH(d)); }

for_begin(out) ::= FOR(f) LPAREN.
{
   out.ptr.path = f.ptr.path;
   out.ptr.row = f.ptr.row;
   out.ptr.col = f.ptr.col;
   out.ptr.ptr = cm1_act_space_begin();
}
for_init ::= SEMICOLON.
for_init ::= expr(e) SEMICOLON.
{ cm1_act_stmt_expr(e.ptr.ptr); }
for_init ::= stmt_var.
for_condition(out) ::= SEMICOLON.
{ out.ptr.ptr = NULL; }
for_condition(out) ::= expr(e) SEMICOLON.
{ out.ptr.ptr = e.ptr.ptr; }
for_iteration_curly(out) ::= RPAREN_THEN_CURLY.
{ out.ptr.ptr = NULL; }
for_iteration_curly(out) ::= expr(e) RPAREN_THEN_CURLY.
{ out.ptr.ptr = e.ptr.ptr; }
for_iteration_rparen(out) ::= RPAREN.
{ out.ptr.ptr = NULL; }
for_iteration_rparen(out) ::= expr(e) RPAREN.
{ out.ptr.ptr = e.ptr.ptr; }
stmt_for ::= for_begin(f) for_init for_condition(c) for_iteration_curly(i) space_begin(s) space.
{ cm1_act_stmt_for(c.ptr.ptr, i.ptr.ptr, s.ptr.ptr, f.ptr.ptr, PATH(f)); }
stmt_for ::= for_begin(f) for_init for_condition(c) for_iteration_rparen(i) space_begin_only(s) stmt_no_if space_end.
{ cm1_act_stmt_for(c.ptr.ptr, i.ptr.ptr, s.ptr.ptr, f.ptr.ptr, PATH(f)); }

stmt_switch ::= SWITCH(w) LPAREN expr(e) RPAREN_THEN_CURLY space_begin(s) space.
{ cm1_act_stmt_switch(e.ptr.ptr, s.ptr.ptr, PATH(w)); }
stmt_switch ::= SWITCH(w) LPAREN expr(e) rparen_space_begin(s) stmt_no_if space_end.
{ cm1_act_stmt_switch(e.ptr.ptr, s.ptr.ptr, PATH(w)); }

stmt_case ::= CASE(c) expr(e) COLON.
{ cm1_act_stmt_case(e.ptr.ptr, PATH(c)); }
stmt_default ::= DEFAULT(d) COLON.
{ cm1_act_stmt_default(PATH(d)); }
stmt_break ::= BREAK(b) SEMICOLON.
{ cm1_act_stmt_break(PATH(b)); }
stmt_continue ::= CONTINUE(c) SEMICOLON.
{ cm1_act_stmt_continue(PATH(c)); }
stmt_named_label ::= ID(i) COLON.
{ cm1_act_stmt_named_label(i.basic.id, PATH(i)); }
stmt_goto ::= GOTO(g) ID(i) SEMICOLON.
{ cm1_act_stmt_goto(i.basic.id, PATH(g)); }

dot_or_arrow(out) ::= DOT.
{ out.basic.id = 0; }

dot_or_arrow(out) ::= ARROW.
{ out.basic.id = 1; }

expr_field(out) ::= postfix_expr(e) dot_or_arrow(d) ID(i).
{ out.ptr.ptr = cm1_act_expr_field(e.ptr.ptr, d.basic.id, i.basic.id); }
expr_var(out) ::= ID(i).
{ out.ptr.ptr = cm1_act_expr_var(i.basic.id, PATH(i)); }
expr_call(out) ::= expr_call_begin(name) expr_call_args_list.
{ out.ptr.ptr = cm1_act_expr_call(name.basic.id, PATH(name)); }

expr_i32(out) ::= ZERO(z).
{ out.ptr.ptr = cm1_act_expr_i32(0, PATH(z)); }

expr_i32(out) ::= I32(i).
{ out.ptr.ptr = cm1_act_expr_i32(i.basic.id, PATH(i)); }

expr_u32(out) ::= U32(i).
{ out.ptr.ptr = cm1_act_expr_u32((uint32_t)i.u64.u64, PATH(i)); }

expr_i64(out) ::= I64(i).
{ out.ptr.ptr = cm1_act_expr_i64((int64_t)i.u64.u64, PATH(i)); }

expr_u64(out) ::= U64(i).
{ out.ptr.ptr = cm1_act_expr_u64(i.u64.u64, PATH(i)); }

string_literals(out) ::= STRING(s).
{
   out.u64.path = s.u64.path;
   out.u64.row = s.u64.row;
   out.u64.col = s.u64.col;
   out.u64.u64 = cm1_act_expr_string_concat_begin(
      s.ptr.ptr, s.ptr.ptr2 - s.ptr.ptr, PATH(s));
}
string_literals(out) ::= string_literals(a) STRING(s).
{
   out.u64.path = a.u64.path;
   out.u64.row = a.u64.row;
   out.u64.col = a.u64.col;
   out.u64.u64 = cm1_act_expr_string_concat_append(
      a.u64.u64, s.ptr.ptr, s.ptr.ptr2 - s.ptr.ptr, PATH(s));
}
expr_string(out) ::= string_literals(s).
{ out.ptr.ptr = cm1_act_expr_string_concat_end(s.u64.u64, PATH(s)); }
stmt_expr ::= expr.
stmt_no_if ::= stmt_return.
stmt_no_if ::= stmt_while.
stmt_no_if ::= stmt_do_while.
stmt_no_if ::= stmt_for.
stmt_no_if ::= stmt_switch.
stmt_no_if ::= stmt_case.
stmt_no_if ::= stmt_default.
stmt_no_if ::= stmt_break.
stmt_no_if ::= stmt_continue.
stmt_no_if ::= stmt_named_label.
stmt_no_if ::= stmt_goto.
stmt_no_if ::= SEMICOLON.
stmt ::= stmt_if.
stmt ::= stmt_no_if.
// CP1's overloaded branches emit a callback followed by a scoped block.
stmt ::= space_begin(s) space.
{ cm1_act_stmt_block(s.ptr.ptr, PATH(s)); }
stmt_no_if ::= stmt_expr(e) SEMICOLON.
{ cm1_act_stmt_expr(e.ptr.ptr); }
stmt_no_if ::= stmt_var.
stmts ::= stmt.
stmts ::= stmts stmt.
space ::= stmts CLOSE_CURLY_BRACE.
{ cm1_act_space_end(); }
space ::= CLOSE_CURLY_BRACE.
{ cm1_act_space_end(); }
space_begin(space) ::= OPEN_CURLY_BRACE(brace).
{ space = brace; space.ptr.ptr = cm1_act_space_begin(); }

expr_single(out) ::= expr_var(e).
{ out.ptr.ptr = e.ptr.ptr; }

expr_single(out) ::= expr_i32(e).
{ out.ptr.ptr = e.ptr.ptr; }

expr_single(out) ::= expr_u32(e).
{ out.ptr.ptr = e.ptr.ptr; }

expr_single(out) ::= expr_i64(e).
{ out.ptr.ptr = e.ptr.ptr; }

expr_single(out) ::= expr_u64(e).
{ out.ptr.ptr = e.ptr.ptr; }

expr_single(out) ::= expr_string(e).
{ out.ptr.ptr = e.ptr.ptr; }

expr_single(out) ::= F32_NUM(e).
{ out.ptr.ptr = cm1_act_expr_f32(e.f32.f32, PATH(e)); }

expr_single(out) ::= F64_NUM(e).
{ out.ptr.ptr = cm1_act_expr_f64(e.f64.f64, PATH(e)); }

expr_single(out) ::= LPAREN expr(e) RPAREN.
{ out.ptr.ptr = e.ptr.ptr; }

compound_literal(out) ::= LPAREN type(t) RPAREN initializer.
{
   out.ptr.ptr = cm1_act_expr_initializer_final(
      t.ptr.ptr, (size_t)t.ptr.ptr2, 0, PATH(t));
}

expr_single(out) ::= compound_literal(e).
{ out.ptr.ptr = e.ptr.ptr; }

postfix_expr(out) ::= expr_single(e).
{ out.ptr.ptr = e.ptr.ptr; }

postfix_expr(out) ::= postfix_expr(a) LBRACKET expr(i) RBRACKET.
{ out.ptr.ptr = cm1_act_expr_index(a.ptr.ptr, i.ptr.ptr); }

postfix_expr ::= expr_call.

postfix_expr ::= expr_field.

postfix_expr(out) ::= postfix_expr(e) INC.
{ out.ptr.ptr = cm1_act_expr_inc_dec(e.ptr.ptr, 1, 0); }

postfix_expr(out) ::= postfix_expr(e) DEC.
{ out.ptr.ptr = cm1_act_expr_inc_dec(e.ptr.ptr, 0, 0); }

unary_expr(out) ::= postfix_expr(e).
{ out.ptr.ptr = e.ptr.ptr; }

unary_expr(out) ::= INC unary_expr(e).
{ out.ptr.ptr = cm1_act_expr_inc_dec(e.ptr.ptr, 1, 1); }

unary_expr(out) ::= DEC unary_expr(e).
{ out.ptr.ptr = cm1_act_expr_inc_dec(e.ptr.ptr, 0, 1); }

unary_expr(out) ::= unary_op(o) cast_expr(e).
{ out.ptr.ptr = cm1_act_expr_unary(e.ptr.ptr, o.basic.id); }

unary_expr(out) ::= SIZEOF unary_expr(e).
{ out.ptr.ptr = cm1_act_expr_sizeof_expr(e.ptr.ptr); }

unary_expr(out) ::= SIZEOF LPAREN type(t) RPAREN.
{ out.ptr.ptr = cm1_act_expr_size_align_type(t.ptr.ptr, (size_t)t.ptr.ptr2, 0, PATH(t)); }

unary_expr(out) ::= ALIGNOF LPAREN type(t) RPAREN.
{ out.ptr.ptr = cm1_act_expr_size_align_type(t.ptr.ptr, (size_t)t.ptr.ptr2, 1, PATH(t)); }

unary_op(out) ::= AMP.
{ out.basic.id = 0; }

unary_op(out) ::= STAR.
{ out.basic.id = 1; }

unary_op(out) ::= PLUS.
{ out.basic.id = 2; }

unary_op(out) ::= MINUS.
{ out.basic.id = 3; }

unary_op(out) ::= TILDE.
{ out.basic.id = 4; }

unary_op(out) ::= BANG.
{ out.basic.id = 5; }

cast_expr ::= unary_expr.
// Function addresses can be passed to system APIs, including SIG_IGN.
cast_expr(out) ::= LPAREN VOID(t) LPAREN STAR RPAREN LPAREN callback_params RPAREN cast_expr(e).
{ out.ptr.ptr = cm1_act_expr_cast(e.ptr.ptr, t.ptr.ptr, 1, PATH(t)); }

cast_expr(out) ::= LPAREN type(t) RPAREN cast_expr(e).
{ out.ptr.ptr = cm1_act_expr_cast(e.ptr.ptr, t.ptr.ptr, (size_t)t.ptr.ptr2, PATH(t)); }

binary_expr ::= cast_expr.
binary_expr(out) ::= binary_expr(a) STAR binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 2, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) SLASH binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 3, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) PERCENT binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 4, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) PLUS binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 0, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) MINUS binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 1, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) SHL binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 5, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) SHR binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 6, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) LT binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 10, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) LE binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 11, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) GT binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 12, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) GE binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 13, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) EQ binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 14, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) NE binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 15, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) AMP binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 7, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) CARET binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 8, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) PIPE binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_math(a.ptr.ptr, 9, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) LAND binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_logical(a.ptr.ptr, true, b.ptr.ptr); }
binary_expr(out) ::= binary_expr(a) LOR binary_expr(b).
   { out.ptr.ptr = cm1_act_expr_logical(a.ptr.ptr, false, b.ptr.ptr); }

conditional_expr ::= binary_expr.

conditional_expr(out) ::= binary_expr(c) QUESTION expr(t) COLON conditional_expr(f).
{ out.ptr.ptr = cm1_act_expr_conditional(c.ptr.ptr, t.ptr.ptr, f.ptr.ptr); }

expr_assign ::= conditional_expr.

expr_assign(out) ::= unary_expr(d) assign_op(o) expr_assign(s).
{ out.ptr.ptr = cm1_act_expr_assign(d.ptr.ptr, o.basic.id, s.ptr.ptr); }

expr ::= expr_assign.

assign_op(out) ::= ASSIGN.
{ out.basic.id = 0; }

assign_op(out) ::= ADD_ASSIGN.
{ out.basic.id = 1; }

assign_op(out) ::= SUB_ASSIGN.
{ out.basic.id = 2; }

assign_op(out) ::= MUL_ASSIGN.
{ out.basic.id = 3; }

assign_op(out) ::= DIV_ASSIGN.
{ out.basic.id = 4; }

assign_op(out) ::= MOD_ASSIGN.
{ out.basic.id = 5; }

assign_op(out) ::= SHL_ASSIGN.
{ out.basic.id = 6; }

assign_op(out) ::= SHR_ASSIGN.
{ out.basic.id = 7; }

assign_op(out) ::= AND_ASSIGN.
{ out.basic.id = 8; }

assign_op(out) ::= XOR_ASSIGN.
{ out.basic.id = 9; }

assign_op(out) ::= OR_ASSIGN.
{ out.basic.id = 10; }
