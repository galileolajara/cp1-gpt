typedef int32_t _Tcp1_Tinclude;
typedef int32_t _Tcp1_Tid;
typedef int32_t _Tcp1_Texpr_i;
typedef uint8_t _Tcp1_Tbasic_type_id;
typedef uint8_t _Tcp1_Tname_type;
typedef int32_t _Tcp1_Tat;
typedef uint8_t _Tcp1_Tassign;
typedef uint8_t _Tcp1_Tbools;
typedef uint8_t _Tcp1_Tcompare;
typedef uint8_t _Tcp1_Texpr_int;
typedef uint8_t _Tcp1_Tmath;
typedef uint8_t _Tcp1_Tunary;
typedef int _Tcp1_Ttoken;
struct _Tcp1_Tstmt_space;
struct _Tcp1_Tlexer;
struct _Tcp1_Ttoken_data_i32;
struct _Tcp1_Ttoken_data_f32;
struct _Tcp1_Ttoken_data_f64;
struct _Tcp1_Ttoken_data_u64;
struct _Tcp1_Ttoken_data_index;
union _Tcp1_Ttoken_data;
struct _Tcp1_Tlexer {
char* start;
char* cursor;
char* source;
uint32_t row;
uint32_t col;
char* meta_start;
};
struct _Tcp1_Ttoken_data_i32 {
uint32_t row;
uint32_t col;
int32_t id;
int32_t id2;
int32_t id3;
};
struct _Tcp1_Ttoken_data_f32 {
uint32_t row;
uint32_t col;
float f32;
};
struct _Tcp1_Ttoken_data_f64 {
uint32_t row;
uint32_t col;
double f64;
};
struct _Tcp1_Ttoken_data_u64 {
uint32_t row;
uint32_t col;
uint64_t u64;
};
struct _Tcp1_Ttoken_data_index {
int v[15];
int c;
};
union _Tcp1_Ttoken_data {
struct _Tcp1_Ttoken_data_i32 basic;
struct _Tcp1_Ttoken_data_f32 f32;
struct _Tcp1_Ttoken_data_f64 f64;
struct _Tcp1_Ttoken_data_u64 u64;
struct _Tcp1_Ttoken_data_index index;
void* pointer;
};
_Tcp1_Tat cp1_act_at_basic_type(_Tcp1_Tbasic_type_id _Ltype_0);
void cp1_act_at_begin();
void cp1_act_at_begin_relative();
void cp1_act_at_begin_relative_pause();
void cp1_act_at_begin_relative_resume();
_Tcp1_Tat cp1_act_at_done();
void cp1_act_at_push(_Tcp1_Tid _Lname_0, _Tcp1_Tname_type _Ltype_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
void cp1_act_carg_next_group();
void cp1_act_carg_push(_Tcp1_Texpr_i _Lexpr_0);
void cp1_act_carg_push_str(_Tcp1_Texpr_i _Lexpr_0);
void cp1_act_cvar_attr_dont_count();
void cp1_act_cvar_attr_no_decl();
void cp1_act_cvar_attr_no_name();
void cp1_act_cvar_attr_real_name(_Tcp1_Tid _Lname_0);
void cp1_act_decl_add_cvar(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_alias(_Tcp1_Tid _Lname_0, _Tcp1_Tat _Lat_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
void cp1_act_decl_at_add(_Tcp1_Tid _Lname_0, _Tcp1_Tname_type _Ltype_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
void cp1_act_decl_at_basic(_Tcp1_Tbasic_type_id _Ltype_0);
void cp1_act_decl_at_begin(uint32_t _Lrow_0, uint32_t _Lcol_1);
void cp1_act_decl_at_begin_enum(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_at_begin_struct(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_at_end();
void cp1_act_decl_enum_end(_Tcp1_Tat _Lbase_type_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_func_begin(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_func_end(uint32_t _Lrow_0, uint32_t _Lcol_1, bool _Langle_2);
void cp1_act_decl_import(_Tcp1_Tinclude _Lpath_0, uint32_t _Lrow_1, uint32_t _Lcol_2, bool _Lrequire_3);
void cp1_act_decl_include_begin(_Tcp1_Tinclude _Linc_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_include_end();
void cp1_act_decl_struct_end(uint32_t _Lrow_0, uint32_t _Lcol_1);
void cp1_act_decl_template_code(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, bool _Lno_cache_2, bool _Ljs_3, bool _Lwith_reflection_4);
void cp1_act_decl_template_inst(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_var_as_farg(uint32_t _Lrow_0, uint32_t _Lcol_1);
void cp1_act_decl_var_as_fvar();
void cp1_act_decl_var_as_gvar();
void cp1_act_decl_var_as_this();
void cp1_act_decl_var_attr_extern();
void cp1_act_decl_var_attr_no_decl();
void cp1_act_decl_var_attr_real_name(_Tcp1_Tid _Lname_0);
void cp1_act_decl_var_begin(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_var_end();
void cp1_act_decl_var_this();
void cp1_act_decl_var_type(_Tcp1_Tat _Ltype_0);
void cp1_act_enum_add_cvar(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_enum_attr_no_decl();
void cp1_act_enum_attr_real_name(_Tcp1_Tid _Lid_0);
void cp1_act_enum_attr_soa_field(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lid_1);
void cp1_act_enum_base_begin();
void cp1_act_enum_set_cvar_expr(_Tcp1_Texpr_i _Lset_0);
void cp1_act_expr2stmt(_Tcp1_Texpr_i _Le_idx_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
_Tcp1_Texpr_i cp1_act_expr_assign(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tassign _Ltype_2);
_Tcp1_Texpr_i cp1_act_expr_bool(bool _Lvalue_0);
_Tcp1_Texpr_i cp1_act_expr_bools(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tbools _Ltype_2);
_Tcp1_Texpr_i cp1_act_expr_bools_add(_Tcp1_Texpr_i _Lbools_0, _Tcp1_Texpr_i _Lright_1);
_Tcp1_Texpr_i cp1_act_expr_cast_fast(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tat _Ltype_1);
_Tcp1_Texpr_i cp1_act_expr_char(int32_t _Lvalue_0);
_Tcp1_Texpr_i cp1_act_expr_compare(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tcompare _Ltype_2);
_Tcp1_Texpr_i cp1_act_expr_cvar(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lname_1);
_Tcp1_Texpr_i cp1_act_expr_f32(float _Lvalue_0);
_Tcp1_Texpr_i cp1_act_expr_f64(double _Lvalue_0);
_Tcp1_Texpr_i cp1_act_expr_fvar(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tid _Lmember_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
_Tcp1_Texpr_i cp1_act_expr_gvar(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
_Tcp1_Texpr_i cp1_act_expr_index(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i* _Lright_v_1, int32_t _Lright_c_2);
_Tcp1_Texpr_i cp1_act_expr_int(int32_t _Lvalue_0, _Tcp1_Texpr_int _Ltype_1);
_Tcp1_Texpr_i cp1_act_expr_int64(int64_t _Lvalue_0, _Tcp1_Texpr_int _Ltype_1);
_Tcp1_Texpr_i cp1_act_expr_lvar(_Tcp1_Tid _Lname_0, uint8_t _Ldecl_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
_Tcp1_Texpr_i cp1_act_expr_math(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tmath _Ltype_2);
_Tcp1_Texpr_i cp1_act_expr_math_add(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tmath _Lop_2, uint32_t _Lrow_3, uint32_t _Lcol_4);
_Tcp1_Texpr_i cp1_act_expr_null();
_Tcp1_Texpr_i cp1_act_expr_pop_func(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lfunc_name_1, bool _Langle_2);
_Tcp1_Texpr_i cp1_act_expr_pop_metafunc(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lfunc_name_1);
_Tcp1_Texpr_i cp1_act_expr_pop_metamethod(_Tcp1_Texpr_i _Lthis_0, _Tcp1_Tid _Lfunc_name_1);
_Tcp1_Texpr_i cp1_act_expr_pop_method(_Tcp1_Texpr_i _Lthis_0, _Tcp1_Tid _Lfunc_name_1, bool _Langle_2);
void cp1_act_expr_push_call(uint32_t _Lrow_0, uint32_t _Lcol_1);
_Tcp1_Texpr_i cp1_act_expr_ref(_Tcp1_Texpr_i _Lexpr_0);
_Tcp1_Texpr_i cp1_act_expr_size_of_type(_Tcp1_Tat _Lat_0);
_Tcp1_Texpr_i cp1_act_expr_soa_field(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tid _Lgroup_1, _Tcp1_Tid _Lfield_2, uint32_t _Lrow_3, uint32_t _Lcol_4);
_Tcp1_Texpr_i cp1_act_expr_str(_Tcp1_Texpr_i _Lprev_0, bool _Lmacro_1);
_Tcp1_Texpr_i cp1_act_expr_unary(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tunary _Ltype_1);
void cp1_act_farg_next_group();
void cp1_act_func_attr_case(_Tcp1_Tid _Lname_0);
void cp1_act_func_attr_cp1_name();
void cp1_act_func_attr_decl();
void cp1_act_func_attr_inline();
void cp1_act_func_attr_main();
void cp1_act_func_attr_meta_method(_Tcp1_Tid _Lprefix1_0, _Tcp1_Tid _Lprefix2_1, _Tcp1_Tid _Lend_2);
void cp1_act_func_attr_no_body();
void cp1_act_func_attr_no_decl();
void cp1_act_func_attr_overload_bools();
void cp1_act_func_attr_overload_compare();
void cp1_act_func_attr_overload_get();
void cp1_act_func_attr_overload_if_begin();
void cp1_act_func_attr_overload_if_else();
void cp1_act_func_attr_overload_if_end();
void cp1_act_func_attr_overload_math();
void cp1_act_func_attr_overload_set();
void cp1_act_func_attr_overload_statement();
void cp1_act_func_attr_process();
void cp1_act_func_attr_real_name(_Tcp1_Tid _Lname_0);
void cp1_act_func_attr_var_args();
void cp1_act_func_body_end();
void cp1_act_func_header_end();
void cp1_act_metacarg_next_group();
void cp1_act_metacarg_push(_Tcp1_Texpr_i _Lexpr_0);
void cp1_act_scan_arguments(struct _Tcp1_Tlexer* _Llex_0);
void cp1_act_scan_block(struct _Tcp1_Tlexer* _Llex_0, bool _Ljs_1);
void cp1_act_scan_string(struct _Tcp1_Tlexer* _Llex_0);
void cp1_act_stmt_break(_Tcp1_Tid _Lid_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
void cp1_act_stmt_continue(_Tcp1_Tid _Lid_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
void cp1_act_stmt_elif_begin();
void cp1_act_stmt_elif_end();
void cp1_act_stmt_elif_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
void cp1_act_stmt_else_end();
void cp1_act_stmt_else_set();
void cp1_act_stmt_if_begin();
void cp1_act_stmt_if_end();
void cp1_act_stmt_if_end_ifs();
void cp1_act_stmt_if_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
void cp1_act_stmt_loop_begin();
void cp1_act_stmt_loop_end();
void cp1_act_stmt_loop_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, struct _Tcp1_Tstmt_space* _Lcontinu_5);
void cp1_act_stmt_lvar_add(_Tcp1_Tid _Lname_0, _Tcp1_Texpr_i _Lset_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
void cp1_act_stmt_lvar_end(uint32_t _Lend_row_0, uint32_t _Lend_col_1);
void cp1_act_stmt_return(_Tcp1_Texpr_i _Le_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
struct _Tcp1_Tstmt_space* cp1_act_stmt_space_begin_detach();
struct _Tcp1_Tstmt_space* cp1_act_stmt_space_end();
void cp1_act_stmt_switch_begin();
void cp1_act_stmt_switch_case_begin(uint32_t _Lbegin_row_0, uint32_t _Lbegin_col_1, uint32_t _Lend_row_2, uint32_t _Lend_col_3, bool _Lfall_through_4);
void cp1_act_stmt_switch_case_end();
void cp1_act_stmt_switch_default_begin(uint32_t _Lbegin_row_0, uint32_t _Lbegin_col_1, uint32_t _Lend_row_2, uint32_t _Lend_col_3, bool _Lfall_through_4);
void cp1_act_stmt_switch_default_end();
void cp1_act_stmt_switch_end();
void cp1_act_stmt_switch_expr_add(_Tcp1_Texpr_i _Lexpr_0);
void cp1_act_stmt_switch_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, _Tcp1_Texpr_i _Lcases_5);
void cp1_act_struct_attr_aligned(uint32_t _Laligned_0);
void cp1_act_struct_attr_no_decl();
void cp1_act_struct_attr_real_name(_Tcp1_Tid _Lname_0);
void cp1_act_struct_attr_union();
void cp1_act_type_info_arr(_Tcp1_Texpr_i* _Lexpr_v_0, uint8_t _Lexpr_c_1);
void cp1_act_type_info_begin(bool _Lconst_0);
void cp1_act_type_info_finalize();
void cp1_act_type_info_ref(int8_t _Lc_0);
void cp1_act_type_info_static();
static char *const token_names[] = {
    "nil",
    "plus",
    "minus",
    "space",
    "id",
    "id-new",
    "func-id",
    "func-id-angle",
    "id-type",
    "hash-id",
    "struct",
    "union",
    "space-at-real-name-str",
    "space-at-real-name",
    "space-at-no-decl",
    "space-at-no-name",
    "space-at-dont-count",
    "space-at-no-decl-str",
    "space-equal",
    "enum",
    "include",
    "space-then-open-curly-brace",
    "open-curly-brace",
    "space-close-curly-brace",
    "close-curly-brace",
    "using",
    "template-json",
    "space-at-no-cache",
    "space-at-js",
    "space-at-reflection",
    "meta",
    "template-code",
    "import",
    "require",
    "end",
    "open-parenthesis",
    "open-angle",
    "close-parenthesis",
    "space-close-parenthesis",
    "comma-space-close-parenthesis",
    "close-angle",
    "space-close-angle",
    "comma-space-close-angle",
    "open-bracket",
    "close-bracket",
    "space-close-bracket",
    "comma-space-close-bracket",
    "this",
    "comma-space",
    "space-at-main",
    "space-at-case",
    "dot",
    "space-at-process",
    "space-at-inline",
    "space-at-cp1-name",
    "space-at-decl",
    "string",
    "space-at-var-args",
    "space-at-no-body",
    "space-at-overload-get",
    "space-at-overload-set",
    "space-at-overload-math",
    "space-at-overload-bools",
    "space-at-overload-compare",
    "space-at-overload-if-begin",
    "space-at-overload-if-else",
    "space-at-overload-if-end",
    "space-at-overload-statement",
    "space-at-meta",
    "ref",
    "bool",
    "char",
    "intc",
    "i8",
    "u8",
    "i16",
    "u16",
    "i32",
    "u32",
    "i64",
    "u64",
    "isz",
    "usz",
    "f32",
    "f64",
    "ampersand",
    "space-at-const",
    "num-zero",
    "num-i32",
    "num-u32",
    "num-f32",
    "num-f64",
    "num-oct",
    "num-hex",
    "num-u64",
    "string-macro",
    "space-then-string",
    "quote",
    "question",
    "char1",
    "char2",
    "true",
    "false",
    "null",
    "soa-field",
    "open-parenthesis-amp-amp-comma",
    "space-bool-and-and",
    "space-bool-and-and-space",
    "space-bool-or-or",
    "space-bool-or-or-space",
    "open-parenthesis-pipe-pipe-comma",
    "space-op-plus",
    "space-op-minus-space",
    "space-op-mul",
    "space-op-div",
    "space-op-mod",
    "space-op-lshift",
    "space-op-rshift",
    "space-op-and-space",
    "space-op-or-space",
    "space-op-xor",
    "space-cmp-equal-equal",
    "space-cmp-not-equal",
    "space-cmp-less-than",
    "space-cmp-less-equal",
    "space-cmp-more-than-space",
    "space-cmp-more-equal",
    "id-then-open-curly-brace",
    "id-type-then-open-curly-brace",
    "semicolon",
    "hash",
    "space-colon-equal",
    "space-plus-equal",
    "space-minus-equal",
    "space-mul-equal",
    "space-div-equal",
    "space-lshift-equal",
    "space-rshift-equal",
    "space-and-equal",
    "space-or-equal",
    "space-xor-equal",
    "base",
    "exclamation",
    "loop",
    "loop-with-semicolon",
    "if",
    "space-elif",
    "space-else",
    "switch",
    "space-at-fall-through",
    "case",
    "default",
    "continue",
    "break",
    "return",
    "space-at-extern",
    "space-at-aligned",
    "space-at-soa-field",
    "at",
};
