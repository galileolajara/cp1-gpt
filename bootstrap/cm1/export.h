typedef uint32_t _Tcm1_Tid;
typedef uint8_t _Tcm1_Tstars;
typedef uint8_t _Tcm1_Tmath_op;
typedef uint8_t _Tcm1_Tunary_op;
typedef uint8_t _Tcm1_Tassign_op;
typedef int _Tcm1_Ttoken;
struct _Tcm1_Tline_info;
struct _Tcm1_Ttype;
struct _Tcm1_Texpr;
struct _Tcm1_Tspace;
struct _Tcm1_Texpr_string;
struct _Tcm1_Tlexer;
struct _Tcm1_Ttoken_data_i32;
struct _Tcm1_Ttoken_data_f32;
struct _Tcm1_Ttoken_data_f64;
struct _Tcm1_Ttoken_data_u64;
struct _Tcm1_Ttoken_data_ptr;
struct _Tcm1_Ttoken_data_id;
union _Tcm1_Ttoken_data;
struct _Tcm1_Tlexer {
char* start;
char* cursor;
};
struct _Tcm1_Ttoken_data_i32 {
const char* path;
uint32_t row;
uint32_t col;
int32_t id;
int32_t id2;
int32_t id3;
};
struct _Tcm1_Ttoken_data_f32 {
const char* path;
uint32_t row;
uint32_t col;
float f32;
};
struct _Tcm1_Ttoken_data_f64 {
const char* path;
uint32_t row;
uint32_t col;
double f64;
};
struct _Tcm1_Ttoken_data_u64 {
const char* path;
uint32_t row;
uint32_t col;
uint64_t u64;
uint64_t id2;
};
struct _Tcm1_Ttoken_data_ptr {
const char* path;
uint32_t row;
uint32_t col;
void* ptr;
void* ptr2;
void* ptr3;
};
struct _Tcm1_Ttoken_data_id {
const char* path;
uint32_t row;
uint32_t col;
_Tcm1_Tid id;
};
union _Tcm1_Ttoken_data {
struct _Tcm1_Ttoken_data_i32 basic;
struct _Tcm1_Ttoken_data_f32 f32;
struct _Tcm1_Ttoken_data_f64 f64;
struct _Tcm1_Ttoken_data_u64 u64;
struct _Tcm1_Ttoken_data_ptr ptr;
struct _Tcm1_Ttoken_data_id id;
};
void cm1_act_aggregate_align(uint32_t _Lalignment_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_aggregate_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Lis_union_1, struct _Tcm1_Tline_info* _Llocation_2, bool _Ltypedef_3);
void cm1_act_aggregate_end();
void cm1_act_aggregate_forward(struct _Tcm1_Ttype* _Ltype_0);
void cm1_act_aggregate_pack(struct _Tcm1_Tline_info* _Llocation_0);
void cm1_act_anonymous_field(struct _Tcm1_Ttype* _Ltype_0, struct _Tcm1_Tline_info* _Llocation_1);
uint32_t cm1_act_array_const_sizeof(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2);
void cm1_act_bit_field(_Tcm1_Tid _Lname_0, uint64_t _Lwidth_1, size_t _Lpointers_2, struct _Tcm1_Tline_info* _Llocation_3);
void cm1_act_callback_type(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1);
int64_t cm1_act_constant(int64_t _La_0, _Tcm1_Tmath_op _Lop_1, int64_t _Lb_2, struct _Tcm1_Tline_info* _Lwhere_3);
int64_t cm1_act_constant_cast(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Ldepth_1, int64_t _Lvalue_2, struct _Tcm1_Tline_info* _Lwhere_3);
void cm1_act_decl_preprocessor(char* _Lstr_0, uint32_t _Llen_1);
void cm1_act_declarator_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Lextern_1);
void cm1_act_declarator_field(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Ldimension_count_3, struct _Tcm1_Tline_info* _Llocation_4);
void cm1_act_declarator_gvar(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Ldimension_count_3, struct _Tcm1_Tline_info* _Llocation_4);
struct _Tcm1_Texpr* cm1_act_declarator_initializer(_Tcm1_Tstars _Lstars_0, uint32_t _Ldimension_count_1, struct _Tcm1_Tline_info* _Llocation_2);
void cm1_act_declarator_lvar(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Ldimension_count_3, struct _Tcm1_Texpr* _Lsource_value_4, struct _Tcm1_Tline_info* _Llocation_5);
uint32_t cm1_act_dimension_mark();
uint32_t* cm1_act_dimensions(uint32_t _Lstart_0);
void cm1_act_enum_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Ltypedef_1, struct _Tcm1_Tline_info* _Llocation_2);
int64_t cm1_act_enum_constant(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Lwhere_1);
void cm1_act_enum_end();
void cm1_act_enum_member(_Tcm1_Tid _Lname_0, int64_t _Lexplicit_value_1, bool _Lexplicit_2, struct _Tcm1_Tline_info* _Llocation_3);
struct _Tcm1_Texpr* cm1_act_expr_assign(struct _Tcm1_Texpr* _Ldestination_value_0, _Tcm1_Tassign_op _Lop_1, struct _Tcm1_Texpr* _Lsource_value_2);
struct _Tcm1_Texpr* cm1_act_expr_call(_Tcm1_Tid _Lfunc_name_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_expr_call_arg(struct _Tcm1_Texpr* _Lexpr_0);
void cm1_act_expr_call_begin(struct _Tcm1_Tline_info* _Llocation_0);
struct _Tcm1_Texpr* cm1_act_expr_cast(struct _Tcm1_Texpr* _Le_0, struct _Tcm1_Ttype* _Ltype_1, _Tcm1_Tstars _Lstars_2, struct _Tcm1_Tline_info* _Llocation_3);
struct _Tcm1_Texpr* cm1_act_expr_conditional(struct _Tcm1_Texpr* _Lcondition_0, struct _Tcm1_Texpr* _Lthen_expr_1, struct _Tcm1_Texpr* _Lfalse_expr_2);
struct _Tcm1_Texpr* cm1_act_expr_f32(float _Lvalue_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_f64(double _Lvalue_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_field(struct _Tcm1_Texpr* _Lobj_0, bool _Larrow_1, _Tcm1_Tid _Lfield_name_2);
struct _Tcm1_Texpr* cm1_act_expr_i32(int32_t _Li32_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_i64(int64_t _Li64_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_inc_dec(struct _Tcm1_Texpr* _Le_0, bool _Lincrement_1, bool _Lprefix_2);
struct _Tcm1_Texpr* cm1_act_expr_index(struct _Tcm1_Texpr* _Lobj_0, struct _Tcm1_Texpr* _Lindex_1);
void cm1_act_expr_initializer_arg(struct _Tcm1_Texpr* _Lexpr_0);
void cm1_act_expr_initializer_begin(struct _Tcm1_Tline_info* _Llocation_0);
struct _Tcm1_Texpr* cm1_act_expr_initializer_final(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, uint32_t _Ldimension_count_2, struct _Tcm1_Tline_info* _Llocation_3);
struct _Tcm1_Texpr* cm1_act_expr_logical(struct _Tcm1_Texpr* _Lleft_0, bool _Lis_and_1, struct _Tcm1_Texpr* _Lright_2);
struct _Tcm1_Texpr* cm1_act_expr_math(struct _Tcm1_Texpr* _Lleft_0, _Tcm1_Tmath_op _Lop_1, struct _Tcm1_Texpr* _Lright_2);
struct _Tcm1_Texpr* cm1_act_expr_size_align_type(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, bool _Lalign_2, struct _Tcm1_Tline_info* _Llocation_3);
struct _Tcm1_Texpr* cm1_act_expr_sizeof_expr(struct _Tcm1_Texpr* _Le_0);
uint64_t cm1_act_expr_string_concat_append(uint64_t _Lstate_0, const char* _Lraw_1, uint32_t _Lraw_len_2, struct _Tcm1_Tline_info* _Llocation_3);
uint64_t cm1_act_expr_string_concat_begin(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2);
struct _Tcm1_Texpr* cm1_act_expr_string_concat_end(uint64_t _Lstate_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_u32(uint32_t _Lu32_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_u64(uint64_t _Lu64_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_unary(struct _Tcm1_Texpr* _Le_0, _Tcm1_Tunary_op _Lop_1);
struct _Tcm1_Texpr* cm1_act_expr_var(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_func_begin(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2, bool _Lextern_3);
void cm1_act_func_code_bc(struct _Tcm1_Tspace* _Lspace_0);
void cm1_act_func_code_c(const char* _Lstr_0, size_t _Llen_1);
void cm1_act_func_decl_arg(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, struct _Tcm1_Tline_info* _Llocation_3);
bool cm1_act_func_is_bytecode(const char* _Lstr_0, size_t _Llen_1);
void cm1_act_func_prototype();
void cm1_act_gvar_decl(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, bool _Lextern_2, _Tcm1_Tid _Lname_3, uint32_t* _Larray_dims_4, uint32_t _Ldimension_count_5, struct _Tcm1_Tline_info* _Llocation_6);
uint32_t cm1_act_literal_size(struct _Tcm1_Texpr_string* _Lliteral_0);
void cm1_act_push_dimension(int64_t _Llength_0, struct _Tcm1_Tline_info* _Lwhere_1);
void cm1_act_release_dimensions(uint32_t _Lstart_0);
struct _Tcm1_Tspace* cm1_act_space_begin();
void cm1_act_space_end();
void cm1_act_stmt_block(struct _Tcm1_Tspace* _Lbody_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_stmt_break(struct _Tcm1_Tline_info* _Llocation_0);
void cm1_act_stmt_case(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_stmt_continue(struct _Tcm1_Tline_info* _Llocation_0);
void cm1_act_stmt_default(struct _Tcm1_Tline_info* _Llocation_0);
void cm1_act_stmt_do_while(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1, struct _Tcm1_Tline_info* _Llocation_2);
void cm1_act_stmt_elif_begin(struct _Tcm1_Texpr* _Lexpr_0);
void cm1_act_stmt_elif_end(struct _Tcm1_Tspace* _Lspace_0);
void cm1_act_stmt_else(struct _Tcm1_Tspace* _Lspace_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_stmt_expr(struct _Tcm1_Texpr* _Le_0);
void cm1_act_stmt_for(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Texpr* _Lpost_1, struct _Tcm1_Tspace* _Lbody_2, struct _Tcm1_Tspace* _Lfor_space_3, struct _Tcm1_Tline_info* _Llocation_4);
void cm1_act_stmt_goto(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_stmt_if_begin(struct _Tcm1_Texpr* _Lexpr_0);
void cm1_act_stmt_if_end();
void cm1_act_stmt_if_space(struct _Tcm1_Tspace* _Lspace_0);
void cm1_act_stmt_named_label(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_stmt_return(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_stmt_switch(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1, struct _Tcm1_Tline_info* _Llocation_2);
void cm1_act_stmt_while(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1);
void cm1_act_typedef_begin(struct _Tcm1_Ttype* _Ltype_0);
void cm1_act_typedef_name(_Tcm1_Tid _Lid_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2);
void cm1_act_variadic();
static char *const token_names[] = {
    "'nil'",
    "end of input",
    "a preprocessor directive",
    "a type name",
    "'typedef'",
    "';'",
    "an identifier",
    "','",
    "'}'",
    "a struct name",
    "a union name",
    "'struct'",
    "'union'",
    "'{'",
    "an enum name",
    "'enum'",
    "'='",
    "'int64_t'",
    "'int32_t'",
    "'int16_t'",
    "'int8_t'",
    "'uint64_t'",
    "'uint32_t'",
    "'uint16_t'",
    "'uint8_t'",
    "'float'",
    "'double'",
    "'void'",
    "'extern'",
    "')'",
    "') {'",
    "'['",
    "']'",
    "'*'",
    "'&'",
    "'<<'",
    "'>>'",
    "'+'",
    "'-'",
    "'/'",
    "a numeric literal",
    "a numeric literal",
    "a numeric literal",
    "a numeric literal",
    "a numeric literal",
    "'sizeof'",
    "'('",
    "a C function",
    "a C function body",
    "a CM1 function",
    "a function name",
    "'return'",
    "'if'",
    "'else'",
    "'while'",
    "'do'",
    "'for'",
    "'switch'",
    "'case'",
    "':'",
    "'default'",
    "'break'",
    "'continue'",
    "'goto'",
    "'.'",
    "'->'",
    "a string literal",
    "a numeric literal",
    "a numeric literal",
    "'++'",
    "'--'",
    "'alignof'",
    "'~'",
    "'!'",
    "'%'",
    "'<'",
    "'<='",
    "'>'",
    "'>='",
    "'=='",
    "'!='",
    "'^'",
    "'|'",
    "'&&'",
    "'||'",
    "'?'",
    "'+='",
    "'-='",
    "'*='",
    "'/='",
    "'%='",
    "'<<='",
    "'>>='",
    "'&='",
    "'^='",
    "'|='",
    "whitespace",
    "a line marker",
    "'const'",
    "'static'",
    "'inline'",
    "'char'",
    "'...'",
    "'__attribute__((aligned('",
    "'__attribute__((packed))'",
};
