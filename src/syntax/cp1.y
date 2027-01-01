%name cp1Parse
%token_prefix CP1_TOKEN_
%token_type {union _Tcp1_Ttoken_data}
%stack_size 0

// Declare terminals independently of rule order. The same IDs drive the lexer
// and the CP1 token enum generated from the Lemon header.
%token PLUS MINUS SPACE ID ID_NEW FUNC_ID FUNC_ID_ANGLE ID_TYPE HASH_ID STRUCT UNION.
%token SPACE_AT_REAL_NAME_STR SPACE_AT_REAL_NAME SPACE_AT_NO_DECL SPACE_AT_NO_NAME.
%token SPACE_AT_DONT_COUNT SPACE_AT_NO_DECL_STR SPACE_EQUAL ENUM INCLUDE.
%token SPACE_THEN_OPEN_CURLY_BRACE OPEN_CURLY_BRACE SPACE_CLOSE_CURLY_BRACE.
%token CLOSE_CURLY_BRACE USING TEMPLATE_JSON SPACE_AT_NO_CACHE SPACE_AT_JS.
%token SPACE_AT_REFLECTION META TEMPLATE_CODE IMPORT REQUIRE END OPEN_PARENTHESIS.
%token OPEN_ANGLE CLOSE_PARENTHESIS SPACE_CLOSE_PARENTHESIS.
%token COMMA_SPACE_CLOSE_PARENTHESIS CLOSE_ANGLE SPACE_CLOSE_ANGLE.
%token COMMA_SPACE_CLOSE_ANGLE OPEN_BRACKET CLOSE_BRACKET SPACE_CLOSE_BRACKET.
%token COMMA_SPACE_CLOSE_BRACKET THIS COMMA_SPACE SPACE_AT_MAIN SPACE_AT_CASE DOT.
%token SPACE_AT_PROCESS SPACE_AT_INLINE SPACE_AT_CP1_NAME SPACE_AT_DECL STRING.
%token SPACE_AT_VAR_ARGS SPACE_AT_NO_BODY SPACE_AT_OVERLOAD_GET.
%token SPACE_AT_OVERLOAD_SET SPACE_AT_OVERLOAD_MATH SPACE_AT_OVERLOAD_BOOLS.
%token SPACE_AT_OVERLOAD_COMPARE SPACE_AT_OVERLOAD_IF_BEGIN SPACE_AT_OVERLOAD_IF_ELSE.
%token SPACE_AT_OVERLOAD_IF_END SPACE_AT_OVERLOAD_STATEMENT SPACE_AT_META REF BOOL CHAR.
%token INTC I8 U8 I16 U16 I32 U32 I64 U64 ISZ USZ F32 F64 AMPERSAND SPACE_AT_CONST.
%token NUM_ZERO NUM_I32 NUM_U32 NUM_F32 NUM_F64 NUM_OCT NUM_HEX NUM_U64 STRING_MACRO.
%token SPACE_THEN_STRING QUOTE QUESTION CHAR1 CHAR2 TRUE FALSE NULL SOA_FIELD.
%token OPEN_PARENTHESIS_AMP_AMP_COMMA SPACE_BOOL_AND_AND SPACE_BOOL_AND_AND_SPACE.
%token SPACE_BOOL_OR_OR SPACE_BOOL_OR_OR_SPACE OPEN_PARENTHESIS_PIPE_PIPE_COMMA.
%token SPACE_OP_PLUS SPACE_OP_MINUS_SPACE SPACE_OP_MUL SPACE_OP_DIV SPACE_OP_MOD.
%token SPACE_OP_LSHIFT SPACE_OP_RSHIFT SPACE_OP_AND_SPACE SPACE_OP_OR_SPACE.
%token SPACE_OP_XOR SPACE_CMP_EQUAL_EQUAL SPACE_CMP_NOT_EQUAL SPACE_CMP_LESS_THAN.
%token SPACE_CMP_LESS_EQUAL SPACE_CMP_MORE_THAN_SPACE SPACE_CMP_MORE_EQUAL.
%token ID_THEN_OPEN_CURLY_BRACE ID_TYPE_THEN_OPEN_CURLY_BRACE SEMICOLON HASH.
%token SPACE_COLON_EQUAL SPACE_PLUS_EQUAL SPACE_MINUS_EQUAL SPACE_MUL_EQUAL.
%token SPACE_DIV_EQUAL SPACE_LSHIFT_EQUAL SPACE_RSHIFT_EQUAL SPACE_AND_EQUAL.
%token SPACE_OR_EQUAL SPACE_XOR_EQUAL BASE EXCLAMATION LOOP LOOP_WITH_SEMICOLON IF.
%token SPACE_ELIF SPACE_ELSE SWITCH SPACE_AT_FALL_THROUGH CASE DEFAULT CONTINUE BREAK.
%token RETURN SPACE_AT_EXTERN SPACE_AT_ALIGNED SPACE_AT_SOA_FIELD AT.
%token SPACE_AT_COMPILE.
%include {
#include "diagnostic.h"
#ifndef CP1_SERVER_PARSER
extern uint8_t meta_is_js;
#endif
}
%left PLUS MINUS.
%stack_overflow {
   gp_fail("Parser nesting limit reached. Split the innermost expression or block.");
}
%parse_failure {
   gp_fail("Incomplete input. Check for an unfinished declaration or unclosed delimiter.");
}
%syntax_error {
   REPORT_SYNTAX(CP1_TOKEN_END);
}

cp1 ::= decls space_or_end.
cp1 ::= SPACE decls space_or_end.
cp1 ::= space_or_end.

begin_pos(t) ::= .
   { t.basic.row = _Tcp1_Grow; t.basic.col = _Tcp1_Gcol; }
end_pos(t) ::= .
   { t.basic.row = _Tcp1_Grow; t.basic.col = _Tcp1_Gcol - 1; }

id_or_new ::= ID.
id_or_new ::= ID_NEW.

func_decl_begin ::= FUNC_ID(name).
   { cp1_act_decl_func_begin(name.basic.id, name.basic.row, name.basic.col); }
func_decl_begin_angle ::= FUNC_ID_ANGLE(name).
   { cp1_act_decl_func_begin(name.basic.id, name.basic.row, name.basic.col); }
at_name ::= ID_TYPE(e).
   { cp1_act_at_push(e.basic.id, 1, e.basic.row, e.basic.col); }
enum_cvar_begin ::= HASH_ID(e).
   { cp1_act_enum_add_cvar(e.basic.id, e.basic.row, e.basic.col); }
enum_cvar_begin_decl ::= HASH_ID(e) typeAndInfo_optional.
   { cp1_act_decl_add_cvar(e.basic.id, e.basic.row, e.basic.col); }
struct_decl_begin ::= STRUCT SPACE ID_TYPE(name).
   { cp1_act_decl_at_begin_struct(name.basic.id, name.basic.row, name.basic.col); }
struct_decl_begin ::= UNION SPACE ID_TYPE(name).
   { cp1_act_decl_at_begin_struct(name.basic.id, name.basic.row, name.basic.col);
     if (!gp_failed) cp1_act_struct_attr_union(); }
fvar_decl_name ::= ID_NEW(name).
   { cp1_act_decl_var_begin(name.basic.id, name.basic.row, name.basic.col); }
lvar_decl_name ::= ID_NEW(name).
   { cp1_act_decl_var_begin(name.basic.id, name.basic.row, name.basic.col); }

cvar_attr ::= SPACE_AT_REAL_NAME_STR(e).
   { cp1_act_cvar_attr_real_name(e.basic.id); }
cvar_attr ::= SPACE_AT_REAL_NAME.
   { cp1_act_cvar_attr_real_name(-1); }
cvar_attr ::= SPACE_AT_NO_DECL.
   { cp1_act_cvar_attr_no_decl(); }
cvar_attr ::= SPACE_AT_NO_NAME.
   { cp1_act_cvar_attr_no_name(); }
cvar_attr ::= SPACE_AT_DONT_COUNT.
   { cp1_act_cvar_attr_dont_count(); }
cvar_attr ::= SPACE_AT_NO_DECL_STR(e).
   { cp1_act_cvar_attr_no_decl(); if (!gp_failed) cp1_act_cvar_attr_real_name(e.basic.id); }
cvar_attrs ::= cvar_attr.
cvar_attrs ::= cvar_attrs cvar_attr.
cvar_attrs_optional ::= .
cvar_attrs_optional ::= cvar_attrs.
enum_cvar ::= enum_cvar_begin cvar_attrs_optional.
enum_cvar ::= enum_cvar_begin cvar_attrs_optional SPACE_EQUAL SPACE expr(set).
   { cp1_act_enum_set_cvar_expr(set.basic.id); }
cvar_decl ::= enum_cvar_begin_decl cvar_attrs_optional.
cvar_decl ::= enum_cvar_begin_decl cvar_attrs_optional SPACE_EQUAL SPACE expr(set).
   { cp1_act_enum_set_cvar_expr(set.basic.id); }
enum_decl_begin ::= ENUM SPACE ID_TYPE(name).
   { cp1_act_decl_at_begin_enum(name.basic.id, name.basic.row, name.basic.col); }

decl_include ::= INCLUDE(e).
   { cp1_act_decl_include_begin(e.basic.id, e.basic.row, e.basic.col); }
decl ::= decl_include SPACE_THEN_OPEN_CURLY_BRACE OPEN_CURLY_BRACE SPACE decls SPACE_CLOSE_CURLY_BRACE.
   { cp1_act_decl_include_end(); }
decl ::= decl_include SPACE_THEN_OPEN_CURLY_BRACE OPEN_CURLY_BRACE SPACE CLOSE_CURLY_BRACE.
   { cp1_act_decl_include_end(); }

at_begin ::= .
   { cp1_act_at_begin_relative(); }
at_names ::= at_begin at_name.
at_names ::= at_names at_name.
at(l) ::= type_basic_id(r).
   { l.basic.id = cp1_act_at_basic_type(r.basic.id); }
at(l) ::= at_names.
   { l.basic.id = cp1_act_at_done(); }

decl_at_name ::= ID_TYPE(e).
   { cp1_act_decl_at_add(e.basic.id, 1, e.basic.row, e.basic.col); }
decl_at_begin_at ::= .
   { cp1_act_at_begin(); }
decl_at_names ::= decl_at_begin_at decl_at_name.
decl_at_names ::= decl_at_names decl_at_name.
decl_at_namespace ::= decl_at_names.
decl_at_namespace ::= type_basic_id(e).
   { cp1_act_decl_at_basic(e.basic.id); }
decl_at_begin_begin(l) ::= USING SPACE(r).
   { cp1_act_at_begin_relative_pause(); l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
decl_at_begin_end ::= .
   { cp1_act_at_begin_relative_resume(); }
decl_at_begin ::= decl_at_begin_begin(pos)  decl_at_namespace decl_at_begin_end.
   { cp1_act_decl_at_begin(pos.basic.row, pos.basic.col); }
decl_at ::= decl_at_begin SPACE_THEN_OPEN_CURLY_BRACE OPEN_CURLY_BRACE SPACE decls SPACE_CLOSE_CURLY_BRACE.
   { cp1_act_decl_at_end(); }
decl_at ::= decl_at_begin SPACE_THEN_OPEN_CURLY_BRACE OPEN_CURLY_BRACE SPACE_CLOSE_CURLY_BRACE.
   { cp1_act_decl_at_end(); }
decl ::= decl_at.

decl_template_inst ::= HASH_ID(name) TEMPLATE_JSON(json).
   { cp1_act_decl_template_inst(name.basic.id, json.basic.row, json.basic.col); }

decl ::= decl_template_inst.
// id is the cache opt-out, id2 is the template backend (bytecode 0,
// QuickJS 1, compiled CP1 2), id3 enables JavaScript reflection. Select
// the block scanner before it consumes the opening brace.
meta_reflection(l) ::= .
   { l.basic.id = 0; l.basic.id2 = 0; l.basic.id3 = 0; meta_is_js = 0; }
meta_reflection(l) ::= SPACE_AT_NO_CACHE.
   { l.basic.id = 1; l.basic.id2 = 0; l.basic.id3 = 0; meta_is_js = 0; }
meta_reflection(l) ::= SPACE_AT_COMPILE.
   { l.basic.id = 0; l.basic.id2 = 2; l.basic.id3 = 0; meta_is_js = 0; }
meta_reflection(l) ::= SPACE_AT_COMPILE SPACE_AT_NO_CACHE.
   { l.basic.id = 1; l.basic.id2 = 2; l.basic.id3 = 0; meta_is_js = 0; }
meta_reflection(l) ::= SPACE_AT_NO_CACHE SPACE_AT_COMPILE.
   { l.basic.id = 1; l.basic.id2 = 2; l.basic.id3 = 0; meta_is_js = 0; }
meta_reflection(l) ::= SPACE_AT_JS.
   { l.basic.id = 0; l.basic.id2 = 1; l.basic.id3 = 0; meta_is_js = 1; }
meta_reflection(l) ::= SPACE_AT_JS SPACE_AT_NO_CACHE.
   { l.basic.id = 1; l.basic.id2 = 1; l.basic.id3 = 0; meta_is_js = 1; }
meta_reflection(l) ::= SPACE_AT_NO_CACHE SPACE_AT_JS.
   { l.basic.id = 1; l.basic.id2 = 1; l.basic.id3 = 0; meta_is_js = 1; }
meta_reflection(l) ::= SPACE_AT_JS SPACE_AT_REFLECTION.
   { l.basic.id = 0; l.basic.id2 = 1; l.basic.id3 = 1; meta_is_js = 1; }
meta_reflection(l) ::= SPACE_AT_JS SPACE_AT_REFLECTION SPACE_AT_NO_CACHE.
   { l.basic.id = 1; l.basic.id2 = 1; l.basic.id3 = 1; meta_is_js = 1; }
meta_reflection(l) ::= SPACE_AT_JS SPACE_AT_NO_CACHE SPACE_AT_REFLECTION.
   { l.basic.id = 1; l.basic.id2 = 1; l.basic.id3 = 1; meta_is_js = 1; }
meta_reflection(l) ::= SPACE_AT_NO_CACHE SPACE_AT_JS SPACE_AT_REFLECTION.
   { l.basic.id = 1; l.basic.id2 = 1; l.basic.id3 = 1; meta_is_js = 1; }
decl_template_code ::= META SPACE HASH_ID(name) meta_reflection(r) SPACE_THEN_OPEN_CURLY_BRACE TEMPLATE_CODE(code).
   { cp1_act_decl_template_code(name.basic.id, code.basic.row, r.basic.id, r.basic.id2, r.basic.id3); }
decl ::= decl_template_code.
decl_import ::= IMPORT(path).
   { cp1_act_decl_import(path.basic.id, path.basic.row, path.basic.col, false); }
decl_import ::= REQUIRE(path).
   { cp1_act_decl_import(path.basic.id, path.basic.row, path.basic.col, true); }
decl ::= decl_import.

decl_cvar ::= cvars_decl.

decl ::= decl_cvar.

space_or_end ::= SPACE END.
space_or_end ::= END.

decl ::= decl_func.
decl ::= decl_struct.
decl ::= decl_enum.
decl ::= decl_gvars.
decl_alias_begin ::= .
   { cp1_act_at_begin_relative_pause(); }
decl_alias_end ::= .
   { cp1_act_at_begin_relative_resume(); }
decl ::= decl_alias_begin ID_TYPE(short) SPACE_EQUAL SPACE at(long) decl_alias_end.
   { cp1_act_decl_alias(short.basic.id, long.basic.id, short.basic.row, short.basic.col); }
decls ::= decl.
decls ::= decls SPACE decl.

open_parenthesis_or_space(l) ::= OPEN_PARENTHESIS(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
open_parenthesis_or_space(l) ::= OPEN_PARENTHESIS SPACE(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
open_angle_or_space(l) ::= OPEN_ANGLE(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
open_angle_or_space(l) ::= OPEN_ANGLE SPACE(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
close_parenthesis_or_space(l) ::= CLOSE_PARENTHESIS(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
close_parenthesis_or_space(l) ::= SPACE_CLOSE_PARENTHESIS(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
close_parenthesis_or_comma(l) ::= close_parenthesis_or_space(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
close_parenthesis_or_comma(l) ::= COMMA_SPACE_CLOSE_PARENTHESIS(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
close_angle_or_space(l) ::= CLOSE_ANGLE(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
close_angle_or_space(l) ::= SPACE_CLOSE_ANGLE(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
close_angle_or_comma(l) ::= close_angle_or_space(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
close_angle_or_comma(l) ::= COMMA_SPACE_CLOSE_ANGLE(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }

open_bracket_or_space(l) ::= OPEN_BRACKET(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
open_bracket_or_space(l) ::= OPEN_BRACKET SPACE(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }

close_bracket_or_comma(l) ::= CLOSE_BRACKET(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
close_bracket_or_comma(l) ::= SPACE_CLOSE_BRACKET(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
close_bracket_or_comma(l) ::= COMMA_SPACE_CLOSE_BRACKET(r).
   { l.basic.row = r.basic.row; l.basic.col = r.basic.col; }

lvar_decl(l) ::= lvar_decl_name(r).
   { cp1_act_decl_var_end(); l.basic.row = r.basic.row; l.basic.col = r.basic.col; }
farg ::= lvar_decl(e) typeAndInfo.
   { cp1_act_decl_var_as_farg(e.basic.row, e.basic.col); }
expr_type_this_apply ::= THIS.
   { cp1_act_decl_var_this(); }
farg ::= lvar_decl expr_type_this_apply typeInfo_optional.
   { cp1_act_decl_var_as_this(); }
expr_type_none ::= .
   { cp1_act_decl_var_type(-1); }
expr_type_apply ::= at(r).
   { cp1_act_decl_var_type(r.basic.id); }
farg_list ::= farg.
farg_list ::= farg_list COMMA_SPACE farg.
fargs ::= open_parenthesis_or_space CLOSE_PARENTHESIS.
fargs ::= open_parenthesis_or_space farg_list close_parenthesis_or_comma.
fargs_angle ::= open_angle_or_space CLOSE_ANGLE.
fargs_angle ::= open_angle_or_space farg_list close_angle_or_comma.
farg_next_group ::= open_parenthesis_or_space.
   { cp1_act_farg_next_group(); }
fargs ::= fargs farg_next_group farg_list close_parenthesis_or_comma.
fargs ::= fargs farg_next_group CLOSE_PARENTHESIS.
fargs_angle ::= fargs_angle farg_next_group farg_list close_parenthesis_or_comma.
fargs_angle ::= fargs_angle farg_next_group CLOSE_PARENTHESIS.
func_attr ::= SPACE_AT_MAIN.
   { cp1_act_func_attr_main(); }
func_attr ::= SPACE_AT_CASE DOT FUNC_ID(e) OPEN_PARENTHESIS CLOSE_PARENTHESIS.
   { cp1_act_func_attr_case(e.basic.id); }
func_attr ::= SPACE_AT_PROCESS.
   { cp1_act_func_attr_process(); }
func_attr ::= SPACE_AT_INLINE.
   { cp1_act_func_attr_inline(); }
func_attr ::= SPACE_AT_CP1_NAME.
   { cp1_act_func_attr_cp1_name(); }
func_attr ::= SPACE_AT_DECL OPEN_PARENTHESIS STRING CLOSE_PARENTHESIS.
   { cp1_act_func_attr_decl(); }
func_attr ::= SPACE_AT_VAR_ARGS.
   { cp1_act_func_attr_var_args(); }
func_attr ::= SPACE_AT_NO_DECL.
   { cp1_act_func_attr_no_decl(); }
func_attr ::= SPACE_AT_NO_DECL_STR(e).
   { cp1_act_func_attr_no_decl(); if (!gp_failed) cp1_act_func_attr_real_name(e.basic.id); }
func_attr ::= SPACE_AT_NO_BODY.
   { cp1_act_func_attr_no_body(); }
func_attr ::= SPACE_AT_OVERLOAD_GET.
   { cp1_act_func_attr_overload_get(); }
func_attr ::= SPACE_AT_OVERLOAD_SET.
   { cp1_act_func_attr_overload_set(); }
func_attr ::= SPACE_AT_OVERLOAD_MATH.
   { cp1_act_func_attr_overload_math(); }
func_attr ::= SPACE_AT_OVERLOAD_BOOLS.
   { cp1_act_func_attr_overload_bools(); }
func_attr ::= SPACE_AT_OVERLOAD_COMPARE.
   { cp1_act_func_attr_overload_compare(); }
func_attr ::= SPACE_AT_OVERLOAD_IF_BEGIN.
   { cp1_act_func_attr_overload_if_begin(); }
func_attr ::= SPACE_AT_OVERLOAD_IF_ELSE.
   { cp1_act_func_attr_overload_if_else(); }
func_attr ::= SPACE_AT_OVERLOAD_IF_END.
   { cp1_act_func_attr_overload_if_end(); }
func_attr ::= SPACE_AT_OVERLOAD_STATEMENT.
   { cp1_act_func_attr_overload_statement(); }
func_attr ::= SPACE_AT_REAL_NAME_STR(e).
   { cp1_act_func_attr_real_name(e.basic.id); }
func_attr ::= SPACE_AT_META OPEN_PARENTHESIS id_or_new(id1) COMMA_SPACE id_or_new(id2) CLOSE_PARENTHESIS.
   { cp1_act_func_attr_meta_method(id1.basic.id, -1, id2.basic.id); }
func_attr ::= SPACE_AT_META OPEN_PARENTHESIS id_or_new(id1) COMMA_SPACE id_or_new(id2) COMMA_SPACE id_or_new(id3) CLOSE_PARENTHESIS.
   { cp1_act_func_attr_meta_method(id1.basic.id, id2.basic.id, id3.basic.id); }
func_attr ::= SPACE_AT_REAL_NAME.
   { cp1_act_func_attr_real_name(-1); }

func_attrs ::= func_attr.
func_attrs ::= func_attrs func_attr.
func_attrs_optional ::= .
func_attrs_optional ::= func_attrs.

type_basic_id(l) ::= REF.
   { l.basic.id = 2; }
type_basic_id(l) ::= BOOL.
   { l.basic.id = 3; }
type_basic_id(l) ::= CHAR.
   { l.basic.id = 4; }
type_basic_id(l) ::= INTC.
   { l.basic.id = 5; }
type_basic_id(l) ::= I8.
   { l.basic.id = 6; }
type_basic_id(l) ::= U8.
   { l.basic.id = 7; }
type_basic_id(l) ::= I16.
   { l.basic.id = 8; }
type_basic_id(l) ::= U16.
   { l.basic.id = 9; }
type_basic_id(l) ::= I32.
   { l.basic.id = 10; }
type_basic_id(l) ::= U32.
   { l.basic.id = 11; }
type_basic_id(l) ::= I64.
   { l.basic.id = 12; }
type_basic_id(l) ::= U64.
   { l.basic.id = 13; }
type_basic_id(l) ::= ISZ.
   { l.basic.id = 14; }
type_basic_id(l) ::= USZ.
   { l.basic.id = 15; }
type_basic_id(l) ::= F32.
   { l.basic.id = 16; }
type_basic_id(l) ::= F64.
   { l.basic.id = 17; }

func_type ::= typeAndInfo_optional.
func_decl ::= func_decl_begin fargs func_type func_attrs_optional.
   { cp1_act_decl_func_end(_Tcp1_Grow, _Tcp1_Gcol, 0); }
func_decl ::= func_decl_begin_angle fargs_angle func_type func_attrs_optional.
   { cp1_act_decl_func_end(_Tcp1_Grow, _Tcp1_Gcol, 1); }

fvar_decl ::= fvar_decl_name.
   { cp1_act_decl_var_end(); }
fvar_attr ::= SPACE_AT_REAL_NAME_STR(e).
   { cp1_act_decl_var_attr_real_name(e.basic.id); }
fvar_attr ::= SPACE_AT_REAL_NAME.
   { cp1_act_decl_var_attr_real_name(-1); }
fvar_attrs_list ::= fvar_attr.
fvar_attrs_list ::= fvar_attrs_list fvar_attr.
fvar_attrs_optional ::= .
fvar_attrs_optional ::= fvar_attrs_list.
fvar ::= fvar_decl typeAndInfo fvar_attrs_optional.
   { cp1_act_decl_var_as_fvar(); }
struct_fvars ::= fvar.
struct_fvars ::= struct_fvars COMMA_SPACE fvar.
enum_cvars ::= enum_cvar.
enum_cvars ::= enum_cvars COMMA_SPACE enum_cvar.
cvars_decl ::= cvar_decl.
cvars_decl ::= cvars_decl COMMA_SPACE cvar_decl.

typeInfo ::= typeInfo_arr.
typeInfo ::= typeInfo_ref.
typeInfo ::= typeInfo_bi.
typeInfo_bi ::= DOT.
   { cp1_act_type_info_static(); }
ref_count(l) ::= AMPERSAND.
   { l.basic.id = 1; }
ref_count(l) ::= ref_count(r) AMPERSAND.
   { l.basic.id = r.basic.id + 1; }
typeInfo_ref ::= ref_count(c).
   { cp1_act_type_info_ref(c.basic.id); }
typeInfo_ref ::= typeInfo_arr ref_count(c).
   { cp1_act_type_info_ref(c.basic.id); }
typeInfo_ref ::= typeInfo_bi ref_count(c).
   { cp1_act_type_info_ref(c.basic.id); }
typeInfo_arr ::= OPEN_BRACKET CLOSE_BRACKET.
   { cp1_act_type_info_arr(0, 0); }
typeInfo_arr ::= typeInfo_arr_exprs.
typeInfo_arr ::= typeInfo_bi OPEN_BRACKET CLOSE_BRACKET.
   { cp1_act_type_info_arr(0, 0); }
typeInfo_arr ::= typeInfo_bi typeInfo_arr_exprs.
typeInfo_arr ::= typeInfo_ref OPEN_BRACKET CLOSE_BRACKET.
   { cp1_act_type_info_arr(0, 0); }
typeInfo_arr ::= typeInfo_arr OPEN_BRACKET CLOSE_BRACKET.
   { cp1_act_type_info_arr(0, 0); }
typeInfo_arr ::= typeInfo_arr typeInfo_arr_exprs.
typeInfo_arr_exprs ::= open_bracket_or_space typeInfo_arr_exprs1(e) close_bracket_or_comma.
   { cp1_act_type_info_arr(e.index.v, e.index.c); }
typeInfo_arr_exprs1(l) ::= expr(e).
   { l.index.v[(l.index.c = 1) - 1] = e.basic.id; }
typeInfo_arr_exprs1(l) ::= typeInfo_arr_exprs1 COMMA_SPACE expr(e).
   { if (l.index.c >= 15) gp_fail("Too many indices"); else l.index.v[l.index.c++] = e.basic.id; }
typeInfo_begin ::= .
   { cp1_act_type_info_begin(false); }
typeInfo_begin ::= SPACE_AT_CONST.
   { cp1_act_type_info_begin(true); }
typeInfo_none ::= typeInfo_begin.
   { cp1_act_type_info_finalize(); }
typeInfo_optional ::= typeInfo_none.
typeInfo_optional ::= typeInfo_begin typeInfo.
   { cp1_act_type_info_finalize(); }

expr_int(l) ::= NUM_ZERO.
   { l.basic.id = cp1_act_expr_int(0, 0); }
expr_int(l) ::= NUM_I32(e).
   { l.basic.id = cp1_act_expr_int(e.basic.id, 0); }
expr_int(l) ::= NUM_U32(e).
   { l.basic.id = cp1_act_expr_int(e.basic.id, 1); }
expr_int(l) ::= NUM_F32(e).
   { l.basic.id = cp1_act_expr_f32(e.f32.f32); }
expr_int(l) ::= NUM_F64(e).
   { l.basic.id = cp1_act_expr_f64(e.f64.f64); }
expr_int(l) ::= NUM_OCT(e).
   { l.basic.id = cp1_act_expr_int(e.basic.id, 3); }
expr_int(l) ::= NUM_HEX(e).
   { l.basic.id = cp1_act_expr_int(e.basic.id, 4); }
expr_int(l) ::= NUM_U64(e).
   { l.basic.id = cp1_act_expr_int64(e.u64.u64, 5); }

expr_str(l) ::= STRING.
   { l.basic.id = cp1_act_expr_str(-1, 0); }
expr_str(l) ::= STRING_MACRO.
   { l.basic.id = cp1_act_expr_str(-1, 1); }
expr_str(l) ::= expr_str(e) SPACE_THEN_STRING STRING.
   { l.basic.id = cp1_act_expr_str(e.basic.id, 0); }
expr_str(l) ::= expr_str(e) SPACE_THEN_STRING STRING_MACRO.
   { l.basic.id = cp1_act_expr_str(e.basic.id, 1); }

expr_lvar(e) ::= ID(var).
   { e.basic.id = cp1_act_expr_lvar(var.basic.id, 0, var.basic.row, var.basic.col); }
expr_lvar_decl(e) ::= ID_NEW(var) QUOTE expr_type_none.
   { e.basic.id = cp1_act_expr_lvar(var.basic.id, 1, var.basic.row, var.basic.col); }
expr_lvar_decl(e) ::= ID_NEW(var) QUESTION expr_type_none.
   { e.basic.id = cp1_act_expr_lvar(var.basic.id, 2, var.basic.row, var.basic.col); }

expr_cvar(l) ::= HASH_ID(e).
   { l.basic.id = cp1_act_expr_cvar(-1, e.basic.id); }
expr_cvar(l) ::= at(at) HASH_ID(e).
   { l.basic.id = cp1_act_expr_cvar(at.basic.id, e.basic.id); }
value ::= value4fix.
value ::= negVal.
value ::= notExpr.
value4fix ::= fastCastExpr.
value4fix ::= value4cast.
value4cast ::= valueonly.
value4cast ::= expr_in_paren.
value4arr ::= sizeOfTypeExpr.
value4arr ::= boolExpr.
value4arr ::= charExpr.
value4arr ::= nullExpr.
charExpr(l) ::= CHAR1(c).
   { l.basic.id = cp1_act_expr_char(c.basic.id); }
charExpr(l) ::= CHAR2(c).
   { l.basic.id = cp1_act_expr_char(c.basic.id); }
boolExpr(l) ::= TRUE.
   { l.basic.id = cp1_act_expr_bool(1); }
boolExpr(l) ::= FALSE.
   { l.basic.id = cp1_act_expr_bool(0); }
nullExpr(l) ::= NULL.
   { l.basic.id = cp1_act_expr_null(); }
value4arr ::= expr_lvar.
value4arr ::= expr_cvar.
value4arr ::= expr_int.
value4arr ::= expr_str.
value4arr ::= indexExpr.
valueonly ::= value4arr.
valueonly ::= callExpr.
valueonly ::= fvarExpr.
valueonly ::= soaFieldExpr.
valueonly ::= gvarExpr.
gvarExpr(l) ::= DOT ID(r).
   { l.basic.id = cp1_act_expr_gvar(-1, r.basic.id, r.basic.row, r.basic.col); }
gvarExpr(l) ::= at(at) DOT ID(r).
   { l.basic.id = cp1_act_expr_gvar(at.basic.id, r.basic.id, r.basic.row, r.basic.col); }
fvarExpr(l) ::= value4fix(e) DOT ID(r).
   { l.basic.id = cp1_act_expr_fvar(e.basic.id, r.basic.id, r.basic.row, r.basic.col); }
soaFieldExpr(l) ::= value4fix(e) SOA_FIELD(f).
   { l.basic.id = cp1_act_expr_soa_field(e.basic.id, f.basic.id, f.basic.id2, f.basic.row, f.basic.col); }
expr_and1(l) ::= expr(left) COMMA_SPACE expr(right).
   { l.basic.id = cp1_act_expr_bools(left.basic.id, right.basic.id, 0); }
expr_and1(l) ::= expr_and1(left) COMMA_SPACE expr(right).
   { l.basic.id = cp1_act_expr_bools_add(left.basic.id, right.basic.id); }
expr_and(l) ::= OPEN_PARENTHESIS_AMP_AMP_COMMA SPACE expr_and1(r) close_parenthesis_or_comma.
   { l.basic.id = r.basic.id; }
and_operator ::= SPACE_BOOL_AND_AND SPACE.
and_operator ::= SPACE_BOOL_AND_AND_SPACE.
expr_and_c(l) ::= value(a) and_operator value(b).
   { l.basic.id = cp1_act_expr_bools(a.basic.id, b.basic.id, 0); }
expr_and_c(l) ::= expr_and_c(a) and_operator value(b).
   { l.basic.id = cp1_act_expr_bools_add(a.basic.id, b.basic.id); }
or_operator ::= SPACE_BOOL_OR_OR SPACE.
or_operator ::= SPACE_BOOL_OR_OR_SPACE.
expr_or_c(l) ::= value(a) or_operator value(b).
   { l.basic.id = cp1_act_expr_bools(a.basic.id, b.basic.id, 1); }
expr_or_c(l) ::= expr_or_c(a) or_operator value(b).
   { l.basic.id = cp1_act_expr_bools_add(a.basic.id, b.basic.id); }
expr_or1(l) ::= expr(left) COMMA_SPACE expr(right).
   { l.basic.id = cp1_act_expr_bools(left.basic.id, right.basic.id, 1); }
expr_or1(l) ::= expr_or1(left) COMMA_SPACE expr(right).
   { l.basic.id = cp1_act_expr_bools_add(left.basic.id, right.basic.id); }
expr_or(l) ::= OPEN_PARENTHESIS_PIPE_PIPE_COMMA SPACE expr_or1(r) close_parenthesis_or_comma.
   { l.basic.id = r.basic.id; }
// CP1 groups repeated operators into one expression node. The builder
// checks that the rest of the chain uses the same operator.
math_operator(op) ::= SPACE_OP_PLUS(token) SPACE. { op = token; op.basic.id = 0; }
math_operator(op) ::= SPACE_OP_MINUS_SPACE(token). { op = token; op.basic.id = 1; }
math_operator(op) ::= SPACE_OP_MUL(token) SPACE. { op = token; op.basic.id = 2; }
math_operator(op) ::= SPACE_OP_DIV(token) SPACE. { op = token; op.basic.id = 3; }
math_operator(op) ::= SPACE_OP_MOD(token) SPACE. { op = token; op.basic.id = 4; }
math_operator(op) ::= SPACE_OP_LSHIFT(token) SPACE. { op = token; op.basic.id = 5; }
math_operator(op) ::= SPACE_OP_RSHIFT(token) SPACE. { op = token; op.basic.id = 6; }
math_operator(op) ::= SPACE_OP_AND_SPACE(token). { op = token; op.basic.id = 7; }
math_operator(op) ::= SPACE_OP_OR_SPACE(token). { op = token; op.basic.id = 8; }
math_operator(op) ::= SPACE_OP_XOR(token) SPACE. { op = token; op.basic.id = 9; }

arithmetic(out) ::= value(a) math_operator(op) value(b).
   { out.basic.id = cp1_act_expr_math(a.basic.id, b.basic.id, op.basic.id); }
arithmetic(out) ::= arithmetic(a) math_operator(op) value(b).
   { out.basic.id = cp1_act_expr_math_add(a.basic.id, b.basic.id, op.basic.id, op.basic.row, op.basic.col); }
opExpr ::= assignExpr1.
opExpr ::= arithmetic.
opExpr ::= compareExpr.
opExpr ::= incExpr.
opExpr ::= decExpr.
compare_type(l) ::= SPACE_CMP_EQUAL_EQUAL SPACE.
   { l.basic.id = 0; }
compare_type(l) ::= SPACE_CMP_NOT_EQUAL SPACE.
   { l.basic.id = 1; }
compare_type(l) ::= SPACE_CMP_LESS_THAN SPACE.
   { l.basic.id = 2; }
compare_type(l) ::= SPACE_CMP_LESS_EQUAL SPACE.
   { l.basic.id = 3; }
compare_type(l) ::= SPACE_CMP_MORE_THAN_SPACE.
   { l.basic.id = 4; }
compare_type(l) ::= SPACE_CMP_MORE_EQUAL SPACE.
   { l.basic.id = 5; }
compareExpr(l) ::= value(a) compare_type(t) value(b).
   { l.basic.id = cp1_act_expr_compare(a.basic.id, b.basic.id, t.basic.id); }
expr_in_paren(l) ::= open_parenthesis_or_space opExpr(r) close_parenthesis_or_space.
   { l.basic.id = r.basic.id; }
expr_in_paren ::= exprs.
funcExpr(l) ::= FUNC_ID(func).
   { l.basic.id = -1; l.basic.id2 = func.basic.id; cp1_act_expr_push_call(func.basic.row, func.basic.col); }
funcExpr(l) ::= at(at) DOT FUNC_ID(func).
   { l.basic.id = at.basic.id; l.basic.id2 = func.basic.id; cp1_act_expr_push_call(func.basic.row, func.basic.col); }
funcExpr_angle(l) ::= FUNC_ID_ANGLE(func).
   { l.basic.id = -1; l.basic.id2 = func.basic.id; cp1_act_expr_push_call(func.basic.row, func.basic.col); }
funcExpr_angle(l) ::= at(at) DOT FUNC_ID_ANGLE(func).
   { l.basic.id = at.basic.id; l.basic.id2 = func.basic.id; cp1_act_expr_push_call(func.basic.row, func.basic.col); }
metaFuncExpr(l) ::= ID_THEN_OPEN_CURLY_BRACE(func).
   { l.basic.id = -1; l.basic.id2 = func.basic.id; cp1_act_expr_push_call(func.basic.row, func.basic.col); }
metaFuncExpr(l) ::= ID_TYPE_THEN_OPEN_CURLY_BRACE(func).
   { l.basic.id = -1; l.basic.id2 = func.basic.id; cp1_act_expr_push_call(func.basic.row, func.basic.col); }
metaFuncExpr(l) ::= at(at) DOT ID_THEN_OPEN_CURLY_BRACE(func).
   { l.basic.id = at.basic.id; l.basic.id2 = func.basic.id; cp1_act_expr_push_call(func.basic.row, func.basic.col); }
methodExpr(l) ::= value4fix(e) DOT FUNC_ID(func).
   { l.basic.id = e.basic.id; l.basic.id2 = func.basic.id; cp1_act_expr_push_call(func.basic.row, func.basic.col); }
methodExpr_angle(l) ::= value4fix(e) DOT FUNC_ID_ANGLE(func).
   { l.basic.id = e.basic.id; l.basic.id2 = func.basic.id; cp1_act_expr_push_call(func.basic.row, func.basic.col); }
metaMethodExpr(l) ::= value4fix(e) DOT ID_THEN_OPEN_CURLY_BRACE(func).
   { l.basic.id = e.basic.id; l.basic.id2 = func.basic.id; cp1_act_expr_push_call(func.basic.row, func.basic.col); }
metaCall_args_optional ::= OPEN_CURLY_BRACE CLOSE_CURLY_BRACE.
metaCall_args_optional ::= OPEN_CURLY_BRACE SPACE CLOSE_CURLY_BRACE.
metaCall_args_optional ::= metaCall_args_next_group_empty metaCall_args CLOSE_CURLY_BRACE.
metaCall_args_optional ::= metaCall_args_next_group_empty metaCall_args SPACE_CLOSE_CURLY_BRACE.
metaCall_arg ::= expr(e).
   { cp1_act_metacarg_push(e.basic.id); }
metaCall_arg_list ::= metaCall_arg.
metaCall_arg_list ::= metaCall_arg_list COMMA_SPACE metaCall_arg.
metaCall_args ::= metaCall_arg_list.
metaCall_args_next_group ::= SPACE.
   { cp1_act_metacarg_next_group(); }
metaCall_args_next_group ::= SEMICOLON SPACE.
   { cp1_act_metacarg_next_group(); }
metaCall_args_next_group_empty ::= OPEN_CURLY_BRACE.
   { cp1_act_metacarg_next_group(); }
metaCall_args_next_group_empty ::= OPEN_CURLY_BRACE SPACE.
   { cp1_act_metacarg_next_group(); }
metaCall_args ::= metaCall_args metaCall_args_next_group metaCall_arg_list.
call_arg ::= expr(e).
   { cp1_act_carg_push(e.basic.id); }
call_arg ::= expr_lvar_decl(e).
   { cp1_act_carg_push(e.basic.id); }
call_arg ::= expr_str(e) HASH.
   { cp1_act_carg_push_str(e.basic.id); }
call_arg_list ::= call_arg.
call_arg_list ::= call_arg_list COMMA_SPACE call_arg.
call_args ::= open_parenthesis_or_space CLOSE_PARENTHESIS.
call_args ::= open_parenthesis_or_space call_arg_list close_parenthesis_or_comma.
call_args_angle ::= open_angle_or_space CLOSE_ANGLE.
call_args_angle ::= open_angle_or_space call_arg_list close_angle_or_comma.
call_args_next_group ::= open_parenthesis_or_space.
   { cp1_act_carg_next_group(); }
call_args ::= call_args call_args_next_group call_arg_list close_parenthesis_or_comma.
call_args ::= call_args call_args_next_group CLOSE_PARENTHESIS.
call_args_angle ::= call_args_angle call_args_next_group call_arg_list close_parenthesis_or_comma.
call_args_angle ::= call_args_angle call_args_next_group CLOSE_PARENTHESIS.
callExpr ::= callExpr_func.
callExpr ::= callExpr_method.
callExpr_func(l) ::= funcExpr(e) call_args.
   { l.basic.id = cp1_act_expr_pop_func(e.basic.id, e.basic.id2, 0); }
callExpr_func(l) ::= funcExpr_angle(e) call_args_angle.
   { l.basic.id = cp1_act_expr_pop_func(e.basic.id, e.basic.id2, 1); }
callExpr_method(l) ::= methodExpr(e) call_args.
   { l.basic.id = cp1_act_expr_pop_method(e.basic.id, e.basic.id2, 0); }
callExpr_method(l) ::= methodExpr_angle(e) call_args_angle.
   { l.basic.id = cp1_act_expr_pop_method(e.basic.id, e.basic.id2, 1); }
expr2stmt_base ::= callExpr.
metaCallExpr_func(l) ::= metaFuncExpr(e) metaCall_args_optional.
   { l.basic.id = cp1_act_expr_pop_metafunc(e.basic.id, e.basic.id2); }
metaCallExpr_method(l) ::= metaMethodExpr(e) metaCall_args_optional.
   { l.basic.id = cp1_act_expr_pop_metamethod(e.basic.id, e.basic.id2); }
metaCallExpr ::= metaCallExpr_func.
metaCallExpr ::= metaCallExpr_method.
assign_type(l) ::= SPACE_COLON_EQUAL SPACE.
   { l.basic.id = 1; }
assign_type(l) ::= SPACE_PLUS_EQUAL SPACE.
   { l.basic.id = 2; }
assign_type(l) ::= SPACE_MINUS_EQUAL SPACE.
   { l.basic.id = 3; }
assign_type(l) ::= SPACE_MUL_EQUAL SPACE.
   { l.basic.id = 4; }
assign_type(l) ::= SPACE_DIV_EQUAL SPACE.
   { l.basic.id = 5; }
assign_type(l) ::= SPACE_LSHIFT_EQUAL SPACE.
   { l.basic.id = 6; }
assign_type(l) ::= SPACE_RSHIFT_EQUAL SPACE.
   { l.basic.id = 7; }
assign_type(l) ::= SPACE_AND_EQUAL SPACE.
   { l.basic.id = 8; }
assign_type(l) ::= SPACE_OR_EQUAL SPACE.
   { l.basic.id = 9; }
assign_type(l) ::= SPACE_XOR_EQUAL SPACE.
   { l.basic.id = 10; }
assign_type1(l) ::= SPACE_EQUAL SPACE.
   { l.basic.id = 0; }
assign_type1 ::= assign_type.
assign_type2(l) ::= SPACE_EQUAL SPACE.
   { l.basic.id = 0; }
assign_type2 ::= assign_type.
assignExpr1(l) ::= value(left) assign_type1(type) expr(right).
   { l.basic.id = cp1_act_expr_assign(left.basic.id, right.basic.id, type.basic.id); }
assignExpr2(l) ::= value(left) assign_type2(type) expr(right).
   { l.basic.id = cp1_act_expr_assign(left.basic.id, right.basic.id, type.basic.id); }
expr2stmt_base ::= expr_str.
expr2stmt_base ::= incExpr.
expr2stmt_base ::= decExpr.
expr2stmt_base ::= assignExpr2.
expr2stmt_base ::= exprs.
expr2stmt ::= begin_pos(begin) expr2stmt_base(e) end_pos(end).
   { cp1_act_expr2stmt(e.basic.id, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col); }
stmt ::= begin_pos(begin) metaCallExpr(e) end_pos(end).
   { cp1_act_expr2stmt(e.basic.id, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col); }
expr ::= fastCastExpr.
expr ::= negVal.
expr ::= notExpr.
expr ::= refExpr.
expr ::= valueonly.
expr ::= opExpr.
expr ::= exprs.
expr ::= expr_and_c.
expr ::= expr_or_c.
exprs ::= expr_and.
exprs ::= expr_or.

sizeOfTypeExpr(l) ::= at(at) OPEN_BRACKET USZ CLOSE_BRACKET.
   { l.basic.id = cp1_act_expr_size_of_type(at.basic.id); }

fastCastExpr(l) ::= at(at) open_parenthesis_or_space expr(e) close_parenthesis_or_space.
   { l.basic.id = cp1_act_expr_cast_fast(e.basic.id, at.basic.id); }
fastCastExpr(l) ::= BASE open_parenthesis_or_space expr(e) close_parenthesis_or_space.
   { l.basic.id = cp1_act_expr_cast_fast(e.basic.id, -1); }

negVal(l) ::= MINUS value4fix(e).
   { l.basic.id = cp1_act_expr_unary(e.basic.id, 0); }

incExpr(l) ::= value(e) PLUS PLUS.
   { l.basic.id = cp1_act_expr_unary(e.basic.id, 1); }

decExpr(l) ::= value(e) MINUS MINUS.
   { l.basic.id = cp1_act_expr_unary(e.basic.id, 2); }

notExpr(l) ::= EXCLAMATION value(e).
   { l.basic.id = cp1_act_expr_unary(e.basic.id, 3); }

refExpr(l) ::= AMPERSAND value(e).
   { l.basic.id = cp1_act_expr_ref(e.basic.id); }

indexExpr_exprs(l) ::= expr(e).
   { l.index.v[0] = e.basic.id; l.index.c = 1; }
indexExpr_exprs(l) ::= indexExpr_exprs COMMA_SPACE expr(e).
   { if (l.index.c >= 15) gp_fail("Too many indices"); else l.index.v[l.index.c++] = e.basic.id; }
indexExpr(l) ::= valueonly(r) open_bracket_or_space indexExpr_exprs(e) close_bracket_or_comma.
   { l.basic.id = cp1_act_expr_index(r.basic.id, e.index.v, e.index.c); }

stmt ::= stmt_loop.
stmt_loop_begin ::= LOOP.
   { cp1_act_stmt_loop_begin(); }
stmt_loop_begin2 ::= LOOP_WITH_SEMICOLON.
   { cp1_act_stmt_loop_begin(); }

loop_expr0 ::= begin_pos(begin) expr(e) end_pos(end).
   { cp1_act_stmt_loop_set(e.basic.id, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col, 0); }

loop_continue_begin(l) ::= .
   { l.pointer = cp1_act_stmt_space_begin_detach(); }
loop_continue_end ::= .
   { cp1_act_stmt_space_end(); }
loop_continue_stmts ::= stmts_any.
loop_forever ::= .
   { cp1_act_stmt_loop_set(-1, 0, 0, 0, 0, 0); }

loop_expr2 ::= SPACE begin_pos(begin) expr(e) end_pos(end) SEMICOLON loop_continue_begin(c) SPACE loop_continue_stmts loop_continue_end.
   { cp1_act_stmt_loop_set(e.basic.id, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col, c.pointer); }
loop_expr2 ::= SEMICOLON loop_continue_begin(c) SPACE loop_continue_stmts loop_continue_end.
   { cp1_act_stmt_loop_set(-1, 0, 0, 0, 0, c.pointer); }
loop_expr2 ::= SPACE begin_pos(begin) expr(e) end_pos(end).
   { cp1_act_stmt_loop_set(e.basic.id, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col, 0); }
loop_expr2 ::= SPACE begin_pos(begin) expr(e) end_pos(end) SEMICOLON.
   { cp1_act_stmt_loop_set(e.basic.id, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col, 0); }
loop_expr2 ::= loop_forever.
stmt_loop ::= stmt_loop_begin SPACE_THEN_OPEN_CURLY_BRACE loop_forever stmts_optional2.
   { cp1_act_stmt_loop_end(); }
stmt_loop ::= stmt_loop_begin SPACE loop_expr0 SPACE_THEN_OPEN_CURLY_BRACE stmts_optional2.
   { cp1_act_stmt_loop_end(); }

stmt_loop ::= stmt_loop_begin2 SEMICOLON loop_expr2 SPACE_THEN_OPEN_CURLY_BRACE stmts_optional2.
   { cp1_act_stmt_loop_end(); }
stmt_loop ::= stmt_loop_begin2 SPACE stmt_lvars SEMICOLON loop_expr2 SPACE_THEN_OPEN_CURLY_BRACE stmts_optional2.
   { cp1_act_stmt_loop_end(); }

stmt ::= stmt_if_chain.
   { cp1_act_stmt_if_end_ifs(); }
stmt ::= stmt_if_chain stmt_else.
   { cp1_act_stmt_if_end_ifs(); }
stmt_if_begin ::= IF SPACE.
   { cp1_act_stmt_if_begin(); }
stmt_elif_begin ::= SPACE_ELIF SPACE.
   { cp1_act_stmt_elif_begin(); }
stmt_else_set ::= SPACE_ELSE(pos) SPACE_THEN_OPEN_CURLY_BRACE.
   { cp1_act_stmt_else_set(pos.basic.row, pos.basic.col); }
if_expr ::= begin_pos(begin) expr(e) end_pos(end).
   { cp1_act_stmt_if_set(e.basic.id, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col); }
stmt_if ::= stmt_if_begin if_expr SPACE_THEN_OPEN_CURLY_BRACE stmts_optional2.
   { cp1_act_stmt_if_end(); }
elif_expr ::= begin_pos(begin) expr(e) end_pos(end).
   { cp1_act_stmt_elif_set(e.basic.id, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col); }
stmt_elif ::= stmt_elif_begin elif_expr SPACE_THEN_OPEN_CURLY_BRACE stmts_optional2.
   { cp1_act_stmt_elif_end(); }
stmt_else ::= stmt_else_set stmts_optional2.
   { cp1_act_stmt_else_end(); }
stmt_if_chain ::= stmt_if.
stmt_if_chain ::= stmt_if_chain stmt_elif.

stmt ::= stmt_switch.
stmt_switch_begin ::= SWITCH.
   { cp1_act_stmt_switch_begin(); }
switch_expr ::= begin_pos(begin) SPACE expr(e) end_pos(end).
   { cp1_act_stmt_switch_set(e.basic.id, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col, -1); }
switch_expr ::= begin_pos(begin) DOT callExpr_func(cases) SPACE expr(e) end_pos(end).
   { cp1_act_stmt_switch_set(e.basic.id, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col, cases.basic.id); }
switch_case_expr ::= expr(e).
   { cp1_act_stmt_switch_expr_add(e.basic.id); }
switch_case_exprs ::= switch_case_expr.
switch_case_exprs ::= switch_case_exprs COMMA_SPACE switch_case_expr.
switch_case_fall(l) ::= .
   { l.basic.id = 0; }
switch_case_fall(l) ::= SPACE_AT_FALL_THROUGH.
   { l.basic.id = 1; }
switch_case_paren_or_expr ::= switch_case_exprs.
switch_case_expr_end ::= CASE(begin) SPACE switch_case_paren_or_expr switch_case_fall(fall) end_pos(end).
   { cp1_act_stmt_switch_case_begin(begin.basic.row, begin.basic.col, end.basic.row, end.basic.col, fall.basic.id); }
switch_case ::= switch_case_expr_end SPACE_THEN_OPEN_CURLY_BRACE stmts_optional2.
   { cp1_act_stmt_switch_case_end(); }
switch_default_begin ::= DEFAULT(begin) switch_case_fall(fall) end_pos(end).
   { cp1_act_stmt_switch_default_begin(begin.basic.row, begin.basic.col, end.basic.row, end.basic.col, fall.basic.id); }
switch_case ::= switch_default_begin SPACE_THEN_OPEN_CURLY_BRACE stmts_optional2.
   { cp1_act_stmt_switch_default_end(); }
switch_cases ::= switch_case.
switch_cases ::= switch_cases SPACE switch_case.
stmt_switch ::= stmt_switch_begin switch_expr SPACE_THEN_OPEN_CURLY_BRACE OPEN_CURLY_BRACE SPACE switch_cases SPACE_CLOSE_CURLY_BRACE.
   { cp1_act_stmt_switch_end(); }
stmt_switch ::= stmt_switch_begin switch_expr SPACE_THEN_OPEN_CURLY_BRACE OPEN_CURLY_BRACE SPACE_CLOSE_CURLY_BRACE.
   { cp1_act_stmt_switch_end(); }

stmt_expr ::= stmt_continue.
stmt_continue ::= begin_pos(begin) CONTINUE end_pos(end).
   { cp1_act_stmt_continue(-1, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col); }

stmt_expr ::= stmt_break.
stmt_break ::= begin_pos(begin) BREAK end_pos(end).
   { cp1_act_stmt_break(-1, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col); }

stmt_return ::= begin_pos(begin) RETURN end_pos(end).
   { cp1_act_stmt_return(-1, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col); }
stmt_return ::= begin_pos(begin) RETURN SPACE expr(e) end_pos(end).
   { cp1_act_stmt_return(e.basic.id, begin.basic.row, begin.basic.col, end.basic.row, end.basic.col); }

typeAndInfo ::= expr_type_apply typeInfo_optional.
typeAndInfo_optional ::= typeAndInfo.
typeAndInfo_optional ::= expr_type_none typeInfo_none.
typeAndInfo_quote ::= typeAndInfo.
typeAndInfo_quote ::= QUOTE expr_type_none typeInfo_none.

stmt_expr ::= stmt_lvars.
stmt_lvars ::= lvar_list(end).
   { cp1_act_stmt_lvar_end(end.basic.row, end.basic.col); }
decl_lvar ::= ID_NEW(var) typeAndInfo_quote SPACE_EQUAL SPACE expr(e).
   { cp1_act_stmt_lvar_add(var.basic.id, e.basic.id, var.basic.row, var.basic.col); }
decl_lvar ::= ID_NEW(var) typeAndInfo_quote SPACE_EQUAL SPACE QUESTION.
   { cp1_act_stmt_lvar_add(var.basic.id, -1, var.basic.row, var.basic.col); }
decl_lvar ::= ID_NEW(var) typeAndInfo_quote.
   { cp1_act_stmt_lvar_add(var.basic.id, -2, var.basic.row, var.basic.col); }
decl_lvars ::= decl_lvar.
decl_lvars ::= decl_lvars COMMA_SPACE decl_lvar.
lvar_list(l) ::= .
   { l.basic.row = _Tcp1_Grow; l.basic.col = _Tcp1_Gcol; }
lvar_list(l) ::= decl_lvars.
   { l.basic.row = _Tcp1_Grow; l.basic.col = _Tcp1_Gcol; }

decl_var_attr ::= SPACE_AT_REAL_NAME_STR(e).
   { cp1_act_decl_var_attr_real_name(e.basic.id); }
decl_var_attr ::= SPACE_AT_REAL_NAME.
   { cp1_act_decl_var_attr_real_name(-1); }
decl_var_attr ::= SPACE_AT_EXTERN.
   { cp1_act_decl_var_attr_extern(); }
decl_var_attr ::= SPACE_AT_NO_DECL.
   { cp1_act_decl_var_attr_no_decl(); }
decl_var_attr ::= SPACE_AT_NO_DECL_STR(e).
   { cp1_act_decl_var_attr_no_decl(); if (!gp_failed) cp1_act_decl_var_attr_real_name(e.basic.id); }
decl_var_attrs_list ::= decl_var_attr.
decl_var_attrs_list ::= decl_var_attrs_list decl_var_attr.
decl_var_attrs_optional ::= .
decl_var_attrs_optional ::= decl_var_attrs_list.

decl_func ::= func_decl.
    { cp1_act_func_header_end(); }
stmt_brace ::= stmt.
stmt_expr ::= expr2stmt.
stmt_any ::= stmt_brace.
stmt_any ::= stmt_expr.
stmts_any ::= stmt_any.
stmts_any ::= stmts_any SPACE stmt_any.

stmts_optional2 ::= OPEN_CURLY_BRACE SPACE_CLOSE_CURLY_BRACE.
stmts_optional2 ::= OPEN_CURLY_BRACE SPACE stmts_any SPACE stmt_return SPACE_CLOSE_CURLY_BRACE.
stmts_optional2 ::= OPEN_CURLY_BRACE SPACE stmts_any SPACE_CLOSE_CURLY_BRACE.
stmts_optional2 ::= OPEN_CURLY_BRACE SPACE stmt_return SPACE_CLOSE_CURLY_BRACE.

decl_struct_attr ::= SPACE_AT_NO_DECL.
   { cp1_act_struct_attr_no_decl(); }
decl_struct_attr ::= SPACE_AT_NO_DECL_STR(e).
   { cp1_act_struct_attr_no_decl(); if (!gp_failed) cp1_act_struct_attr_real_name(e.basic.id); }
decl_struct_attr ::= SPACE_AT_REAL_NAME_STR(e).
   { cp1_act_struct_attr_real_name(e.basic.id); }
decl_struct_attr ::= SPACE_AT_REAL_NAME.
   { cp1_act_struct_attr_real_name(-1); }
decl_struct_attr ::= SPACE_AT_ALIGNED OPEN_PARENTHESIS NUM_I32(n) CLOSE_PARENTHESIS.
   { cp1_act_struct_attr_aligned(n.basic.id); }

decl_struct_attrs_list ::= decl_struct_attr.
decl_struct_attrs_list ::= decl_struct_attrs_list decl_struct_attr.
decl_struct_attrs_optional ::= end_pos(end).
   { cp1_act_decl_struct_end(end.basic.row, end.basic.col); }
decl_struct_attrs_optional ::= decl_struct_attrs_list end_pos(end).
   { cp1_act_decl_struct_end(end.basic.row, end.basic.col); }
decl_func ::= func_decl SPACE_THEN_OPEN_CURLY_BRACE stmts_optional2.
   { cp1_act_func_body_end(); }

decl_struct_close_or_at ::= .
   { cp1_act_decl_at_end(); }
decl_struct_close_or_at ::= SPACE_THEN_OPEN_CURLY_BRACE OPEN_CURLY_BRACE SPACE decls SPACE_CLOSE_CURLY_BRACE.
   { cp1_act_decl_at_end(); }
decl_struct_close_or_at ::= SPACE_THEN_OPEN_CURLY_BRACE OPEN_CURLY_BRACE SPACE_CLOSE_CURLY_BRACE.
   { cp1_act_decl_at_end(); }
decl_struct ::= struct_decl_begin OPEN_BRACKET CLOSE_BRACKET
   decl_struct_attrs_optional decl_struct_close_or_at.
decl_struct ::= struct_decl_begin OPEN_BRACKET SPACE_CLOSE_BRACKET
   decl_struct_attrs_optional decl_struct_close_or_at.
decl_struct ::= struct_decl_begin open_bracket_or_space struct_fvars close_bracket_or_comma
   decl_struct_attrs_optional decl_struct_close_or_at.
decl_enum_close_or_at ::= .
   { cp1_act_decl_at_end(); }
decl_enum_close_or_at ::= SPACE_THEN_OPEN_CURLY_BRACE OPEN_CURLY_BRACE SPACE decls SPACE_CLOSE_CURLY_BRACE.
   { cp1_act_decl_at_end(); }
decl_enum_close_or_at ::= SPACE_THEN_OPEN_CURLY_BRACE OPEN_CURLY_BRACE SPACE_CLOSE_CURLY_BRACE.
   { cp1_act_decl_at_end(); }
enum_base_begin ::= .
   { cp1_act_enum_base_begin(); }
decl_enum_attr ::= SPACE_AT_SOA_FIELD OPEN_PARENTHESIS AT(a) DOT ID_NEW(i) DOT CLOSE_PARENTHESIS.
   { cp1_act_enum_attr_soa_field(a.basic.id, i.basic.id); }
decl_enum_attr ::= SPACE_AT_NO_DECL.
   { cp1_act_enum_attr_no_decl(); }
decl_enum_attr ::= SPACE_AT_NO_DECL_STR(e).
   { cp1_act_enum_attr_no_decl(); if (!gp_failed) cp1_act_enum_attr_real_name(e.basic.id); }
decl_enum_attr ::= SPACE_AT_REAL_NAME.
   { cp1_act_enum_attr_real_name(-1); }
decl_enum_attr ::= SPACE_AT_REAL_NAME_STR(s).
   { cp1_act_enum_attr_real_name(s.basic.id); }
decl_enum_attr ::= SPACE_AT_SOA_FIELD OPEN_PARENTHESIS DOT ID_NEW(i) DOT CLOSE_PARENTHESIS.
   { cp1_act_enum_attr_soa_field(-1, i.basic.id); }
decl_enum_attrs ::= decl_enum_attr.
decl_enum_attrs ::= decl_enum_attrs decl_enum_attr.
decl_enum_attrs_optional ::= .
decl_enum_attrs_optional ::= decl_enum_attrs.
enum_base_end ::= at(at) decl_enum_attrs_optional end_pos(end).
   { cp1_act_decl_enum_end(at.basic.id, end.basic.row, end.basic.col); }
decl_enum ::= enum_decl_begin OPEN_BRACKET CLOSE_BRACKET enum_base_begin enum_base_end
   decl_enum_close_or_at.
decl_enum ::= enum_decl_begin OPEN_BRACKET SPACE_CLOSE_BRACKET enum_base_begin enum_base_end
   decl_enum_close_or_at.
decl_enum ::= enum_decl_begin open_bracket_or_space enum_cvars close_bracket_or_comma enum_base_begin enum_base_end
   decl_enum_close_or_at.
decl_gvar ::= fvar_decl expr_type_apply typeInfo_optional decl_var_attrs_optional.
   { cp1_act_decl_var_as_gvar(); }
decl_gvar_list ::= decl_gvar.
decl_gvar_list ::= decl_gvar_list decl_gvar.

decl_gvars ::= decl_gvar_list.
