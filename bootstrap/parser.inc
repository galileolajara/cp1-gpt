#include "src/returns.h"
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <fcntl.h>
#include <string.h>
#include <stdlib.h>

#ifdef __MINGW32__
#include <unistd.h>
#elif !defined(_WIN32)
#include <unistd.h>
#else
#include <process.h>
#endif
#include <math.h>
#define _Tcp1_Ctype_info_star_limit (8)
#define _Tcp1_Tvar_flags_C0 0
#define _Tcp1_Texpr_i_Cnil (-1)
#define _Tcp1_Tinclude_Cnil (-1)
#define _Tcp1_Tname_type_Cmodule 0
#define _Tcp1_Tname_type_Cstruct_enum (_Tcp1_Tname_type_Cmodule + 1)
#define _Tcp1_Tname_type_Cbasic (_Tcp1_Tname_type_Cmodule + 2)
#define _Tcp1_Tat_Cnil (-1)
#define _Tcp1_Tat_Croot (_Tcp1_Tat_Cnil + 1)
#define _Tcp1_Tat_Crelative (_Tcp1_Tat_Cnil + 2)
#define _Tcp1_Cdecl_at_nest_limit (4)
#define _Tcp1_Tfunc_Cnil (-1)
#define _Tcp1_Tbasic_type_id_Croot 0
#define _Tcp1_Tbasic_type_id_Crelative (_Tcp1_Tbasic_type_id_Croot + 1)
#define _Tcp1_Cexpr_carg_group_limit (256)
#define _Tcp1_Ttoken_Cnil 0
#define _Tcp1_Ttoken_Cplus (_Tcp1_Ttoken_Cnil + 1)
#define _Tcp1_Ttoken_Cminus (_Tcp1_Ttoken_Cnil + 2)
#define _Tcp1_Ttoken_Cspace (_Tcp1_Ttoken_Cnil + 3)
#define _Tcp1_Ttoken_Cid (_Tcp1_Ttoken_Cnil + 4)
#define _Tcp1_Ttoken_Cid_new (_Tcp1_Ttoken_Cnil + 5)
#define _Tcp1_Ttoken_Cfunc_id (_Tcp1_Ttoken_Cnil + 6)
#define _Tcp1_Ttoken_Cfunc_id_angle (_Tcp1_Ttoken_Cnil + 7)
#define _Tcp1_Ttoken_Cid_type (_Tcp1_Ttoken_Cnil + 8)
#define _Tcp1_Ttoken_Chash_id (_Tcp1_Ttoken_Cnil + 9)
#define _Tcp1_Ttoken_Cstruct (_Tcp1_Ttoken_Cnil + 10)
#define _Tcp1_Ttoken_Cunion (_Tcp1_Ttoken_Cnil + 11)
#define _Tcp1_Ttoken_Cspace_at_real_name_str (_Tcp1_Ttoken_Cnil + 12)
#define _Tcp1_Ttoken_Cspace_at_real_name (_Tcp1_Ttoken_Cnil + 13)
#define _Tcp1_Ttoken_Cspace_at_no_decl (_Tcp1_Ttoken_Cnil + 14)
#define _Tcp1_Ttoken_Cspace_at_no_name (_Tcp1_Ttoken_Cnil + 15)
#define _Tcp1_Ttoken_Cspace_at_dont_count (_Tcp1_Ttoken_Cnil + 16)
#define _Tcp1_Ttoken_Cspace_at_no_decl_str (_Tcp1_Ttoken_Cnil + 17)
#define _Tcp1_Ttoken_Cspace_equal (_Tcp1_Ttoken_Cnil + 18)
#define _Tcp1_Ttoken_Cenum (_Tcp1_Ttoken_Cnil + 19)
#define _Tcp1_Ttoken_Cinclude (_Tcp1_Ttoken_Cnil + 20)
#define _Tcp1_Ttoken_Cspace_then_open_curly_brace (_Tcp1_Ttoken_Cnil + 21)
#define _Tcp1_Ttoken_Copen_curly_brace (_Tcp1_Ttoken_Cnil + 22)
#define _Tcp1_Ttoken_Cspace_close_curly_brace (_Tcp1_Ttoken_Cnil + 23)
#define _Tcp1_Ttoken_Cclose_curly_brace (_Tcp1_Ttoken_Cnil + 24)
#define _Tcp1_Ttoken_Cusing (_Tcp1_Ttoken_Cnil + 25)
#define _Tcp1_Ttoken_Ctemplate_json (_Tcp1_Ttoken_Cnil + 26)
#define _Tcp1_Ttoken_Cspace_at_no_cache (_Tcp1_Ttoken_Cnil + 27)
#define _Tcp1_Ttoken_Cspace_at_js (_Tcp1_Ttoken_Cnil + 28)
#define _Tcp1_Ttoken_Cspace_at_reflection (_Tcp1_Ttoken_Cnil + 29)
#define _Tcp1_Ttoken_Cmeta (_Tcp1_Ttoken_Cnil + 30)
#define _Tcp1_Ttoken_Ctemplate_code (_Tcp1_Ttoken_Cnil + 31)
#define _Tcp1_Ttoken_Cimport (_Tcp1_Ttoken_Cnil + 32)
#define _Tcp1_Ttoken_Crequire (_Tcp1_Ttoken_Cnil + 33)
#define _Tcp1_Ttoken_Cend (_Tcp1_Ttoken_Cnil + 34)
#define _Tcp1_Ttoken_Copen_parenthesis (_Tcp1_Ttoken_Cnil + 35)
#define _Tcp1_Ttoken_Copen_angle (_Tcp1_Ttoken_Cnil + 36)
#define _Tcp1_Ttoken_Cclose_parenthesis (_Tcp1_Ttoken_Cnil + 37)
#define _Tcp1_Ttoken_Cspace_close_parenthesis (_Tcp1_Ttoken_Cnil + 38)
#define _Tcp1_Ttoken_Ccomma_space_close_parenthesis (_Tcp1_Ttoken_Cnil + 39)
#define _Tcp1_Ttoken_Cclose_angle (_Tcp1_Ttoken_Cnil + 40)
#define _Tcp1_Ttoken_Cspace_close_angle (_Tcp1_Ttoken_Cnil + 41)
#define _Tcp1_Ttoken_Ccomma_space_close_angle (_Tcp1_Ttoken_Cnil + 42)
#define _Tcp1_Ttoken_Copen_bracket (_Tcp1_Ttoken_Cnil + 43)
#define _Tcp1_Ttoken_Cclose_bracket (_Tcp1_Ttoken_Cnil + 44)
#define _Tcp1_Ttoken_Cspace_close_bracket (_Tcp1_Ttoken_Cnil + 45)
#define _Tcp1_Ttoken_Ccomma_space_close_bracket (_Tcp1_Ttoken_Cnil + 46)
#define _Tcp1_Ttoken_Cthis (_Tcp1_Ttoken_Cnil + 47)
#define _Tcp1_Ttoken_Ccomma_space (_Tcp1_Ttoken_Cnil + 48)
#define _Tcp1_Ttoken_Cspace_at_main (_Tcp1_Ttoken_Cnil + 49)
#define _Tcp1_Ttoken_Cspace_at_case (_Tcp1_Ttoken_Cnil + 50)
#define _Tcp1_Ttoken_Cdot (_Tcp1_Ttoken_Cnil + 51)
#define _Tcp1_Ttoken_Cspace_at_process (_Tcp1_Ttoken_Cnil + 52)
#define _Tcp1_Ttoken_Cspace_at_inline (_Tcp1_Ttoken_Cnil + 53)
#define _Tcp1_Ttoken_Cspace_at_cp1_name (_Tcp1_Ttoken_Cnil + 54)
#define _Tcp1_Ttoken_Cspace_at_decl (_Tcp1_Ttoken_Cnil + 55)
#define _Tcp1_Ttoken_Cstring (_Tcp1_Ttoken_Cnil + 56)
#define _Tcp1_Ttoken_Cspace_at_var_args (_Tcp1_Ttoken_Cnil + 57)
#define _Tcp1_Ttoken_Cspace_at_no_body (_Tcp1_Ttoken_Cnil + 58)
#define _Tcp1_Ttoken_Cspace_at_overload_get (_Tcp1_Ttoken_Cnil + 59)
#define _Tcp1_Ttoken_Cspace_at_overload_set (_Tcp1_Ttoken_Cnil + 60)
#define _Tcp1_Ttoken_Cspace_at_overload_math (_Tcp1_Ttoken_Cnil + 61)
#define _Tcp1_Ttoken_Cspace_at_overload_bools (_Tcp1_Ttoken_Cnil + 62)
#define _Tcp1_Ttoken_Cspace_at_overload_compare (_Tcp1_Ttoken_Cnil + 63)
#define _Tcp1_Ttoken_Cspace_at_overload_if_begin (_Tcp1_Ttoken_Cnil + 64)
#define _Tcp1_Ttoken_Cspace_at_overload_if_else (_Tcp1_Ttoken_Cnil + 65)
#define _Tcp1_Ttoken_Cspace_at_overload_if_end (_Tcp1_Ttoken_Cnil + 66)
#define _Tcp1_Ttoken_Cspace_at_overload_statement (_Tcp1_Ttoken_Cnil + 67)
#define _Tcp1_Ttoken_Cspace_at_meta (_Tcp1_Ttoken_Cnil + 68)
#define _Tcp1_Ttoken_Cref (_Tcp1_Ttoken_Cnil + 69)
#define _Tcp1_Ttoken_Cbool (_Tcp1_Ttoken_Cnil + 70)
#define _Tcp1_Ttoken_Cchar (_Tcp1_Ttoken_Cnil + 71)
#define _Tcp1_Ttoken_Cintc (_Tcp1_Ttoken_Cnil + 72)
#define _Tcp1_Ttoken_Ci8 (_Tcp1_Ttoken_Cnil + 73)
#define _Tcp1_Ttoken_Cu8 (_Tcp1_Ttoken_Cnil + 74)
#define _Tcp1_Ttoken_Ci16 (_Tcp1_Ttoken_Cnil + 75)
#define _Tcp1_Ttoken_Cu16 (_Tcp1_Ttoken_Cnil + 76)
#define _Tcp1_Ttoken_Ci32 (_Tcp1_Ttoken_Cnil + 77)
#define _Tcp1_Ttoken_Cu32 (_Tcp1_Ttoken_Cnil + 78)
#define _Tcp1_Ttoken_Ci64 (_Tcp1_Ttoken_Cnil + 79)
#define _Tcp1_Ttoken_Cu64 (_Tcp1_Ttoken_Cnil + 80)
#define _Tcp1_Ttoken_Cisz (_Tcp1_Ttoken_Cnil + 81)
#define _Tcp1_Ttoken_Cusz (_Tcp1_Ttoken_Cnil + 82)
#define _Tcp1_Ttoken_Cf32 (_Tcp1_Ttoken_Cnil + 83)
#define _Tcp1_Ttoken_Cf64 (_Tcp1_Ttoken_Cnil + 84)
#define _Tcp1_Ttoken_Campersand (_Tcp1_Ttoken_Cnil + 85)
#define _Tcp1_Ttoken_Cspace_at_const (_Tcp1_Ttoken_Cnil + 86)
#define _Tcp1_Ttoken_Cnum_zero (_Tcp1_Ttoken_Cnil + 87)
#define _Tcp1_Ttoken_Cnum_i32 (_Tcp1_Ttoken_Cnil + 88)
#define _Tcp1_Ttoken_Cnum_u32 (_Tcp1_Ttoken_Cnil + 89)
#define _Tcp1_Ttoken_Cnum_f32 (_Tcp1_Ttoken_Cnil + 90)
#define _Tcp1_Ttoken_Cnum_f64 (_Tcp1_Ttoken_Cnil + 91)
#define _Tcp1_Ttoken_Cnum_oct (_Tcp1_Ttoken_Cnil + 92)
#define _Tcp1_Ttoken_Cnum_hex (_Tcp1_Ttoken_Cnil + 93)
#define _Tcp1_Ttoken_Cnum_u64 (_Tcp1_Ttoken_Cnil + 94)
#define _Tcp1_Ttoken_Cstring_macro (_Tcp1_Ttoken_Cnil + 95)
#define _Tcp1_Ttoken_Cspace_then_string (_Tcp1_Ttoken_Cnil + 96)
#define _Tcp1_Ttoken_Cquote (_Tcp1_Ttoken_Cnil + 97)
#define _Tcp1_Ttoken_Cquestion (_Tcp1_Ttoken_Cnil + 98)
#define _Tcp1_Ttoken_Cchar1 (_Tcp1_Ttoken_Cnil + 99)
#define _Tcp1_Ttoken_Cchar2 (_Tcp1_Ttoken_Cnil + 100)
#define _Tcp1_Ttoken_Ctrue (_Tcp1_Ttoken_Cnil + 101)
#define _Tcp1_Ttoken_Cfalse (_Tcp1_Ttoken_Cnil + 102)
#define _Tcp1_Ttoken_Cnull (_Tcp1_Ttoken_Cnil + 103)
#define _Tcp1_Ttoken_Csoa_field (_Tcp1_Ttoken_Cnil + 104)
#define _Tcp1_Ttoken_Copen_parenthesis_amp_amp_comma (_Tcp1_Ttoken_Cnil + 105)
#define _Tcp1_Ttoken_Cspace_bool_and_and (_Tcp1_Ttoken_Cnil + 106)
#define _Tcp1_Ttoken_Cspace_bool_and_and_space (_Tcp1_Ttoken_Cnil + 107)
#define _Tcp1_Ttoken_Cspace_bool_or_or (_Tcp1_Ttoken_Cnil + 108)
#define _Tcp1_Ttoken_Cspace_bool_or_or_space (_Tcp1_Ttoken_Cnil + 109)
#define _Tcp1_Ttoken_Copen_parenthesis_pipe_pipe_comma (_Tcp1_Ttoken_Cnil + 110)
#define _Tcp1_Ttoken_Cspace_op_plus (_Tcp1_Ttoken_Cnil + 111)
#define _Tcp1_Ttoken_Cspace_op_minus_space (_Tcp1_Ttoken_Cnil + 112)
#define _Tcp1_Ttoken_Cspace_op_mul (_Tcp1_Ttoken_Cnil + 113)
#define _Tcp1_Ttoken_Cspace_op_div (_Tcp1_Ttoken_Cnil + 114)
#define _Tcp1_Ttoken_Cspace_op_mod (_Tcp1_Ttoken_Cnil + 115)
#define _Tcp1_Ttoken_Cspace_op_lshift (_Tcp1_Ttoken_Cnil + 116)
#define _Tcp1_Ttoken_Cspace_op_rshift (_Tcp1_Ttoken_Cnil + 117)
#define _Tcp1_Ttoken_Cspace_op_and_space (_Tcp1_Ttoken_Cnil + 118)
#define _Tcp1_Ttoken_Cspace_op_or_space (_Tcp1_Ttoken_Cnil + 119)
#define _Tcp1_Ttoken_Cspace_op_xor (_Tcp1_Ttoken_Cnil + 120)
#define _Tcp1_Ttoken_Cspace_cmp_equal_equal (_Tcp1_Ttoken_Cnil + 121)
#define _Tcp1_Ttoken_Cspace_cmp_not_equal (_Tcp1_Ttoken_Cnil + 122)
#define _Tcp1_Ttoken_Cspace_cmp_less_than (_Tcp1_Ttoken_Cnil + 123)
#define _Tcp1_Ttoken_Cspace_cmp_less_equal (_Tcp1_Ttoken_Cnil + 124)
#define _Tcp1_Ttoken_Cspace_cmp_more_than_space (_Tcp1_Ttoken_Cnil + 125)
#define _Tcp1_Ttoken_Cspace_cmp_more_equal (_Tcp1_Ttoken_Cnil + 126)
#define _Tcp1_Ttoken_Cid_then_open_curly_brace (_Tcp1_Ttoken_Cnil + 127)
#define _Tcp1_Ttoken_Cid_type_then_open_curly_brace (_Tcp1_Ttoken_Cnil + 128)
#define _Tcp1_Ttoken_Csemicolon (_Tcp1_Ttoken_Cnil + 129)
#define _Tcp1_Ttoken_Chash (_Tcp1_Ttoken_Cnil + 130)
#define _Tcp1_Ttoken_Cspace_colon_equal (_Tcp1_Ttoken_Cnil + 131)
#define _Tcp1_Ttoken_Cspace_plus_equal (_Tcp1_Ttoken_Cnil + 132)
#define _Tcp1_Ttoken_Cspace_minus_equal (_Tcp1_Ttoken_Cnil + 133)
#define _Tcp1_Ttoken_Cspace_mul_equal (_Tcp1_Ttoken_Cnil + 134)
#define _Tcp1_Ttoken_Cspace_div_equal (_Tcp1_Ttoken_Cnil + 135)
#define _Tcp1_Ttoken_Cspace_lshift_equal (_Tcp1_Ttoken_Cnil + 136)
#define _Tcp1_Ttoken_Cspace_rshift_equal (_Tcp1_Ttoken_Cnil + 137)
#define _Tcp1_Ttoken_Cspace_and_equal (_Tcp1_Ttoken_Cnil + 138)
#define _Tcp1_Ttoken_Cspace_or_equal (_Tcp1_Ttoken_Cnil + 139)
#define _Tcp1_Ttoken_Cspace_xor_equal (_Tcp1_Ttoken_Cnil + 140)
#define _Tcp1_Ttoken_Cbase (_Tcp1_Ttoken_Cnil + 141)
#define _Tcp1_Ttoken_Cexclamation (_Tcp1_Ttoken_Cnil + 142)
#define _Tcp1_Ttoken_Cloop (_Tcp1_Ttoken_Cnil + 143)
#define _Tcp1_Ttoken_Cloop_with_semicolon (_Tcp1_Ttoken_Cnil + 144)
#define _Tcp1_Tlvar_Cnil (-1)
#define _Tcp1_Tenum_flags_C0 0
#define _Tcp1_Tcvar_Cnil (-1)
#define _Tcp1_Tenum_flags_Csoa_field (4)
#define _Tcp1_Tenum_flags_Cno_decl (2)
#define _Tcp1_Tenum_flags_Creal_name (1)
#define _Tcp1_Tcvar_flags_Cas_enum (2)
#define _Tcp1_Tcvar_flags_C0 0
#define _Tcp1_Tcvar_flags_Cset_expr (1)
#define _Tcp1_Tvar_flags_Creal_name (1)
#define _Tcp1_Tvar_flags_Cno_decl (4)
#define _Tcp1_Tcvar_flags_Cno_name (4)
#define _Tcp1_Tcvar_flags_Cdont_count (8 | 4)
#define _Tcp1_Tfunc_flags_C0 0
#define _Tcp1_Toverload_Cnil 0
#define _Tcp1_Tfunc_flags2_C0 0
#define _Tcp1_Tid_Cnil (-1)
#define _Tcp1_Tfunc_flags_Creal_name (64)
#define _Tcp1_Tfunc_flags_Cmeta_method (1024)
#define _Tcp1_Tfunc_flags_Ccase (128)
#define _Tcp1_Tfunc_flags2_Cmain (1)
#define _Tcp1_Tfunc_flags_Cprocess (4)
#define _Tcp1_Tfunc_flags_Cinline (2)
#define _Tcp1_Tfunc_flags_Ccp1_name (256)
#define _Tcp1_Tfunc_flags_Cvar_args (8)
#define _Tcp1_Tfunc_flags_Cno_decl (16)
#define _Tcp1_Tfunc_flags_Cno_body (32)
#define _Tcp1_Toverload_Cget (_Tcp1_Toverload_Cnil + 1)
#define _Tcp1_Toverload_Cset (_Tcp1_Toverload_Cnil + 2)
#define _Tcp1_Toverload_Cassign (_Tcp1_Toverload_Cnil + 3)
#define _Tcp1_Toverload_Cmath (_Tcp1_Toverload_Cnil + 4)
#define _Tcp1_Toverload_Cbools (_Tcp1_Toverload_Cnil + 5)
#define _Tcp1_Toverload_Ccompare (_Tcp1_Toverload_Cnil + 6)
#define _Tcp1_Toverload_Cif_begin (_Tcp1_Toverload_Cnil + 7)
#define _Tcp1_Toverload_Cif_else (_Tcp1_Toverload_Cnil + 8)
#define _Tcp1_Toverload_Cif_end (_Tcp1_Toverload_Cnil + 9)
#define _Tcp1_Toverload_Cstatement (_Tcp1_Toverload_Cnil + 10)
#define _Tcp1_Tfunc_flags_Cdecl (512)
#define _Tcp1_Tfunc_flags_Chas_body (1)
#define _Tcp1_Tstruct_flags_C0 0
#define _Tcp1_Tstruct_flags_Creal_name (1)
#define _Tcp1_Tstruct_flags_Caligned (8)
#define _Tcp1_Tstruct_flags_Cno_decl (2)
#define _Tcp1_Tstruct_flags_Cunion (4)
#define _Tcp1_Tvar_flags_Cextern (2)
#define _Tcp1_Texpr_type_Cnil 0
#define _Tcp1_Texpr_type_Ccall_method (_Tcp1_Texpr_type_Cnil + 1)
#define _Tcp1_Texpr_type_Clvar (_Tcp1_Texpr_type_Cnil + 2)
#define _Tcp1_Texpr_type_Cgvar (_Tcp1_Texpr_type_Cnil + 3)
#define _Tcp1_Texpr_type_Cmath (_Tcp1_Texpr_type_Cnil + 4)
#define _Tcp1_Texpr_type_Cassign (_Tcp1_Texpr_type_Cnil + 5)
#define _Tcp1_Tassign_Ceq 0
#define _Tcp1_Tlvar_flags_Call (0xff)
#define _Tcp1_Tlvar_flags_Cset_expr (1)
#define _Tcp1_Texpr_type_Cbools (_Tcp1_Texpr_type_Cnil + 6)
#define _Tcp1_Texpr_type_Cfunc (_Tcp1_Texpr_type_Cnil + 7)
#define _Tcp1_Texpr_type_Cmetafunc (_Tcp1_Texpr_type_Cnil + 8)
#define _Tcp1_Texpr_type_Cmethod (_Tcp1_Texpr_type_Cnil + 9)
#define _Tcp1_Texpr_type_Cmetamethod (_Tcp1_Texpr_type_Cnil + 10)
#define _Tcp1_Texpr_type_Cfvar (_Tcp1_Texpr_type_Cnil + 11)
#define _Tcp1_Texpr_type_Csoa_field (_Tcp1_Texpr_type_Cnil + 12)
#define _Tcp1_Texpr_type_Cint (_Tcp1_Texpr_type_Cnil + 13)
#define _Tcp1_Texpr_type_Ccvar (_Tcp1_Texpr_type_Cnil + 14)
#define _Tcp1_Texpr_type_Cstr (_Tcp1_Texpr_type_Cnil + 15)
#define _Tcp1_Texpr_type_Cindex (_Tcp1_Texpr_type_Cnil + 16)
#define _Tcp1_Texpr_type_Cunary (_Tcp1_Texpr_type_Cnil + 17)
#define _Tcp1_Texpr_type_Ccompare (_Tcp1_Texpr_type_Cnil + 18)
#define _Tcp1_Texpr_type_Cbool (_Tcp1_Texpr_type_Cnil + 19)
#define _Tcp1_Texpr_type_Cnull (_Tcp1_Texpr_type_Cnil + 20)
#define _Tcp1_Texpr_type_Ccast_fast (_Tcp1_Texpr_type_Cnil + 21)
#define _Tcp1_Texpr_type_Cref (_Tcp1_Texpr_type_Cnil + 22)
#define _Tcp1_Texpr_type_Cchar (_Tcp1_Texpr_type_Cnil + 23)
#define _Tcp1_Cexpr_call_nest_limit (8)
#define _Tcp1_Ccp1_carg_limit (64)
#define _Tcp1_Texpr_int_Ci32 0
#define _Tcp1_Texpr_int_Cu32 (_Tcp1_Texpr_int_Ci32 + 1)
#define _Tcp1_Texpr_int_Cf32 (_Tcp1_Texpr_int_Ci32 + 2)
#define _Tcp1_Texpr_int_Coct (_Tcp1_Texpr_int_Ci32 + 3)
#define _Tcp1_Texpr_int_Chex (_Tcp1_Texpr_int_Ci32 + 4)
#define _Tcp1_Texpr_int_Cu64 (_Tcp1_Texpr_int_Ci32 + 5)
#define _Tcp1_Texpr_int_Cf64 (_Tcp1_Texpr_int_Ci32 + 6)
#define _Tcp1_Tmath_Cadd 0
#define _Tcp1_Tmath_Csub (_Tcp1_Tmath_Cadd + 1)
#define _Tcp1_Tmath_Cmul (_Tcp1_Tmath_Cadd + 2)
#define _Tcp1_Tmath_Cdiv (_Tcp1_Tmath_Cadd + 3)
#define _Tcp1_Tmath_Cmod (_Tcp1_Tmath_Cadd + 4)
#define _Tcp1_Tmath_Clshift (_Tcp1_Tmath_Cadd + 5)
#define _Tcp1_Tmath_Crshift (_Tcp1_Tmath_Cadd + 6)
#define _Tcp1_Texpr_type_Csize_of_type (_Tcp1_Texpr_type_Cnil + 24)
#define _Tcp1_Tstmt_type_Cspace 0
#define _Tcp1_Tstmt_type_Cif (_Tcp1_Tstmt_type_Cspace + 1)
#define _Tcp1_Tstmt_type_Cif_elif (_Tcp1_Tstmt_type_Cspace + 2)
#define _Tcp1_Tstmt_type_Cif_else (_Tcp1_Tstmt_type_Cspace + 3)
#define _Tcp1_Tstmt_type_Cif_end (_Tcp1_Tstmt_type_Cspace + 4)
#define _Tcp1_Tstmt_type_Cloop (_Tcp1_Tstmt_type_Cspace + 5)
#define _Tcp1_Tstmt_type_Cloop_end (_Tcp1_Tstmt_type_Cspace + 6)
#define _Tcp1_Tstmt_type_Cwhile (_Tcp1_Tstmt_type_Cspace + 7)
#define _Tcp1_Tstmt_type_Cwhile_end (_Tcp1_Tstmt_type_Cspace + 8)
#define _Tcp1_Tstmt_type_Cexpr (_Tcp1_Tstmt_type_Cspace + 9)
#define _Tcp1_Tstmt_type_Creturn (_Tcp1_Tstmt_type_Cspace + 10)
#define _Tcp1_Tstmt_type_Ccontinue (_Tcp1_Tstmt_type_Cspace + 11)
#define _Tcp1_Tstmt_type_Cbreak (_Tcp1_Tstmt_type_Cspace + 12)
#define _Tcp1_Tstmt_space_flags_Cskip_lvar_decl (1)
#define _Tcp1_Cloop_limit (64)
#define _Tcp1_Tstmt_type_Cswitch (_Tcp1_Tstmt_type_Cspace + 13)
#define _Tcp1_Tstmt_type_Ccase (_Tcp1_Tstmt_type_Cspace + 14)
#define _Tcp1_Tstmt_type_Cdefault (_Tcp1_Tstmt_type_Cspace + 15)
#define _Tcp1_Tstmt_type_Ccase_end (_Tcp1_Tstmt_type_Cspace + 16)
#define _Tcp1_Tstmt_type_Cdefault_end (_Tcp1_Tstmt_type_Cspace + 17)
#define _Tcp1_Tstmt_type_Cswitch_end (_Tcp1_Tstmt_type_Cspace + 18)
#define _Tcp1_Tinclude_error_Cnone 0
#define _Tcp1_Tinclude_error_Csuffix (_Tcp1_Tinclude_error_Cnone + 1)
#define _Tcp1_Tinclude_error_Cabsolute (_Tcp1_Tinclude_error_Cnone + 2)
#define _Tcp1_Tinclude_error_Cdot_slash (_Tcp1_Tinclude_error_Cnone + 3)
#define _Tcp1_Tinclude_error_Cslash (_Tcp1_Tinclude_error_Cnone + 4)
#define _Tcp1_Tinclude_error_Cdouble_slash (_Tcp1_Tinclude_error_Cnone + 5)
#define _Tcp1_Tinclude_error_Ccp1 (_Tcp1_Tinclude_error_Cnone + 6)
#define _Tcp1_Tinclude_error_Cspace (_Tcp1_Tinclude_error_Cnone + 7)
#define _Tcp1_Cdecl_var_size_limit (8)
#define _Tlibcp1_Cstdout_buf_size (4096)
#define _Tcp1_Cdebug_rd_wr (true)
#define _Tcp1_Tstmt_type_Cnil (255)
#define _Tcp1_Tassign_Ccolon_eq (_Tcp1_Tassign_Ceq + 1)
#define _Tcp1_Tbasic_type_id_Cref (_Tcp1_Tbasic_type_id_Croot + 2)
#define _Tcp1_Tbasic_type_id_Cbool (_Tcp1_Tbasic_type_id_Croot + 3)
#define _Tcp1_Tbasic_type_id_Cchar (_Tcp1_Tbasic_type_id_Croot + 4)
#define _Tcp1_Tbasic_type_id_Ccint (_Tcp1_Tbasic_type_id_Croot + 5)
#define _Tcp1_Tbasic_type_id_Ci8 (_Tcp1_Tbasic_type_id_Croot + 6)
#define _Tcp1_Tbasic_type_id_Cu8 (_Tcp1_Tbasic_type_id_Croot + 7)
#define _Tcp1_Tbasic_type_id_Ci16 (_Tcp1_Tbasic_type_id_Croot + 8)
#define _Tcp1_Tbasic_type_id_Cu16 (_Tcp1_Tbasic_type_id_Croot + 9)
#define _Tcp1_Tbasic_type_id_Ci32 (_Tcp1_Tbasic_type_id_Croot + 10)
#define _Tcp1_Tbasic_type_id_Cu32 (_Tcp1_Tbasic_type_id_Croot + 11)
#define _Tcp1_Tbasic_type_id_Ci64 (_Tcp1_Tbasic_type_id_Croot + 12)
#define _Tcp1_Tbasic_type_id_Cu64 (_Tcp1_Tbasic_type_id_Croot + 13)
#define _Tcp1_Tbasic_type_id_Cisz (_Tcp1_Tbasic_type_id_Croot + 14)
#define _Tcp1_Tbasic_type_id_Cusz (_Tcp1_Tbasic_type_id_Croot + 15)
#define _Tcp1_Tbasic_type_id_Cf32 (_Tcp1_Tbasic_type_id_Croot + 16)
#define _Tcp1_Tbasic_type_id_Cf64 (_Tcp1_Tbasic_type_id_Croot + 17)
#define _Tcp1_Tbasic_type_id_Ccount (_Tcp1_Tbasic_type_id_Croot + 18)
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
typedef uint8_t _Tcp1_Tstmt_type;
typedef uint8_t _Tcp1_Tstmt_space_flags;
typedef int32_t _Tcp1_Tlvar;
typedef uint8_t _Tcp1_Tinclude_error;
typedef uint32_t _Tcp1_Ttemplate_inst;
typedef uint32_t _Tcp1_Ttemplate_code;
typedef uint32_t _Tcp1_Tvar_flags;
typedef int32_t _Tcp1_Talias;
typedef int32_t _Tcp1_Tfunc;
typedef uint32_t _Tcp1_Tfunc_flags;
typedef uint8_t _Tcp1_Toverload;
typedef uint8_t _Tcp1_Tlvar_flags;
typedef int32_t _Tcp1_Tstruct;
typedef uint8_t _Tcp1_Tstruct_flags;
typedef int _Tcp1_Ttoken;
typedef uint8_t _Tcp1_Tenum_flags;
typedef int32_t _Tcp1_Tcvar;
typedef int32_t _Tcp1_Tenum;
typedef uint8_t _Tcp1_Tcvar_flags;
typedef uint32_t _Tcp1_Tfunc_flags2;
typedef int32_t _Tcp1_Tgvar;
typedef uint8_t _Tcp1_Tgvar_flags;
typedef uint8_t _Tcp1_Texpr_type;
typedef uint8_t _Tcp1_Texpr_state;
typedef int _Tposix_Tfd;
struct _Tcp1_Tstmt;
struct _Tcp1_Tstmt {
uint32_t _Mbegin_row;
uint32_t _Mbegin_col;
uint32_t _Mend_row;
uint32_t _Mend_col;
_Tcp1_Tstmt_type _Mtype;
struct _Tcp1_Tstmt* _Mstmt_next;
};
struct _Tcp1_Tstmt_space;
struct _Tcp1_Tstmt_space {
struct _Tcp1_Tstmt _Mbase;
struct _Tcp1_Tstmt_space* _Mparent;
_Tcp1_Tstmt_space_flags _Mflags;
struct _Tcp1_Tstmt* _Mstmt_first;
struct _Tcp1_Tstmt* _Mstmt_last;
int32_t _Mlvar_c;
int32_t _Mlvar_cap;
_Tcp1_Tlvar* _Mlvar_v;
};
struct _Tcp1_Tlexer;
struct _Tcp1_Tlexer {
char* start;
char* cursor;
char* source;
uint32_t row;
uint32_t col;
char* meta_start;
};
struct _Tlibcp1_Tfmt;
struct _Tlibcp1_Tfmt {
char* _Mptr;
size_t _Mlen;
size_t _Mcap;
void* _Muser_data;
};
struct _Tlibcp1_Tfmt_Tf_cstr;
struct _Tlibcp1_Tfmt_Tf_cstr {
const char* _Mstr;
size_t _Mlen;
};
struct _Tlibcp1_Tfmt_Tf_char;
struct _Tlibcp1_Tfmt_Tf_char {
char _Mchar;
};
struct _Tlibcp1_Tfmt_Tf_u32;
struct _Tlibcp1_Tfmt_Tf_u32 {
uint32_t _Mu32;
};
struct _Tcp1_Ttemplate_inst_data;
struct _Tcp1_Ttemplate_inst_data {
char* _Marg;
uint32_t _Marg_len;
uint32_t _Marg_crc32c;
_Tcp1_Tid _Mname;
_Tcp1_Tat _Mat;
uint32_t _Mrow;
uint32_t _Mcol;
};
struct _Tcp1_Ttemplate_code_data;
struct _Tcp1_Ttemplate_code_data {
uint8_t* _Mcode;
uint32_t _Mcode_len;
uint32_t _Mcode_crc32c;
_Tcp1_Tid _Mname;
_Tcp1_Tat _Mat;
uint32_t _Mrow;
uint32_t _Mline_c;
bool _Mwith_reflection;
bool _Mno_cache;
bool _Mjs;
};
struct _Tcp1_Ttype_info;
struct _Tcp1_Ttype_info {
int8_t _Mref_v[_Tcp1_Ctype_info_star_limit];
uint8_t _Marray_c;
int8_t _Mstar_c;
bool _Mbuilt_in;
bool _Mconst;
};
struct _Tcp1_Tdecl_var_data;
struct _Tcp1_Tdecl_var_data {
_Tcp1_Tid _Mname;
_Tcp1_Tat _Mtype;
_Tcp1_Tvar_flags _Mflags;
_Tcp1_Tid _Mreal_name;
struct _Tcp1_Ttype_info _Mtype_info;
uint8_t _Msize_c;
_Tcp1_Texpr_i* _Msize_expr_v;
};
union _Tcp1_Tat_name;
union _Tcp1_Tat_name {
_Tcp1_Tid _Mid;
_Tcp1_Tbasic_type_id _Mbasic;
};
struct _Tcp1_Tat_data;
struct _Tcp1_Tat_data {
_Tcp1_Tname_type _Mtype;
_Tcp1_Tat _Mparent;
union _Tcp1_Tat_name _Mname;
};
struct _Tcp1_Trow_col;
struct _Tcp1_Trow_col {
uint32_t _Mrow;
uint32_t _Mcol;
};
struct _Tcp1_Tentry;
struct _Tcp1_Tentry {
uint32_t _Mhash;
uint32_t _Mrow;
};
struct _Tcp1_Tindex;
struct _Tcp1_Tindex {
struct _Tcp1_Tentry* _Mslots;
uint32_t _Mmask;
uint32_t _Mcount;
bool _Mpaths;
};
union _Tcp1_Trdr;
union _Tcp1_Trdr {
void* _Mref;
size_t _Mpos;
uint8_t* _Mp1;
uint16_t* _Mp2;
char* _Mchar;
uint32_t* _Mp4;
float* _Mf4;
double* _Mf8;
};
struct _Tcp1_Tlvar_data;
struct _Tcp1_Tlvar_data {
uint32_t _Mrow;
uint32_t _Mcol;
struct _Tcp1_Tdecl_var_data _Mdecl;
_Tcp1_Tlvar_flags _Mflags;
};
struct _Tcp1_Tfarg;
struct _Tcp1_Tfarg {
uint32_t _Mrow;
uint32_t _Mcol;
struct _Tcp1_Tdecl_var_data _Mdecl;
};
struct _Tcp1_Tdecl_func;
struct _Tcp1_Tdecl_func {
uint32_t _Mbegin_row;
uint32_t _Mbegin_col;
uint32_t _Mend_row;
uint32_t _Mend_col;
_Tcp1_Tinclude _Minclude;
_Tcp1_Tat _Mat;
bool _Mangle;
_Tcp1_Tfunc_flags _Mflags;
_Tcp1_Tid _Mreal_name;
_Tcp1_Tid _Mmeta_method_prefix1;
_Tcp1_Tid _Mmeta_method_prefix2;
_Tcp1_Tid _Mmeta_method_end;
char* _Mdecl_str;
int32_t _Mdecl_len;
_Tcp1_Toverload _Moverload;
_Tcp1_Tid _Mcas;
struct _Tcp1_Tdecl_var_data _Mdecl;
struct _Tcp1_Tstmt_space* _Mstmt_space;
_Tcp1_Tlvar _Mlvar_c;
_Tcp1_Tlvar _Mlvar_cap;
struct _Tcp1_Tlvar_data** _Mlvar_v;
int8_t _Mthis_idx;
int8_t _Mthis_group;
int8_t _Mgroup_c;
int8_t _Mgroup_v[_Tcp1_Cexpr_carg_group_limit];
uint8_t _Mfarg_c;
struct _Tcp1_Tfarg _Mfarg_v[1];
};
struct _Tcp1_Tfvar_data;
struct _Tcp1_Tfvar_data {
struct _Tcp1_Tdecl_var_data _Mdecl;
};
struct _Tcp1_Tstruct_data;
struct _Tcp1_Tstruct_data {
uint32_t _Mbegin_row;
uint32_t _Mbegin_col;
uint32_t _Mend_row;
uint32_t _Mend_col;
_Tcp1_Tinclude _Minclude;
_Tcp1_Tat _Mat;
_Tcp1_Tstruct_flags _Mflags;
_Tcp1_Tid _Mreal_name;
uint32_t _Maligned;
uint32_t _Mfvar_c;
struct _Tcp1_Tfvar_data _Mfvar_v[1];
};
struct _Tcp1_Tparser;
struct _Tcp1_Tparser {
char unused;
};
struct _Tcp1_Ttoken_data_i32;
struct _Tcp1_Ttoken_data_i32 {
uint32_t row;
uint32_t col;
int32_t id;
int32_t id2;
int32_t id3;
};
struct _Tcp1_Ttoken_data_f32;
struct _Tcp1_Ttoken_data_f32 {
uint32_t row;
uint32_t col;
float f32;
};
struct _Tcp1_Ttoken_data_f64;
struct _Tcp1_Ttoken_data_f64 {
uint32_t row;
uint32_t col;
double f64;
};
struct _Tcp1_Ttoken_data_u64;
struct _Tcp1_Ttoken_data_u64 {
uint32_t row;
uint32_t col;
uint64_t u64;
};
struct _Tcp1_Ttoken_data_index;
struct _Tcp1_Ttoken_data_index {
int v[15];
int c;
};
union _Tcp1_Ttoken_data;
union _Tcp1_Ttoken_data {
struct _Tcp1_Ttoken_data_i32 basic;
struct _Tcp1_Ttoken_data_f32 f32;
struct _Tcp1_Ttoken_data_f64 f64;
struct _Tcp1_Ttoken_data_u64 u64;
struct _Tcp1_Ttoken_data_index index;
void* pointer;
};
struct _Tlibcp1_Tfmt_Tf_u64;
struct _Tlibcp1_Tfmt_Tf_u64 {
uint64_t _Mu64;
};
union _Tcp1_Twtr;
union _Tcp1_Twtr {
void* _Mref;
size_t _Mpos;
uint8_t* _Mp1;
uint16_t* _Mp2;
uint32_t* _Mp4;
uint64_t* _Mp8;
float* _Mf4;
double* _Mf8;
};
struct _Tcp1_Tenum_data;
struct _Tcp1_Tenum_data {
uint32_t _Mbegin_row;
uint32_t _Mbegin_col;
uint32_t _Mend_row;
uint32_t _Mend_col;
_Tcp1_Tinclude _Minclude;
_Tcp1_Tat _Mat;
_Tcp1_Tat _Mbase_type;
_Tcp1_Tenum_flags _Mflags;
_Tcp1_Tat _Msoa_field_gvar_at;
_Tcp1_Tid _Msoa_field_gvar_id;
_Tcp1_Tid _Mreal_name;
};
struct _Tcp1_Tcvar_data;
struct _Tcp1_Tcvar_data {
uint32_t _Mrow;
uint32_t _Mcol;
_Tcp1_Tinclude _Minclude;
_Tcp1_Tat _Mat;
_Tcp1_Tcvar_flags _Mflags;
struct _Tcp1_Tdecl_var_data _Mdecl;
_Tcp1_Texpr_i _Mexpr_set;
_Tcp1_Tcvar _Mlast_cvar;
};
struct _Tcp1_Tdecl_gvar;
struct _Tcp1_Tdecl_gvar {
uint32_t _Mrow;
uint32_t _Mcol;
_Tcp1_Tinclude _Minclude;
_Tcp1_Tat _Mat;
_Tcp1_Tgvar_flags _Mflags;
struct _Tcp1_Tdecl_var_data _Mdecl;
};
struct _Tcp1_Texpr;
struct _Tcp1_Texpr {
_Tcp1_Texpr_type _Mtype;
_Tcp1_Texpr_state _Mstate;
};
struct _Tcp1_Texpr_assign;
struct _Tcp1_Texpr_assign {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mleft;
_Tcp1_Texpr_i _Mright;
_Tcp1_Tassign _Mtype;
bool _Mis_stmt;
};
struct _Tcp1_Texpr_lvar;
struct _Tcp1_Texpr_lvar {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tlvar _Mlvar;
bool _Mdecl;
};
struct _Tcp1_Texpr_bool;
struct _Tcp1_Texpr_bool {
struct _Tcp1_Texpr _Mbase;
bool _Mvalue;
};
struct _Tcp1_Texpr_bools_item;
struct _Tcp1_Texpr_bools_item {
_Tcp1_Texpr_i _Mexpr;
};
struct _Tcp1_Texpr_bools;
struct _Tcp1_Texpr_bools {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mleft;
_Tcp1_Texpr_i _Mright;
_Tcp1_Tbools _Mtype;
uint8_t _Mitem_c;
uint16_t _Mitem_cap;
struct _Tcp1_Texpr_bools_item* _Mitem_v;
};
struct _Tcp1_Texpr_cast_fast;
struct _Tcp1_Texpr_cast_fast {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mexpr;
_Tcp1_Tat _Mtype;
};
struct _Tcp1_Texpr_char;
struct _Tcp1_Texpr_char {
struct _Tcp1_Texpr _Mbase;
char _Mvalue;
};
struct _Tcp1_Texpr_compare;
struct _Tcp1_Texpr_compare {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mleft;
_Tcp1_Texpr_i _Mright;
_Tcp1_Tcompare _Mtype;
};
struct _Tcp1_Texpr_cvar;
struct _Tcp1_Texpr_cvar {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tat _Mat;
_Tcp1_Tid _Mname;
};
struct _Tlibcp1_Tfmt_Tf_i32;
struct _Tlibcp1_Tfmt_Tf_i32 {
int32_t _Mi32;
};
struct _Tcp1_Texpr_str_node;
struct _Tcp1_Texpr_str_node {
struct _Tcp1_Texpr_str_node* _Mnext;
bool _Mmacro;
uint32_t _Mlen;
char _Mbuf[1];
};
struct _Tcp1_Texpr_str;
struct _Tcp1_Texpr_str {
struct _Tcp1_Texpr _Mbase;
int32_t _Mnode_c;
struct _Tcp1_Texpr_str_node* _Mfirst;
struct _Tcp1_Texpr_str_node* _Mlast;
};
struct _Tcp1_Tcarg;
struct _Tcp1_Tcarg {
int8_t _Mref;
_Tcp1_Texpr_i _Mexpr;
};
struct _Tcp1_Texpr_func;
struct _Tcp1_Texpr_func {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tat _Mat;
_Tcp1_Tid _Mfunc_name;
bool _Mangle;
uint8_t _Mgroup_c;
uint8_t _Mgroup_v[_Tcp1_Cexpr_carg_group_limit];
uint8_t _Mcarg_c;
struct _Tcp1_Tcarg _Mcarg_v[1];
};
struct _Tcp1_Texpr_method;
struct _Tcp1_Texpr_method {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mthis;
_Tcp1_Tid _Mfunc_name;
bool _Mangle;
uint8_t _Mgroup_c;
uint8_t _Mgroup_v[_Tcp1_Cexpr_carg_group_limit];
uint8_t _Mcarg_c;
struct _Tcp1_Tcarg _Mcarg_v[1];
};
struct _Tcp1_Texpr_meta_func;
struct _Tcp1_Texpr_meta_func {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tat _Mat;
_Tcp1_Tid _Mfunc_name;
_Tcp1_Texpr_i _Mlvar;
_Tcp1_Texpr_i* _Mlvars;
uint8_t _Mgroup_c;
uint8_t _Mgroup_v[_Tcp1_Cexpr_carg_group_limit];
uint8_t _Mcarg_c;
struct _Tcp1_Tcarg _Mcarg_v[1];
};
struct _Tcp1_Texpr_meta_method;
struct _Tcp1_Texpr_meta_method {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mthis;
_Tcp1_Tid _Mfunc_name;
_Tcp1_Texpr_i _Mlvar;
_Tcp1_Texpr_i* _Mlvars;
uint8_t _Mgroup_c;
uint8_t _Mgroup_v[_Tcp1_Cexpr_carg_group_limit];
uint8_t _Mcarg_c;
struct _Tcp1_Tcarg _Mcarg_v[1];
};
struct _Tcp1_Texpr_fvar;
struct _Tcp1_Texpr_fvar {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mexpr;
_Tcp1_Tid _Mmember;
};
struct _Tcp1_Texpr_gvar;
struct _Tcp1_Texpr_gvar {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tat _Mat;
_Tcp1_Tid _Mname;
};
struct _Tcp1_Texpr_index;
struct _Tcp1_Texpr_index {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mleft;
_Tcp1_Texpr_i _Mright;
};
union _Tcp1_Texpr_int_value;
union _Tcp1_Texpr_int_value {
int32_t _Mi32;
uint32_t _Mu32;
float _Mf32;
double _Mf64;
uint64_t _Mu64;
};
struct _Tcp1_Texpr_int_data;
struct _Tcp1_Texpr_int_data {
struct _Tcp1_Texpr _Mbase;
union _Tcp1_Texpr_int_value _Mvalue;
_Tcp1_Texpr_int _Mtype;
};
struct _Tcp1_Texpr_math_item;
struct _Tcp1_Texpr_math_item {
_Tcp1_Texpr_i _Mexpr;
};
struct _Tcp1_Texpr_math;
struct _Tcp1_Texpr_math {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mleft;
_Tcp1_Texpr_i _Mright;
_Tcp1_Tmath _Mtype;
uint8_t _Mitem_c;
uint16_t _Mitem_cap;
struct _Tcp1_Texpr_math_item* _Mitem_v;
};
struct _Tcp1_Texpr_null;
struct _Tcp1_Texpr_null {
struct _Tcp1_Texpr _Mbase;
};
struct _Tcp1_Texpr_ref;
struct _Tcp1_Texpr_ref {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mexpr;
};
struct _Tcp1_Texpr_size_of_type;
struct _Tcp1_Texpr_size_of_type {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tat _Mtype;
};
struct _Tcp1_Texpr_soa_field;
struct _Tcp1_Texpr_soa_field {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mexpr;
_Tcp1_Tid _Mgroup;
_Tcp1_Tid _Mfield;
};
struct _Tcp1_Texpr_unary;
struct _Tcp1_Texpr_unary {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mexpr;
_Tcp1_Tunary _Mtype;
};
struct _Tcp1_Tstmt_break;
struct _Tcp1_Tstmt_break {
struct _Tcp1_Tstmt _Mbase;
uint8_t _Mnest;
};
struct _Tcp1_Tstmt_continue;
struct _Tcp1_Tstmt_continue {
struct _Tcp1_Tstmt _Mbase;
uint8_t _Mnest;
};
struct _Tcp1_Tstmt_if;
struct _Tcp1_Tstmt_if {
struct _Tcp1_Tstmt _Mbase;
_Tcp1_Texpr_i _Mexpr;
};
struct _Tcp1_Tstmt_if_elif;
struct _Tcp1_Tstmt_if_elif {
struct _Tcp1_Tstmt _Mbase;
_Tcp1_Texpr_i _Mexpr;
};
struct _Tcp1_Tstmt_if_else;
struct _Tcp1_Tstmt_if_else {
struct _Tcp1_Tstmt _Mbase;
};
struct _Tcp1_Tstmt_if_end;
struct _Tcp1_Tstmt_if_end {
struct _Tcp1_Tstmt _Mbase;
};
struct _Tcp1_Tvalue;
struct _Tcp1_Tvalue {
int8_t _Mref;
bool _Mparen;
_Tcp1_Tat _Mtype;
struct _Tcp1_Ttype_info _Minfo;
};
struct _Tcp1_Tstmt_loop_end;
struct _Tcp1_Tstmt_loop_end {
struct _Tcp1_Tstmt _Mbase;
struct _Tcp1_Tstmt_loop* _Mdo;
};
struct _Tcp1_Tstmt_loop;
struct _Tcp1_Tstmt_loop {
struct _Tcp1_Tstmt _Mbase;
_Tcp1_Texpr_i _Mexpr;
struct _Tcp1_Tvalue _Mval;
struct _Tcp1_Tstmt_space* _Mcontinu;
struct _Tcp1_Tstmt_loop_end* _Mend;
};
union _Tcp1_Tnest;
union _Tcp1_Tnest {
struct _Tcp1_Tstmt_loop* _Mdo;
void* _Mref;
};
struct _Tcp1_Tstmt_return;
struct _Tcp1_Tstmt_return {
struct _Tcp1_Tstmt _Mbase;
_Tcp1_Texpr_i _Mexpr;
struct _Tcp1_Tvalue _Mval;
};
struct _Tcp1_Tstmt_expr;
struct _Tcp1_Tstmt_expr {
struct _Tcp1_Tstmt _Mbase;
_Tcp1_Texpr_i _Mexpr;
};
struct _Tcp1_Tstmt_case_item;
struct _Tcp1_Tstmt_case_item {
_Tcp1_Texpr_i _Mexpr;
};
struct _Tcp1_Tstmt_case;
struct _Tcp1_Tstmt_case {
struct _Tcp1_Tstmt _Mbase;
bool _Mfall_through;
uint32_t _Mexpr_c;
struct _Tcp1_Tstmt_case_item _Mexpr_v[1];
};
struct _Tcp1_Tstmt_case_end;
struct _Tcp1_Tstmt_case_end {
struct _Tcp1_Tstmt _Mbase;
};
struct _Tcp1_Tstmt_default;
struct _Tcp1_Tstmt_default {
struct _Tcp1_Tstmt _Mbase;
bool _Mfall_through;
};
struct _Tcp1_Tstmt_default_end;
struct _Tcp1_Tstmt_default_end {
struct _Tcp1_Tstmt _Mbase;
};
struct _Tcp1_Tstmt_switch;
struct _Tcp1_Tstmt_switch {
struct _Tcp1_Tstmt _Mbase;
_Tcp1_Texpr_i _Mexpr;
_Tcp1_Texpr_i _Mcases;
};
struct _Tcp1_Tstmt_switch_end;
struct _Tcp1_Tstmt_switch_end {
struct _Tcp1_Tstmt _Mbase;
};
char* input_path;
uint32_t _Tcp1_Gimport_c;
_Tcp1_Tinclude* _Tcp1_Gimport_v;
uint32_t _Tcp1_Gimport_cap;
uint8_t* _Tcp1_Gimport_require_v;
_Tcp1_Tat _Tcp1_Gdecl_at;
extern char* _Tcp1_Gstring_buf;
extern int32_t _Tcp1_Gstring_len;
struct _Tcp1_Ttemplate_inst_data* _Tcp1_Gtemplate_inst_v;
_Tcp1_Ttemplate_inst _Tcp1_Gtemplate_inst_c;
_Tcp1_Ttemplate_code _Tcp1_Gtemplate_code_c;
_Tcp1_Ttemplate_code _Tcp1_Gtemplate_code_cap;
struct _Tcp1_Ttemplate_code_data* _Tcp1_Gtemplate_code_v;
uint32_t _Tcp1_Gtemplate_code_line_c;
struct _Tcp1_Tdecl_var_data _Tcp1_Gdecl_var;
_Tcp1_Tinclude _Tcp1_Gdecl_include;
uint32_t _Tcp1_Gdecl_include_row;
uint32_t _Tcp1_Gdecl_include_col;
_Tcp1_Tat _Tcp1_Gat_c;
struct _Tcp1_Tat_data* _Tcp1_Gat_v;
_Tcp1_Tat _Tcp1_Gat_cap;
_Tcp1_Tat _Tcp1_Gbuild_at;
bool _Tcp1_Gat_begin_relative_pause;
_Tcp1_Talias _Tcp1_Gat_alias_c;
_Tcp1_Tid* _Tcp1_Gat_alias_name_v;
_Tcp1_Tat* _Tcp1_Gat_alias_at_v;
struct _Tcp1_Trow_col* _Tcp1_Gat_alias_pos_v;
_Tcp1_Talias _Tcp1_Gat_alias_cap;
extern uint32_t _Tcp1_Grow;
extern uint32_t _Tcp1_Gcol;
uint8_t _Tcp1_Gdecl_at_c;
_Tcp1_Tat _Tcp1_Gdecl_at_v[_Tcp1_Cdecl_at_nest_limit];
struct _Tcp1_Tindex _Tcp1_Ginclude_map;
_Tcp1_Tfunc _Tcp1_Gfunc_main;
uint32_t _Tcp1_Gtext_limit;
int32_t _Tcp1_Gid_cap;
char** _Tcp1_Gid_str_v;
uint8_t* _Tcp1_Gid_len_v;
int32_t _Tcp1_Ginclude_cap;
char** _Tcp1_Ginclude_str_v;
uint8_t* _Tcp1_Ginclude_len_v;
_Tcp1_Tfunc _Tcp1_Gfunc_cap;
struct _Tcp1_Tdecl_func** _Tcp1_Gfunc_v;
_Tcp1_Tstruct _Tcp1_Gstruct_cap;
struct _Tcp1_Tstruct_data** _Tcp1_Gstruct_v;
uint32_t _Tcp1_Gdecl_fvar_cap;
struct _Tcp1_Tdecl_var_data* _Tcp1_Gdecl_fvar_v;
_Tcp1_Tid _Tcp1_Gid_blank;
extern uint32_t _Tcp1_Glast_row;
extern uint32_t _Tcp1_Glast_col;
_Tcp1_Ttoken _Tcp1_Glast_token;
extern const char* lex_part_1;
struct _Tcp1_Tstmt_space* _Tcp1_Gdecl_func_ctx_space;
int32_t _Tcp1_Gid_c;
uint8_t* _Tcp1_Gid_in_header_v;
uint32_t* _Tcp1_Gid_in_header_idx_v;
uint32_t* _Tcp1_Gid_in_header_id_v;
int32_t _Tcp1_Ginclude_c;
uint8_t* _Tcp1_Gat_in_header_v;
uint32_t* _Tcp1_Gat_in_header_idx_v;
uint32_t* _Tcp1_Gat_in_header_at_v;
int32_t _Tcp1_Gid_in_header_c;
int32_t _Tcp1_Gat_in_header_c;
uint32_t _Tcp1_Gdecl_enum_row;
uint32_t _Tcp1_Gdecl_enum_col;
_Tcp1_Tat _Tcp1_Gdecl_enum_at;
_Tcp1_Tenum_flags _Tcp1_Gdecl_enum_flags;
_Tcp1_Tcvar _Tcp1_Gdecl_enum_last_cvar;
_Tcp1_Tat _Tcp1_Gdecl_enum_soa_field_gvar_at;
_Tcp1_Tid _Tcp1_Gdecl_enum_soa_field_gvar_id;
_Tcp1_Tid _Tcp1_Gdecl_enum_real_name;
_Tcp1_Tenum _Tcp1_Genum_c;
_Tcp1_Tenum _Tcp1_Genum_cap;
struct _Tcp1_Tenum_data** _Tcp1_Genum_v;
_Tcp1_Tcvar _Tcp1_Gcvar_c;
_Tcp1_Tcvar _Tcp1_Glast_cvar;
_Tcp1_Tcvar _Tcp1_Gcvar_cap;
struct _Tcp1_Tcvar_data* _Tcp1_Gcvar_v;
_Tcp1_Tid _Tcp1_Gdecl_func_name;
uint32_t _Tcp1_Gdecl_func_row;
uint32_t _Tcp1_Gdecl_func_col;
_Tcp1_Tfunc_flags _Tcp1_Gdecl_func_flags;
_Tcp1_Toverload _Tcp1_Gdecl_func_overload;
_Tcp1_Tfunc_flags2 _Tcp1_Gdecl_func_flags2;
int32_t _Tcp1_Gdecl_farg_c;
int8_t _Tcp1_Gdecl_farg_group_c;
int8_t _Tcp1_Gdecl_farg_group_v[_Tcp1_Cexpr_carg_group_limit];
int8_t _Tcp1_Gdecl_func_this_idx;
int8_t _Tcp1_Gdecl_func_this_group;
_Tcp1_Tid _Tcp1_Gdecl_func_real_name;
_Tcp1_Tid _Tcp1_Gdecl_func_case;
char* _Tcp1_Gdecl_func_decl_str;
int32_t _Tcp1_Gdecl_func_decl_len;
_Tcp1_Tid _Tcp1_Gdecl_func_meta_method_prefix1;
_Tcp1_Tid _Tcp1_Gdecl_func_meta_method_prefix2;
_Tcp1_Tid _Tcp1_Gdecl_func_meta_method_end;
struct _Tcp1_Tstmt_space* _Tcp1_Gdecl_func_space;
int32_t _Tcp1_Gdecl_farg_cap;
struct _Tcp1_Tfarg* _Tcp1_Gdecl_farg_v;
_Tcp1_Tfunc _Tcp1_Gfunc_c;
struct _Tcp1_Tdecl_func* _Tcp1_Gctx_func;
int32_t _Tcp1_Gnest_id;
uint32_t _Tcp1_Gdecl_fvar_c;
uint32_t _Tcp1_Gdecl_struct_row;
uint32_t _Tcp1_Gdecl_struct_col;
_Tcp1_Tat _Tcp1_Gdecl_struct_at;
_Tcp1_Tid _Tcp1_Gdecl_struct_real_name;
_Tcp1_Tstruct_flags _Tcp1_Gdecl_struct_flags;
_Tcp1_Tstruct _Tcp1_Gstruct_c;
uint32_t _Tcp1_Gdecl_struct_aligned;
uint32_t _Tcp1_Gdecl_var_row;
uint32_t _Tcp1_Gdecl_var_col;
_Tcp1_Tgvar _Tcp1_Ggvar_c;
_Tcp1_Tgvar _Tcp1_Ggvar_cap;
struct _Tcp1_Tdecl_gvar* _Tcp1_Ggvar_v;
int8_t _Tcp1_Gexpr_call_c;
uint8_t _Tcp1_Gexpr_call_carg_c[_Tcp1_Cexpr_call_nest_limit];
uint8_t _Tcp1_Gexpr_call_cgrp_c[_Tcp1_Cexpr_call_nest_limit];
uint8_t _Tcp1_Gexpr_call_cgrp_v[_Tcp1_Cexpr_call_nest_limit][_Tcp1_Cexpr_carg_group_limit];
_Tcp1_Texpr_i _Tcp1_Gexpr_call_carg_v[_Tcp1_Cexpr_call_nest_limit][_Tcp1_Ccp1_carg_limit];
uint8_t _Tcp1_Gnest_stack_c;
int32_t _Tcp1_Gnest_stack_id_v[_Tcp1_Cloop_limit];
union _Tcp1_Tnest _Tcp1_Gnest_stack_ptr_v[_Tcp1_Cloop_limit];
uint32_t _Tcp1_Gswitch_expr_c;
uint32_t _Tcp1_Gswitch_expr_cap;
_Tcp1_Texpr_i* _Tcp1_Gswitch_expr_v;
char* _Tcp1_Gtext_buffer;
uint32_t _Tlibcp1_Gstdout_buf_len;
struct _Tcp1_Tindex _Tcp1_Ginstances;
_Tcp1_Ttemplate_inst _Tcp1_Gtemplate_inst_cap;
struct _Tcp1_Tindex _Tcp1_Gdefinitions;
char _Tlibcp1_Gstdout_buf_data[_Tlibcp1_Cstdout_buf_size];
struct _Tcp1_Tindex _Tcp1_Gat_map;
struct _Tcp1_Tindex _Tcp1_Gid_map;
size_t _Tcp1_Gimage_end;
int32_t _Tcp1_Gexpr_c;
int32_t _Tcp1_Gexpr_cap;
struct _Tcp1_Texpr** _Tcp1_Gexpr_v;
uint32_t _Tcp1_Gctx_begin_row;
uint32_t _Tcp1_Gctx_begin_col;
uint32_t _Tcp1_Gctx_end_row;
uint32_t _Tcp1_Gctx_end_col;
void cp1_act_decl_import(_Tcp1_Tinclude _Lpath_0, uint32_t _Lrow_1, uint32_t _Lcol_2, bool _Lrequire_3);
void cp1_act_decl_template_inst(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_template_code(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, bool _Lno_cache_2, bool _Ljs_3, bool _Lwith_reflection_4);
void cp1_act_type_info_begin(bool _Lconst_0);
void cp1_act_type_info_finalize();
void cp1_act_type_info_arr(_Tcp1_Texpr_i* _Lexpr_v_0, uint8_t _Lexpr_c_1);
void cp1_act_type_info_ref(int8_t _Lc_0);
void cp1_act_type_info_static();
void cp1_act_decl_include_begin(_Tcp1_Tinclude _Linc_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_include_end();
_Tcp1_Tat cp1_act_at_basic_type(_Tcp1_Tbasic_type_id _Ltype_0);
void cp1_act_at_begin();
void cp1_act_at_begin_relative_pause();
void cp1_act_at_begin_relative_resume();
void cp1_act_at_begin_relative();
void cp1_act_at_push(_Tcp1_Tid _Lname_0, _Tcp1_Tname_type _Ltype_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
void cp1_act_decl_alias(_Tcp1_Tid _Lname_0, _Tcp1_Tat _Lat_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
_Tcp1_Tat cp1_act_at_done();
void cp1_act_decl_at_add(_Tcp1_Tid _Lname_0, _Tcp1_Tname_type _Ltype_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
void cp1_act_decl_at_basic(_Tcp1_Tbasic_type_id _Ltype_0);
void cp1_act_decl_at_begin(uint32_t _Lrow_0, uint32_t _Lcol_1);
void cp1_act_decl_at_end();
int cp1_parse_file(char* _Lpath_0, uint8_t* _Lsource_1, size_t _Lin_size_2, uint8_t _Lmode_3);
void cp1_act_decl_at_begin_enum(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_enum_base_begin();
void cp1_act_enum_attr_soa_field(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lid_1);
void cp1_act_enum_attr_no_decl();
void cp1_act_enum_attr_real_name(_Tcp1_Tid _Lid_0);
void cp1_act_decl_enum_end(_Tcp1_Tat _Lbase_type_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_enum_add_cvar(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_add_cvar(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_enum_set_cvar_expr(_Tcp1_Texpr_i _Lset_0);
void cp1_act_cvar_attr_real_name(_Tcp1_Tid _Lname_0);
void cp1_act_cvar_attr_no_decl();
void cp1_act_cvar_attr_no_name();
void cp1_act_cvar_attr_dont_count();
void cp1_act_decl_func_begin(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_farg_next_group();
void cp1_act_decl_var_as_farg(uint32_t _Lrow_0, uint32_t _Lcol_1);
void cp1_act_decl_var_as_this();
void cp1_act_decl_func_end(uint32_t _Lrow_0, uint32_t _Lcol_1, bool _Langle_2);
void cp1_act_func_attr_main();
void cp1_act_func_attr_process();
void cp1_act_func_attr_inline();
void cp1_act_func_attr_cp1_name();
void cp1_act_func_attr_var_args();
void cp1_act_func_attr_no_decl();
void cp1_act_func_attr_no_body();
void cp1_act_func_attr_overload_get();
void cp1_act_func_attr_overload_set();
void cp1_act_func_attr_overload_math();
void cp1_act_func_attr_overload_bools();
void cp1_act_func_attr_overload_compare();
void cp1_act_func_attr_overload_if_begin();
void cp1_act_func_attr_overload_if_else();
void cp1_act_func_attr_overload_if_end();
void cp1_act_func_attr_overload_statement();
void cp1_act_func_attr_real_name(_Tcp1_Tid _Lname_0);
void cp1_act_func_attr_meta_method(_Tcp1_Tid _Lprefix1_0, _Tcp1_Tid _Lprefix2_1, _Tcp1_Tid _Lend_2);
void cp1_act_func_attr_decl();
void cp1_act_func_attr_case(_Tcp1_Tid _Lname_0);
void cp1_act_func_body_end();
void cp1_act_func_header_end();
void cp1_act_decl_var_as_fvar();
void cp1_act_decl_at_begin_struct(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_struct_end(uint32_t _Lrow_0, uint32_t _Lcol_1);
void cp1_act_struct_attr_real_name(_Tcp1_Tid _Lname_0);
void cp1_act_struct_attr_aligned(uint32_t _Laligned_0);
void cp1_act_struct_attr_no_decl();
void cp1_act_struct_attr_union();
void cp1_act_decl_var_begin(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_var_end();
void cp1_act_decl_var_attr_real_name(_Tcp1_Tid _Lname_0);
void cp1_act_decl_var_attr_extern();
void cp1_act_decl_var_attr_no_decl();
void cp1_act_decl_var_type(_Tcp1_Tat _Ltype_0);
void cp1_act_decl_var_this();
void cp1_act_decl_var_as_gvar();
_Tcp1_Texpr_i cp1_act_expr_assign(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tassign _Ltype_2);
_Tcp1_Texpr_i cp1_act_expr_bool(bool _Lvalue_0);
_Tcp1_Texpr_i cp1_act_expr_bools(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tbools _Ltype_2);
_Tcp1_Texpr_i cp1_act_expr_bools_add(_Tcp1_Texpr_i _Lbools_0, _Tcp1_Texpr_i _Lright_1);
_Tcp1_Texpr_i cp1_act_expr_cast_fast(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tat _Ltype_1);
_Tcp1_Texpr_i cp1_act_expr_char(int32_t _Lvalue_0);
_Tcp1_Texpr_i cp1_act_expr_compare(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tcompare _Ltype_2);
_Tcp1_Texpr_i cp1_act_expr_cvar(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lname_1);
void cp1_act_expr_push_call(uint32_t _Lrow_0, uint32_t _Lcol_1);
void cp1_act_carg_next_group();
void cp1_act_carg_push(_Tcp1_Texpr_i _Lexpr_0);
void cp1_act_carg_push_str(_Tcp1_Texpr_i _Lexpr_0);
_Tcp1_Texpr_i cp1_act_expr_pop_func(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lfunc_name_1, bool _Langle_2);
_Tcp1_Texpr_i cp1_act_expr_pop_method(_Tcp1_Texpr_i _Lthis_0, _Tcp1_Tid _Lfunc_name_1, bool _Langle_2);
void cp1_act_metacarg_next_group();
void cp1_act_metacarg_push(_Tcp1_Texpr_i _Lexpr_0);
_Tcp1_Texpr_i cp1_act_expr_pop_metafunc(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lfunc_name_1);
_Tcp1_Texpr_i cp1_act_expr_pop_metamethod(_Tcp1_Texpr_i _Lthis_0, _Tcp1_Tid _Lfunc_name_1);
_Tcp1_Texpr_i cp1_act_expr_fvar(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tid _Lmember_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
_Tcp1_Texpr_i cp1_act_expr_gvar(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
_Tcp1_Texpr_i cp1_act_expr_index(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i* _Lright_v_1, int32_t _Lright_c_2);
_Tcp1_Texpr_i cp1_act_expr_int(int32_t _Lvalue_0, _Tcp1_Texpr_int _Ltype_1);
_Tcp1_Texpr_i cp1_act_expr_int64(int64_t _Lvalue_0, _Tcp1_Texpr_int _Ltype_1);
_Tcp1_Texpr_i cp1_act_expr_f32(float _Lvalue_0);
_Tcp1_Texpr_i cp1_act_expr_f64(double _Lvalue_0);
_Tcp1_Texpr_i cp1_act_expr_lvar(_Tcp1_Tid _Lname_0, uint8_t _Ldecl_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
_Tcp1_Texpr_i cp1_act_expr_math(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tmath _Ltype_2);
_Tcp1_Texpr_i cp1_act_expr_math_add(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tmath _Lop_2, uint32_t _Lrow_3, uint32_t _Lcol_4);
_Tcp1_Texpr_i cp1_act_expr_null();
_Tcp1_Texpr_i cp1_act_expr_ref(_Tcp1_Texpr_i _Lexpr_0);
_Tcp1_Texpr_i cp1_act_expr_size_of_type(_Tcp1_Tat _Lat_0);
_Tcp1_Texpr_i cp1_act_expr_soa_field(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tid _Lgroup_1, _Tcp1_Tid _Lfield_2, uint32_t _Lrow_3, uint32_t _Lcol_4);
_Tcp1_Texpr_i cp1_act_expr_str(_Tcp1_Texpr_i _Lprev_0, bool _Lmacro_1);
_Tcp1_Texpr_i cp1_act_expr_unary(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tunary _Ltype_1);
void cp1_act_stmt_break(_Tcp1_Tid _Lid_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
void cp1_act_stmt_continue(_Tcp1_Tid _Lid_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
void cp1_act_stmt_if_begin();
void cp1_act_stmt_elif_begin();
void cp1_act_stmt_if_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
void cp1_act_stmt_elif_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
void cp1_act_stmt_else_set(uint32_t _Lrow_0, uint32_t _Lcol_1);
void cp1_act_stmt_if_end();
void cp1_act_stmt_elif_end();
void cp1_act_stmt_else_end();
void cp1_act_stmt_if_end_ifs();
void cp1_act_stmt_loop_begin();
void cp1_act_stmt_loop_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, struct _Tcp1_Tstmt_space* _Lcontinu_5);
void cp1_act_stmt_loop_end();
void cp1_act_stmt_return(_Tcp1_Texpr_i _Le_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
struct _Tcp1_Tstmt_space* cp1_act_stmt_space_begin_detach();
struct _Tcp1_Tstmt_space* cp1_act_stmt_space_end();
void cp1_act_expr2stmt(_Tcp1_Texpr_i _Le_idx_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
void cp1_act_stmt_lvar_add(_Tcp1_Tid _Lname_0, _Tcp1_Texpr_i _Lset_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
void cp1_act_stmt_lvar_end(uint32_t _Lend_row_0, uint32_t _Lend_col_1);
void cp1_act_stmt_switch_expr_add(_Tcp1_Texpr_i _Lexpr_0);
void cp1_act_stmt_switch_case_begin(uint32_t _Lbegin_row_0, uint32_t _Lbegin_col_1, uint32_t _Lend_row_2, uint32_t _Lend_col_3, bool _Lfall_through_4);
void cp1_act_stmt_switch_case_end();
void cp1_act_stmt_switch_default_begin(uint32_t _Lbegin_row_0, uint32_t _Lbegin_col_1, uint32_t _Lend_row_2, uint32_t _Lend_col_3, bool _Lfall_through_4);
void cp1_act_stmt_switch_default_end();
void cp1_act_stmt_switch_begin();
void cp1_act_stmt_switch_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, _Tcp1_Texpr_i _Lcases_5);
void cp1_act_stmt_switch_end();
void cp1_act_scan_string(struct _Tcp1_Tlexer* _Llex_0);
void cp1_act_scan_arguments(struct _Tcp1_Tlexer* _Llex_0);
void cp1_act_scan_block(struct _Tcp1_Tlexer* _Llex_0, bool _Ljs_1);
bool _Tcp1_Tinclude_Fvalidate_2(_Tcp1_Tinclude _Lpath_0, _Tcp1_Tinclude_error* _Lerr_1);
static inline void _Tlibcp1_Fstdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(const char* _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(char _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_char* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(uint32_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_cstr_4(struct _Tlibcp1_Tfmt* _Lfmt_0, const char* _Lstr_1, int32_t _Llen_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Tf_cstr_Ff_2(struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Tf_char_Ff_2(struct _Tlibcp1_Tfmt_Tf_char* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Tf_u32_Ff_2(struct _Tlibcp1_Tfmt_Tf_u32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Ff_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tcp1_Tinclude_error_Fprint_2(_Tcp1_Tinclude_error _Le_0, _Tcp1_Tinclude _Lpath_1);
void gp_reject();
int32_t _Tcp1_Fgrow_1(int32_t _Lc_0);
#define _Tcp1_Frealloc_3(r, c, oldc) r = realloc(r, sizeof(r[0]) * (c))
uint32_t crc32c(uint32_t _Lcrc32c_0, void* _Ldata_1, uint32_t _Lsize_2);
bool _Tcp1_Ftemplate_inst_1(struct _Tcp1_Ttemplate_inst_data* _Lti_0);
#define _Tcp1_Fquick_alloc_arr_2(r, c) r = qalloc(sizeof(r[0]) * (c))
void _Tcp1_Fregister_template_1(_Tcp1_Ttemplate_code _Li_0);
void _Tcp1_Ttype_info_Finit_1(struct _Tcp1_Ttype_info* _Lti_0);
void _Tcp1_Ttype_info_Ffinalize_1(struct _Tcp1_Ttype_info* _Lti_0);
void _Tcp1_Ftype_info_arr_1(_Tcp1_Texpr_i _Lexpr_0);
static inline void _Tlibcp1_Fstdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Tid _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
_Tcp1_Tat _Tcp1_Fat_create_3(_Tcp1_Tat _Lparent_0, _Tcp1_Tname_type _Ltype_1, _Tcp1_Tid _Lname_2);
static inline struct _Tcp1_Tat_data* _Tcp1_Tat_Fptr_1(_Tcp1_Tat _Li_0);
void _Tcp1_Ferr_msg_namespace_limit_2(uint32_t _Lrow_0, uint32_t _Lcol_1);
char* _Tcp1_Tbasic_type_id_Fcp1_name_1(_Tcp1_Tbasic_type_id _Le_0) {
switch(_Le_0) {
case _Tcp1_Tbasic_type_id_Croot: return "root";
case _Tcp1_Tbasic_type_id_Crelative: return "relative";
case _Tcp1_Tbasic_type_id_Cref: return "ref";
case _Tcp1_Tbasic_type_id_Cbool: return "bool";
case _Tcp1_Tbasic_type_id_Cchar: return "char";
case _Tcp1_Tbasic_type_id_Ccint: return "cint";
case _Tcp1_Tbasic_type_id_Ci8: return "i8";
case _Tcp1_Tbasic_type_id_Cu8: return "u8";
case _Tcp1_Tbasic_type_id_Ci16: return "i16";
case _Tcp1_Tbasic_type_id_Cu16: return "u16";
case _Tcp1_Tbasic_type_id_Ci32: return "i32";
case _Tcp1_Tbasic_type_id_Cu32: return "u32";
case _Tcp1_Tbasic_type_id_Ci64: return "i64";
case _Tcp1_Tbasic_type_id_Cu64: return "u64";
case _Tcp1_Tbasic_type_id_Cisz: return "isz";
case _Tcp1_Tbasic_type_id_Cusz: return "usz";
case _Tcp1_Tbasic_type_id_Cf32: return "f32";
case _Tcp1_Tbasic_type_id_Cf64: return "f64";
case _Tcp1_Tbasic_type_id_Ccount: return "count";
}
return "(ERROR)";
}
_Tcp1_Tat _Tcp1_Fat_create_basic_1(_Tcp1_Tbasic_type_id _Lbasic_0);
uint8_t* _Tcp1_Fpreprocess_3(const char* _Lin_path_0, uint8_t* _Lin_data_1, size_t* _Lin_out_size_2);
#define _Tcp1_Fmalloc_arr_2(r, c) r = malloc(sizeof(r[0]) * (c))
struct _Tcp1_Tparser* _Tcp1_Tparser_Falloc_0();
void _Tcp1_Tlexer_Finit_2(struct _Tcp1_Tlexer* _Llex_0, uint8_t* _Ldata_1);
_Tcp1_Tid _Tcp1_Fid_add_2(uint8_t _Llen_0, char* _Lstr_1);
_Tcp1_Ttoken cp1_lexer_scan(struct _Tcp1_Tlexer* _Llex_0);
void gp_position(uint32_t _Lrow_0, uint32_t _Lcol_1);
void gp_syntax(char* _Ltoken_0, uint32_t _Lbad_1, char** _Lexpected_2, uint32_t _Lcount_3);
void cp1Parse(struct _Tcp1_Tparser* _Lpsr_0, _Tcp1_Ttoken _Lt_1, union _Tcp1_Ttoken_data _Ltok_2);
int32_t _Tcp1_Fchar_escape_value_1(char _Lc_0);
int32_t _Tcp1_Tlexer_Fget_id_3(struct _Tcp1_Tlexer* _Llex_0, uint8_t _Lbegin_1, uint8_t _Lend_2);
float _Tcp1_Tlexer_Fget_f32_1(struct _Tcp1_Tlexer* _Llex_0);
double _Tcp1_Tlexer_Fget_f64_1(struct _Tcp1_Tlexer* _Llex_0);
uint32_t _Tcp1_Tlexer_Fget_int_2(struct _Tcp1_Tlexer* _Llex_0, uint8_t _Llen_minus_1);
uint64_t _Tcp1_Tlexer_Fget_u64_1(struct _Tcp1_Tlexer* _Llex_0);
uint32_t _Tcp1_Tlexer_Fget_oct_1(struct _Tcp1_Tlexer* _Llex_0);
uint32_t _Tcp1_Tlexer_Fget_hex_1(struct _Tcp1_Tlexer* _Llex_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tusz_1_2(size_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u64* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_u64_Ff_2(struct _Tlibcp1_Tfmt_Tf_u64* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
_Tcp1_Tinclude _Tcp1_Finclude_add_2(uint8_t _Llen_0, char* _Lstr_1);
int32_t _Tcp1_Tlexer_Fget_include_1(struct _Tcp1_Tlexer* _Llex_0);
static inline _Tcp1_Tid _Tcp1_Tlvar_Fname_1(_Tcp1_Tlvar _Ll_0);
void _Tcp1_Tparser_Ffree_1(struct _Tcp1_Tparser* _Lpsr_0);
void* _Tcp1_Fimage_buffer_1(size_t _Lsize_0);
static inline void _Tcp1_Twtr_Fn_2(union _Tcp1_Twtr* _Lw_0, uint32_t _Lvalue_1);
static inline void _Tcp1_Twtr_Fn1_2(union _Tcp1_Twtr* _Lw_0, uint8_t _Lbyte_1);
static inline void _Tcp1_Twtr_Fcopy_3(union _Tcp1_Twtr* _Lw_0, void* _Ldata_1, int32_t _Lsize_2);
static inline void _Tcp1_Tname_type_Fwr_2(_Tcp1_Tname_type _Li_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tbasic_type_id_Fwr_2(_Tcp1_Tbasic_type_id _Le_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tat_Fwr_3(_Tcp1_Tat _Lat_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tid_Fwr_3(_Tcp1_Tid _Lid_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
void _Tcp1_Fwrite_cvar_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1);
void _Tcp1_Fwrite_gvar_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1);
void _Tcp1_Fwrite_enum_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1);
void _Tcp1_Fwrite_struct_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1);
static inline void _Tcp1_Fwrite_func_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1);
static inline void _Tcp1_Fwrite_import_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1);
static inline void _Tcp1_Fwrite_template_code_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1);
void gp_save_image(bool _Lheader_0, void* _Ldata_1, size_t _Lsize_2);
static inline void _Tcp1_Tat_Fwr_header_2(_Tcp1_Tat _Lid_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tid_Fwr_header_2(_Tcp1_Tid _Lid_0, union _Tcp1_Twtr* _Lw_1);
#define _Tcp1_Fquick_alloc_one_1(r) r = qalloc(sizeof(r[0]))
static inline struct _Tcp1_Tcvar_data* _Tcp1_Tcvar_Fptr_1(_Tcp1_Tcvar _Lc_0);
void _Tcp1_Tdecl_var_data_Fcopy_from_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, struct _Tcp1_Tdecl_var_data* _Lsrc_1);
void gp_fail(char* _Lmessage_0);
void _Tcp1_Fcheck_parameter_count_0();
void _Tcp1_Fgrow_2(int32_t* _Lcap_0, int32_t _Lc_1);
#define _Tcp1_Fquick_alloc_plus_2(r, plus) r = qalloc(sizeof(r[0]) + plus)
void _Tcp1_Tfarg_Fcopy_from_2(struct _Tcp1_Tfarg* _Lf_0, struct _Tcp1_Tfarg* _Lsrc_1);
static inline uint8_t _Tcp1_Tid_Flen_1(_Tcp1_Tid _Lid_0);
static inline char* _Tcp1_Tid_Fstr_1(_Tcp1_Tid _Lid_0);
static inline struct _Tcp1_Tdecl_func* _Tcp1_Tfunc_Fptr_1(_Tcp1_Tfunc _Lf_0);
_Tcp1_Tlvar _Tcp1_Tstmt_space_Flvar_new_4(struct _Tcp1_Tstmt_space* _Lspace_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
static inline struct _Tcp1_Tlvar_data* _Tcp1_Tlvar_Fptr_1(_Tcp1_Tlvar _Ll_0);
void* qalloc(int32_t _Lsize_0);
_Tcp1_Texpr_i _Tcp1_Fexpr_push_2(struct _Tcp1_Texpr* _Le_0, _Tcp1_Texpr_type _Ltype_1);
static inline struct _Tcp1_Texpr* _Tcp1_Texpr_i_Fptr_1(_Tcp1_Texpr_i _Le_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(int32_t _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_i32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_i32_Ff_2(struct _Tlibcp1_Tfmt_Tf_i32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
_Tcp1_Tlvar _Tcp1_Tstmt_space_Flvar_new_5(struct _Tcp1_Tstmt_space* _Lspace_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3, bool _Lcheck_duplicate_4);
void _Tcp1_Fstmt_push_6(struct _Tcp1_Tstmt* _Ls_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, _Tcp1_Tstmt_type _Ltype_5);
struct _Tcp1_Tstmt_space* _Tcp1_Fstmt_space_begin_0();
struct _Tcp1_Tstmt_space* _Tcp1_Fstmt_space_begin_1(bool _Lattach_0);
void _Tcp1_Ftext_error_3(uint32_t _Lrow_0, uint32_t _Lcol_1, char* _Lmessage_2);
void _Tcp1_Ftemplate_line_5(char* _Lline_0, uint32_t _Llen_1, uint32_t _Ltag_2, bool _Ljs_3, uint32_t _Lrow_4);
static inline char* _Tcp1_Tinclude_Fstr_1(_Tcp1_Tinclude _Li_0);
static inline uint8_t _Tcp1_Tinclude_Flen_1(_Tcp1_Tinclude _Li_0);
void _Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Tcp1_Tinclude _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void _Tcp1_Tindex_Fensure_1(struct _Tcp1_Tindex* _Lm_0);
uint32_t _Tcp1_Fname_hash_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1);
#define _Tlibc_Frealloc_arr_2(val, count) val = realloc(val, sizeof(val[0]) * (count))
void _Tcp1_Tindex_Finsert_4(struct _Tcp1_Tindex* _Lm_0, uint32_t _Lpos_1, uint32_t _Lhash_2, uint32_t _Lrow_3);
uint32_t _Tcp1_Fdefinition_slot_3(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1, uint32_t _Lhash_2);
void _Tcp1_Fduplicate_template_2(struct _Tcp1_Ttemplate_code_data* _Ld_0, struct _Tcp1_Ttemplate_code_data* _Lfirst_1);
int32_t _Tcp1_Tindex_Fget_or_insert_5(struct _Tcp1_Tindex* _Lm_0, _Tcp1_Tat _Lparent_1, _Tcp1_Tname_type _Ltype_2, _Tcp1_Tid _Lname_3, int32_t _Lval_4);
int _Tcp1_Fparse_string_4(const char* _Lin_path_0, union _Tcp1_Trdr* _Lr_1, char _Lending_2, void* _Lin_data_3);
int32_t _Tcp1_Tindex_Fget_or_insert_4(struct _Tcp1_Tindex* _Lm_0, char* _Lstr_1, uint8_t _Llen_2, int32_t _Lval_3);
void* gp_image_buffer(size_t _Lsize_0);
void _Tcp1_Twtr_FN_2(union _Tcp1_Twtr* _Lw_0, uint64_t _Lvalue_1);
static inline void _Tcp1_Twtr_Fcheck_2(union _Tcp1_Twtr* _Lw_0, size_t _Lsize_1);
void _Tcp1_Tat_Fput_to_header_1(_Tcp1_Tat _Lat_0);
static inline void _Tcp1_Tinclude_Fwr_2(_Tcp1_Tinclude _Li_0, union _Tcp1_Twtr* _Lw_1);
void _Tcp1_Tdecl_var_data_Fwr_3(struct _Tcp1_Tdecl_var_data* _Lvd_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tcvar_flags_Fwr_2(_Tcp1_Tcvar_flags _Lf_0, union _Tcp1_Twtr* _Lw_1);
void _Tcp1_Texpr_i_Fwr_3(_Tcp1_Texpr_i _Le_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tcvar_Fwr_2(_Tcp1_Tcvar _Lg_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tenum_flags_Fwr_2(_Tcp1_Tenum_flags _Le_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tstruct_flags_Fwr_2(_Tcp1_Tstruct_flags _Lf_0, union _Tcp1_Twtr* _Lw_1);
void _Tcp1_Tfvar_data_Fwr_3(struct _Tcp1_Tfvar_data* _Lf_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
void _Tcp1_Tfarg_Fwr_3(struct _Tcp1_Tfarg* _Lf_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tfunc_flags_Fwr_2(_Tcp1_Tfunc_flags _Le_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tfunc_Fwr_2(_Tcp1_Tfunc _Lf_0, union _Tcp1_Twtr* _Lw_1);
void _Tcp1_Tdecl_func_Flvars_wr_3(struct _Tcp1_Tdecl_func* _Lf_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
void _Tcp1_Tstmt_space_Fwr_3(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Twtr_Fn4_2(union _Tcp1_Twtr* _Lw_0, uint32_t _Lvalue_1);
static inline void _Tcp1_Twtr_Fb_2(union _Tcp1_Twtr* _Lw_0, bool _Lvalue_1);
void _Tcp1_Ttype_info_Fcopy_from_2(struct _Tcp1_Ttype_info* _Lti_0, struct _Tcp1_Ttype_info* _Lti2_1);
void _Tcp1_Ffunc_stmt_add_1(struct _Tcp1_Tstmt* _Ls_0);
void _Tcp1_Fget_row_col_4(uint32_t* _Lout_row_0, uint32_t* _Lout_col_1, void* _Lend_2, void* _Lbegin_3);
static inline void _Tcp1_Tvar_flags_Fwr_2(_Tcp1_Tvar_flags _Lf_0, union _Tcp1_Twtr* _Lw_1);
void _Tcp1_Ttype_info_Fwr_2(struct _Tcp1_Ttype_info* _Lti_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Texpr_type_Fwr_2(_Tcp1_Texpr_type _Le_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Texpr_i_Fwr_assign_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_bool_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_bools_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_method_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_func_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_cast_fast_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_char_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_compare_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_cvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_fvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_gvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_index_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_int_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_lvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_math_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_null_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_ref_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_size_of_type_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_soa_field_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_str_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_unary_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_metamethod_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_metafunc_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
char* _Tcp1_Texpr_type_Fcp1_name_1(_Tcp1_Texpr_type _Le_0) {
switch(_Le_0) {
case _Tcp1_Texpr_type_Cnil: return "nil";
case _Tcp1_Texpr_type_Ccall_method: return "call-method";
case _Tcp1_Texpr_type_Clvar: return "lvar";
case _Tcp1_Texpr_type_Cgvar: return "gvar";
case _Tcp1_Texpr_type_Cmath: return "math";
case _Tcp1_Texpr_type_Cassign: return "assign";
case _Tcp1_Texpr_type_Cbools: return "bools";
case _Tcp1_Texpr_type_Cfunc: return "func";
case _Tcp1_Texpr_type_Cmetafunc: return "metafunc";
case _Tcp1_Texpr_type_Cmethod: return "method";
case _Tcp1_Texpr_type_Cmetamethod: return "metamethod";
case _Tcp1_Texpr_type_Cfvar: return "fvar";
case _Tcp1_Texpr_type_Csoa_field: return "soa-field";
case _Tcp1_Texpr_type_Cint: return "int";
case _Tcp1_Texpr_type_Ccvar: return "cvar";
case _Tcp1_Texpr_type_Cstr: return "str";
case _Tcp1_Texpr_type_Cindex: return "index";
case _Tcp1_Texpr_type_Cunary: return "unary";
case _Tcp1_Texpr_type_Ccompare: return "compare";
case _Tcp1_Texpr_type_Cbool: return "bool";
case _Tcp1_Texpr_type_Cnull: return "null";
case _Tcp1_Texpr_type_Ccast_fast: return "cast-fast";
case _Tcp1_Texpr_type_Cref: return "ref";
case _Tcp1_Texpr_type_Cchar: return "char";
case _Tcp1_Texpr_type_Csize_of_type: return "size-of-type";
}
return "(ERROR)";
}
static inline void _Tcp1_Tlvar_flags_Fwr_2(_Tcp1_Tlvar_flags _Lf_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tlvar_Fwr_2(_Tcp1_Tlvar _Ll_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tstmt_type_Fwr_2(_Tcp1_Tstmt_type _Ls_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tstmt_space_Fwr_break_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_continue_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_expr_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_if_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_if_elif_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_if_else_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_if_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_loop_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_loop_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_return_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_space_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_switch_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_case_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_case_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_default_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_default_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_switch_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2);
char* _Tcp1_Tstmt_type_Fcp1_name_1(_Tcp1_Tstmt_type _Le_0) {
switch(_Le_0) {
case _Tcp1_Tstmt_type_Cspace: return "space";
case _Tcp1_Tstmt_type_Cif: return "if";
case _Tcp1_Tstmt_type_Cif_elif: return "if-elif";
case _Tcp1_Tstmt_type_Cif_else: return "if-else";
case _Tcp1_Tstmt_type_Cif_end: return "if-end";
case _Tcp1_Tstmt_type_Cloop: return "loop";
case _Tcp1_Tstmt_type_Cloop_end: return "loop-end";
case _Tcp1_Tstmt_type_Cwhile: return "while";
case _Tcp1_Tstmt_type_Cwhile_end: return "while-end";
case _Tcp1_Tstmt_type_Cexpr: return "expr";
case _Tcp1_Tstmt_type_Creturn: return "return";
case _Tcp1_Tstmt_type_Ccontinue: return "continue";
case _Tcp1_Tstmt_type_Cbreak: return "break";
case _Tcp1_Tstmt_type_Cswitch: return "switch";
case _Tcp1_Tstmt_type_Ccase: return "case";
case _Tcp1_Tstmt_type_Cdefault: return "default";
case _Tcp1_Tstmt_type_Ccase_end: return "case-end";
case _Tcp1_Tstmt_type_Cdefault_end: return "default-end";
case _Tcp1_Tstmt_type_Cswitch_end: return "switch-end";
case _Tcp1_Tstmt_type_Cnil: return "nil";
}
return "(ERROR)";
}
static inline void _Tcp1_Tassign_Fwr_2(_Tcp1_Tassign _Ls_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tbools_Fwr_2(_Tcp1_Tbools _Le_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tcompare_Fwr_2(_Tcp1_Tcompare _Le_0, union _Tcp1_Twtr* _Lw_1);
void _Tcp1_Twtr_Fi_2(union _Tcp1_Twtr* _Lw_0, int32_t _Lvalue_1);
static inline void _Tcp1_Twtr_Ff4_2(union _Tcp1_Twtr* _Lw_0, float _Lvalue_1);
static inline void _Tcp1_Twtr_Ff8_2(union _Tcp1_Twtr* _Lw_0, double _Lvalue_1);
static inline void _Tcp1_Tmath_Fwr_2(_Tcp1_Tmath _Le_0, union _Tcp1_Twtr* _Lw_1);
static inline void _Tcp1_Tunary_Fwr_2(_Tcp1_Tunary _Lu_0, union _Tcp1_Twtr* _Lw_1);
void cp1_act_decl_import(_Tcp1_Tinclude _Lpath_0, uint32_t _Lrow_1, uint32_t _Lcol_2, bool _Lrequire_3) {
uint32_t _Li_13;
_Tcp1_Tinclude_error _Lerr_4;
if(!_Tcp1_Tinclude_Fvalidate_2(_Lpath_0, &_Lerr_4)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdbuf_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_11, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_1, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_2, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Import path ", 14u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_11);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_11);
GP_TRY((void)0, _Tcp1_Tinclude_error_Fprint_2,_Lerr_4, _Lpath_0);
GP_RETURN((void)0, gp_reject,);
}
int32_t _Li_12;
_Li_12 = ((int32_t)(0));
for(int i = _Tcp1_Gimport_c; i > 0; ) {
i --;
if(_Tcp1_Gimport_v[_Li_12] == _Lpath_0) {
return;
}
continue_0:;
_Li_12++;
}
break_0:;
_Li_13 = ((uint32_t)(_Tcp1_Gimport_c++));
if(_Tcp1_Gimport_cap <= _Tcp1_Gimport_c) {
uint32_t _Lold_cap_14;
_Lold_cap_14 = ((uint32_t)(_Tcp1_Gimport_cap));
_Tcp1_Gimport_cap = GP_VALUE((void)0, _Tcp1_Fgrow_1,_Tcp1_Gimport_c);
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gimport_v, _Tcp1_Gimport_cap, _Lold_cap_14);
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gimport_require_v, (_Tcp1_Gimport_cap + 7) >> 3, (_Lold_cap_14 + 7) >> 3);
}
_Tcp1_Gimport_v[_Li_13] = _Lpath_0;
if(_Lrequire_3) {
_Tcp1_Gimport_require_v[(_Li_13 >> 3)] |= (1 << (_Li_13 & 7));
}
}
void cp1_act_decl_template_inst(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Tat _Lat_3;
char* _Larg_buf_4;
int32_t _Larg_len_5;
uint32_t _Larg_crc32c_6;
struct _Tcp1_Ttemplate_inst_data _Lti_7;
_Lat_3 = ((_Tcp1_Tat)(_Tcp1_Gdecl_at));
_Larg_buf_4 = ((char*)(_Tcp1_Gstring_buf));
_Larg_len_5 = ((int32_t)(_Tcp1_Gstring_len));
_Larg_crc32c_6 = ((uint32_t)(crc32c(0, _Larg_buf_4, _Larg_len_5)));
_Lti_7._Mname = _Lname_0;
_Lti_7._Marg = _Larg_buf_4;
_Lti_7._Marg_len = _Larg_len_5;
_Lti_7._Marg_crc32c = _Larg_crc32c_6;
_Lti_7._Mat = _Lat_3;
_Lti_7._Mrow = _Lrow_1;
_Lti_7._Mcol = _Lcol_2;
if(GP_VALUE((void)0, _Tcp1_Ftemplate_inst_1,&_Lti_7)) {
char* _Larg_8 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Larg_8, _Larg_len_5);
memcpy(_Larg_8, _Larg_buf_4, _Larg_len_5);
_Tcp1_Gtemplate_inst_v[(((uint32_t)(_Tcp1_Gtemplate_inst_c)) - 1)]._Marg = _Larg_8;
}
}
void cp1_act_decl_template_code(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, bool _Lno_cache_2, bool _Ljs_3, bool _Lwith_reflection_4) {
_Tcp1_Tat _Lat_5;
_Tcp1_Ttemplate_code _Li_6;
struct _Tcp1_Ttemplate_code_data* _Ltd_8;
int32_t _Lcode_len_9;
uint8_t* _Lcode_10 = {0};
_Lat_5 = ((_Tcp1_Tat)(_Tcp1_Gdecl_at));
_Li_6 = ((_Tcp1_Ttemplate_code)(_Tcp1_Gtemplate_code_c++));
if(_Tcp1_Gtemplate_code_cap <= _Tcp1_Gtemplate_code_c) {
_Tcp1_Ttemplate_code _Lold_cap_7;
_Lold_cap_7 = ((_Tcp1_Ttemplate_code)(_Tcp1_Gtemplate_code_cap));
_Tcp1_Gtemplate_code_cap = ((_Tcp1_Ttemplate_code)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((uint32_t)(_Tcp1_Gtemplate_code_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gtemplate_code_v, ((uint32_t)(_Tcp1_Gtemplate_code_cap)), ((uint32_t)(_Lold_cap_7)));
}
_Ltd_8 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplate_code_v[_Li_6])));
(*_Ltd_8)._Mname = _Lname_0;
_Lcode_len_9 = ((int32_t)(_Tcp1_Gstring_len));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Lcode_10, _Lcode_len_9);
memcpy(_Lcode_10, _Tcp1_Gstring_buf, _Lcode_len_9);
(*_Ltd_8)._Mcode = _Lcode_10;
(*_Ltd_8)._Mcode_len = _Lcode_len_9;
(*_Ltd_8)._Mcode_crc32c = crc32c(0, _Lcode_10, _Lcode_len_9);
(*_Ltd_8)._Mat = _Lat_5;
(*_Ltd_8)._Mrow = _Lrow_1;
(*_Ltd_8)._Mline_c = _Tcp1_Gtemplate_code_line_c;
(*_Ltd_8)._Mno_cache = _Lno_cache_2;
(*_Ltd_8)._Mjs = _Ljs_3;
(*_Ltd_8)._Mwith_reflection = _Lwith_reflection_4;
GP_TRY((void)0, _Tcp1_Fregister_template_1,_Li_6);
}
void cp1_act_type_info_begin(bool _Lconst_0) {
_Tcp1_Gdecl_var._Msize_c = 0;
_Tcp1_Ttype_info_Finit_1(&_Tcp1_Gdecl_var._Mtype_info);
_Tcp1_Gdecl_var._Mtype_info._Mconst = _Lconst_0;
_Tcp1_Gdecl_var._Mflags = _Tcp1_Tvar_flags_C0;
}
void cp1_act_type_info_finalize() {
_Tcp1_Ttype_info_Ffinalize_1(&_Tcp1_Gdecl_var._Mtype_info);
}
void cp1_act_type_info_arr(_Tcp1_Texpr_i* _Lexpr_v_0, uint8_t _Lexpr_c_1) {
if(_Lexpr_v_0 == NULL) {
GP_TRY((void)0, _Tcp1_Ftype_info_arr_1,_Tcp1_Texpr_i_Cnil);
return;
}
while(_Lexpr_c_1 > 0) {
_Lexpr_c_1--;
GP_TRY((void)0, _Tcp1_Ftype_info_arr_1,_Lexpr_v_0[_Lexpr_c_1]);
continue_0:;
}
break_0:;
}
void cp1_act_type_info_ref(int8_t _Lc_0) {
struct _Tcp1_Ttype_info* _Lti_1;
_Lti_1 = ((struct _Tcp1_Ttype_info*)((&_Tcp1_Gdecl_var._Mtype_info)));
(*_Lti_1)._Mref_v[(*_Lti_1)._Marray_c] += _Lc_0;
}
void cp1_act_type_info_static() {
_Tcp1_Gdecl_var._Mtype_info._Mbuilt_in = true;
}
void cp1_act_decl_include_begin(_Tcp1_Tinclude _Linc_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
if(_Tcp1_Gdecl_include != _Tcp1_Tinclude_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_13, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_13, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_1, &_L_13, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_13, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_2, &_L_13, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ": Cannot include inside another include of ", 43u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gdecl_include_row, &_L_13, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_13, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gdecl_include_col, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_13, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_13);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_13);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_13);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_9, &_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
GP_RETURN((void)0, gp_reject,);
return;
}
_Tcp1_Gdecl_include = _Linc_0;
_Tcp1_Gdecl_include_row = _Lrow_1;
_Tcp1_Gdecl_include_col = _Lcol_2;
}
void cp1_act_decl_include_end() {
_Tcp1_Gdecl_include = _Tcp1_Tinclude_Cnil;
}
_Tcp1_Tat cp1_act_at_basic_type(_Tcp1_Tbasic_type_id _Ltype_0) {
_Tcp1_Tat _Lbuild_idx_3;
struct _Tcp1_Tat_data* _Lat_5;
_Tcp1_Tat _Li_1;
_Li_1 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Lat_2;
_Lat_2 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gat_v[_Li_1])));
if((((*_Lat_2)._Mtype == _Tcp1_Tname_type_Cbasic) && ((*_Lat_2)._Mname._Mbasic == _Ltype_0))) {
_Tcp1_Tat ret_208_10 = _Li_1;
return ret_208_10;
}
continue_0:;
_Li_1++;
}
break_0:;
_Lbuild_idx_3 = ((_Tcp1_Tat)(_Tcp1_Gat_c++));
if(_Tcp1_Gat_cap <= _Tcp1_Gat_c) {
_Tcp1_Tat _Lold_cap_4;
_Lold_cap_4 = ((_Tcp1_Tat)(_Tcp1_Gat_cap));
_Tcp1_Gat_cap = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gat_c)))));
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gat_v, ((int32_t)(_Tcp1_Gat_cap)), ((int32_t)(_Lold_cap_4)));
}
_Lat_5 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gat_v[_Lbuild_idx_3])));
(*_Lat_5)._Mparent = _Tcp1_Tat_Croot;
(*_Lat_5)._Mtype = _Tcp1_Tname_type_Cbasic;
(*_Lat_5)._Mname._Mbasic = _Ltype_0;
_Tcp1_Tat ret_221_4 = _Lbuild_idx_3;
return ret_221_4;
}
void cp1_act_at_begin() {
_Tcp1_Gbuild_at = _Tcp1_Gdecl_at;
}
void cp1_act_at_begin_relative_pause() {
_Tcp1_Gat_begin_relative_pause = true;
}
void cp1_act_at_begin_relative_resume() {
_Tcp1_Gat_begin_relative_pause = false;
}
void cp1_act_at_begin_relative() {
if(_Tcp1_Gat_begin_relative_pause) {
_Tcp1_Gbuild_at = _Tcp1_Gdecl_at;
} else {
_Tcp1_Gbuild_at = _Tcp1_Tat_Crelative;
}
}
void cp1_act_at_push(_Tcp1_Tid _Lname_0, _Tcp1_Tname_type _Ltype_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
if(_Tcp1_Gbuild_at == _Tcp1_Tat_Crelative) {
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Tcp1_Gat_alias_c; i > 0; ) {
i --;
if(_Tcp1_Gat_alias_name_v[_Li_4] == _Lname_0) {
_Tcp1_Gbuild_at = _Tcp1_Gat_alias_at_v[_Li_4];
return;
}
continue_0:;
_Li_4++;
}
break_0:;
}
GP_TRY((void)0, cp1_act_decl_at_add,_Lname_0, _Ltype_1, _Lrow_2, _Lcol_3);
}
void cp1_act_decl_alias(_Tcp1_Tid _Lname_0, _Tcp1_Tat _Lat_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
_Tcp1_Talias _Lalias_idx_18;
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Tcp1_Gat_alias_c; i > 0; ) {
i --;
if(_Tcp1_Gat_alias_name_v[_Li_4] == _Lname_0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tlibcp1_Fstdout_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_17, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_17, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_17, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, ": Alias '", 9u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_17, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, " was already declared at ", 25u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gat_alias_pos_v[_Li_4]._Mrow, &_L_17, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gat_alias_pos_v[_Li_4]._Mcol, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_17, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_9, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_17);
GP_RETURN((void)0, gp_reject,);
return;
}
continue_0:;
_Li_4++;
}
break_0:;
_Lalias_idx_18 = ((_Tcp1_Talias)(_Tcp1_Gat_alias_c++));
if(_Tcp1_Gat_alias_cap <= _Tcp1_Gat_alias_c) {
_Tcp1_Talias _Lold_cap_19;
_Lold_cap_19 = ((_Tcp1_Talias)(_Tcp1_Gat_alias_cap));
_Tcp1_Gat_alias_cap = ((_Tcp1_Talias)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gat_alias_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gat_alias_name_v, ((int32_t)(_Tcp1_Gat_alias_cap)), ((int32_t)(_Lold_cap_19)));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gat_alias_at_v, ((int32_t)(_Tcp1_Gat_alias_cap)), ((int32_t)(_Lold_cap_19)));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gat_alias_pos_v, ((int32_t)(_Tcp1_Gat_alias_cap)), ((int32_t)(_Lold_cap_19)));
}
_Tcp1_Gat_alias_name_v[_Lalias_idx_18] = _Lname_0;
_Tcp1_Gat_alias_at_v[_Lalias_idx_18] = _Lat_1;
_Tcp1_Gat_alias_pos_v[_Lalias_idx_18]._Mrow = _Lrow_2;
_Tcp1_Gat_alias_pos_v[_Lalias_idx_18]._Mcol = _Lcol_3;
}
_Tcp1_Tat cp1_act_at_done() {
_Tcp1_Tat ret_282_4 = _Tcp1_Gbuild_at;
return ret_282_4;
}
void cp1_act_decl_at_add(_Tcp1_Tid _Lname_0, _Tcp1_Tname_type _Ltype_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
_Tcp1_Tat _Lparent_4;
int32_t _Lparent_c_5;
_Lparent_4 = ((_Tcp1_Tat)(_Tcp1_Gbuild_at));
_Tcp1_Gbuild_at = GP_VALUE((void)0, _Tcp1_Fat_create_3,_Tcp1_Gbuild_at, _Ltype_1, _Lname_0);
_Lparent_c_5 = ((int32_t)(0));
while(((_Lparent_4 != _Tcp1_Tat_Crelative) && (_Lparent_4 != _Tcp1_Tat_Croot))) {
_Lparent_c_5++;
_Lparent_4 = (*_Tcp1_Tat_Fptr_1(_Lparent_4))._Mparent;
continue_0:;
}
break_0:;
if(_Lparent_c_5 >= _Tcp1_Cdecl_at_nest_limit) {
GP_TRY((void)0, _Tcp1_Ferr_msg_namespace_limit_2,_Lrow_2, _Lcol_3);
}
}
void cp1_act_decl_at_basic(_Tcp1_Tbasic_type_id _Ltype_0) {
if(_Tcp1_Gdecl_at != _Tcp1_Tat_Croot) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_9, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_9, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_9, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_9, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_9, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": Move 'using' for the primitive type ", 38u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tbasic_type_id_Fcp1_name_1(_Ltype_0), &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, " to the top level.\012", 19u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_9);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_3, &_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_9);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gbuild_at = GP_VALUE((void)0, _Tcp1_Fat_create_basic_1,_Ltype_0);
}
void cp1_act_decl_at_begin(uint32_t _Lrow_0, uint32_t _Lcol_1) {
if(_Tcp1_Gdecl_at_c == _Tcp1_Cdecl_at_nest_limit) {
GP_TRY((void)0, _Tcp1_Ferr_msg_namespace_limit_2,_Lrow_0, _Lcol_1);
}
_Tcp1_Gdecl_at_v[_Tcp1_Gdecl_at_c++] = _Tcp1_Gdecl_at;
_Tcp1_Gdecl_at = _Tcp1_Gbuild_at;
}
void cp1_act_decl_at_end() {
_Tcp1_Gdecl_at_c--;
_Tcp1_Gdecl_at = _Tcp1_Gdecl_at_v[_Tcp1_Gdecl_at_c];
}
int cp1_parse_file(char* _Lpath_0, uint8_t* _Lsource_1, size_t _Lin_size_2, uint8_t _Lmode_3) {
uint8_t* _Lin_data_4;
union _Tcp1_Trdr _Lr_end_5 = {0};
struct _Tcp1_Tparser* _Lpsr_6;
struct _Tcp1_Tlexer _Llex_7;
int32_t _Lnext_row_8;
int32_t _Lnext_col_9;
union _Tcp1_Ttoken_data _Ltok_10 = {0};
union _Tcp1_Twtr _Lw_begin_65 = {0};
union _Tcp1_Twtr _Lw_66 = {0};
int32_t _Lid_bit8_c_68;
int32_t _Lat_bit8_c_70;
_Tcp1_Gdecl_include = _Tcp1_Tinclude_Cnil;
_Tcp1_Ginclude_map._Mpaths = true;
_Tcp1_Gfunc_main = _Tcp1_Tfunc_Cnil;
input_path = _Lpath_0;
_Lin_data_4 = ((uint8_t*)(GP_VALUE(0, _Tcp1_Fpreprocess_3,_Lpath_0, _Lsource_1, &_Lin_size_2)));
_Lr_end_5._Mref = _Lin_data_4;
_Lr_end_5._Mpos += _Lin_size_2;
_Tcp1_Gtext_limit = ((_Lin_size_2 * 2) + 2);
_Tcp1_Gid_cap = 64;
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gid_str_v, _Tcp1_Gid_cap);
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gid_len_v, _Tcp1_Gid_cap);
_Tcp1_Ginclude_cap = 64;
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Ginclude_str_v, _Tcp1_Ginclude_cap);
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Ginclude_len_v, _Tcp1_Ginclude_cap);
_Tcp1_Gat_cap = ((_Tcp1_Tat)(64));
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gat_v, ((int32_t)(_Tcp1_Gat_cap)));
_Tcp1_Gat_c = ((_Tcp1_Tat)(2));
_Tcp1_Gat_v[0]._Mtype = _Tcp1_Tname_type_Cbasic;
_Tcp1_Gat_v[0]._Mparent = _Tcp1_Tat_Cnil;
_Tcp1_Gat_v[0]._Mname._Mbasic = _Tcp1_Tbasic_type_id_Croot;
_Tcp1_Gat_v[1]._Mtype = _Tcp1_Tname_type_Cbasic;
_Tcp1_Gat_v[1]._Mparent = _Tcp1_Tat_Cnil;
_Tcp1_Gat_v[1]._Mname._Mbasic = _Tcp1_Tbasic_type_id_Crelative;
_Tcp1_Gfunc_cap = ((_Tcp1_Tfunc)(32));
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gfunc_v, ((int32_t)(_Tcp1_Gfunc_cap)));
_Tcp1_Gstruct_cap = ((_Tcp1_Tstruct)(32));
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gstruct_v, ((int32_t)(_Tcp1_Gstruct_cap)));
_Tcp1_Gdecl_fvar_cap = 32;
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gdecl_fvar_v, _Tcp1_Gdecl_fvar_cap);
_Lpsr_6 = ((struct _Tcp1_Tparser*)(GP_VALUE(0, _Tcp1_Tparser_Falloc_0,)));
_Tcp1_Tlexer_Finit_2(&_Llex_7, _Lin_data_4);
_Lnext_row_8 = ((int32_t)(1));
_Lnext_col_9 = ((int32_t)(1));
_Tcp1_Grow = 1;
_Tcp1_Gcol = 1;
_Tcp1_Gid_blank = GP_VALUE(0, _Tcp1_Fid_add_2,0, "");
while(1) {
_Tcp1_Ttoken _Lt_11;
char* _Lpos_64;
_Ltok_10.basic.row = _Lnext_row_8;
_Ltok_10.basic.col = _Lnext_col_9;
_Llex_7.row = _Lnext_row_8;
_Llex_7.col = _Lnext_col_9;
_Lt_11 = ((_Tcp1_Ttoken)(GP_VALUE(0, cp1_lexer_scan,&_Llex_7)));
if(true) {
char* _Lpos_12;
_Lpos_12 = ((char*)(_Llex_7.start));
while(_Lpos_12 < _Lr_end_5._Mchar) {
if(_Lpos_12[0] == ' ') {
_Ltok_10.basic.col++;
} else if(_Lpos_12[0] == '\012') {
_Ltok_10.basic.row++;
_Ltok_10.basic.col = 1;
} else {
goto break_1;
}
_Lpos_12++;
continue_1:;
}
break_1:;
}
_Tcp1_Glast_row = _Tcp1_Grow;
_Tcp1_Glast_col = _Tcp1_Gcol;
_Tcp1_Grow = _Ltok_10.basic.row;
_Tcp1_Gcol = _Ltok_10.basic.col;
gp_position(_Tcp1_Grow, _Tcp1_Gcol);
if(((_Lt_11 == _Tcp1_Ttoken_Cend) && (_Llex_7.start[0] != 0))) {
GP_TRY(0, gp_syntax,NULL, ((uint8_t)(_Llex_7.start[0])), NULL, 0);
}
switch(_Lt_11) {
case _Tcp1_Ttoken_Cchar1:;
union _Tcp1_Trdr _Lr_13 = {0};
_Lr_13._Mref = _Llex_7.start;
_Ltok_10.basic.id = _Lr_13._Mp1[2];
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cchar2:;
union _Tcp1_Trdr _Lr_14 = {0};
_Lr_14._Mref = _Llex_7.start;
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Fchar_escape_value_1,_Lr_14._Mp1[3]);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cspace_at_no_decl_str:;
union _Tcp1_Trdr _Lr_start_15 = {0};
int32_t _Lstart_16;
_Lr_start_15._Mref = _Llex_7.start;
_Lstart_16 = ((int32_t)(9));
while(1) {
_Lstart_16++;
_Lr_start_15._Mpos++;
if(_Lr_start_15._Mp1[0] == '@') {
goto break_2;
}
continue_2:;
}
break_2:;
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,&_Llex_7, _Lstart_16, 1);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cspace_at_real_name_str:;
union _Tcp1_Trdr _Lr_start_17 = {0};
int32_t _Lstart_18;
_Lr_start_17._Mref = _Llex_7.start;
_Lstart_18 = ((int32_t)(11));
while(1) {
_Lstart_18++;
_Lr_start_17._Mpos++;
if(_Lr_start_17._Mp1[0] == '@') {
goto break_3;
}
continue_3:;
}
break_3:;
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,&_Llex_7, _Lstart_18, 1);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cnum_f32:;
_Ltok_10.f32.f32 = GP_VALUE(0, _Tcp1_Tlexer_Fget_f32_1,&_Llex_7);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cnum_f64:;
_Ltok_10.f64.f64 = GP_VALUE(0, _Tcp1_Tlexer_Fget_f64_1,&_Llex_7);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cnum_u32:;
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_int_2,&_Llex_7, 1);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cnum_u64:;
_Ltok_10.u64.u64 = GP_VALUE(0, _Tcp1_Tlexer_Fget_u64_1,&_Llex_7);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cnum_i32:;
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_int_2,&_Llex_7, 0);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cnum_oct:;
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_oct_1,&_Llex_7);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cnum_hex:;
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_hex_1,&_Llex_7);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cimport:;
case _Tcp1_Ttoken_Crequire:;
union _Tcp1_Trdr _Lr_begin_19 = {0};
union _Tcp1_Trdr _Lr_end2_20 = {0};
size_t _Llen_21;
_Lr_begin_19._Mref = lex_part_1;
_Lr_end2_20._Mref = _Llex_7.cursor;
_Lr_end2_20._Mpos--;
_Llen_21 = ((size_t)((_Lr_end2_20._Mpos - _Lr_begin_19._Mpos)));
if(_Llen_21 > 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_u64 _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt _L_30 = {0};
_Tlibcp1_Fstdout_1(&_L_30);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_30, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_30, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_30, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_30, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_30, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, ": Path is ", 10u, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_Tusz_1_2(_Llen_21, &_L_30, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, " bytes long. Import and require paths are limited to 255 bytes.\012", 64u, &_L_29);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_30);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_23, &_L_30);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_24, &_L_30);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_25, &_L_30);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_26, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_30);
_Tlibcp1_Tfmt_Tf_u64_Ff_2(&_L_28, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_30);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_30);
GP_RETURN(0, gp_reject,);
}
_Ltok_10.basic.id = ((int32_t)(GP_VALUE(0, _Tcp1_Finclude_add_2,_Llen_21, _Lr_begin_19._Mchar)));
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cinclude:;
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_include_1,&_Llex_7);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cloop:;
bool _Lfound_semicolon_31;
_Lfound_semicolon_31 = ((bool)(false));
if(((_Llex_7.cursor[0] != ' ') && (_Llex_7.cursor[0] != '\012'))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_37 = {0};
struct _Tlibcp1_Tfmt _L_38 = {0};
_Tlibcp1_Fstdout_1(&_L_38);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_38, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_38, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_38, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_38, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_38, &_L_36);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, ": Insert a space or newline after 'loop'.\012", 42u, &_L_37);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_38);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_33, &_L_38);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_34, &_L_38);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_35, &_L_38);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_36, &_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_37, &_L_38);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_38);
GP_RETURN(0, gp_reject,);
}
int32_t _Li_39;
_Li_39 = ((int32_t)(0));
while(1) {
char _Lc_40;
_Lc_40 = ((char)(_Llex_7.cursor[_Li_39]));
if(_Lc_40 == '\000') {
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_43 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_45 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt _L_47 = {0};
_Tlibcp1_Fstdout_1(&_L_47);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_47, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_47, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_47, &_L_43);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_47, &_L_44);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_47, &_L_45);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_47, ": Missing '{' to begin the loop body.\012", 38u, &_L_46);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_47);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_47);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_42, &_L_47);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_43, &_L_47);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_44, &_L_47);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_45, &_L_47);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_46, &_L_47);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_47);
GP_RETURN(0, gp_reject,);
} else if(_Lc_40 == '\'') {
_Lc_40 = _Llex_7.cursor[(_Li_39 + 1)];
if(_Lc_40 == '\'') {
if(_Llex_7.cursor[(_Li_39 + 2)] == '\\') {
_Li_39 += 4;
goto continue_4;
} else {
_Li_39 += 3;
goto continue_4;
}
} else if(_Lc_40 == '"') {
_Li_39 += 2;
while(1) {
if(_Llex_7.cursor[_Li_39++] == '"') {
goto break_5;
}
continue_5:;
}
break_5:;
goto continue_4;
} else if(_Lc_40 == '<') {
_Li_39 += 2;
while(1) {
if(_Llex_7.cursor[_Li_39++] == '>') {
goto break_6;
}
continue_6:;
}
break_6:;
goto continue_4;
} else if(_Lc_40 == '[') {
_Li_39 += 2;
while(1) {
if(_Llex_7.cursor[_Li_39++] == ']') {
goto break_7;
}
continue_7:;
}
break_7:;
goto continue_4;
} else if(_Lc_40 == '{') {
_Li_39 += 2;
while(1) {
if(_Llex_7.cursor[_Li_39++] == '}') {
goto break_8;
}
continue_8:;
}
break_8:;
goto continue_4;
} else if(_Lc_40 == '(') {
_Li_39 += 2;
while(1) {
if(_Llex_7.cursor[_Li_39++] == ')') {
goto break_9;
}
continue_9:;
}
break_9:;
goto continue_4;
} else if(((_Llex_7.cursor[(_Li_39 + 2)] == ' ') && ((_Lc_40 == '-') || (_Lc_40 == '=')))) {
_Li_39 += 3;
while(1) {
if(_Llex_7.cursor[_Li_39++] == '\012') {
goto break_10;
}
continue_10:;
}
break_10:;
goto continue_4;
}
} else if(_Lc_40 == '"') {
_Li_39 += 1;
while(1) {
_Lc_40 = _Llex_7.cursor[_Li_39++];
if(_Lc_40 == '"') {
goto break_11;
} else if(_Lc_40 == '\\') {
_Li_39++;
}
continue_11:;
}
break_11:;
goto continue_4;
} else if(_Lc_40 == '{') {
goto break_4;
} else if(_Lc_40 == ';') {
_Lfound_semicolon_31 = true;
goto break_4;
}
_Li_39++;
continue_4:;
}
break_4:;
if(_Lfound_semicolon_31) {
_Lt_11 = _Tcp1_Ttoken_Cloop_with_semicolon;
}
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cid:;
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,&_Llex_7, 0, 0);
if(_Llex_7.cursor[0] == '(') {
_Lt_11 = _Tcp1_Ttoken_Cfunc_id;
} else if(_Llex_7.cursor[0] == '<') {
_Lt_11 = _Tcp1_Ttoken_Cfunc_id_angle;
} else if(_Llex_7.cursor[0] == '{') {
_Lt_11 = _Tcp1_Ttoken_Cid_then_open_curly_brace;
} else if(_Tcp1_Gdecl_func_ctx_space == NULL) {
_Lt_11 = _Tcp1_Ttoken_Cid_new;
} else if(((_Tcp1_Glast_token != _Tcp1_Ttoken_Cdot) && (_Tcp1_Gdecl_func_ctx_space != NULL))) {
struct _Tcp1_Tstmt_space* _Lspace_48;
_Tcp1_Tlvar _Lfound_49;
_Lspace_48 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gdecl_func_ctx_space));
_Lfound_49 = ((_Tcp1_Tlvar)(_Tcp1_Tlvar_Cnil));
while(1) {
_Tcp1_Tlvar* _Lv_50;
_Lv_50 = ((_Tcp1_Tlvar*)((*_Lspace_48)._Mlvar_v));
int32_t _Li_51;
_Li_51 = ((int32_t)(0));
for(int i = (*_Lspace_48)._Mlvar_c; i > 0; ) {
i --;
_Tcp1_Tlvar _Llvar_52;
_Llvar_52 = ((_Tcp1_Tlvar)(_Lv_50[_Li_51]));
if(_Tcp1_Tlvar_Fname_1(_Llvar_52) == ((_Tcp1_Tid)(_Ltok_10.basic.id))) {
_Lfound_49 = _Llvar_52;
goto break_13;
}
continue_13:;
_Li_51++;
}
break_13:;
if(_Lfound_49 != _Tcp1_Tlvar_Cnil) {
goto break_12;
}
_Lspace_48 = (*_Lspace_48)._Mparent;
if(_Lspace_48 == NULL) {
goto break_12;
}
continue_12:;
}
break_12:;
if(_Lfound_49 == _Tcp1_Tlvar_Cnil) {
_Lt_11 = _Tcp1_Ttoken_Cid_new;
}
}
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Csoa_field:;
size_t _Lrbracket_53;
if(true) {
union _Tcp1_Trdr _Lr_start_54;
union _Tcp1_Trdr _Lr_bracket_55;
_Lr_start_54._Mref = _Llex_7.start;
_Lr_bracket_55._Mref = lex_part_1;
_Lrbracket_53 = (_Lr_bracket_55._Mpos - _Lr_start_54._Mpos);
}
if(true) {
union _Tcp1_Trdr _Lr_start_56;
union _Tcp1_Trdr _Lr_cursor_57;
size_t _Llength_58;
size_t _Lend_59;
_Lr_start_56._Mref = _Llex_7.start;
_Lr_start_56._Mpos += 1;
_Lr_cursor_57._Mref = _Llex_7.cursor;
_Llength_58 = ((size_t)((_Lrbracket_53 - 1)));
_Lend_59 = ((size_t)((_Lr_cursor_57._Mpos - _Lr_start_56._Mpos - _Llength_58)));
if(_Llength_58 == 0) {
_Ltok_10.basic.id = -1;
} else {
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,&_Llex_7, 1, _Lend_59);
}
}
if(true) {
union _Tcp1_Trdr _Lr_start_60;
union _Tcp1_Trdr _Lr_cursor_61;
size_t _Llength_62;
_Lrbracket_53++;
_Lr_start_60._Mref = _Llex_7.start;
_Lr_start_60._Mpos += _Lrbracket_53;
_Lr_cursor_61._Mref = _Llex_7.cursor;
_Llength_62 = ((size_t)((_Lr_cursor_61._Mpos - _Lr_start_60._Mpos)));
_Ltok_10.basic.id2 = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,&_Llex_7, _Lrbracket_53, 0);
}
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Chash_id:;
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,&_Llex_7, 1, 0);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cid_type:;
_Ltok_10.basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,&_Llex_7, 1, 0);
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcp1_Ttoken_Cspace:;
char _Lch_63;
_Lch_63 = ((char)(_Llex_7.cursor[0]));
if(_Lch_63 == '{') {
_Lt_11 = _Tcp1_Ttoken_Cspace_then_open_curly_brace;
} else if(((_Tcp1_Glast_token == _Tcp1_Ttoken_Cstring) || (_Tcp1_Glast_token == _Tcp1_Ttoken_Cstring_macro))) {
if(_Lch_63 == '"') {
_Lt_11 = _Tcp1_Ttoken_Cspace_then_string;
} else if(_Lch_63 == '\'') {
_Lch_63 = _Llex_7.cursor[1];
if(((_Lch_63 == '"') || (_Lch_63 == '<') || (_Lch_63 == '[') || (_Lch_63 == '{') || (_Lch_63 == '(') || ((_Llex_7.cursor[2] == ' ') && ((_Lch_63 == '-') || (_Lch_63 == '='))))) {
_Lt_11 = _Tcp1_Ttoken_Cspace_then_string;
}
}
}
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
default:;
_Tcp1_Glast_token = _Lt_11;
GP_TRY(0, cp1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
}
if(_Lt_11 == _Tcp1_Ttoken_Cend) {
goto break_0;
}
_Lpos_64 = ((char*)(_Llex_7.start));
while(_Lpos_64 < _Llex_7.cursor) {
if((_Lpos_64[0] & 128) == 0) {
if(_Lpos_64[0] == '\012') {
_Lnext_row_8++;
_Lnext_col_9 = 1;
} else {
_Lnext_col_9++;
}
}
_Lpos_64++;
continue_14:;
}
break_14:;
continue_0:;
}
break_0:;
_Tcp1_Glast_token = _Tcp1_Ttoken_Cnil;
GP_TRY(0, cp1Parse,_Lpsr_6, _Tcp1_Ttoken_Cnil, _Ltok_10);
_Tcp1_Tparser_Ffree_1(_Lpsr_6);
_Lw_begin_65._Mref = GP_VALUE(0, _Tcp1_Fimage_buffer_1,_Lin_size_2);
_Lw_66._Mref = _Lw_begin_65._Mref;
GP_TRY(0, _Tcp1_Twtr_Fn_2,&_Lw_66, _Tcp1_Gid_c);
int32_t _Li_67;
_Li_67 = ((int32_t)(0));
for(int i = _Tcp1_Gid_c; i > 0; ) {
i --;
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lw_66, _Tcp1_Gid_len_v[_Li_67]);
GP_TRY(0, _Tcp1_Twtr_Fcopy_3,&_Lw_66, _Tcp1_Gid_str_v[_Li_67], _Tcp1_Gid_len_v[_Li_67]);
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lw_66, 0);
continue_15:;
_Li_67++;
}
break_15:;
_Lid_bit8_c_68 = ((int32_t)(((_Tcp1_Gid_c + 7) >> 3)));
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gid_in_header_v, _Lid_bit8_c_68);
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gid_in_header_idx_v, _Tcp1_Gid_c);
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gid_in_header_id_v, _Tcp1_Gid_c);
GP_TRY(0, _Tcp1_Twtr_Fn_2,&_Lw_66, _Tcp1_Ginclude_c);
int32_t _Li_69;
_Li_69 = ((int32_t)(0));
for(int i = _Tcp1_Ginclude_c; i > 0; ) {
i --;
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lw_66, _Tcp1_Ginclude_len_v[_Li_69]);
GP_TRY(0, _Tcp1_Twtr_Fcopy_3,&_Lw_66, _Tcp1_Ginclude_str_v[_Li_69], _Tcp1_Ginclude_len_v[_Li_69]);
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lw_66, 0);
continue_16:;
_Li_69++;
}
break_16:;
_Lat_bit8_c_70 = ((int32_t)(((((int32_t)(_Tcp1_Gat_c)) + 7) >> 3)));
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gat_in_header_v, _Lat_bit8_c_70);
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gat_in_header_idx_v, ((int32_t)(_Tcp1_Gat_c)));
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gat_in_header_at_v, ((int32_t)(_Tcp1_Gat_c)));
GP_TRY(0, _Tcp1_Twtr_Fn_2,&_Lw_66, ((int32_t)(_Tcp1_Gat_c)));
int32_t _Li_71;
_Li_71 = ((int32_t)(0));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Lat_72;
_Lat_72 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gat_v[_Li_71])));
GP_TRY(0, _Tcp1_Tname_type_Fwr_2,(*_Lat_72)._Mtype, &_Lw_66);
if((*_Lat_72)._Mtype == _Tcp1_Tname_type_Cbasic) {
GP_TRY(0, _Tcp1_Tbasic_type_id_Fwr_2,(*_Lat_72)._Mname._Mbasic, &_Lw_66);
} else {
GP_TRY(0, _Tcp1_Tat_Fwr_3,(*_Lat_72)._Mparent, &_Lw_66, false);
GP_TRY(0, _Tcp1_Tid_Fwr_3,(*_Lat_72)._Mname._Mid, &_Lw_66, false);
}
continue_17:;
_Li_71++;
}
break_17:;
GP_TRY(0, _Tcp1_Fwrite_cvar_2,&_Lw_66, false);
GP_TRY(0, _Tcp1_Fwrite_gvar_2,&_Lw_66, false);
GP_TRY(0, _Tcp1_Fwrite_enum_2,&_Lw_66, false);
GP_TRY(0, _Tcp1_Fwrite_struct_2,&_Lw_66, false);
GP_TRY(0, _Tcp1_Fwrite_func_2,&_Lw_66, false);
GP_TRY(0, _Tcp1_Fwrite_import_2,&_Lw_66, false);
GP_TRY(0, _Tcp1_Fwrite_template_code_2,&_Lw_66, false);
if(_Lmode_3 != 2) {
GP_TRY(0, gp_save_image,false, _Lw_begin_65._Mref, _Lw_66._Mpos - _Lw_begin_65._Mpos);
}
if(_Lmode_3 == 1) {
int32_t ret_1226_19 = 0;
return ret_1226_19;
}
if(_Lmode_3 == 0) {
_Lw_begin_65._Mref = GP_VALUE(0, _Tcp1_Fimage_buffer_1,_Lin_size_2);
}
_Lw_66._Mref = _Lw_begin_65._Mref;
GP_TRY(0, _Tcp1_Twtr_Fn_2,&_Lw_66, _Tcp1_Gid_in_header_c);
int32_t _Lj_73;
_Lj_73 = ((int32_t)(0));
for(int i = _Tcp1_Gid_in_header_c; i > 0; ) {
i --;
uint32_t _Li_74;
_Li_74 = ((uint32_t)(_Tcp1_Gid_in_header_id_v[_Lj_73]));
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lw_66, _Tcp1_Gid_len_v[_Li_74]);
GP_TRY(0, _Tcp1_Twtr_Fcopy_3,&_Lw_66, _Tcp1_Gid_str_v[_Li_74], _Tcp1_Gid_len_v[_Li_74]);
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lw_66, 0);
continue_18:;
_Lj_73++;
}
break_18:;
GP_TRY(0, _Tcp1_Twtr_Fn_2,&_Lw_66, _Tcp1_Ginclude_c);
int32_t _Li_75;
_Li_75 = ((int32_t)(0));
for(int i = _Tcp1_Ginclude_c; i > 0; ) {
i --;
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lw_66, _Tcp1_Ginclude_len_v[_Li_75]);
GP_TRY(0, _Tcp1_Twtr_Fcopy_3,&_Lw_66, _Tcp1_Ginclude_str_v[_Li_75], _Tcp1_Ginclude_len_v[_Li_75]);
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lw_66, 0);
continue_19:;
_Li_75++;
}
break_19:;
GP_TRY(0, _Tcp1_Twtr_Fn_2,&_Lw_66, _Tcp1_Gat_in_header_c);
int32_t _Lj_76;
_Lj_76 = ((int32_t)(0));
for(int i = _Tcp1_Gat_in_header_c; i > 0; ) {
i --;
uint32_t _Li_77;
struct _Tcp1_Tat_data* _Lat_78;
_Li_77 = ((uint32_t)(_Tcp1_Gat_in_header_at_v[_Lj_76]));
_Lat_78 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gat_v[_Li_77])));
GP_TRY(0, _Tcp1_Tname_type_Fwr_2,(*_Lat_78)._Mtype, &_Lw_66);
if((*_Lat_78)._Mtype == _Tcp1_Tname_type_Cbasic) {
GP_TRY(0, _Tcp1_Tbasic_type_id_Fwr_2,(*_Lat_78)._Mname._Mbasic, &_Lw_66);
} else {
GP_TRY(0, _Tcp1_Tat_Fwr_header_2,(*_Lat_78)._Mparent, &_Lw_66);
GP_TRY(0, _Tcp1_Tid_Fwr_header_2,(*_Lat_78)._Mname._Mid, &_Lw_66);
}
continue_20:;
_Lj_76++;
}
break_20:;
GP_TRY(0, _Tcp1_Fwrite_cvar_2,&_Lw_66, true);
GP_TRY(0, _Tcp1_Fwrite_gvar_2,&_Lw_66, true);
GP_TRY(0, _Tcp1_Fwrite_enum_2,&_Lw_66, true);
GP_TRY(0, _Tcp1_Fwrite_struct_2,&_Lw_66, true);
GP_TRY(0, _Tcp1_Fwrite_func_2,&_Lw_66, true);
GP_TRY(0, _Tcp1_Fwrite_import_2,&_Lw_66, true);
GP_TRY(0, _Tcp1_Fwrite_template_code_2,&_Lw_66, true);
GP_TRY(0, gp_save_image,true, _Lw_begin_65._Mref, _Lw_66._Mpos - _Lw_begin_65._Mpos);
int32_t ret_1262_4 = 0;
return ret_1262_4;
}
void cp1_act_decl_at_begin_enum(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Gdecl_enum_row = _Lrow_1;
_Tcp1_Gdecl_enum_col = _Lcol_2;
_Tcp1_Gbuild_at = _Tcp1_Gdecl_at;
GP_TRY((void)0, cp1_act_decl_at_add,_Lname_0, _Tcp1_Tname_type_Cstruct_enum, _Lrow_1, _Lcol_2);
_Tcp1_Gdecl_at_v[_Tcp1_Gdecl_at_c++] = _Tcp1_Gdecl_at;
_Tcp1_Gdecl_at = _Tcp1_Gbuild_at;
_Tcp1_Gdecl_enum_at = _Tcp1_Gbuild_at;
_Tcp1_Gdecl_enum_flags = _Tcp1_Tenum_flags_C0;
_Tcp1_Gdecl_enum_last_cvar = _Tcp1_Tcvar_Cnil;
}
void cp1_act_enum_base_begin() {
_Tcp1_Gdecl_at = (*_Tcp1_Tat_Fptr_1(_Tcp1_Gdecl_at))._Mparent;
}
void cp1_act_enum_attr_soa_field(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lid_1) {
_Tcp1_Gdecl_enum_flags |= _Tcp1_Tenum_flags_Csoa_field;
_Tcp1_Gdecl_enum_soa_field_gvar_at = _Lat_0;
_Tcp1_Gdecl_enum_soa_field_gvar_id = _Lid_1;
}
void cp1_act_enum_attr_no_decl() {
_Tcp1_Gdecl_enum_flags |= _Tcp1_Tenum_flags_Cno_decl;
}
void cp1_act_enum_attr_real_name(_Tcp1_Tid _Lid_0) {
_Tcp1_Gdecl_enum_flags |= _Tcp1_Tenum_flags_Creal_name;
_Tcp1_Gdecl_enum_real_name = _Lid_0;
}
void cp1_act_decl_enum_end(_Tcp1_Tat _Lbase_type_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Tenum _Ls_idx_3;
struct _Tcp1_Tenum_data* _Ls_5 = {0};
_Ls_idx_3 = ((_Tcp1_Tenum)(_Tcp1_Genum_c++));
if(_Tcp1_Genum_cap <= _Tcp1_Genum_c) {
_Tcp1_Tenum _Lold_cap_4;
_Lold_cap_4 = ((_Tcp1_Tenum)(_Tcp1_Genum_cap));
_Tcp1_Genum_cap = ((_Tcp1_Tenum)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Genum_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Genum_v, ((int32_t)(_Tcp1_Genum_cap)), ((int32_t)(_Lold_cap_4)));
}
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_5);
_Tcp1_Genum_v[_Ls_idx_3] = _Ls_5;
(*_Ls_5)._Mbegin_row = _Tcp1_Gdecl_enum_row;
(*_Ls_5)._Mbegin_col = _Tcp1_Gdecl_enum_col;
(*_Ls_5)._Mend_row = _Lrow_1;
(*_Ls_5)._Mend_col = _Lcol_2;
(*_Ls_5)._Minclude = _Tcp1_Gdecl_include;
(*_Ls_5)._Mat = _Tcp1_Gdecl_enum_at;
(*_Ls_5)._Mbase_type = _Lbase_type_0;
_Tcp1_Gdecl_at = _Tcp1_Gdecl_enum_at;
(*_Ls_5)._Mflags = _Tcp1_Gdecl_enum_flags;
(*_Ls_5)._Msoa_field_gvar_at = _Tcp1_Gdecl_enum_soa_field_gvar_at;
(*_Ls_5)._Msoa_field_gvar_id = _Tcp1_Gdecl_enum_soa_field_gvar_id;
(*_Ls_5)._Mreal_name = _Tcp1_Gdecl_enum_real_name;
_Tcp1_Gdecl_enum_last_cvar = _Tcp1_Tcvar_Cnil;
}
void cp1_act_enum_add_cvar(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Tcvar _Lc_idx_3;
struct _Tcp1_Tcvar_data* _Lc_5;
_Lc_idx_3 = ((_Tcp1_Tcvar)(_Tcp1_Gcvar_c++));
_Tcp1_Glast_cvar = _Lc_idx_3;
if(_Tcp1_Gcvar_cap <= _Tcp1_Gcvar_c) {
_Tcp1_Tcvar _Lold_cap_4;
_Lold_cap_4 = ((_Tcp1_Tcvar)(_Tcp1_Gcvar_cap));
_Tcp1_Gcvar_cap = ((_Tcp1_Tcvar)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gcvar_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gcvar_v, ((int32_t)(_Tcp1_Gcvar_cap)), ((int32_t)(_Lold_cap_4)));
}
_Lc_5 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lc_idx_3)));
(*_Lc_5)._Mrow = _Lrow_1;
(*_Lc_5)._Mcol = _Lcol_2;
(*_Lc_5)._Minclude = _Tcp1_Gdecl_include;
(*_Lc_5)._Mat = _Tcp1_Gdecl_at;
(*_Lc_5)._Mdecl._Mname = _Lname_0;
(*_Lc_5)._Mdecl._Mtype = _Tcp1_Gdecl_enum_at;
_Tcp1_Ttype_info_Finit_1(&(*_Lc_5)._Mdecl._Mtype_info);
(*_Lc_5)._Mflags = _Tcp1_Tcvar_flags_Cas_enum;
(*_Lc_5)._Mlast_cvar = _Tcp1_Gdecl_enum_last_cvar;
_Tcp1_Gdecl_enum_last_cvar = _Lc_idx_3;
}
void cp1_act_decl_add_cvar(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Tcvar _Lc_idx_3;
struct _Tcp1_Tcvar_data* _Lc_5;
_Lc_idx_3 = ((_Tcp1_Tcvar)(_Tcp1_Gcvar_c++));
_Tcp1_Glast_cvar = _Lc_idx_3;
if(_Tcp1_Gcvar_cap <= _Tcp1_Gcvar_c) {
_Tcp1_Tcvar _Lold_cap_4;
_Lold_cap_4 = ((_Tcp1_Tcvar)(_Tcp1_Gcvar_cap));
_Tcp1_Gcvar_cap = ((_Tcp1_Tcvar)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gcvar_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gcvar_v, ((int32_t)(_Tcp1_Gcvar_cap)), ((int32_t)(_Lold_cap_4)));
}
_Lc_5 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lc_idx_3)));
(*_Lc_5)._Mrow = _Lrow_1;
(*_Lc_5)._Mcol = _Lcol_2;
(*_Lc_5)._Minclude = _Tcp1_Gdecl_include;
(*_Lc_5)._Mat = _Tcp1_Gdecl_at;
_Tcp1_Gdecl_var._Mname = _Lname_0;
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Lc_5)._Mdecl, &_Tcp1_Gdecl_var);
(*_Lc_5)._Mflags = _Tcp1_Tcvar_flags_C0;
}
void cp1_act_enum_set_cvar_expr(_Tcp1_Texpr_i _Lset_0) {
struct _Tcp1_Tcvar_data* _Lc_1;
_Lc_1 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Tcp1_Glast_cvar)));
(*_Lc_1)._Mflags |= _Tcp1_Tcvar_flags_Cset_expr;
(*_Lc_1)._Mexpr_set = _Lset_0;
}
void cp1_act_cvar_attr_real_name(_Tcp1_Tid _Lname_0) {
struct _Tcp1_Tcvar_data* _Lc_1;
_Lc_1 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Tcp1_Glast_cvar)));
(*_Lc_1)._Mdecl._Mflags |= _Tcp1_Tvar_flags_Creal_name;
(*_Lc_1)._Mdecl._Mreal_name = _Lname_0;
}
void cp1_act_cvar_attr_no_decl() {
struct _Tcp1_Tcvar_data* _Lc_0;
_Lc_0 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Tcp1_Glast_cvar)));
(*_Lc_0)._Mdecl._Mflags |= _Tcp1_Tvar_flags_Cno_decl;
}
void cp1_act_cvar_attr_no_name() {
struct _Tcp1_Tcvar_data* _Lc_0;
_Lc_0 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Tcp1_Glast_cvar)));
(*_Lc_0)._Mflags |= _Tcp1_Tcvar_flags_Cno_name;
}
void cp1_act_cvar_attr_dont_count() {
struct _Tcp1_Tcvar_data* _Lc_0;
_Lc_0 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Tcp1_Glast_cvar)));
(*_Lc_0)._Mflags |= _Tcp1_Tcvar_flags_Cdont_count;
}
void cp1_act_decl_func_begin(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Gdecl_func_name = _Lname_0;
_Tcp1_Gdecl_func_row = _Lrow_1;
_Tcp1_Gdecl_func_col = _Lcol_2;
_Tcp1_Gdecl_func_flags = _Tcp1_Tfunc_flags_C0;
_Tcp1_Gdecl_func_overload = _Tcp1_Toverload_Cnil;
_Tcp1_Gdecl_func_flags2 = _Tcp1_Tfunc_flags2_C0;
_Tcp1_Gdecl_farg_c = 0;
_Tcp1_Gdecl_farg_group_c = 1;
_Tcp1_Gdecl_farg_group_v[0] = 0;
_Tcp1_Gdecl_func_this_idx = -1;
_Tcp1_Gdecl_func_this_group = -1;
_Tcp1_Gdecl_func_real_name = _Tcp1_Tid_Cnil;
_Tcp1_Gdecl_func_case = _Tcp1_Tid_Cnil;
_Tcp1_Gdecl_func_decl_str = NULL;
_Tcp1_Gdecl_func_decl_len = 0;
_Tcp1_Gdecl_func_meta_method_prefix1 = _Tcp1_Tid_Cnil;
_Tcp1_Gdecl_func_meta_method_prefix2 = _Tcp1_Tid_Cnil;
_Tcp1_Gdecl_func_meta_method_end = _Tcp1_Tid_Cnil;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Tcp1_Gdecl_func_space);
_Tcp1_Gdecl_func_ctx_space = _Tcp1_Gdecl_func_space;
}
void cp1_act_farg_next_group() {
if(_Tcp1_Gdecl_farg_group_c == 127) {
GP_RETURN((void)0, gp_fail,"A function can have at most 127 parameter groups");
}
_Tcp1_Gdecl_farg_group_v[_Tcp1_Gdecl_farg_group_c] = 0;
_Tcp1_Gdecl_farg_group_c++;
}
void cp1_act_decl_var_as_farg(uint32_t _Lrow_0, uint32_t _Lcol_1) {
int32_t _Lfarg_idx_2;
struct _Tcp1_Tfarg* _Lfa_4;
GP_TRY((void)0, _Tcp1_Fcheck_parameter_count_0,);
_Lfarg_idx_2 = ((int32_t)(_Tcp1_Gdecl_farg_c++));
if(_Tcp1_Gdecl_farg_cap <= _Tcp1_Gdecl_farg_c) {
int32_t _Lold_cap_3;
_Lold_cap_3 = ((int32_t)(_Tcp1_Gdecl_farg_cap));
GP_TRY((void)0, _Tcp1_Fgrow_2,&_Tcp1_Gdecl_farg_cap, _Tcp1_Gdecl_farg_c);
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gdecl_farg_v, _Tcp1_Gdecl_farg_cap, _Lold_cap_3);
}
_Lfa_4 = ((struct _Tcp1_Tfarg*)((&_Tcp1_Gdecl_farg_v[_Lfarg_idx_2])));
(*_Lfa_4)._Mrow = _Lrow_0;
(*_Lfa_4)._Mcol = _Lcol_1;
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Lfa_4)._Mdecl, &_Tcp1_Gdecl_var);
_Tcp1_Gdecl_farg_group_v[(_Tcp1_Gdecl_farg_group_c - 1)]++;
}
void cp1_act_decl_var_as_this() {
int32_t _Lfarg_idx_0;
if(_Tcp1_Gdecl_func_this_idx != -1) {
GP_RETURN((void)0, gp_fail,"A method cannot declare 'this' more than once");
}
if(_Tcp1_Gdecl_farg_c > 127) {
GP_RETURN((void)0, gp_fail,"Move 'this' into the first 128 parameters");
}
_Tcp1_Gdecl_func_this_idx = _Tcp1_Gdecl_farg_c;
_Tcp1_Gdecl_func_this_group = (_Tcp1_Gdecl_farg_group_c - 1);
GP_TRY((void)0, _Tcp1_Fcheck_parameter_count_0,);
_Lfarg_idx_0 = ((int32_t)(_Tcp1_Gdecl_farg_c++));
if(_Tcp1_Gdecl_farg_cap <= _Tcp1_Gdecl_farg_c) {
int32_t _Lold_cap_1;
_Lold_cap_1 = ((int32_t)(_Tcp1_Gdecl_farg_cap));
GP_TRY((void)0, _Tcp1_Fgrow_2,&_Tcp1_Gdecl_farg_cap, _Tcp1_Gdecl_farg_c);
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gdecl_farg_v, _Tcp1_Gdecl_farg_cap, _Lold_cap_1);
}
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&_Tcp1_Gdecl_farg_v[_Lfarg_idx_0]._Mdecl, &_Tcp1_Gdecl_var);
_Tcp1_Gdecl_farg_v[_Lfarg_idx_0]._Mdecl._Mtype = _Tcp1_Gdecl_at;
_Tcp1_Gdecl_farg_group_v[(_Tcp1_Gdecl_farg_group_c - 1)]++;
}
void cp1_act_decl_func_end(uint32_t _Lrow_0, uint32_t _Lcol_1, bool _Langle_2) {
_Tcp1_Tfunc _Lf_idx_3;
struct _Tcp1_Tdecl_func* _Lf_5 = {0};
struct _Tcp1_Tstmt_space* _Lspace_21;
_Lf_idx_3 = ((_Tcp1_Tfunc)(((_Tcp1_Tfunc)(_Tcp1_Gfunc_c++))));
if(_Tcp1_Gfunc_cap <= _Tcp1_Gfunc_c) {
_Tcp1_Tfunc _Lold_cap_4;
_Lold_cap_4 = ((_Tcp1_Tfunc)(_Tcp1_Gfunc_cap));
_Tcp1_Gfunc_cap = ((_Tcp1_Tfunc)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gfunc_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gfunc_v, ((int32_t)(_Tcp1_Gfunc_cap)), ((int32_t)(_Lold_cap_4)));
}
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lf_5, sizeof(struct _Tcp1_Tfarg) * _Tcp1_Gdecl_farg_c);
_Tcp1_Gctx_func = _Lf_5;
_Tcp1_Gnest_id = 0;
_Tcp1_Gfunc_v[_Lf_idx_3] = _Lf_5;
(*_Lf_5)._Mbegin_row = _Tcp1_Gdecl_func_row;
(*_Lf_5)._Mbegin_col = _Tcp1_Gdecl_func_col;
(*_Lf_5)._Mend_row = _Lrow_0;
(*_Lf_5)._Mend_col = _Lcol_1;
(*_Lf_5)._Minclude = _Tcp1_Gdecl_include;
(*_Lf_5)._Mat = _Tcp1_Gdecl_at;
(*_Lf_5)._Mangle = _Langle_2;
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Creal_name) != _Tcp1_Tfunc_flags_C0) {
if(_Tcp1_Gdecl_func_real_name == _Tcp1_Tid_Cnil) {
(*_Lf_5)._Mreal_name = _Tcp1_Gdecl_func_name;
} else {
(*_Lf_5)._Mreal_name = _Tcp1_Gdecl_func_real_name;
}
}
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Cmeta_method) != _Tcp1_Tfunc_flags_C0) {
(*_Lf_5)._Mmeta_method_prefix1 = _Tcp1_Gdecl_func_meta_method_prefix1;
(*_Lf_5)._Mmeta_method_prefix2 = _Tcp1_Gdecl_func_meta_method_prefix2;
(*_Lf_5)._Mmeta_method_end = _Tcp1_Gdecl_func_meta_method_end;
}
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Ccase) != _Tcp1_Tfunc_flags_C0) {
(*_Lf_5)._Mcas = _Tcp1_Gdecl_func_case;
}
_Tcp1_Gdecl_var._Mname = _Tcp1_Gdecl_func_name;
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Lf_5)._Mdecl, &_Tcp1_Gdecl_var);
(*_Lf_5)._Mfarg_c = _Tcp1_Gdecl_farg_c;
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Tcp1_Gdecl_farg_c; i > 0; ) {
i --;
struct _Tcp1_Tfarg* _Lfa_7;
_Lfa_7 = ((struct _Tcp1_Tfarg*)((&(*_Lf_5)._Mfarg_v[_Li_6])));
GP_TRY((void)0, _Tcp1_Tfarg_Fcopy_from_2,_Lfa_7, &_Tcp1_Gdecl_farg_v[_Li_6]);
continue_0:;
_Li_6++;
}
break_0:;
(*_Lf_5)._Mthis_idx = _Tcp1_Gdecl_func_this_idx;
(*_Lf_5)._Mthis_group = _Tcp1_Gdecl_func_this_group;
(*_Lf_5)._Mgroup_c = _Tcp1_Gdecl_farg_group_c;
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = _Tcp1_Gdecl_farg_group_c; i > 0; ) {
i --;
(*_Lf_5)._Mgroup_v[_Li_8] = _Tcp1_Gdecl_farg_group_v[_Li_8];
continue_1:;
_Li_8++;
}
break_1:;
(*_Lf_5)._Mflags = _Tcp1_Gdecl_func_flags;
(*_Lf_5)._Moverload = _Tcp1_Gdecl_func_overload;
if((_Tcp1_Gdecl_func_flags2 & _Tcp1_Tfunc_flags2_Cmain) != _Tcp1_Tfunc_flags2_C0) {
_Tcp1_Gfunc_main = _Lf_idx_3;
} else if(((_Tcp1_Gdecl_at == _Tcp1_Tat_Croot) && (_Tcp1_Tid_Flen_1((*_Lf_5)._Mdecl._Mname) == 4) && (memcmp("main", _Tcp1_Tid_Fstr_1((*_Lf_5)._Mdecl._Mname), 4) == 0))) {
if(_Tcp1_Gfunc_main != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lmain_9;
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Lmain_9 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Tcp1_Gfunc_main)));
_Tlibcp1_Fstdout_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_20, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_20, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_5)._Mbegin_row, &_L_20, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_20, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_5)._Mbegin_col, &_L_20, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, ": Duplicate entry point. The first entry point is at ", 53u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmain_9)._Mbegin_row, &_L_20, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_20, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmain_9)._Mbegin_col, &_L_20, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_20, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_11, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_12, &_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_13, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_14, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_17, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_18, &_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_20);
GP_RETURN((void)0, gp_reject,);
} else {
_Tcp1_Gfunc_main = _Lf_idx_3;
}
}
(*_Lf_5)._Mdecl_str = _Tcp1_Gdecl_func_decl_str;
(*_Lf_5)._Mdecl_len = _Tcp1_Gdecl_func_decl_len;
_Lspace_21 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gdecl_func_space));
(*_Lf_5)._Mstmt_space = _Lspace_21;
int32_t _Li_22;
_Li_22 = ((int32_t)(0));
for(int i = _Tcp1_Gdecl_farg_c; i > 0; ) {
i --;
struct _Tcp1_Tfarg* _Lfa_23;
_Tcp1_Tlvar _Llvar_i_24;
struct _Tcp1_Tlvar_data* _Llvar_25;
_Lfa_23 = ((struct _Tcp1_Tfarg*)((&(*_Lf_5)._Mfarg_v[_Li_22])));
_Llvar_i_24 = ((_Tcp1_Tlvar)(GP_VALUE((void)0, _Tcp1_Tstmt_space_Flvar_new_4,_Lspace_21, (*_Lfa_23)._Mdecl._Mname, (*_Lfa_23)._Mrow, (*_Lfa_23)._Mcol)));
_Llvar_25 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1(_Llvar_i_24)));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Llvar_25)._Mdecl, &(*_Lfa_23)._Mdecl);
continue_2:;
_Li_22++;
}
break_2:;
}
void cp1_act_func_attr_main() {
if((_Tcp1_Gdecl_func_flags2 & _Tcp1_Tfunc_flags2_Cmain) != _Tcp1_Tfunc_flags2_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_6, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Duplicate @main attribute. Remove the second occurrence.\012", 59u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
if(_Tcp1_Gfunc_main != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lfirst_7;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Lfirst_7 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Tcp1_Gfunc_main)));
_Tlibcp1_Fstdout_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_18, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gdecl_func_row, &_L_18, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gdecl_func_col, &_L_18, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, ": Duplicate @main. The first entry point is at ", 47u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_7)._Mbegin_row, &_L_18, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_7)._Mbegin_col, &_L_18, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_18, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_10, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_11, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_12, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_14, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_18);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_flags2 |= _Tcp1_Tfunc_flags2_Cmain;
}
void cp1_act_func_attr_process() {
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Cprocess) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_6, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Duplicate @process attribute. Remove the second occurrence.\012", 62u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_flags |= _Tcp1_Tfunc_flags_Cprocess;
}
void cp1_act_func_attr_inline() {
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Cinline) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_6, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Duplicate @inline attribute. Remove the second occurrence.\012", 61u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_flags |= _Tcp1_Tfunc_flags_Cinline;
}
void cp1_act_func_attr_cp1_name() {
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Ccp1_name) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_6, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Duplicate @cp1-name attribute. Remove the second occurrence.\012", 63u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_flags |= _Tcp1_Tfunc_flags_Ccp1_name;
}
void cp1_act_func_attr_var_args() {
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Cvar_args) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_6, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Duplicate @var-args attribute. Remove the second occurrence.\012", 63u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_flags |= _Tcp1_Tfunc_flags_Cvar_args;
}
void cp1_act_func_attr_no_decl() {
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Cno_decl) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_6, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Duplicate @no-decl attribute. Remove the second occurrence.\012", 62u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_flags |= _Tcp1_Tfunc_flags_Cno_decl;
}
void cp1_act_func_attr_no_body() {
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Cno_body) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_6, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Duplicate @no-body attribute. Remove the second occurrence.\012", 62u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_flags |= _Tcp1_Tfunc_flags_Cno_body;
}
void cp1_act_func_attr_overload_get() {
if(_Tcp1_Gdecl_func_overload != _Tcp1_Toverload_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_8, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_8, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Cannot apply @overload-get to '", 33u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Gdecl_func_name, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. A function can have only one overload attribute.\012", 52u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_overload = _Tcp1_Toverload_Cget;
}
void cp1_act_func_attr_overload_set() {
if(_Tcp1_Gdecl_func_overload != _Tcp1_Toverload_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_8, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_8, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Cannot apply @overload-set to '", 33u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Gdecl_func_name, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. A function can have only one overload attribute.\012", 52u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_overload = _Tcp1_Toverload_Cset;
}
void cp1_act_func_attr_overload_math() {
if(_Tcp1_Gdecl_func_overload != _Tcp1_Toverload_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_8, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_8, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Cannot apply @overload-math to '", 34u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Gdecl_func_name, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. A function can have only one overload attribute.\012", 52u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_overload = _Tcp1_Toverload_Cmath;
}
void cp1_act_func_attr_overload_bools() {
if(_Tcp1_Gdecl_func_overload != _Tcp1_Toverload_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_8, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_8, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Cannot apply @overload-bools to '", 35u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Gdecl_func_name, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. A function can have only one overload attribute.\012", 52u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_overload = _Tcp1_Toverload_Cbools;
}
void cp1_act_func_attr_overload_compare() {
if(_Tcp1_Gdecl_func_overload != _Tcp1_Toverload_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_8, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_8, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Cannot apply @overload-compare to '", 37u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Gdecl_func_name, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. A function can have only one overload attribute.\012", 52u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_overload = _Tcp1_Toverload_Ccompare;
}
void cp1_act_func_attr_overload_if_begin() {
if(_Tcp1_Gdecl_func_overload != _Tcp1_Toverload_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_8, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_8, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Cannot apply @overload-if-begin to '", 38u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Gdecl_func_name, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. A function can have only one overload attribute.\012", 52u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_overload = _Tcp1_Toverload_Cif_begin;
}
void cp1_act_func_attr_overload_if_else() {
if(_Tcp1_Gdecl_func_overload != _Tcp1_Toverload_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_8, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_8, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Cannot apply @overload-if-else to '", 37u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Gdecl_func_name, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. A function can have only one overload attribute.\012", 52u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_overload = _Tcp1_Toverload_Cif_else;
}
void cp1_act_func_attr_overload_if_end() {
if(_Tcp1_Gdecl_func_overload != _Tcp1_Toverload_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_8, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_8, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Cannot apply @overload-if-end to '", 36u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Gdecl_func_name, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. A function can have only one overload attribute.\012", 52u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_overload = _Tcp1_Toverload_Cif_end;
}
void cp1_act_func_attr_overload_statement() {
if(_Tcp1_Gdecl_func_overload != _Tcp1_Toverload_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_8, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_8, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Cannot apply @overload-statement to '", 39u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Gdecl_func_name, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. A function can have only one overload attribute.\012", 52u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_overload = _Tcp1_Toverload_Cstatement;
}
void cp1_act_func_attr_real_name(_Tcp1_Tid _Lname_0) {
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Creal_name) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_7, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_7, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_7, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ": Duplicate @real-name attribute. Remove the second occurrence.\012", 64u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_3, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_flags |= _Tcp1_Tfunc_flags_Creal_name;
_Tcp1_Gdecl_func_real_name = _Lname_0;
}
void cp1_act_func_attr_meta_method(_Tcp1_Tid _Lprefix1_0, _Tcp1_Tid _Lprefix2_1, _Tcp1_Tid _Lend_2) {
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Cmeta_method) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_9, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_9, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_9, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_9, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": Duplicate @meta-method attribute. Remove the second occurrence.\012", 66u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_9);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_flags |= _Tcp1_Tfunc_flags_Cmeta_method;
_Tcp1_Gdecl_func_meta_method_prefix1 = _Lprefix1_0;
_Tcp1_Gdecl_func_meta_method_prefix2 = _Lprefix2_1;
_Tcp1_Gdecl_func_meta_method_end = _Lend_2;
}
void cp1_act_func_attr_decl() {
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Cdecl) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_6, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Duplicate @decl attribute. Remove the second occurrence.\012", 59u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_flags |= _Tcp1_Tfunc_flags_Cdecl;
_Tcp1_Gdecl_func_decl_str = GP_VALUE((void)0, qalloc,_Tcp1_Gstring_len + 1);
memcpy(_Tcp1_Gdecl_func_decl_str, _Tcp1_Gstring_buf, _Tcp1_Gstring_len);
_Tcp1_Gdecl_func_decl_str[_Tcp1_Gstring_len] = 0;
_Tcp1_Gdecl_func_decl_len = _Tcp1_Gstring_len;
}
void cp1_act_func_attr_case(_Tcp1_Tid _Lname_0) {
char* _Lname_str_8;
uint8_t _Lname_len_9;
char* _Lfunc_name_str_10;
uint8_t _Lfunc_name_len_11;
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Ccase) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_7, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_7, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_7, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ": Duplicate @case attribute. Remove the second occurrence.\012", 59u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_3, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN((void)0, gp_reject,);
}
_Lname_str_8 = ((char*)(_Tcp1_Tid_Fstr_1(_Lname_0)));
_Lname_len_9 = ((uint8_t)(_Tcp1_Tid_Flen_1(_Lname_0)));
_Lfunc_name_str_10 = ((char*)(_Tcp1_Tid_Fstr_1(_Tcp1_Gdecl_func_name)));
_Lfunc_name_len_11 = ((uint8_t)(_Tcp1_Tid_Flen_1(_Tcp1_Gdecl_func_name)));
if(((_Lname_len_9 > _Lfunc_name_len_11) || (_Lfunc_name_str_10[_Lname_len_9] != '-') || (memcmp(_Lname_str_8, _Lfunc_name_str_10, _Lname_len_9) != 0))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
_Tlibcp1_Fstdout_1(&_L_22);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_22, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_22, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_22, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_22, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_22, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, ": Function '", 12u, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Gdecl_func_name, &_L_22, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "' must start with '", 19u, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_22, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "-' followed by the case name for @case.\012", 40u, &_L_21);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_22);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_13, &_L_22);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_14, &_L_22);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_22);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_22);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_22);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_flags |= _Tcp1_Tfunc_flags_Ccase;
_Tcp1_Gdecl_func_case = _Lname_0;
}
void cp1_act_func_body_end() {
struct _Tcp1_Tdecl_func* _Lf_0;
int32_t _Lc_1;
struct _Tcp1_Tstmt* _Ls_2;
_Lf_0 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunc_v[(((int32_t)(_Tcp1_Gfunc_c)) - 1)]));
(*_Lf_0)._Mflags |= _Tcp1_Tfunc_flags_Chas_body;
_Lc_1 = ((int32_t)(0));
_Ls_2 = ((struct _Tcp1_Tstmt*)((*(*_Lf_0)._Mstmt_space)._Mstmt_first));
while(_Ls_2 != NULL) {
_Lc_1++;
_Ls_2 = (*_Ls_2)._Mstmt_next;
continue_0:;
}
break_0:;
_Tcp1_Gdecl_func_ctx_space = NULL;
}
void cp1_act_func_header_end() {
_Tcp1_Gdecl_func_ctx_space = NULL;
}
void cp1_act_decl_var_as_fvar() {
uint32_t _Lfvar_0;
_Lfvar_0 = ((uint32_t)(_Tcp1_Gdecl_fvar_c++));
if(_Tcp1_Gdecl_fvar_cap <= _Tcp1_Gdecl_fvar_c) {
uint32_t _Lold_cap_1;
_Lold_cap_1 = ((uint32_t)(_Tcp1_Gdecl_fvar_cap));
GP_TRY((void)0, _Tcp1_Fgrow_2,&_Tcp1_Gdecl_fvar_cap, _Tcp1_Gdecl_fvar_c);
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gdecl_fvar_v, _Tcp1_Gdecl_fvar_cap, _Lold_cap_1);
}
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&_Tcp1_Gdecl_fvar_v[_Lfvar_0], &_Tcp1_Gdecl_var);
}
void cp1_act_decl_at_begin_struct(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Tat _Lold_at_c_3;
_Tcp1_Gdecl_struct_row = _Lrow_1;
_Tcp1_Gdecl_struct_col = _Lcol_2;
_Tcp1_Gbuild_at = _Tcp1_Gdecl_at;
_Lold_at_c_3 = ((_Tcp1_Tat)(_Tcp1_Gat_c));
GP_TRY((void)0, cp1_act_decl_at_add,_Lname_0, _Tcp1_Tname_type_Cstruct_enum, _Lrow_1, _Lcol_2);
_Tcp1_Gdecl_at_v[_Tcp1_Gdecl_at_c++] = _Tcp1_Gdecl_at;
_Tcp1_Gdecl_at = _Tcp1_Gbuild_at;
_Tcp1_Gdecl_struct_at = _Tcp1_Gbuild_at;
_Tcp1_Gdecl_fvar_c = 0;
_Tcp1_Gdecl_struct_real_name = _Tcp1_Tid_Cnil;
_Tcp1_Gdecl_struct_flags = _Tcp1_Tstruct_flags_C0;
}
void cp1_act_decl_struct_end(uint32_t _Lrow_0, uint32_t _Lcol_1) {
_Tcp1_Tstruct _Ls_idx_2;
struct _Tcp1_Tstruct_data* _Ls_4 = {0};
_Ls_idx_2 = ((_Tcp1_Tstruct)(_Tcp1_Gstruct_c++));
if(_Tcp1_Gstruct_cap <= _Tcp1_Gstruct_c) {
_Tcp1_Tstruct _Lold_cap_3;
_Lold_cap_3 = ((_Tcp1_Tstruct)(_Tcp1_Gstruct_cap));
_Tcp1_Gstruct_cap = ((_Tcp1_Tstruct)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gstruct_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gstruct_v, ((int32_t)(_Tcp1_Gstruct_cap)), ((int32_t)(_Lold_cap_3)));
}
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Ls_4, sizeof(struct _Tcp1_Tfvar_data) * _Tcp1_Gdecl_fvar_c);
_Tcp1_Gstruct_v[_Ls_idx_2] = _Ls_4;
(*_Ls_4)._Mbegin_row = _Tcp1_Gdecl_struct_row;
(*_Ls_4)._Mbegin_col = _Tcp1_Gdecl_struct_col;
(*_Ls_4)._Mend_row = _Lrow_0;
(*_Ls_4)._Mend_col = _Lcol_1;
(*_Ls_4)._Minclude = _Tcp1_Gdecl_include;
(*_Ls_4)._Mat = _Tcp1_Gdecl_struct_at;
(*_Ls_4)._Mflags = _Tcp1_Gdecl_struct_flags;
(*_Ls_4)._Mfvar_c = _Tcp1_Gdecl_fvar_c;
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = _Tcp1_Gdecl_fvar_c; i > 0; ) {
i --;
struct _Tcp1_Tfvar_data* _La_6;
_La_6 = ((struct _Tcp1_Tfvar_data*)((&(*_Ls_4)._Mfvar_v[_Li_5])));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_La_6)._Mdecl, &_Tcp1_Gdecl_fvar_v[_Li_5]);
continue_0:;
_Li_5++;
}
break_0:;
(*_Ls_4)._Mreal_name = _Tcp1_Gdecl_struct_real_name;
(*_Ls_4)._Maligned = _Tcp1_Gdecl_struct_aligned;
}
void cp1_act_struct_attr_real_name(_Tcp1_Tid _Lname_0) {
if((_Tcp1_Gdecl_struct_flags & _Tcp1_Tstruct_flags_Creal_name) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_7, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_7, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_7, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ": Duplicate @real-name attribute. Remove the second occurrence.\012", 64u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_3, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_struct_flags |= _Tcp1_Tstruct_flags_Creal_name;
_Tcp1_Gdecl_struct_real_name = _Lname_0;
}
void cp1_act_struct_attr_aligned(uint32_t _Laligned_0) {
if((_Tcp1_Gdecl_struct_flags & _Tcp1_Tstruct_flags_Caligned) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_7, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_7, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_7, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ": Duplicate @aligned attribute. Remove the second occurrence.\012", 62u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_3, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_struct_flags |= _Tcp1_Tstruct_flags_Caligned;
_Tcp1_Gdecl_struct_aligned = _Laligned_0;
}
void cp1_act_struct_attr_no_decl() {
if((_Tcp1_Gdecl_struct_flags & _Tcp1_Tstruct_flags_Cno_decl) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_6, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Duplicate @no-decl attribute. Remove the second occurrence.\012", 62u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_struct_flags |= _Tcp1_Tstruct_flags_Cno_decl;
}
void cp1_act_struct_attr_union() {
_Tcp1_Gdecl_struct_flags |= _Tcp1_Tstruct_flags_Cunion;
}
void cp1_act_decl_var_begin(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Gdecl_var._Mname = _Lname_0;
_Tcp1_Gdecl_var_row = _Lrow_1;
_Tcp1_Gdecl_var_col = _Lcol_2;
_Tcp1_Ttype_info_Finit_1(&_Tcp1_Gdecl_var._Mtype_info);
_Tcp1_Gdecl_var._Mflags = _Tcp1_Tvar_flags_C0;
_Tcp1_Gdecl_var._Mreal_name = _Tcp1_Tid_Cnil;
_Tcp1_Gdecl_var._Msize_c = 0;
}
void cp1_act_decl_var_end() {
}
void cp1_act_decl_var_attr_real_name(_Tcp1_Tid _Lname_0) {
if((_Tcp1_Gdecl_var._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_7, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_7, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_7, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ": Duplicate @real-name attribute. Remove the second occurrence.\012", 64u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_3, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_var._Mflags |= _Tcp1_Tvar_flags_Creal_name;
_Tcp1_Gdecl_var._Mreal_name = _Lname_0;
}
void cp1_act_decl_var_attr_extern() {
if((_Tcp1_Gdecl_var._Mflags & _Tcp1_Tvar_flags_Cextern) != _Tcp1_Tvar_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_6, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Duplicate @extern attribute. Remove the second occurrence.\012", 61u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_var._Mflags |= _Tcp1_Tvar_flags_Cextern;
}
void cp1_act_decl_var_attr_no_decl() {
if((_Tcp1_Gdecl_var._Mflags & _Tcp1_Tvar_flags_Cno_decl) != _Tcp1_Tvar_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_6, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Duplicate @no-decl attribute. Remove the second occurrence.\012", 62u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_var._Mflags |= _Tcp1_Tvar_flags_Cno_decl;
}
void cp1_act_decl_var_type(_Tcp1_Tat _Ltype_0) {
_Tcp1_Gdecl_var._Mtype = _Ltype_0;
_Tcp1_Gdecl_var._Msize_c = 0;
_Tcp1_Ttype_info_Finit_1(&_Tcp1_Gdecl_var._Mtype_info);
_Tcp1_Gdecl_var._Mflags = _Tcp1_Tvar_flags_C0;
}
void cp1_act_decl_var_this() {
_Tcp1_Tat _Ltype_0;
_Ltype_0 = ((_Tcp1_Tat)(_Tcp1_Gdecl_at));
_Tcp1_Gdecl_var._Mtype = _Ltype_0;
}
void cp1_act_decl_var_as_gvar() {
_Tcp1_Tgvar _Lgvar_idx_0;
struct _Tcp1_Tdecl_gvar* _Lgvar_2;
_Lgvar_idx_0 = ((_Tcp1_Tgvar)(_Tcp1_Ggvar_c++));
if(_Tcp1_Ggvar_cap <= _Tcp1_Ggvar_c) {
_Tcp1_Tgvar _Lold_cap_1;
_Lold_cap_1 = ((_Tcp1_Tgvar)(_Tcp1_Ggvar_cap));
_Tcp1_Ggvar_cap = ((_Tcp1_Tgvar)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Ggvar_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Ggvar_v, ((int32_t)(_Tcp1_Ggvar_cap)), ((int32_t)(_Lold_cap_1)));
}
_Lgvar_2 = ((struct _Tcp1_Tdecl_gvar*)((&_Tcp1_Ggvar_v[_Lgvar_idx_0])));
(*_Lgvar_2)._Minclude = _Tcp1_Gdecl_include;
(*_Lgvar_2)._Mat = _Tcp1_Gdecl_at;
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Lgvar_2)._Mdecl, &_Tcp1_Gdecl_var);
(*_Lgvar_2)._Mrow = _Tcp1_Gdecl_var_row;
(*_Lgvar_2)._Mcol = _Tcp1_Gdecl_var_col;
}
_Tcp1_Texpr_i cp1_act_expr_assign(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tassign _Ltype_2) {
struct _Tcp1_Texpr_assign* _Le_3 = {0};
_Tcp1_Texpr_i _Le_idx_4;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_3);
_Le_idx_4 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_3)._Mbase, _Tcp1_Texpr_type_Cassign)));
(*_Le_3)._Mleft = _Lleft_0;
(*_Le_3)._Mright = _Lright_1;
(*_Le_3)._Mtype = _Ltype_2;
if((*_Le_3)._Mtype == _Tcp1_Tassign_Ceq) {
struct _Tcp1_Texpr* _Le2_5;
_Le2_5 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Lleft_0)));
if((*_Le2_5)._Mtype == _Tcp1_Texpr_type_Clvar) {
struct _Tcp1_Texpr_lvar* _Llvar_6;
_Llvar_6 = ((struct _Tcp1_Texpr_lvar*)(_Le2_5));
if((*_Llvar_6)._Mdecl) {
(*_Tcp1_Tlvar_Fptr_1((*_Llvar_6)._Mlvar))._Mflags &= (_Tcp1_Tlvar_flags_Call ^ _Tcp1_Tlvar_flags_Cset_expr);
}
}
}
_Tcp1_Texpr_i ret_20_4 = _Le_idx_4;
return ret_20_4;
}
_Tcp1_Texpr_i cp1_act_expr_bool(bool _Lvalue_0) {
struct _Tcp1_Texpr_bool* _Le_1 = {0};
_Tcp1_Texpr_i _Le_idx_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_1);
_Le_idx_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_1)._Mbase, _Tcp1_Texpr_type_Cbool)));
(*_Le_1)._Mvalue = _Lvalue_0;
_Tcp1_Texpr_i ret_28_4 = _Le_idx_2;
return ret_28_4;
}
_Tcp1_Texpr_i cp1_act_expr_bools(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tbools _Ltype_2) {
struct _Tcp1_Texpr_bools* _Le_3 = {0};
_Tcp1_Texpr_i _Le_idx_4;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_3);
_Le_idx_4 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_3)._Mbase, _Tcp1_Texpr_type_Cbools)));
(*_Le_3)._Mleft = _Lleft_0;
(*_Le_3)._Mright = _Lright_1;
(*_Le_3)._Mtype = _Ltype_2;
_Tcp1_Texpr_i ret_38_4 = _Le_idx_4;
return ret_38_4;
}
_Tcp1_Texpr_i cp1_act_expr_bools_add(_Tcp1_Texpr_i _Lbools_0, _Tcp1_Texpr_i _Lright_1) {
struct _Tcp1_Texpr_bools* _Le_2;
uint8_t _Li_3;
_Le_2 = ((struct _Tcp1_Texpr_bools*)(_Tcp1_Texpr_i_Fptr_1(_Lbools_0)));
if((*_Le_2)._Mitem_c == 255) {
GP_RETURN(0, gp_fail,"Expression chain exceeds 257 operands");
}
_Li_3 = ((uint8_t)((*_Le_2)._Mitem_c++));
if((*_Le_2)._Mitem_cap <= (*_Le_2)._Mitem_c) {
uint16_t _Lold_cap_4;
_Lold_cap_4 = ((uint16_t)((*_Le_2)._Mitem_cap));
(*_Le_2)._Mitem_cap = ((uint16_t)(GP_VALUE(0, _Tcp1_Fgrow_1,(*_Le_2)._Mitem_c)));
GP_TRY(0, _Tcp1_Frealloc_3,(*_Le_2)._Mitem_v, (*_Le_2)._Mitem_cap, _Lold_cap_4);
}
(*_Le_2)._Mitem_v[_Li_3]._Mexpr = _Lright_1;
_Tcp1_Texpr_i ret_53_4 = _Lbools_0;
return ret_53_4;
}
_Tcp1_Texpr_i cp1_act_expr_cast_fast(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tat _Ltype_1) {
struct _Tcp1_Texpr_cast_fast* _Le_2 = {0};
_Tcp1_Texpr_i _Le_idx_3;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Le_idx_3 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_2)._Mbase, _Tcp1_Texpr_type_Ccast_fast)));
(*_Le_2)._Mexpr = _Lexpr_0;
(*_Le_2)._Mtype = _Ltype_1;
_Tcp1_Texpr_i ret_62_4 = _Le_idx_3;
return ret_62_4;
}
_Tcp1_Texpr_i cp1_act_expr_char(int32_t _Lvalue_0) {
struct _Tcp1_Texpr_char* _Le_1 = {0};
_Tcp1_Texpr_i _Le_idx_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_1);
_Le_idx_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_1)._Mbase, _Tcp1_Texpr_type_Cchar)));
(*_Le_1)._Mvalue = _Lvalue_0;
_Tcp1_Texpr_i ret_70_4 = _Le_idx_2;
return ret_70_4;
}
_Tcp1_Texpr_i cp1_act_expr_compare(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tcompare _Ltype_2) {
struct _Tcp1_Texpr_compare* _Le_3 = {0};
_Tcp1_Texpr_i _Le_idx_4;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_3);
_Le_idx_4 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_3)._Mbase, _Tcp1_Texpr_type_Ccompare)));
(*_Le_3)._Mleft = _Lleft_0;
(*_Le_3)._Mright = _Lright_1;
(*_Le_3)._Mtype = _Ltype_2;
_Tcp1_Texpr_i ret_80_4 = _Le_idx_4;
return ret_80_4;
}
_Tcp1_Texpr_i cp1_act_expr_cvar(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lname_1) {
struct _Tcp1_Texpr_cvar* _Le_2 = {0};
_Tcp1_Texpr_i _Le_idx_3;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Le_idx_3 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_2)._Mbase, _Tcp1_Texpr_type_Ccvar)));
(*_Le_2)._Mat = _Lat_0;
(*_Le_2)._Mname = _Lname_1;
_Tcp1_Texpr_i ret_89_4 = _Le_idx_3;
return ret_89_4;
}
void cp1_act_expr_push_call(uint32_t _Lrow_0, uint32_t _Lcol_1) {
int8_t _Lcall_idx_9;
if(_Tcp1_Gdecl_func_ctx_space == NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_8, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_0, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_8, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_1, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Function calls require a function body. Move the call into a function.\012", 73u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Lcall_idx_9 = ((int8_t)(_Tcp1_Gexpr_call_c++));
if(_Lcall_idx_9 >= _Tcp1_Cexpr_call_nest_limit) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Tlibcp1_Fstdout_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_18, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_0, &_L_18, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_1, &_L_18, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, ": Calls are nested more than ", 29u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcp1_Cexpr_call_nest_limit, &_L_18, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, " levels deep. Store an inner result in a local variable.\012", 57u, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_11, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_12, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_13, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_14, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_18);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_16, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_18);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gexpr_call_carg_c[_Lcall_idx_9] = 0;
_Tcp1_Gexpr_call_cgrp_c[_Lcall_idx_9] = 1;
_Tcp1_Gexpr_call_cgrp_v[_Lcall_idx_9][0] = 0;
}
void cp1_act_carg_next_group() {
int8_t _Lcall_idx_0;
_Lcall_idx_0 = ((int8_t)((_Tcp1_Gexpr_call_c - 1)));
_Tcp1_Gexpr_call_cgrp_v[_Lcall_idx_0][_Tcp1_Gexpr_call_cgrp_c[_Lcall_idx_0]] = 0;
_Tcp1_Gexpr_call_cgrp_c[_Lcall_idx_0]++;
}
void cp1_act_carg_push(_Tcp1_Texpr_i _Lexpr_0) {
int8_t _Lcall_idx_1;
_Lcall_idx_1 = ((int8_t)((_Tcp1_Gexpr_call_c - 1)));
if(_Tcp1_Gexpr_call_carg_c[_Lcall_idx_1] >= _Tcp1_Ccp1_carg_limit) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_10, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_10, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Too many call arguments (limit ", 33u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcp1_Ccp1_carg_limit, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "). A string passed with '#' also supplies a length.\012", 52u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gexpr_call_carg_v[_Lcall_idx_1][_Tcp1_Gexpr_call_carg_c[_Lcall_idx_1]++] = _Lexpr_0;
_Tcp1_Gexpr_call_cgrp_v[_Lcall_idx_1][(_Tcp1_Gexpr_call_cgrp_c[_Lcall_idx_1] - 1)]++;
}
void cp1_act_carg_push_str(_Tcp1_Texpr_i _Lexpr_0) {
struct _Tcp1_Texpr_str* _Le_1;
int32_t _Llen_2;
struct _Tcp1_Texpr_str_node* _Ls_3;
GP_TRY((void)0, cp1_act_carg_push,_Lexpr_0);
_Le_1 = ((struct _Tcp1_Texpr_str*)(_Tcp1_Texpr_i_Fptr_1(_Lexpr_0)));
_Llen_2 = ((int32_t)(0));
_Ls_3 = ((struct _Tcp1_Texpr_str_node*)((*_Le_1)._Mfirst));
while(1) {
_Llen_2 += (*_Ls_3)._Mlen;
_Ls_3 = (*_Ls_3)._Mnext;
if(_Ls_3 == NULL) {
goto break_0;
}
continue_0:;
}
break_0:;
GP_TRY((void)0, cp1_act_carg_push,GP_VALUE((void)0, cp1_act_expr_int,_Llen_2, _Tcp1_Texpr_int_Cu32));
}
_Tcp1_Texpr_i cp1_act_expr_pop_func(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lfunc_name_1, bool _Langle_2) {
int8_t _Lcall_idx_3;
uint8_t _Lcarg_c_4;
struct _Tcp1_Texpr_func* _Le_5 = {0};
_Tcp1_Texpr_i _Le_idx_6;
_Lcall_idx_3 = ((int8_t)((_Tcp1_Gexpr_call_c -= 1)));
_Lcarg_c_4 = ((uint8_t)(_Tcp1_Gexpr_call_carg_c[_Lcall_idx_3]));
GP_TRY(0, _Tcp1_Fquick_alloc_plus_2,_Le_5, sizeof(struct _Tcp1_Tcarg) * _Lcarg_c_4);
_Le_idx_6 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_5)._Mbase, _Tcp1_Texpr_type_Cfunc)));
(*_Le_5)._Mat = _Lat_0;
(*_Le_5)._Mfunc_name = _Lfunc_name_1;
(*_Le_5)._Mcarg_c = _Lcarg_c_4;
(*_Le_5)._Mangle = _Langle_2;
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Lcarg_c_4; i > 0; ) {
i --;
(*_Le_5)._Mcarg_v[_Li_7]._Mref = 0;
(*_Le_5)._Mcarg_v[_Li_7]._Mexpr = _Tcp1_Gexpr_call_carg_v[_Lcall_idx_3][_Li_7];
continue_0:;
_Li_7++;
}
break_0:;
(*_Le_5)._Mgroup_c = _Tcp1_Gexpr_call_cgrp_c[_Lcall_idx_3];
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = (*_Le_5)._Mgroup_c; i > 0; ) {
i --;
(*_Le_5)._Mgroup_v[_Li_8] = _Tcp1_Gexpr_call_cgrp_v[_Lcall_idx_3][_Li_8];
continue_1:;
_Li_8++;
}
break_1:;
_Tcp1_Texpr_i ret_154_4 = _Le_idx_6;
return ret_154_4;
}
_Tcp1_Texpr_i cp1_act_expr_pop_method(_Tcp1_Texpr_i _Lthis_0, _Tcp1_Tid _Lfunc_name_1, bool _Langle_2) {
int8_t _Lcall_idx_3;
uint8_t _Lcarg_c_4;
struct _Tcp1_Texpr_method* _Le_5 = {0};
_Tcp1_Texpr_i _Le_idx_6;
_Lcall_idx_3 = ((int8_t)((_Tcp1_Gexpr_call_c -= 1)));
_Lcarg_c_4 = ((uint8_t)(_Tcp1_Gexpr_call_carg_c[_Lcall_idx_3]));
GP_TRY(0, _Tcp1_Fquick_alloc_plus_2,_Le_5, sizeof(struct _Tcp1_Tcarg) * _Lcarg_c_4);
_Le_idx_6 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_5)._Mbase, _Tcp1_Texpr_type_Cmethod)));
(*_Le_5)._Mthis = _Lthis_0;
(*_Le_5)._Mfunc_name = _Lfunc_name_1;
(*_Le_5)._Mcarg_c = _Lcarg_c_4;
(*_Le_5)._Mangle = _Langle_2;
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Lcarg_c_4; i > 0; ) {
i --;
(*_Le_5)._Mcarg_v[_Li_7]._Mexpr = _Tcp1_Gexpr_call_carg_v[_Lcall_idx_3][_Li_7];
continue_0:;
_Li_7++;
}
break_0:;
(*_Le_5)._Mgroup_c = _Tcp1_Gexpr_call_cgrp_c[_Lcall_idx_3];
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = (*_Le_5)._Mgroup_c; i > 0; ) {
i --;
(*_Le_5)._Mgroup_v[_Li_8] = _Tcp1_Gexpr_call_cgrp_v[_Lcall_idx_3][_Li_8];
continue_1:;
_Li_8++;
}
break_1:;
_Tcp1_Texpr_i ret_174_4 = _Le_idx_6;
return ret_174_4;
}
void cp1_act_metacarg_next_group() {
cp1_act_carg_next_group();
}
void cp1_act_metacarg_push(_Tcp1_Texpr_i _Lexpr_0) {
GP_TRY((void)0, cp1_act_carg_push,_Lexpr_0);
}
_Tcp1_Texpr_i cp1_act_expr_pop_metafunc(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lfunc_name_1) {
int8_t _Lcall_idx_2;
uint8_t _Lcarg_c_3;
struct _Tcp1_Texpr_meta_func* _Le_4 = {0};
_Tcp1_Texpr_i _Le_idx_5;
struct _Tcp1_Tstmt_space* _Lspace_6;
_Tcp1_Tid _Llvar_name_7;
_Lcall_idx_2 = ((int8_t)((_Tcp1_Gexpr_call_c -= 1)));
_Lcarg_c_3 = ((uint8_t)(_Tcp1_Gexpr_call_carg_c[_Lcall_idx_2]));
GP_TRY(0, _Tcp1_Fquick_alloc_plus_2,_Le_4, sizeof(struct _Tcp1_Tcarg) * _Lcarg_c_3);
_Le_idx_5 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_4)._Mbase, _Tcp1_Texpr_type_Cmetafunc)));
(*_Le_4)._Mat = _Lat_0;
(*_Le_4)._Mfunc_name = _Lfunc_name_1;
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,(*_Le_4)._Mlvars, _Lcarg_c_3);
_Lspace_6 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gdecl_func_ctx_space));
_Llvar_name_7 = ((_Tcp1_Tid)(_Tcp1_Gid_blank));
(*_Le_4)._Mcarg_c = _Lcarg_c_3;
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = _Lcarg_c_3; i > 0; ) {
i --;
struct _Tcp1_Texpr_lvar* _Le2_9 = {0};
_Tcp1_Texpr_i _Le_idx2_10;
struct _Tcp1_Tlvar_data* _Llvar_11;
(*_Le_4)._Mcarg_v[_Li_8]._Mref = 0;
(*_Le_4)._Mcarg_v[_Li_8]._Mexpr = _Tcp1_Gexpr_call_carg_v[_Lcall_idx_2][_Li_8];
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le2_9);
_Le_idx2_10 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le2_9)._Mbase, _Tcp1_Texpr_type_Clvar)));
(*_Le2_9)._Mlvar = GP_VALUE(0, _Tcp1_Tstmt_space_Flvar_new_5,_Lspace_6, _Llvar_name_7, _Tcp1_Grow, _Tcp1_Gcol, false);
_Llvar_11 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Le2_9)._Mlvar)));
_Tcp1_Gdecl_var._Mname = _Llvar_name_7;
cp1_act_decl_var_type(_Tcp1_Tat_Cnil);
GP_TRY(0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Llvar_11)._Mdecl, &_Tcp1_Gdecl_var);
(*_Llvar_11)._Mflags |= _Tcp1_Tlvar_flags_Cset_expr;
(*_Le_4)._Mlvars[_Li_8] = _Le_idx2_10;
continue_0:;
_Li_8++;
}
break_0:;
(*_Le_4)._Mgroup_c = _Tcp1_Gexpr_call_cgrp_c[_Lcall_idx_2];
int32_t _Li_12;
_Li_12 = ((int32_t)(0));
for(int i = (*_Le_4)._Mgroup_c; i > 0; ) {
i --;
(*_Le_4)._Mgroup_v[_Li_12] = _Tcp1_Gexpr_call_cgrp_v[_Lcall_idx_2][_Li_12];
continue_1:;
_Li_12++;
}
break_1:;
if(true) {
struct _Tcp1_Texpr_lvar* _Le2_13 = {0};
_Tcp1_Texpr_i _Le_idx2_14;
struct _Tcp1_Tlvar_data* _Llvar_15;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le2_13);
_Le_idx2_14 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le2_13)._Mbase, _Tcp1_Texpr_type_Clvar)));
(*_Le2_13)._Mlvar = GP_VALUE(0, _Tcp1_Tstmt_space_Flvar_new_5,_Lspace_6, _Llvar_name_7, _Tcp1_Grow, _Tcp1_Gcol, false);
_Llvar_15 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Le2_13)._Mlvar)));
_Tcp1_Gdecl_var._Mname = _Llvar_name_7;
cp1_act_decl_var_type(_Tcp1_Tat_Cnil);
GP_TRY(0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Llvar_15)._Mdecl, &_Tcp1_Gdecl_var);
(*_Llvar_15)._Mflags |= _Tcp1_Tlvar_flags_Cset_expr;
(*_Le_4)._Mlvar = _Le_idx2_14;
}
_Tcp1_Texpr_i ret_227_4 = _Le_idx_5;
return ret_227_4;
}
_Tcp1_Texpr_i cp1_act_expr_pop_metamethod(_Tcp1_Texpr_i _Lthis_0, _Tcp1_Tid _Lfunc_name_1) {
int8_t _Lcall_idx_2;
uint8_t _Lcarg_c_3;
struct _Tcp1_Texpr_meta_method* _Le_4 = {0};
_Tcp1_Texpr_i _Le_idx_5;
struct _Tcp1_Tstmt_space* _Lspace_6;
_Tcp1_Tid _Llvar_name_7;
_Lcall_idx_2 = ((int8_t)((_Tcp1_Gexpr_call_c -= 1)));
_Lcarg_c_3 = ((uint8_t)(_Tcp1_Gexpr_call_carg_c[_Lcall_idx_2]));
GP_TRY(0, _Tcp1_Fquick_alloc_plus_2,_Le_4, sizeof(struct _Tcp1_Tcarg) * _Lcarg_c_3);
_Le_idx_5 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_4)._Mbase, _Tcp1_Texpr_type_Cmetamethod)));
(*_Le_4)._Mthis = _Lthis_0;
(*_Le_4)._Mfunc_name = _Lfunc_name_1;
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,(*_Le_4)._Mlvars, _Lcarg_c_3);
_Lspace_6 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gdecl_func_ctx_space));
_Llvar_name_7 = ((_Tcp1_Tid)(_Tcp1_Gid_blank));
(*_Le_4)._Mcarg_c = _Lcarg_c_3;
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = _Lcarg_c_3; i > 0; ) {
i --;
struct _Tcp1_Texpr_lvar* _Le2_9 = {0};
_Tcp1_Texpr_i _Le_idx2_10;
struct _Tcp1_Tlvar_data* _Llvar_11;
(*_Le_4)._Mcarg_v[_Li_8]._Mref = 0;
(*_Le_4)._Mcarg_v[_Li_8]._Mexpr = _Tcp1_Gexpr_call_carg_v[_Lcall_idx_2][_Li_8];
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le2_9);
_Le_idx2_10 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le2_9)._Mbase, _Tcp1_Texpr_type_Clvar)));
(*_Le2_9)._Mlvar = GP_VALUE(0, _Tcp1_Tstmt_space_Flvar_new_5,_Lspace_6, _Llvar_name_7, _Tcp1_Grow, _Tcp1_Gcol, false);
_Llvar_11 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Le2_9)._Mlvar)));
_Tcp1_Gdecl_var._Mname = _Llvar_name_7;
cp1_act_decl_var_type(_Tcp1_Tat_Cnil);
GP_TRY(0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Llvar_11)._Mdecl, &_Tcp1_Gdecl_var);
(*_Llvar_11)._Mflags |= _Tcp1_Tlvar_flags_Cset_expr;
(*_Le_4)._Mlvars[_Li_8] = _Le_idx2_10;
continue_0:;
_Li_8++;
}
break_0:;
(*_Le_4)._Mgroup_c = _Tcp1_Gexpr_call_cgrp_c[_Lcall_idx_2];
int32_t _Li_12;
_Li_12 = ((int32_t)(0));
for(int i = (*_Le_4)._Mgroup_c; i > 0; ) {
i --;
(*_Le_4)._Mgroup_v[_Li_12] = _Tcp1_Gexpr_call_cgrp_v[_Lcall_idx_2][_Li_12];
continue_1:;
_Li_12++;
}
break_1:;
if(true) {
struct _Tcp1_Texpr_lvar* _Le2_13 = {0};
_Tcp1_Texpr_i _Le_idx2_14;
struct _Tcp1_Tlvar_data* _Llvar_15;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le2_13);
_Le_idx2_14 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le2_13)._Mbase, _Tcp1_Texpr_type_Clvar)));
(*_Le2_13)._Mlvar = GP_VALUE(0, _Tcp1_Tstmt_space_Flvar_new_5,_Lspace_6, _Llvar_name_7, _Tcp1_Grow, _Tcp1_Gcol, false);
_Llvar_15 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Le2_13)._Mlvar)));
_Tcp1_Gdecl_var._Mname = _Llvar_name_7;
cp1_act_decl_var_type(_Tcp1_Tat_Cnil);
GP_TRY(0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Llvar_15)._Mdecl, &_Tcp1_Gdecl_var);
(*_Llvar_15)._Mflags |= _Tcp1_Tlvar_flags_Cset_expr;
(*_Le_4)._Mlvar = _Le_idx2_14;
}
_Tcp1_Texpr_i ret_272_4 = _Le_idx_5;
return ret_272_4;
}
_Tcp1_Texpr_i cp1_act_expr_fvar(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tid _Lmember_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
struct _Tcp1_Texpr_fvar* _Le_13 = {0};
_Tcp1_Texpr_i _Le_idx_14;
if(_Tcp1_Gdecl_func_ctx_space == NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_12, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_12, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Field access '.", 17u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lmember_1, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "' requires a function body.\012", 28u, &_L_11);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_13);
_Le_idx_14 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_13)._Mbase, _Tcp1_Texpr_type_Cfvar)));
(*_Le_13)._Mexpr = _Lexpr_0;
(*_Le_13)._Mmember = _Lmember_1;
_Tcp1_Texpr_i ret_285_4 = _Le_idx_14;
return ret_285_4;
}
_Tcp1_Texpr_i cp1_act_expr_gvar(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
struct _Tcp1_Texpr_gvar* _Le_13 = {0};
_Tcp1_Texpr_i _Le_idx_14;
if(_Tcp1_Gdecl_func_ctx_space == NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_12, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_12, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Global variable '.", 20u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_1, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "' cannot be read outside a function body.\012", 42u, &_L_11);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_13);
_Le_idx_14 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_13)._Mbase, _Tcp1_Texpr_type_Cgvar)));
(*_Le_13)._Mat = _Lat_0;
(*_Le_13)._Mname = _Lname_1;
_Tcp1_Texpr_i ret_298_4 = _Le_idx_14;
return ret_298_4;
}
_Tcp1_Texpr_i cp1_act_expr_index(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i* _Lright_v_1, int32_t _Lright_c_2) {
_Tcp1_Texpr_i _Le_idx_3 = {0};
int32_t _Li_4;
_Li_4 = ((int32_t)(_Lright_c_2));
for(int i = _Lright_c_2; i > 0; ) {
i --;
struct _Tcp1_Texpr_index* _Le_5 = {0};
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_5);
_Le_idx_3 = GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_5)._Mbase, _Tcp1_Texpr_type_Cindex);
(*_Le_5)._Mleft = _Lleft_0;
(*_Le_5)._Mright = _Lright_v_1[(_Li_4 -= 1)];
continue_0:;
}
break_0:;
_Tcp1_Texpr_i ret_310_4 = _Le_idx_3;
return ret_310_4;
}
_Tcp1_Texpr_i cp1_act_expr_int(int32_t _Lvalue_0, _Tcp1_Texpr_int _Ltype_1) {
struct _Tcp1_Texpr_int_data* _Le_2 = {0};
_Tcp1_Texpr_i _Le_idx_3;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Le_idx_3 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cint)));
(*_Le_2)._Mvalue._Mi32 = _Lvalue_0;
(*_Le_2)._Mtype = _Ltype_1;
_Tcp1_Texpr_i ret_319_4 = _Le_idx_3;
return ret_319_4;
}
_Tcp1_Texpr_i cp1_act_expr_int64(int64_t _Lvalue_0, _Tcp1_Texpr_int _Ltype_1) {
struct _Tcp1_Texpr_int_data* _Le_2 = {0};
_Tcp1_Texpr_i _Le_idx_3;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Le_idx_3 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cint)));
(*_Le_2)._Mvalue._Mu64 = _Lvalue_0;
(*_Le_2)._Mtype = _Ltype_1;
_Tcp1_Texpr_i ret_328_4 = _Le_idx_3;
return ret_328_4;
}
_Tcp1_Texpr_i cp1_act_expr_f32(float _Lvalue_0) {
struct _Tcp1_Texpr_int_data* _Le_1 = {0};
_Tcp1_Texpr_i _Le_idx_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_1);
_Le_idx_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_1)._Mbase, _Tcp1_Texpr_type_Cint)));
(*_Le_1)._Mvalue._Mf32 = _Lvalue_0;
(*_Le_1)._Mtype = _Tcp1_Texpr_int_Cf32;
_Tcp1_Texpr_i ret_337_4 = _Le_idx_2;
return ret_337_4;
}
_Tcp1_Texpr_i cp1_act_expr_f64(double _Lvalue_0) {
struct _Tcp1_Texpr_int_data* _Le_1 = {0};
_Tcp1_Texpr_i _Le_idx_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_1);
_Le_idx_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_1)._Mbase, _Tcp1_Texpr_type_Cint)));
(*_Le_1)._Mvalue._Mf64 = _Lvalue_0;
(*_Le_1)._Mtype = _Tcp1_Texpr_int_Cf64;
_Tcp1_Texpr_i ret_346_4 = _Le_idx_2;
return ret_346_4;
}
_Tcp1_Texpr_i cp1_act_expr_lvar(_Tcp1_Tid _Lname_0, uint8_t _Ldecl_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
if(_Tcp1_Gdecl_func_ctx_space == NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_12, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_12, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Local variable '", 18u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "' cannot be read outside a function body.\012", 42u, &_L_11);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN(0, gp_reject,);
}
if(_Ldecl_1 == 0) {
struct _Tcp1_Tstmt_space* _Lspace_13;
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Lspace_13 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gdecl_func_ctx_space));
while(1) {
_Tcp1_Tlvar* _Lv_14;
_Tcp1_Tlvar _Lfound_15;
_Lv_14 = ((_Tcp1_Tlvar*)((*_Lspace_13)._Mlvar_v));
_Lfound_15 = ((_Tcp1_Tlvar)(_Tcp1_Tlvar_Cnil));
int32_t _Li_16;
_Li_16 = ((int32_t)(0));
for(int i = (*_Lspace_13)._Mlvar_c; i > 0; ) {
i --;
_Tcp1_Tlvar _Llvar_17;
_Llvar_17 = ((_Tcp1_Tlvar)(_Lv_14[_Li_16]));
if(_Tcp1_Tlvar_Fname_1(_Llvar_17) == _Lname_0) {
_Lfound_15 = _Llvar_17;
goto break_1;
}
continue_1:;
_Li_16++;
}
break_1:;
if(_Lfound_15 != _Tcp1_Tlvar_Cnil) {
struct _Tcp1_Texpr_lvar* _Le_18 = {0};
_Tcp1_Texpr_i _Le_idx_19;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_18);
_Le_idx_19 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_18)._Mbase, _Tcp1_Texpr_type_Clvar)));
(*_Le_18)._Mlvar = _Lfound_15;
_Tcp1_Texpr_i ret_371_13 = _Le_idx_19;
return ret_371_13;
}
_Lspace_13 = (*_Lspace_13)._Mparent;
if(_Lspace_13 == NULL) {
goto break_0;
}
continue_0:;
}
break_0:;
_Tlibcp1_Fstdout_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_28, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_28, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_28, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_28, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_28, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ": Unknown local variable '", 26u, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_28, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, "'. Declare it before this use in the same or an enclosing scope.\012", 65u, &_L_27);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_28);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_21, &_L_28);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_22, &_L_28);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_23, &_L_28);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_24, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_28);
GP_RETURN(0, gp_reject,);
_Tcp1_Texpr_i ret_378_7 = _Tcp1_Texpr_i_Cnil;
return ret_378_7;
} else {
struct _Tcp1_Tstmt_space* _Lspace_29;
struct _Tcp1_Texpr_lvar* _Le_30 = {0};
_Tcp1_Texpr_i _Le_idx_31;
struct _Tcp1_Tlvar_data* _Llvar_32;
_Lspace_29 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gdecl_func_ctx_space));
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_30);
_Le_idx_31 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_30)._Mbase, _Tcp1_Texpr_type_Clvar)));
(*_Le_30)._Mlvar = GP_VALUE(0, _Tcp1_Tstmt_space_Flvar_new_4,_Lspace_29, _Lname_0, _Lrow_2, _Lcol_3);
_Llvar_32 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Le_30)._Mlvar)));
_Tcp1_Gdecl_var._Mname = _Lname_0;
if(_Ldecl_1 == 1) {
(*_Llvar_32)._Mflags |= _Tcp1_Tlvar_flags_Cset_expr;
(*_Le_30)._Mdecl = true;
}
GP_TRY(0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Llvar_32)._Mdecl, &_Tcp1_Gdecl_var);
_Tcp1_Texpr_i ret_392_7 = _Le_idx_31;
return ret_392_7;
}
}
_Tcp1_Texpr_i cp1_act_expr_math(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tmath _Ltype_2) {
struct _Tcp1_Texpr_math* _Le_3 = {0};
_Tcp1_Texpr_i _Le_idx_4;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_3);
_Le_idx_4 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_3)._Mbase, _Tcp1_Texpr_type_Cmath)));
(*_Le_3)._Mleft = _Lleft_0;
(*_Le_3)._Mright = _Lright_1;
(*_Le_3)._Mtype = _Ltype_2;
_Tcp1_Texpr_i ret_403_4 = _Le_idx_4;
return ret_403_4;
}
_Tcp1_Texpr_i cp1_act_expr_math_add(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tmath _Lop_2, uint32_t _Lrow_3, uint32_t _Lcol_4) {
struct _Tcp1_Texpr_math* _Le_5;
uint8_t _Li_6;
struct _Tcp1_Texpr_math_item* _Litem_8;
_Le_5 = ((struct _Tcp1_Texpr_math*)(_Tcp1_Texpr_i_Fptr_1(_Lexpr_0)));
if((((*_Le_5)._Mtype != _Lop_2) || (_Lop_2 == _Tcp1_Tmath_Clshift) || (_Lop_2 == _Tcp1_Tmath_Crshift))) {
gp_position(_Lrow_3, _Lcol_4);
GP_RETURN(0, gp_fail,"Use parentheses when mixing arithmetic operators or chaining shifts");
}
if((*_Le_5)._Mitem_c == 255) {
gp_position(_Lrow_3, _Lcol_4);
GP_RETURN(0, gp_fail,"Expression chain exceeds 257 operands");
}
_Li_6 = ((uint8_t)((*_Le_5)._Mitem_c++));
if((*_Le_5)._Mitem_cap <= (*_Le_5)._Mitem_c) {
uint16_t _Lold_cap_7;
_Lold_cap_7 = ((uint16_t)((*_Le_5)._Mitem_cap));
(*_Le_5)._Mitem_cap = ((uint16_t)(GP_VALUE(0, _Tcp1_Fgrow_1,(*_Le_5)._Mitem_c)));
GP_TRY(0, _Tcp1_Frealloc_3,(*_Le_5)._Mitem_v, (*_Le_5)._Mitem_cap, _Lold_cap_7);
}
_Litem_8 = ((struct _Tcp1_Texpr_math_item*)((&(*_Le_5)._Mitem_v[_Li_6])));
(*_Litem_8)._Mexpr = _Lright_1;
_Tcp1_Texpr_i ret_424_4 = _Lexpr_0;
return ret_424_4;
}
_Tcp1_Texpr_i cp1_act_expr_null() {
struct _Tcp1_Texpr_null* _Le_0 = {0};
_Tcp1_Texpr_i _Le_idx_1;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_0);
_Le_idx_1 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_0)._Mbase, _Tcp1_Texpr_type_Cnull)));
_Tcp1_Texpr_i ret_431_4 = _Le_idx_1;
return ret_431_4;
}
_Tcp1_Texpr_i cp1_act_expr_ref(_Tcp1_Texpr_i _Lexpr_0) {
struct _Tcp1_Texpr_ref* _Le_1 = {0};
_Tcp1_Texpr_i _Le_idx_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_1);
_Le_idx_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_1)._Mbase, _Tcp1_Texpr_type_Cref)));
(*_Le_1)._Mexpr = _Lexpr_0;
_Tcp1_Texpr_i ret_439_4 = _Le_idx_2;
return ret_439_4;
}
_Tcp1_Texpr_i cp1_act_expr_size_of_type(_Tcp1_Tat _Lat_0) {
struct _Tcp1_Texpr_size_of_type* _Le_1 = {0};
_Tcp1_Texpr_i _Le_idx_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_1);
_Le_idx_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_1)._Mbase, _Tcp1_Texpr_type_Csize_of_type)));
(*_Le_1)._Mtype = _Lat_0;
_Tcp1_Texpr_i ret_447_4 = _Le_idx_2;
return ret_447_4;
}
_Tcp1_Texpr_i cp1_act_expr_soa_field(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tid _Lgroup_1, _Tcp1_Tid _Lfield_2, uint32_t _Lrow_3, uint32_t _Lcol_4) {
struct _Tcp1_Texpr_soa_field* _Le_14 = {0};
_Tcp1_Texpr_i _Le_idx_15;
if(_Tcp1_Gdecl_func_ctx_space == NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_13, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_13, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_13, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_13, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_13, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ": SOA field '", 13u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfield_2, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "' cannot be read outside a function body.\012", 42u, &_L_12);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_13);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_13);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_9, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_14);
_Le_idx_15 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_14)._Mbase, _Tcp1_Texpr_type_Csoa_field)));
(*_Le_14)._Mexpr = _Lexpr_0;
(*_Le_14)._Mgroup = _Lgroup_1;
(*_Le_14)._Mfield = _Lfield_2;
_Tcp1_Texpr_i ret_461_4 = _Le_idx_15;
return ret_461_4;
}
_Tcp1_Texpr_i cp1_act_expr_str(_Tcp1_Texpr_i _Lprev_0, bool _Lmacro_1) {
int32_t _Llen_2;
struct _Tcp1_Texpr_str_node* _Ln_3 = {0};
_Llen_2 = ((int32_t)(_Tcp1_Gstring_len));
GP_TRY(0, _Tcp1_Fquick_alloc_plus_2,_Ln_3, _Llen_2 + 1);
(*_Ln_3)._Mmacro = _Lmacro_1;
(*_Ln_3)._Mlen = _Llen_2;
memcpy((*_Ln_3)._Mbuf, _Tcp1_Gstring_buf, _Llen_2);
(*_Ln_3)._Mbuf[_Llen_2] = '\000';
(*_Ln_3)._Mnext = NULL;
if(_Lprev_0 == _Tcp1_Texpr_i_Cnil) {
struct _Tcp1_Texpr_str* _Le_4 = {0};
_Tcp1_Texpr_i _Le_idx_5;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_4);
_Le_idx_5 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_4)._Mbase, _Tcp1_Texpr_type_Cstr)));
(*_Le_4)._Mnode_c = 1;
(*_Le_4)._Mfirst = _Ln_3;
(*_Le_4)._Mlast = _Ln_3;
_Tcp1_Texpr_i ret_480_7 = _Le_idx_5;
return ret_480_7;
} else {
struct _Tcp1_Texpr_str* _Le_6;
_Le_6 = ((struct _Tcp1_Texpr_str*)(_Tcp1_Texpr_i_Fptr_1(_Lprev_0)));
(*_Le_6)._Mnode_c++;
(*(*_Le_6)._Mlast)._Mnext = _Ln_3;
(*_Le_6)._Mlast = _Ln_3;
_Tcp1_Texpr_i ret_486_7 = _Lprev_0;
return ret_486_7;
}
}
_Tcp1_Texpr_i cp1_act_expr_unary(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tunary _Ltype_1) {
struct _Tcp1_Texpr_unary* _Le_2 = {0};
_Tcp1_Texpr_i _Le_idx_3;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Le_idx_3 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cunary)));
(*_Le_2)._Mexpr = _Lexpr_0;
(*_Le_2)._Mtype = _Ltype_1;
_Tcp1_Texpr_i ret_496_4 = _Le_idx_3;
return ret_496_4;
}
void cp1_act_stmt_break(_Tcp1_Tid _Lid_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_break* _Ls_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_5);
_Tcp1_Fstmt_push_6(&(*_Ls_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cbreak);
if(_Tcp1_Gnest_stack_c <= 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_12, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lbegin_row_1, &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lbegin_col_2, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": 'break' can only be used inside a loop.\012", 42u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN((void)0, gp_reject,);
}
(*_Ls_5)._Mnest = (_Tcp1_Gnest_stack_c - 1);
}
void cp1_act_stmt_continue(_Tcp1_Tid _Lid_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_continue* _Ls_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_5);
_Tcp1_Fstmt_push_6(&(*_Ls_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Ccontinue);
if(_Tcp1_Gnest_stack_c <= 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_12, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lbegin_row_1, &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lbegin_col_2, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": 'continue' can only be used inside a loop.\012", 45u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN((void)0, gp_reject,);
}
(*_Ls_5)._Mnest = (_Tcp1_Gnest_stack_c - 1);
}
void cp1_act_stmt_if_begin() {
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
(*_Tcp1_Gdecl_func_ctx_space)._Mflags |= _Tcp1_Tstmt_space_flags_Cskip_lvar_decl;
}
void cp1_act_stmt_elif_begin() {
}
void cp1_act_stmt_if_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_if* _Ls_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_5);
(*_Ls_5)._Mexpr = _Lexpr_0;
_Tcp1_Fstmt_push_6(&(*_Ls_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cif);
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
}
void cp1_act_stmt_elif_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_if_elif* _Ls_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_5);
(*_Ls_5)._Mexpr = _Lexpr_0;
_Tcp1_Fstmt_push_6(&(*_Ls_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cif_elif);
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
}
void cp1_act_stmt_else_set(uint32_t _Lrow_0, uint32_t _Lcol_1) {
struct _Tcp1_Tstmt_if_else* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
_Tcp1_Fstmt_push_6(&(*_Ls_2)._Mbase, _Lrow_0, _Lcol_1, _Lrow_0, _Lcol_1 + 3, _Tcp1_Tstmt_type_Cif_else);
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
}
void cp1_act_stmt_if_end() {
cp1_act_stmt_space_end();
}
void cp1_act_stmt_elif_end() {
cp1_act_stmt_space_end();
}
void cp1_act_stmt_else_end() {
cp1_act_stmt_space_end();
}
void cp1_act_stmt_if_end_ifs() {
struct _Tcp1_Tstmt_if_end* _Ls_0 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_0);
_Tcp1_Fstmt_push_6(&(*_Ls_0)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cif_end);
cp1_act_stmt_space_end();
}
void cp1_act_stmt_loop_begin() {
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
(*_Tcp1_Gdecl_func_ctx_space)._Mflags |= _Tcp1_Tstmt_space_flags_Cskip_lvar_decl;
}
void cp1_act_stmt_loop_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, struct _Tcp1_Tstmt_space* _Lcontinu_5) {
struct _Tcp1_Tstmt_loop* _Ls_6 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_6);
if(_Tcp1_Gnest_stack_c >= _Tcp1_Cloop_limit) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_15, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_15, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_15, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_15, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_15, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, ": More than ", 12u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcp1_Cloop_limit, &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, " nested loops. Move the inner loops into a function.\012", 53u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_15);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_9, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_15);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_15);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_15);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gnest_stack_id_v[_Tcp1_Gnest_stack_c] = _Tcp1_Gnest_id++;
_Tcp1_Gnest_stack_ptr_v[_Tcp1_Gnest_stack_c]._Mdo = _Ls_6;
_Tcp1_Gnest_stack_c++;
(*_Ls_6)._Mexpr = _Lexpr_0;
(*_Ls_6)._Mcontinu = _Lcontinu_5;
_Tcp1_Fstmt_push_6(&(*_Ls_6)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cloop);
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
}
void cp1_act_stmt_loop_end() {
struct _Tcp1_Tstmt_loop_end* _Ls_0 = {0};
_Tcp1_Gnest_stack_c -= 1;
cp1_act_stmt_space_end();
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_0);
_Tcp1_Fstmt_push_6(&(*_Ls_0)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cloop_end);
cp1_act_stmt_space_end();
}
void cp1_act_stmt_return(_Tcp1_Texpr_i _Le_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_return* _Ls_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_5);
_Tcp1_Fstmt_push_6(&(*_Ls_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Creturn);
(*_Ls_5)._Mexpr = _Le_0;
}
struct _Tcp1_Tstmt_space* cp1_act_stmt_space_begin_detach() {
struct _Tcp1_Tstmt_space* ret_114_4 = GP_VALUE(0, _Tcp1_Fstmt_space_begin_1,false);
return ret_114_4;
}
struct _Tcp1_Tstmt_space* cp1_act_stmt_space_end() {
struct _Tcp1_Tstmt_space* _Lret_0;
_Lret_0 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gdecl_func_ctx_space));
_Tcp1_Gdecl_func_ctx_space = (*_Tcp1_Gdecl_func_ctx_space)._Mparent;
struct _Tcp1_Tstmt_space* ret_120_4 = _Lret_0;
return ret_120_4;
}
void cp1_act_expr2stmt(_Tcp1_Texpr_i _Le_idx_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_expr* _Ls_5 = {0};
struct _Tcp1_Texpr* _Le_6;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_5);
_Tcp1_Fstmt_push_6(&(*_Ls_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cexpr);
(*_Ls_5)._Mexpr = _Le_idx_0;
_Le_6 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_idx_0)));
if((*_Le_6)._Mtype == _Tcp1_Texpr_type_Cassign) {
struct _Tcp1_Texpr_assign* _Lassign_7;
_Lassign_7 = ((struct _Tcp1_Texpr_assign*)(_Le_6));
(*_Lassign_7)._Mis_stmt = true;
}
}
void cp1_act_stmt_lvar_add(_Tcp1_Tid _Lname_0, _Tcp1_Texpr_i _Lset_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
_Tcp1_Tlvar _Llvar_i_4;
struct _Tcp1_Tlvar_data* _Llvar_5;
_Llvar_i_4 = ((_Tcp1_Tlvar)(GP_VALUE((void)0, _Tcp1_Tstmt_space_Flvar_new_4,_Tcp1_Gdecl_func_ctx_space, _Lname_0, _Lrow_2, _Lcol_3)));
_Llvar_5 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1(_Llvar_i_4)));
_Tcp1_Gdecl_var._Mname = _Lname_0;
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Llvar_5)._Mdecl, &_Tcp1_Gdecl_var);
if(_Lset_1 == ((_Tcp1_Texpr_i)(-2))) {
(*_Llvar_5)._Mflags |= _Tcp1_Tlvar_flags_Cset_expr;
} else if(_Lset_1 != _Tcp1_Texpr_i_Cnil) {
_Tcp1_Texpr_i _Le2_6;
struct _Tcp1_Texpr_lvar* _Lexpr2_7;
_Tcp1_Texpr_i _Le_8;
_Le2_6 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, cp1_act_expr_lvar,_Lname_0, 0, _Lrow_2, _Lcol_3)));
_Lexpr2_7 = ((struct _Tcp1_Texpr_lvar*)(_Tcp1_Texpr_i_Fptr_1(_Le2_6)));
(*_Lexpr2_7)._Mdecl = true;
_Le_8 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, cp1_act_expr_assign,_Le2_6, _Lset_1, _Tcp1_Tassign_Ceq)));
GP_TRY((void)0, cp1_act_expr2stmt,_Le_8, _Lrow_2, _Lcol_3, _Lrow_2, _Lcol_3);
}
}
void cp1_act_stmt_lvar_end(uint32_t _Lend_row_0, uint32_t _Lend_col_1) {
}
void cp1_act_stmt_switch_expr_add(_Tcp1_Texpr_i _Lexpr_0) {
uint32_t _Lexpr_i_1;
_Lexpr_i_1 = ((uint32_t)(_Tcp1_Gswitch_expr_c++));
if(_Tcp1_Gswitch_expr_cap <= _Tcp1_Gswitch_expr_c) {
uint32_t _Lold_cap_2;
_Lold_cap_2 = ((uint32_t)(_Tcp1_Gswitch_expr_cap));
GP_TRY((void)0, _Tcp1_Fgrow_2,&_Tcp1_Gswitch_expr_cap, _Tcp1_Gswitch_expr_c);
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gswitch_expr_v, _Tcp1_Gswitch_expr_cap, _Lold_cap_2);
}
_Tcp1_Gswitch_expr_v[_Lexpr_i_1] = _Lexpr_0;
}
void cp1_act_stmt_switch_case_begin(uint32_t _Lbegin_row_0, uint32_t _Lbegin_col_1, uint32_t _Lend_row_2, uint32_t _Lend_col_3, bool _Lfall_through_4) {
uint32_t _Lexpr_c_5;
struct _Tcp1_Tstmt_case* _Ls_6 = {0};
_Lexpr_c_5 = ((uint32_t)(_Tcp1_Gswitch_expr_c));
_Tcp1_Gswitch_expr_c = 0;
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Ls_6, sizeof(struct _Tcp1_Tstmt_case_item) * _Lexpr_c_5);
(*_Ls_6)._Mfall_through = _Lfall_through_4;
(*_Ls_6)._Mexpr_c = _Lexpr_c_5;
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Lexpr_c_5; i > 0; ) {
i --;
(*_Ls_6)._Mexpr_v[_Li_7]._Mexpr = _Tcp1_Gswitch_expr_v[_Li_7];
continue_0:;
_Li_7++;
}
break_0:;
_Tcp1_Fstmt_push_6(&(*_Ls_6)._Mbase, _Lbegin_row_0, _Lbegin_col_1, _Lend_row_2, _Lend_col_3, _Tcp1_Tstmt_type_Ccase);
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
}
void cp1_act_stmt_switch_case_end() {
struct _Tcp1_Tstmt_case_end* _Ls_0 = {0};
cp1_act_stmt_space_end();
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_0);
_Tcp1_Fstmt_push_6(&(*_Ls_0)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Ccase_end);
}
void cp1_act_stmt_switch_default_begin(uint32_t _Lbegin_row_0, uint32_t _Lbegin_col_1, uint32_t _Lend_row_2, uint32_t _Lend_col_3, bool _Lfall_through_4) {
struct _Tcp1_Tstmt_default* _Ls_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_5);
(*_Ls_5)._Mfall_through = _Lfall_through_4;
_Tcp1_Fstmt_push_6(&(*_Ls_5)._Mbase, _Lbegin_row_0, _Lbegin_col_1, _Lend_row_2, _Lend_col_3, _Tcp1_Tstmt_type_Cdefault);
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
}
void cp1_act_stmt_switch_default_end() {
struct _Tcp1_Tstmt_default_end* _Ls_0 = {0};
cp1_act_stmt_space_end();
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_0);
_Tcp1_Fstmt_push_6(&(*_Ls_0)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cdefault_end);
}
void cp1_act_stmt_switch_begin() {
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
(*_Tcp1_Gdecl_func_ctx_space)._Mflags |= _Tcp1_Tstmt_space_flags_Cskip_lvar_decl;
}
void cp1_act_stmt_switch_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, _Tcp1_Texpr_i _Lcases_5) {
struct _Tcp1_Tstmt_switch* _Ls_6 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_6);
(*_Ls_6)._Mexpr = _Lexpr_0;
(*_Ls_6)._Mcases = _Lcases_5;
_Tcp1_Fstmt_push_6(&(*_Ls_6)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cswitch);
_Tcp1_Gswitch_expr_c = 0;
}
void cp1_act_stmt_switch_end() {
struct _Tcp1_Tstmt_switch_end* _Ls_0 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_0);
_Tcp1_Fstmt_push_6(&(*_Ls_0)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cswitch_end);
cp1_act_stmt_space_end();
}
void cp1_act_scan_string(struct _Tcp1_Tlexer* _Llex_0) {
char* _Lstr_1;
int32_t _Li_2;
int32_t _Ln_3;
if(_Tcp1_Gtext_buffer == NULL) {
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gtext_buffer, _Tcp1_Gtext_limit);
}
_Lstr_1 = ((char*)((*_Llex_0).start));
_Li_2 = ((int32_t)(1));
_Ln_3 = ((int32_t)(0));
while(1) {
char _Lc_4;
_Lc_4 = ((char)(_Lstr_1[_Li_2++]));
if(_Lc_4 == '"') {
goto break_0;
}
if(((_Lc_4 == 0) || (_Lc_4 == '\012'))) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,(*_Llex_0).row, (*_Llex_0).col, "Unterminated string literal");
}
if(_Lc_4 == '\\') {
if(_Lstr_1[_Li_2] == 0) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,(*_Llex_0).row, (*_Llex_0).col, "Incomplete string escape");
}
_Lc_4 = GP_VALUE((void)0, _Tcp1_Fchar_escape_value_1,_Lstr_1[_Li_2++]);
}
_Tcp1_Gtext_buffer[_Ln_3++] = _Lc_4;
continue_0:;
}
break_0:;
_Tcp1_Gstring_buf = _Tcp1_Gtext_buffer;
_Tcp1_Gstring_len = _Ln_3;
(*_Llex_0).cursor = ((void*)&_Lstr_1[_Li_2]);
}
void cp1_act_scan_arguments(struct _Tcp1_Tlexer* _Llex_0) {
char* _Ltext_1;
int32_t _Ldepth_2;
int32_t _Li_3;
char _Lquote_4;
_Ltext_1 = ((char*)((void*)(&(*_Llex_0).start[1])));
_Ldepth_2 = ((int32_t)(1));
_Li_3 = ((int32_t)(0));
_Lquote_4 = ((char)(0));
while(_Ldepth_2 != 0) {
char _Lc_5;
_Lc_5 = ((char)(_Ltext_1[_Li_3++]));
if(_Lc_5 == 0) {
if(_Lquote_4 != 0) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,(*_Llex_0).row, (*_Llex_0).col, "Unterminated quote in template arguments");
}
GP_TRY((void)0, _Tcp1_Ftext_error_3,(*_Llex_0).row, (*_Llex_0).col, "Missing closing brace in template arguments");
}
if(_Lquote_4 != 0) {
if(_Lc_5 == _Lquote_4) {
_Lquote_4 = 0;
} else if(_Lc_5 == '\\') {
if(_Ltext_1[_Li_3] == 0) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,(*_Llex_0).row, (*_Llex_0).col, "Incomplete escape in template arguments");
}
_Li_3++;
}
} else if(((_Lc_5 == '"') || (_Lc_5 == ((char)(39))) || (_Lc_5 == ((char)(96))))) {
_Lquote_4 = _Lc_5;
} else if(_Lc_5 == '{') {
_Ldepth_2++;
} else if(_Lc_5 == '}') {
_Ldepth_2--;
}
continue_0:;
}
break_0:;
_Tcp1_Gstring_buf = _Ltext_1;
_Tcp1_Gstring_len = (_Li_3 - 1);
(*_Llex_0).cursor = ((void*)&_Ltext_1[_Li_3]);
}
void cp1_act_scan_block(struct _Tcp1_Tlexer* _Llex_0, bool _Ljs_1) {
char* _Lheader_2;
uint32_t _Lrow_3;
int32_t _Lindent_4;
char* _Lcode_5;
int32_t _Lbaseline_6;
int32_t _Li_7;
if(_Tcp1_Gtext_buffer == NULL) {
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gtext_buffer, _Tcp1_Gtext_limit);
}
_Lheader_2 = ((char*)((*_Llex_0).meta_start));
(*_Llex_0).meta_start = NULL;
_Lrow_3 = ((uint32_t)((*_Llex_0).row));
_Lindent_4 = ((int32_t)(0));
while(_Lheader_2 > (*_Llex_0).source) {
_Lheader_2--;
if(_Lheader_2[0] == '\012') {
goto break_0;
}
if(_Lheader_2[0] != ' ') {
GP_TRY((void)0, _Tcp1_Ftext_error_3,_Lrow_3, 1, "A meta declaration must start on its own line");
}
_Lindent_4++;
continue_0:;
}
break_0:;
_Lcode_5 = ((char*)((*_Llex_0).start));
if(_Lcode_5[1] != '\012') {
GP_TRY((void)0, _Tcp1_Ftext_error_3,_Lrow_3, (*_Llex_0).col, "A meta opening brace must be followed by a newline");
}
_Tcp1_Gtemplate_code_line_c = 0;
_Tcp1_Gstring_buf = _Tcp1_Gtext_buffer;
_Tcp1_Gstring_len = 0;
_Lbaseline_6 = ((int32_t)(-1));
_Li_7 = ((int32_t)(2));
while(1) {
char* _Lline_8;
int32_t _Llen_9;
int32_t _Lfirst_10;
_Lrow_3++;
_Lline_8 = ((char*)((void*)(&_Lcode_5[_Li_7])));
_Llen_9 = ((int32_t)(0));
while(_Lline_8[_Llen_9] != '\012') {
if(_Lline_8[_Llen_9] == 0) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,(*_Llex_0).row, (*_Llex_0).col, "Missing closing brace for meta declaration");
}
_Llen_9++;
continue_2:;
}
break_2:;
_Li_7 += (_Llen_9 + 1);
_Lfirst_10 = ((int32_t)(0));
while(_Lline_8[_Lfirst_10] == ' ') {
_Lfirst_10++;
continue_3:;
}
break_3:;
if(_Lfirst_10 == _Llen_9) {
GP_TRY((void)0, _Tcp1_Ftemplate_line_5,_Lline_8, 0, 0, _Ljs_1, _Lrow_3);
} else if(_Lfirst_10 == _Lindent_4) {
char _Lc_11;
int32_t _Ltag_12;
_Lc_11 = ((char)(_Lline_8[_Lfirst_10]));
if(_Lc_11 == '}') {
(*_Llex_0).cursor = ((void*)&_Lline_8[(_Lfirst_10 + 1)]);
return;
}
_Ltag_12 = ((int32_t)(0));
if(_Lc_11 == '#') {
_Ltag_12 = 0x80;
}
if(_Lc_11 == '^') {
_Ltag_12 = 0xc0;
}
if(_Lc_11 == '$') {
_Ltag_12 = 0x40;
}
if(((_Ltag_12 == 0) || (_Lline_8[(_Lfirst_10 + 1)] != ' '))) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,_Lrow_3, _Lfirst_10 + 1, "Expected an indented line or a template directive");
}
GP_TRY((void)0, _Tcp1_Ftemplate_line_5,&_Lline_8[(_Lfirst_10 + 2)], (_Llen_9 - _Lfirst_10) - 1, _Ltag_12, _Ljs_1, _Lrow_3);
} else {
if(_Lbaseline_6 == -1) {
_Lbaseline_6 = _Lfirst_10;
}
if(((_Lfirst_10 < _Lindent_4) || (_Lfirst_10 < _Lbaseline_6))) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,_Lrow_3, _Lfirst_10 + 1, "Template line is indented too little");
}
GP_TRY((void)0, _Tcp1_Ftemplate_line_5,&_Lline_8[_Lbaseline_6], _Llen_9 - _Lbaseline_6, 0, _Ljs_1, _Lrow_3);
}
_Tcp1_Gtemplate_code_line_c++;
continue_1:;
}
break_1:;
}
bool _Tcp1_Tinclude_Fvalidate_2(_Tcp1_Tinclude _Lpath_0, _Tcp1_Tinclude_error* _Lerr_1) {
char* _Lstr_2;
uint8_t _Llen_3;
_Lstr_2 = ((char*)(_Tcp1_Tinclude_Fstr_1(_Lpath_0)));
_Llen_3 = ((uint8_t)(_Tcp1_Tinclude_Flen_1(_Lpath_0)));
if(((_Llen_3 >= 4) && (_Lstr_2[(_Llen_3 - 4)] == '.') && (_Lstr_2[(_Llen_3 - 3)] == 'c') && (_Lstr_2[(_Llen_3 - 2)] == 'p') && (_Lstr_2[(_Llen_3 - 1)] == '1'))) {
} else {
(*_Lerr_1) = _Tcp1_Tinclude_error_Csuffix;
bool ret_854_10 = false;
return ret_854_10;
}
if(_Lstr_2[0] == '/') {
(*_Lerr_1) = _Tcp1_Tinclude_error_Cabsolute;
bool ret_858_10 = false;
return ret_858_10;
}
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Llen_3; i > 0; ) {
i --;
if(_Lstr_2[_Li_4] == '\\') {
(*_Lerr_1) = _Tcp1_Tinclude_error_Cslash;
bool ret_863_13 = false;
return ret_863_13;
}
continue_0:;
_Li_4++;
}
break_0:;
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = _Llen_3; i > 0; ) {
i --;
if(_Lstr_2[_Li_5] == ' ') {
(*_Lerr_1) = _Tcp1_Tinclude_error_Cspace;
bool ret_869_13 = false;
return ret_869_13;
}
continue_1:;
_Li_5++;
}
break_1:;
if(((_Lstr_2[0] == 'c') && (_Lstr_2[1] == 'p') && (_Lstr_2[2] == '1') && (_Lstr_2[3] == '-') && (_Lstr_2[4] == 't') && (_Lstr_2[5] == 'm') && (_Lstr_2[6] == 'p') && (_Lstr_2[7] == '/'))) {
} else {
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Llen_3 - 4; i > 0; ) {
i --;
if(((_Lstr_2[_Li_6] == '.') && (_Lstr_2[(_Li_6 + 1)] == 'c') && (_Lstr_2[(_Li_6 + 2)] == 'p') && (_Lstr_2[(_Li_6 + 3)] == '1'))) {
(*_Lerr_1) = _Tcp1_Tinclude_error_Ccp1;
bool ret_877_16 = false;
return ret_877_16;
}
continue_2:;
_Li_6++;
}
break_2:;
}
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Llen_3 - 1; i > 0; ) {
i --;
if(((_Lstr_2[_Li_7] == '.') && (_Lstr_2[(_Li_7 + 1)] == '/'))) {
(*_Lerr_1) = _Tcp1_Tinclude_error_Cdot_slash;
bool ret_884_13 = false;
return ret_884_13;
}
continue_3:;
_Li_7++;
}
break_3:;
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = _Llen_3 - 1; i > 0; ) {
i --;
if(((_Lstr_2[_Li_8] == '/') && (_Lstr_2[(_Li_8 + 1)] == '/'))) {
(*_Lerr_1) = _Tcp1_Tinclude_error_Cdouble_slash;
bool ret_890_13 = false;
return ret_890_13;
}
continue_4:;
_Li_8++;
}
break_4:;
bool ret_893_7 = true;
return ret_893_7;
}
static inline void _Tlibcp1_Fstdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
_Tlibcp1_Fstdout_1(_Lfmt_0);
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(const char* _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
(*_Lf_2)._Mstr = _Lc_0;
(*_Lf_2)._Mlen = strlen(_Lc_0);
(*_Lfmt_1)._Mcap += (*_Lf_2)._Mlen;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(char _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_char* _Lf_2) {
(*_Lf_2)._Mchar = _Lc_0;
(*_Lfmt_1)._Mcap += 1;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(uint32_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 10;
(*_Lf_2)._Mu32 = _Lu_0;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_cstr_4(struct _Tlibcp1_Tfmt* _Lfmt_0, const char* _Lstr_1, int32_t _Llen_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3) {
(*_Lfmt_0)._Mcap += _Llen_2;
(*_Lf_3)._Mstr = _Lstr_1;
(*_Lf_3)._Mlen = _Llen_2;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,_Lfmt_0);
}
static inline void _Tlibcp1_Tfmt_Tf_cstr_Ff_2(struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
memcpy(&(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen], (*_Lf_0)._Mstr, (*_Lf_0)._Mlen);
(*_Lfmt_1)._Mlen += (*_Lf_0)._Mlen;
}
static inline void _Tlibcp1_Tfmt_Tf_char_Ff_2(struct _Tlibcp1_Tfmt_Tf_char* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen++] = (*_Lf_0)._Mchar;
}
static inline void _Tlibcp1_Tfmt_Tf_u32_Ff_2(struct _Tlibcp1_Tfmt_Tf_u32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
uint32_t _Lval_2;
_Lval_2 = ((uint32_t)((*_Lf_0)._Mu32));
if(_Lval_2 == 0) {
(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen++] = '0';
} else {
char* _Ldata_3 = {0};
int32_t _Ldigits_4;
int32_t _Lstart_5;
int32_t _Lend_6;
_Ldata_3 = ((void*)&(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen]);
_Ldigits_4 = ((int32_t)(0));
while(1) {
_Ldata_3[_Ldigits_4++] = ((_Lval_2 % 10) + '0');
_Lval_2 /= 10;
if(_Lval_2 == 0) {
goto break_0;
}
continue_0:;
}
break_0:;
_Lstart_5 = ((int32_t)(0));
_Lend_6 = ((int32_t)((_Ldigits_4 - 1)));
while(_Lstart_5 < _Lend_6) {
char _Ltmp_7;
_Ltmp_7 = ((char)(_Ldata_3[_Lstart_5]));
_Ldata_3[_Lstart_5] = _Ldata_3[_Lend_6];
_Ldata_3[_Lend_6] = _Ltmp_7;
_Lstart_5++;
_Lend_6--;
continue_1:;
}
break_1:;
(*_Lfmt_1)._Mlen += _Ldigits_4;
}
}
static inline void _Tlibcp1_Tfmt_Ff_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
_Tlibcp1_Gstdout_buf_len = (*_Lfmt_0)._Mlen;
}
void _Tcp1_Tinclude_error_Fprint_2(_Tcp1_Tinclude_error _Le_0, _Tcp1_Tinclude _Lpath_1) {
switch(_Le_0) {
case _Tcp1_Tinclude_error_Csuffix:;
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\'', &_L_5, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Lpath_1, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "' must end with .cp1\012", 21u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
break;
case _Tcp1_Tinclude_error_Cabsolute:;
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\'', &_L_9, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Lpath_1, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "' is an absolute path. Please use relative paths.\012", 50u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
break;
case _Tcp1_Tinclude_error_Cdot_slash:;
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\'', &_L_13, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Lpath_1, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "' must not contain './' character sequence.\012", 44u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
break;
case _Tcp1_Tinclude_error_Cslash:;
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tlibcp1_Fstdout_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\'', &_L_17, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Lpath_1, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "' must not contain '\\' character.\012", 34u, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_17);
break;
case _Tcp1_Tinclude_error_Cdouble_slash:;
struct _Tlibcp1_Tfmt_Tf_char _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tlibcp1_Fstdout_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\'', &_L_21, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Lpath_1, &_L_21, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "' must not contain '//' character sequence.\012", 44u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_21);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_18, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_21);
break;
case _Tcp1_Tinclude_error_Ccp1:;
struct _Tlibcp1_Tfmt_Tf_char _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
_Tlibcp1_Fstdout_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\'', &_L_25, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Lpath_1, &_L_25, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "' must not contain '.cp1' character sequence except as a suffix.\012", 65u, &_L_24);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_25);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_22, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_25);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_25);
break;
case _Tcp1_Tinclude_error_Cspace:;
struct _Tlibcp1_Tfmt_Tf_char _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt _L_29 = {0};
_Tlibcp1_Fstdout_1(&_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\'', &_L_29, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Lpath_1, &_L_29, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, "' must not contain a space character.\012", 38u, &_L_28);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_29);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_26, &_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_29);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_29);
break;
}
}
int32_t _Tcp1_Fgrow_1(int32_t _Lc_0) {
int32_t _Lv_1;
if(((_Lc_0 < 0) || (_Lc_0 > 1073741816))) {
GP_RETURN(0, gp_fail,"Invalid table size");
}
_Lv_1 = ((int32_t)((_Lc_0 + 7)));
_Lv_1 |= (_Lv_1 >> 1);
_Lv_1 |= (_Lv_1 >> 2);
_Lv_1 |= (_Lv_1 >> 4);
_Lv_1 |= (_Lv_1 >> 8);
_Lv_1 |= (_Lv_1 >> 16);
int32_t ret_14_7 = _Lv_1 + 1;
return ret_14_7;
}
bool _Tcp1_Ftemplate_inst_1(struct _Tcp1_Ttemplate_inst_data* _Lti_0) {
struct _Tcp1_Tindex* _Lm_1;
uint32_t _Lhash_2;
uint32_t _Lpos_3;
_Tcp1_Ttemplate_inst _Li_5;
_Lm_1 = ((struct _Tcp1_Tindex*)((&_Tcp1_Ginstances)));
GP_TRY(0, _Tcp1_Tindex_Fensure_1,_Lm_1);
_Lhash_2 = ((uint32_t)((_Tcp1_Fname_hash_2((*_Lti_0)._Mat, (*_Lti_0)._Mname) ^ (*_Lti_0)._Marg_crc32c)));
_Lpos_3 = ((uint32_t)((_Lhash_2 & (*_Lm_1)._Mmask)));
while((*_Lm_1)._Mslots[_Lpos_3]._Mrow != 0) {
if((*_Lm_1)._Mslots[_Lpos_3]._Mhash == _Lhash_2) {
struct _Tcp1_Ttemplate_inst_data* _Lold_4;
_Lold_4 = ((struct _Tcp1_Ttemplate_inst_data*)((&_Tcp1_Gtemplate_inst_v[((*_Lm_1)._Mslots[_Lpos_3]._Mrow - 1)])));
if((((*_Lold_4)._Mat == (*_Lti_0)._Mat) && ((*_Lold_4)._Mname == (*_Lti_0)._Mname) && ((*_Lold_4)._Marg_len == (*_Lti_0)._Marg_len) && (memcmp((*_Lold_4)._Marg, (*_Lti_0)._Marg, (*_Lti_0)._Marg_len) == 0))) {
bool ret_111_65 = false;
return ret_111_65;
}
}
_Lpos_3 = ((_Lpos_3 + 1) & (*_Lm_1)._Mmask);
continue_0:;
}
break_0:;
_Li_5 = ((_Tcp1_Ttemplate_inst)(_Tcp1_Gtemplate_inst_c++));
if(_Tcp1_Gtemplate_inst_cap < _Tcp1_Gtemplate_inst_c) {
_Tcp1_Gtemplate_inst_cap = ((_Tcp1_Ttemplate_inst)(GP_VALUE(0, _Tcp1_Fgrow_1,((uint32_t)(_Tcp1_Gtemplate_inst_c)))));
GP_TRY(0, _Tlibc_Frealloc_arr_2,_Tcp1_Gtemplate_inst_v, ((uint32_t)(_Tcp1_Gtemplate_inst_cap)));
}
memcpy(&_Tcp1_Gtemplate_inst_v[_Li_5], _Lti_0, sizeof(struct _Tcp1_Ttemplate_inst_data));
_Tcp1_Tindex_Finsert_4(_Lm_1, _Lpos_3, _Lhash_2, ((uint32_t)(_Li_5)) + 1);
(*_Lm_1)._Mcount++;
bool ret_123_4 = true;
return ret_123_4;
}
void _Tcp1_Fregister_template_1(_Tcp1_Ttemplate_code _Li_0) {
struct _Tcp1_Ttemplate_code_data* _Ld_1;
struct _Tcp1_Tindex* _Lm_2;
uint32_t _Lhash_3;
uint32_t _Lpos_4;
_Ld_1 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplate_code_v[_Li_0])));
_Lm_2 = ((struct _Tcp1_Tindex*)((&_Tcp1_Gdefinitions)));
GP_TRY((void)0, _Tcp1_Tindex_Fensure_1,_Lm_2);
_Lhash_3 = ((uint32_t)(_Tcp1_Fname_hash_2((*_Ld_1)._Mat, (*_Ld_1)._Mname)));
_Lpos_4 = ((uint32_t)(_Tcp1_Fdefinition_slot_3((*_Ld_1)._Mat, (*_Ld_1)._Mname, _Lhash_3)));
if((*_Lm_2)._Mslots[_Lpos_4]._Mrow != 0) {
struct _Tcp1_Ttemplate_code_data* _Lfirst_5;
_Lfirst_5 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplate_code_v[((*_Lm_2)._Mslots[_Lpos_4]._Mrow - 1)])));
GP_TRY((void)0, _Tcp1_Fduplicate_template_2,_Ld_1, _Lfirst_5);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Tindex_Finsert_4(_Lm_2, _Lpos_4, _Lhash_3, ((uint32_t)(_Li_0)) + 1);
(*_Lm_2)._Mcount++;
}
void _Tcp1_Ttype_info_Finit_1(struct _Tcp1_Ttype_info* _Lti_0) {
(*_Lti_0)._Mref_v[0] = 0;
(*_Lti_0)._Marray_c = 0;
(*_Lti_0)._Mstar_c = 0;
(*_Lti_0)._Mbuilt_in = false;
(*_Lti_0)._Mconst = false;
}
void _Tcp1_Ttype_info_Ffinalize_1(struct _Tcp1_Ttype_info* _Lti_0) {
int8_t _Lref_v_1[_Tcp1_Ctype_info_star_limit] = {0};
uint8_t _Lc_2;
uint8_t _Lstar_c_3;
_Lc_2 = ((uint8_t)((*_Lti_0)._Marray_c));
_Lstar_c_3 = ((uint8_t)((*_Lti_0)._Marray_c));
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Lc_2 + 1; i > 0; ) {
i --;
_Lref_v_1[_Li_4] = (*_Lti_0)._Mref_v[_Li_4];
_Lstar_c_3 += _Lref_v_1[_Li_4];
_Li_4 += 1;
continue_0:;
}
break_0:;
int32_t _Li_5;
uint8_t _Lj_6;
_Li_5 = ((int32_t)(0));
_Lj_6 = ((uint8_t)(_Lc_2));
for(int i = _Lc_2 + 1; i > 0; ) {
i --;
(*_Lti_0)._Mref_v[_Li_5] = _Lref_v_1[_Lj_6];
_Li_5 += 1;
_Lj_6 -= 1;
continue_1:;
}
break_1:;
(*_Lti_0)._Mstar_c = _Lstar_c_3;
}
void _Tcp1_Ftype_info_arr_1(_Tcp1_Texpr_i _Lexpr_0) {
struct _Tcp1_Ttype_info* _Lti_1;
_Lti_1 = ((struct _Tcp1_Ttype_info*)((&_Tcp1_Gdecl_var._Mtype_info)));
if(((*_Lti_1)._Marray_c + 1) >= _Tcp1_Ctype_info_star_limit) {
GP_RETURN((void)0, gp_fail,"Too many array dimensions");
}
(*_Lti_1)._Marray_c += 1;
(*_Lti_1)._Mref_v[(*_Lti_1)._Marray_c] = 0;
if(_Lexpr_0 != _Tcp1_Texpr_i_Cnil) {
struct _Tcp1_Tdecl_var_data* _Lvd_2;
_Lvd_2 = ((struct _Tcp1_Tdecl_var_data*)((&_Tcp1_Gdecl_var)));
if((*_Lvd_2)._Msize_c == 0) {
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Lvd_2)._Msize_expr_v, _Tcp1_Cdecl_var_size_limit);
}
(*_Lvd_2)._Msize_expr_v[(*_Lvd_2)._Msize_c++] = _Lexpr_0;
}
}
static inline void _Tlibcp1_Fstdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
#ifdef LIBCP1_ON_STDOUT
if((*_Lfmt_0)._Mcap > (_Tlibcp1_Cstdout_buf_size - _Tlibcp1_Gstdout_buf_len)) {
GP_RETURN((void)0, gp_fail,"Diagnostic exceeds the 4096-byte formatting buffer");
}
#endif
(*_Lfmt_0)._Mlen = _Tlibcp1_Gstdout_buf_len;
(*_Lfmt_0)._Mptr = _Tlibcp1_Gstdout_buf_data;
}
static inline void _Tlibcp1_Tfmt_Ff_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
#ifdef LIBCP1_ON_STDOUT
if(true) {
LIBCP1_ON_STDOUT(_Lfmt_0->_Mptr, _Lfmt_0->_Mlen);
}
#else
write(((_Tposix_Tfd)(1)), (*_Lfmt_0)._Mptr, (*_Lfmt_0)._Mlen);
#endif
_Tlibcp1_Gstdout_buf_len = 0;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Tid _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(_Lfmt_1, _Tcp1_Tid_Fstr_1(_Lid_0), _Tcp1_Tid_Flen_1(_Lid_0), _Lf_2);
}
_Tcp1_Tat _Tcp1_Fat_create_3(_Tcp1_Tat _Lparent_0, _Tcp1_Tname_type _Ltype_1, _Tcp1_Tid _Lname_2) {
int32_t _Lfound_3;
_Tcp1_Tat _Lbuild_idx_4;
struct _Tcp1_Tat_data* _Lat_6;
_Lfound_3 = ((int32_t)(GP_VALUE(0, _Tcp1_Tindex_Fget_or_insert_5,&_Tcp1_Gat_map, _Lparent_0, _Ltype_1, _Lname_2, ((int32_t)(_Tcp1_Gat_c)))));
if(_Lfound_3 != -1) {
int32_t ret_286_21 = _Lfound_3;
return ret_286_21;
}
_Lbuild_idx_4 = ((_Tcp1_Tat)(_Tcp1_Gat_c++));
if(_Tcp1_Gat_cap <= _Tcp1_Gat_c) {
_Tcp1_Tat _Lold_cap_5;
_Lold_cap_5 = ((_Tcp1_Tat)(_Tcp1_Gat_cap));
_Tcp1_Gat_cap = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gat_c)))));
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gat_v, ((int32_t)(_Tcp1_Gat_cap)), ((int32_t)(_Lold_cap_5)));
}
_Lat_6 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gat_v[_Lbuild_idx_4])));
(*_Lat_6)._Mparent = _Lparent_0;
(*_Lat_6)._Mtype = _Ltype_1;
(*_Lat_6)._Mname._Mid = _Lname_2;
_Tcp1_Tat ret_297_4 = _Lbuild_idx_4;
return ret_297_4;
}
static inline struct _Tcp1_Tat_data* _Tcp1_Tat_Fptr_1(_Tcp1_Tat _Li_0) {
struct _Tcp1_Tat_data* ret_612_7 = &_Tcp1_Gat_v[_Li_0];
return ret_612_7;
}
void _Tcp1_Ferr_msg_namespace_limit_2(uint32_t _Lrow_0, uint32_t _Lcol_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_10, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_0, &_L_10, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_1, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Namespace nesting exceeds ", 28u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcp1_Cdecl_at_nest_limit, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, " levels. Shorten the qualified name or use an alias.\012", 53u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Tat _Tcp1_Fat_create_basic_1(_Tcp1_Tbasic_type_id _Lbasic_0) {
_Tcp1_Tat _Lbuild_idx_3;
struct _Tcp1_Tat_data* _Lat_5;
_Tcp1_Tat _Li_1;
_Li_1 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Lat_2;
_Lat_2 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gat_v[_Li_1])));
if((((*_Lat_2)._Mtype == _Tcp1_Tname_type_Cbasic) && ((*_Lat_2)._Mname._Mbasic == _Lbasic_0))) {
_Tcp1_Tat ret_305_10 = _Li_1;
return ret_305_10;
}
continue_0:;
_Li_1++;
}
break_0:;
_Lbuild_idx_3 = ((_Tcp1_Tat)(_Tcp1_Gat_c++));
if(_Tcp1_Gat_cap <= _Tcp1_Gat_c) {
_Tcp1_Tat _Lold_cap_4;
_Lold_cap_4 = ((_Tcp1_Tat)(_Tcp1_Gat_cap));
_Tcp1_Gat_cap = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gat_c)))));
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gat_v, ((int32_t)(_Tcp1_Gat_cap)), ((int32_t)(_Lold_cap_4)));
}
_Lat_5 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gat_v[_Lbuild_idx_3])));
(*_Lat_5)._Mparent = _Tcp1_Tat_Croot;
(*_Lat_5)._Mtype = _Tcp1_Tname_type_Cbasic;
(*_Lat_5)._Mname._Mbasic = _Lbasic_0;
_Tcp1_Tat ret_318_4 = _Lbuild_idx_3;
return ret_318_4;
}
uint8_t* _Tcp1_Fpreprocess_3(const char* _Lin_path_0, uint8_t* _Lin_data_1, size_t* _Lin_out_size_2) {
size_t _Lin_size_3;
union _Tcp1_Trdr _Lr_end_4 = {0};
union _Tcp1_Trdr _Lr_5 = {0};
void* _Lnew_data_6;
union _Tcp1_Twtr _Lw_7 = {0};
int32_t _Lbasic_mode_indent_c_8;
uint16_t _Lbasic_mode_indent_v_9[256] = {0};
int32_t _Lbasic_mode_row_begin_10;
union _Tcp1_Trdr _Llast_first_char_11 = {0};
int32_t _Lrow_12;
union _Tcp1_Twtr _Lw_begin_142 = {0};
_Lin_size_3 = ((size_t)((*_Lin_out_size_2)));
if(((_Lin_size_3 == 0) || (_Lin_data_1[(_Lin_size_3 - 1)] != '\012'))) {
_Lin_data_1[_Lin_size_3++] = '\012';
}
_Lr_end_4._Mref = _Lin_data_1;
_Lr_end_4._Mpos += _Lin_size_3;
_Lr_5._Mref = _Lin_data_1;
_Lnew_data_6 = ((void*)(GP_VALUE(0, malloc,(_Lin_size_3 << 1) + 4)));
_Lw_7._Mref = _Lnew_data_6;
_Lbasic_mode_indent_c_8 = ((int32_t)(0));
_Lbasic_mode_row_begin_10 = ((int32_t)(0));
_Llast_first_char_11._Mref = " ";
_Lrow_12 = ((int32_t)(0));
while(1) {
union _Tcp1_Trdr _Lstart_line_13 = {0};
union _Tcp1_Trdr _Lnext_line_14 = {0};
union _Tcp1_Trdr _Lline_15 = {0};
int32_t _Lcol_16;
int32_t _Llast_char_17;
int32_t _Lindent_18;
union _Tcp1_Trdr _Lfirst_char_19 = {0};
_Lrow_12++;
_Lstart_line_13._Mpos = _Lr_5._Mpos;
while(1) {
if(_Lr_5._Mp1[0] == '\012') {
goto break_1;
}
_Lr_5._Mpos++;
continue_1:;
}
break_1:;
_Lnext_line_14._Mpos = (_Lr_5._Mpos + 1);
if(_Lr_5._Mp1[-1] == '\015') {
_Lr_5._Mpos--;
}
_Lline_15._Mpos = _Lstart_line_13._Mpos;
_Lcol_16 = ((int32_t)(0));
_Llast_char_17 = ((int32_t)(-1));
for(int i = _Lr_5._Mpos - _Lstart_line_13._Mpos; i > 0; ) {
i --;
if(_Lstart_line_13._Mp1[_Lcol_16] == ' ') {
} else {
goto break_2;
}
_Lcol_16++;
continue_2:;
}
break_2:;
_Lindent_18 = ((int32_t)(_Lcol_16));
_Lline_15._Mpos += _Lcol_16;
_Lfirst_char_19._Mpos = _Lline_15._Mpos;
if(((_Lfirst_char_19._Mp1[0] == '#') && (_Lfirst_char_19._Mp1[1] == ' '))) {
if(_Lbasic_mode_indent_c_8 != 0) {
_Lline_15._Mref = _Lfirst_char_19._Mref;
_Lline_15._Mpos += 2;
for(int i = _Lr_5._Mpos - _Lline_15._Mpos; i > 0; ) {
i --;
if(_Lline_15._Mp1[0] == ' ') {
} else {
goto break_3;
}
_Lline_15._Mp1++;
continue_3:;
}
break_3:;
_Lindent_18 = (_Lline_15._Mpos - _Lstart_line_13._Mpos);
if(((_Lbasic_mode_indent_v_9[(_Lbasic_mode_indent_c_8 - 1)] >= _Lindent_18) && ((_Llast_first_char_11._Mp1[0] != '#') || (_Llast_first_char_11._Mp1[1] != ' ')))) {
bool _Lempty_20;
union _Tcp1_Trdr _Lw2_21 = {0};
_Lw_7._Mpos--;
_Lempty_20 = ((bool)(true));
_Lw2_21._Mpos = _Lw_7._Mpos;
while(1) {
if(_Lw2_21._Mp1[-1] == '\012') {
goto break_4;
} else if(_Lw2_21._Mp1[-1] == ' ') {
} else {
_Lempty_20 = false;
goto break_4;
}
_Lw2_21._Mpos--;
continue_4:;
}
break_4:;
if(_Lempty_20) {
_Lw_7._Mpos = _Lw2_21._Mpos;
for(int i = _Lbasic_mode_indent_v_9[(_Lbasic_mode_indent_c_8 - 1)]; i > 0; ) {
i --;
_Lw_7._Mp1[0] = ((char)(32));
_Lw_7._Mpos++;
continue_5:;
}
break_5:;
} else {
_Lw_7._Mp1[0] = ((char)(32));
_Lw_7._Mpos++;
}
_Lw_7._Mp1[0] = '}';
_Lw_7._Mpos++;
_Lbasic_mode_indent_c_8--;
while(((_Lbasic_mode_indent_c_8 != 0) && (_Lbasic_mode_indent_v_9[(_Lbasic_mode_indent_c_8 - 1)] >= _Lindent_18))) {
_Lw_7._Mp1[0] = ((char)(32));
_Lw_7._Mpos++;
_Lw_7._Mp1[0] = '}';
_Lw_7._Mpos++;
_Lbasic_mode_indent_c_8--;
continue_6:;
}
break_6:;
_Lw_7._Mp1[0] = '\012';
_Lw_7._Mpos++;
}
}
_Lline_15._Mpos = _Lstart_line_13._Mpos;
for(int i = _Lr_5._Mpos - _Lline_15._Mpos; i > 0; ) {
i --;
_Lw_7._Mp1[0] = _Lline_15._Mp1[0];
_Lw_7._Mpos++;
_Lline_15._Mpos++;
continue_7:;
}
break_7:;
} else {
while(_Lline_15._Mpos < _Lr_5._Mpos) {
if(_Lline_15._Mp1[0] == '\011') {
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Tlibcp1_Fstdout_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_28, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_28, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_28, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_28, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_28, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ": Tabs are not allowed in CP1 source. Replace the tab with spaces.\012", 67u, &_L_27);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_28);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_23, &_L_28);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_24, &_L_28);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_25, &_L_28);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_26, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_28);
GP_RETURN(0, gp_reject,);
} else if(((_Lline_15._Mp1[0] == '/') && (_Lline_15._Mp1[1] == '/'))) {
if(_Lline_15._Mp1[2] != ' ') {
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tlibcp1_Fstdout_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_35, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_35, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_35, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, ": There must be a space after the '//' comment\012", 47u, &_L_34);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_30, &_L_35);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_31, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_32, &_L_35);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_33, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_35);
GP_RETURN(0, gp_reject,);
}
if(_Lcol_16 == 0) {
} else if(_Lline_15._Mp1[-1] != ' ') {
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_38 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_39 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_40 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt _L_42 = {0};
_Tlibcp1_Fstdout_1(&_L_42);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_42, &_L_36);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_42, &_L_37);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_42, &_L_38);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_42, &_L_39);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_42, &_L_40);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_42, ": There must be a space before the '//' comment\012", 48u, &_L_41);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_42);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_42);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_37, &_L_42);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_38, &_L_42);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_39, &_L_42);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_40, &_L_42);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_42);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_42);
GP_RETURN(0, gp_reject,);
} else {
_Lcol_16 -= 1;
}
goto proceed;
goto break_8;
} else if(_Lline_15._Mp1[0] == '"') {
_Lline_15._Mpos++;
_Lcol_16++;
while(1) {
if(_Lline_15._Mp1[0] == '\012') {
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_45 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_46 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_47 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_48 = {0};
struct _Tlibcp1_Tfmt _L_49 = {0};
_Tlibcp1_Fstdout_1(&_L_49);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_49, &_L_43);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_49, &_L_44);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_49, &_L_45);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_49, &_L_46);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_49, &_L_47);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_49, ": Unterminated string\012", 22u, &_L_48);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_49);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_49);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_44, &_L_49);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_45, &_L_49);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_46, &_L_49);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_47, &_L_49);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_48, &_L_49);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_49);
GP_RETURN(0, gp_reject,);
} else if(_Lline_15._Mp1[0] == '"') {
_Llast_char_17 = _Lcol_16;
_Lline_15._Mpos++;
_Lcol_16++;
goto break_9;
} else if(_Lline_15._Mp1[0] == '\\') {
switch(_Lline_15._Mp1[1]) {
case '0':;
break;
case '\\':;
break;
case '"':;
break;
case '\'':;
break;
case 'a':;
break;
case 'b':;
break;
case 'f':;
break;
case 'n':;
break;
case 'r':;
break;
case 't':;
break;
case 'v':;
break;
case '$':;
break;
default:;
if(_Lline_15._Mp1[1] == '\012') {
struct _Tlibcp1_Tfmt_Tf_cstr _L_50 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_51 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_52 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_53 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_54 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_55 = {0};
struct _Tlibcp1_Tfmt _L_56 = {0};
_Tlibcp1_Fstdout_1(&_L_56);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_56, &_L_50);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_56, &_L_51);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_56, &_L_52);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_56, &_L_53);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_56, &_L_54);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_56, ": Encountered invalid escape sequence in the string: '\\(newline)'\012", 66u, &_L_55);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_56);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_50, &_L_56);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_51, &_L_56);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_52, &_L_56);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_53, &_L_56);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_54, &_L_56);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_55, &_L_56);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_56);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_57 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_58 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_59 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_60 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_61 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_62 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_63 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_64 = {0};
struct _Tlibcp1_Tfmt _L_65 = {0};
_Tlibcp1_Fstdout_1(&_L_65);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_65, &_L_57);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_65, &_L_58);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_65, &_L_59);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_65, &_L_60);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_65, &_L_61);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_65, ": Encountered invalid escape sequence in the string: '\\", 55u, &_L_62);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(_Lline_15._Mchar[1], &_L_65, &_L_63);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_65, "'\012", 2u, &_L_64);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_65);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_57, &_L_65);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_58, &_L_65);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_59, &_L_65);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_60, &_L_65);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_61, &_L_65);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_62, &_L_65);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_63, &_L_65);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_64, &_L_65);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_65);
}
GP_RETURN(0, gp_reject,);
break;
}
_Lline_15._Mpos += 2;
_Lcol_16 += 2;
} else {
_Lline_15._Mpos++;
_Lcol_16++;
}
continue_9:;
}
break_9:;
} else if(_Lline_15._Mp1[0] == ' ') {
_Lline_15._Mpos++;
_Lcol_16++;
} else if(_Lline_15._Mp1[0] == '\'') {
if(_Lline_15._Mp1[1] == '\'') {
uint8_t _Lc_66;
_Lc_66 = ((uint8_t)(_Lline_15._Mp1[2]));
if(_Lc_66 == '\\') {
if(_Lline_15._Mp1[3] == '"') {
struct _Tlibcp1_Tfmt_Tf_cstr _L_67 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_68 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_69 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_70 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_71 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_72 = {0};
struct _Tlibcp1_Tfmt _L_73 = {0};
_Tlibcp1_Fstdout_1(&_L_73);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_73, &_L_67);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_73, &_L_68);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_73, &_L_69);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_73, &_L_70);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_73, &_L_71);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_73, ": char ''\\\" is invalid, please use ''\" instead\012", 47u, &_L_72);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_73);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_67, &_L_73);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_68, &_L_73);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_69, &_L_73);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_70, &_L_73);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_71, &_L_73);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_72, &_L_73);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_73);
GP_RETURN(0, gp_reject,);
}
_Lline_15._Mpos += 4;
_Lcol_16 += 4;
} else {
switch(_Lc_66) {
case '\'':;
struct _Tlibcp1_Tfmt_Tf_cstr _L_74 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_75 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_76 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_77 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_78 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_79 = {0};
struct _Tlibcp1_Tfmt _L_80 = {0};
_Tlibcp1_Fstdout_1(&_L_80);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_80, &_L_74);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_80, &_L_75);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_80, &_L_76);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_80, &_L_77);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_80, &_L_78);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_80, ": char ''' is invalid, please use ''\\' instead\012", 47u, &_L_79);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_80);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_74, &_L_80);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_75, &_L_80);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_76, &_L_80);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_77, &_L_80);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_78, &_L_80);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_79, &_L_80);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_80);
GP_RETURN(0, gp_reject,);
break;
case '\007':;
struct _Tlibcp1_Tfmt_Tf_cstr _L_81 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_82 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_83 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_84 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_85 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_86 = {0};
struct _Tlibcp1_Tfmt _L_87 = {0};
_Tlibcp1_Fstdout_1(&_L_87);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_87, &_L_81);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_87, &_L_82);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_87, &_L_83);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_87, &_L_84);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_87, &_L_85);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_87, ": char ''(\\a) is invalid, please use ''\\a instead\012", 50u, &_L_86);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_87);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_81, &_L_87);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_82, &_L_87);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_83, &_L_87);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_84, &_L_87);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_85, &_L_87);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_86, &_L_87);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_87);
GP_RETURN(0, gp_reject,);
break;
case '\010':;
struct _Tlibcp1_Tfmt_Tf_cstr _L_88 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_89 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_90 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_91 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_92 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_93 = {0};
struct _Tlibcp1_Tfmt _L_94 = {0};
_Tlibcp1_Fstdout_1(&_L_94);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_94, &_L_88);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_94, &_L_89);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_94, &_L_90);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_94, &_L_91);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_94, &_L_92);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_94, ": char ''(\\b) is invalid, please use ''\\b instead\012", 50u, &_L_93);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_94);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_88, &_L_94);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_89, &_L_94);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_90, &_L_94);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_91, &_L_94);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_92, &_L_94);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_93, &_L_94);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_94);
GP_RETURN(0, gp_reject,);
break;
case '\014':;
struct _Tlibcp1_Tfmt_Tf_cstr _L_95 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_96 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_97 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_98 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_99 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_100 = {0};
struct _Tlibcp1_Tfmt _L_101 = {0};
_Tlibcp1_Fstdout_1(&_L_101);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_101, &_L_95);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_101, &_L_96);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_101, &_L_97);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_101, &_L_98);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_101, &_L_99);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_101, ": char ''(\\f) is invalid, please use ''\\f instead\012", 50u, &_L_100);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_101);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_95, &_L_101);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_96, &_L_101);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_97, &_L_101);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_98, &_L_101);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_99, &_L_101);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_100, &_L_101);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_101);
GP_RETURN(0, gp_reject,);
break;
case '\012':;
struct _Tlibcp1_Tfmt_Tf_cstr _L_102 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_103 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_104 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_105 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_106 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_107 = {0};
struct _Tlibcp1_Tfmt _L_108 = {0};
_Tlibcp1_Fstdout_1(&_L_108);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_108, &_L_102);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_108, &_L_103);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_108, &_L_104);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_108, &_L_105);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_108, &_L_106);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_108, ": char ''(new line) is invalid, please use ''\\n instead\012", 56u, &_L_107);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_108);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_102, &_L_108);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_103, &_L_108);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_104, &_L_108);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_105, &_L_108);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_106, &_L_108);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_107, &_L_108);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_108);
GP_RETURN(0, gp_reject,);
break;
case '\015':;
struct _Tlibcp1_Tfmt_Tf_cstr _L_109 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_110 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_111 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_112 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_113 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_114 = {0};
struct _Tlibcp1_Tfmt _L_115 = {0};
_Tlibcp1_Fstdout_1(&_L_115);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_115, &_L_109);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_115, &_L_110);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_115, &_L_111);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_115, &_L_112);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_115, &_L_113);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_115, ": char ''(\\r) is invalid, please use ''\\r instead\012", 50u, &_L_114);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_115);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_109, &_L_115);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_110, &_L_115);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_111, &_L_115);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_112, &_L_115);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_113, &_L_115);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_114, &_L_115);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_115);
GP_RETURN(0, gp_reject,);
break;
case '\011':;
struct _Tlibcp1_Tfmt_Tf_cstr _L_116 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_117 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_118 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_119 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_120 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_121 = {0};
struct _Tlibcp1_Tfmt _L_122 = {0};
_Tlibcp1_Fstdout_1(&_L_122);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_122, &_L_116);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_122, &_L_117);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_122, &_L_118);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_122, &_L_119);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_122, &_L_120);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_122, ": char ''(tab) is invalid, please use ''\\t instead\012", 51u, &_L_121);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_122);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_116, &_L_122);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_117, &_L_122);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_118, &_L_122);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_119, &_L_122);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_120, &_L_122);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_121, &_L_122);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_122);
GP_RETURN(0, gp_reject,);
break;
case '\013':;
struct _Tlibcp1_Tfmt_Tf_cstr _L_123 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_124 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_125 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_126 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_127 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_128 = {0};
struct _Tlibcp1_Tfmt _L_129 = {0};
_Tlibcp1_Fstdout_1(&_L_129);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_129, &_L_123);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_129, &_L_124);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_129, &_L_125);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_129, &_L_126);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_129, &_L_127);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_129, ": char ''(\\v) is invalid, please use ''\\v instead\012", 50u, &_L_128);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_129);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_123, &_L_129);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_124, &_L_129);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_125, &_L_129);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_126, &_L_129);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_127, &_L_129);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_128, &_L_129);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_129);
GP_RETURN(0, gp_reject,);
break;
}
_Lline_15._Mpos += 3;
_Lcol_16 += 3;
}
} else if((((_Lline_15._Mp1[1] == '-') || (_Lline_15._Mp1[1] == '=')) && (_Lline_15._Mp1[2] == ' '))) {
_Lline_15._Mpos += 2;
_Lcol_16 += 2;
while(1) {
uint8_t _Lc_130;
_Lc_130 = ((uint8_t)(_Lline_15._Mp1[0]));
if(_Lc_130 == '\012') {
goto break_10;
}
_Lline_15._Mpos++;
_Lcol_16++;
continue_10:;
}
break_10:;
if(false) {
#if 0
if(true) {
hellohellohellohellohello
}
#endif
}
} else if(_Lline_15._Mp1[1] == '"') {
_Lcol_16 += GP_VALUE(0, _Tcp1_Fparse_string_4,_Lin_path_0, &_Lline_15, '"', _Lin_data_1);
} else if(_Lline_15._Mp1[1] == '<') {
_Lcol_16 += GP_VALUE(0, _Tcp1_Fparse_string_4,_Lin_path_0, &_Lline_15, '>', _Lin_data_1);
} else if(_Lline_15._Mp1[1] == '[') {
_Lcol_16 += GP_VALUE(0, _Tcp1_Fparse_string_4,_Lin_path_0, &_Lline_15, ']', _Lin_data_1);
} else if(_Lline_15._Mp1[1] == '{') {
_Lcol_16 += GP_VALUE(0, _Tcp1_Fparse_string_4,_Lin_path_0, &_Lline_15, '}', _Lin_data_1);
} else if(_Lline_15._Mp1[1] == '(') {
_Lcol_16 += GP_VALUE(0, _Tcp1_Fparse_string_4,_Lin_path_0, &_Lline_15, ')', _Lin_data_1);
} else {
_Lline_15._Mpos++;
_Lcol_16++;
}
_Llast_char_17 = -_Lcol_16;
} else {
_Llast_char_17 = _Lcol_16;
_Lline_15._Mpos++;
_Lcol_16++;
}
continue_8:;
}
break_8:;
if(_Lline_15._Mpos != _Lr_5._Mpos) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_131 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_132 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_133 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_134 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_135 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_136 = {0};
struct _Tlibcp1_Tfmt _L_137 = {0};
_Tlibcp1_Fstdout_1(&_L_137);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_137, &_L_131);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_137, &_L_132);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lrow_12, &_L_137, &_L_133);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_137, &_L_134);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lcol_16, &_L_137, &_L_135);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_137, ": Cannot determine the end of this source line. Check for unmatched quotes and invalid escapes.\012", 96u, &_L_136);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_137);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_131, &_L_137);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_132, &_L_137);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_133, &_L_137);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_134, &_L_137);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_135, &_L_137);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_136, &_L_137);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_137);
GP_RETURN(0, gp_reject,);
}
proceed:
if(_Llast_char_17 < -1) {
_Llast_char_17 = (1 - _Llast_char_17);
_Lstart_line_13._Mp1[_Llast_char_17] = ((char)(32));
}
if(_Llast_char_17 != -1) {
if(((_Lbasic_mode_indent_c_8 != 0) && (_Lbasic_mode_indent_v_9[(_Lbasic_mode_indent_c_8 - 1)] >= _Lindent_18) && ((_Llast_first_char_11._Mp1[0] != '#') || (_Llast_first_char_11._Mp1[1] != ' ')))) {
bool _Lempty_138;
union _Tcp1_Trdr _Lw2_139 = {0};
_Lw_7._Mpos--;
_Lempty_138 = ((bool)(true));
_Lw2_139._Mpos = _Lw_7._Mpos;
while(1) {
if(_Lw2_139._Mp1[-1] == '\012') {
goto break_11;
} else if(_Lw2_139._Mp1[-1] == ' ') {
} else {
_Lempty_138 = false;
goto break_11;
}
_Lw2_139._Mpos--;
continue_11:;
}
break_11:;
if(_Lempty_138) {
_Lw_7._Mpos = _Lw2_139._Mpos;
for(int i = _Lbasic_mode_indent_v_9[(_Lbasic_mode_indent_c_8 - 1)]; i > 0; ) {
i --;
_Lw_7._Mp1[0] = ((char)(32));
_Lw_7._Mpos++;
continue_12:;
}
break_12:;
} else {
_Lw_7._Mp1[0] = ((char)(32));
_Lw_7._Mpos++;
}
_Lw_7._Mp1[0] = '}';
_Lw_7._Mpos++;
_Lbasic_mode_indent_c_8--;
while(((_Lbasic_mode_indent_c_8 != 0) && (_Lbasic_mode_indent_v_9[(_Lbasic_mode_indent_c_8 - 1)] >= _Lindent_18))) {
_Lw_7._Mp1[0] = ((char)(32));
_Lw_7._Mpos++;
_Lw_7._Mp1[0] = '}';
_Lw_7._Mpos++;
_Lbasic_mode_indent_c_8--;
continue_13:;
}
break_13:;
_Lw_7._Mp1[0] = '\012';
_Lw_7._Mpos++;
}
}
if(((_Llast_char_17 != -1) && (_Lstart_line_13._Mp1[_Llast_char_17] == ':'))) {
_Lline_15._Mpos = _Lstart_line_13._Mpos;
for(int i = _Llast_char_17; i > 0; ) {
i --;
_Lw_7._Mp1[0] = _Lline_15._Mp1[0];
_Lw_7._Mpos++;
_Lline_15._Mpos++;
continue_14:;
}
break_14:;
_Lw_7._Mp1[0] = ((char)(32));
_Lw_7._Mpos++;
_Lw_7._Mp1[0] = '{';
_Lw_7._Mpos++;
if(_Lbasic_mode_indent_c_8 == 0) {
_Lbasic_mode_row_begin_10 = _Lrow_12;
}
_Lbasic_mode_indent_v_9[_Lbasic_mode_indent_c_8++] = _Lindent_18;
} else if(_Lbasic_mode_indent_c_8 == 0) {
_Lline_15._Mpos = _Lstart_line_13._Mpos;
for(int i = _Lcol_16; i > 0; ) {
i --;
_Lw_7._Mp1[0] = _Lline_15._Mp1[0];
_Lw_7._Mpos++;
_Lline_15._Mpos++;
continue_15:;
}
break_15:;
} else {
_Lline_15._Mpos = _Lstart_line_13._Mpos;
for(int i = _Lcol_16; i > 0; ) {
i --;
_Lw_7._Mp1[0] = _Lline_15._Mp1[0];
_Lw_7._Mpos++;
_Lline_15._Mpos++;
continue_16:;
}
break_16:;
}
}
_Lw_7._Mp1[0] = '\012';
_Lw_7._Mpos++;
if(_Lnext_line_14._Mpos == _Lr_end_4._Mpos) {
goto break_0;
}
_Lr_5._Mpos = _Lnext_line_14._Mpos;
_Llast_first_char_11._Mref = _Lfirst_char_19._Mref;
continue_0:;
}
break_0:;
if(((_Lbasic_mode_indent_c_8 != 0) && ((_Llast_first_char_11._Mp1[0] != '#') || (_Llast_first_char_11._Mp1[1] != ' ')))) {
bool _Lempty_140;
union _Tcp1_Trdr _Lw2_141 = {0};
_Lw_7._Mpos--;
_Lempty_140 = ((bool)(true));
_Lw2_141._Mpos = _Lw_7._Mpos;
while(1) {
if(_Lw2_141._Mp1[-1] == '\012') {
goto break_17;
} else if(_Lw2_141._Mp1[-1] == ' ') {
} else {
_Lempty_140 = false;
goto break_17;
}
_Lw2_141._Mpos--;
continue_17:;
}
break_17:;
if(_Lempty_140) {
_Lw_7._Mpos = _Lw2_141._Mpos;
for(int i = _Lbasic_mode_indent_v_9[(_Lbasic_mode_indent_c_8 - 1)]; i > 0; ) {
i --;
_Lw_7._Mp1[0] = ((char)(32));
_Lw_7._Mpos++;
continue_18:;
}
break_18:;
} else {
_Lw_7._Mp1[0] = ((char)(32));
_Lw_7._Mpos++;
}
_Lw_7._Mp1[0] = '}';
_Lw_7._Mpos++;
for(int i = _Lbasic_mode_indent_c_8 - 1; i > 0; ) {
i --;
_Lw_7._Mp1[0] = ((char)(32));
_Lw_7._Mpos++;
_Lw_7._Mp1[0] = '}';
_Lw_7._Mpos++;
continue_19:;
}
break_19:;
_Lw_7._Mp1[0] = '\012';
_Lw_7._Mpos++;
}
_Lw_7._Mp1[0] = '\000';
_Lw_begin_142._Mref = _Lnew_data_6;
(*_Lin_out_size_2) = (_Lw_7._Mpos - _Lw_begin_142._Mpos);
void* ret_459_7 = _Lnew_data_6;
return ret_459_7;
}
void _Tcp1_Tlexer_Finit_2(struct _Tcp1_Tlexer* _Llex_0, uint8_t* _Ldata_1) {
(*_Llex_0).source = _Ldata_1;
(*_Llex_0).meta_start = NULL;
(*_Llex_0).start = _Ldata_1;
(*_Llex_0).cursor = _Ldata_1;
}
_Tcp1_Tid _Tcp1_Fid_add_2(uint8_t _Llen_0, char* _Lstr_1) {
int32_t _Lfound_2;
_Lfound_2 = ((int32_t)(GP_VALUE(0, _Tcp1_Tindex_Fget_or_insert_4,&_Tcp1_Gid_map, _Lstr_1, _Llen_0, _Tcp1_Gid_c)));
if(_Lfound_2 == -1) {
int32_t _Lid_3;
char* _Ltext_5;
_Lid_3 = ((int32_t)(_Tcp1_Gid_c++));
if(_Tcp1_Gid_cap <= _Tcp1_Gid_c) {
int32_t _Lold_cap_4;
_Lold_cap_4 = ((int32_t)(_Tcp1_Gid_cap));
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Gid_cap, _Tcp1_Gid_c);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gid_str_v, _Tcp1_Gid_cap, _Lold_cap_4);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gid_len_v, _Tcp1_Gid_cap, _Lold_cap_4);
}
_Ltext_5 = ((char*)(GP_VALUE(0, qalloc,_Llen_0 + 1)));
memcpy(_Ltext_5, _Lstr_1, _Llen_0);
_Ltext_5[_Llen_0] = 0;
_Tcp1_Gid_str_v[_Lid_3] = _Ltext_5;
_Tcp1_Gid_len_v[_Lid_3] = _Llen_0;
int32_t ret_146_7 = _Lid_3;
return ret_146_7;
} else {
int32_t ret_149_7 = _Lfound_2;
return ret_149_7;
}
}
int32_t _Tcp1_Fchar_escape_value_1(char _Lc_0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
if(_Lc_0 == 'a') {
int32_t ret_5_18 = 7;
return ret_5_18;
}
if(_Lc_0 == 'b') {
int32_t ret_6_18 = 8;
return ret_6_18;
}
if(_Lc_0 == 'f') {
int32_t ret_7_18 = 12;
return ret_7_18;
}
if(_Lc_0 == 'n') {
int32_t ret_8_18 = 10;
return ret_8_18;
}
if(_Lc_0 == 'r') {
int32_t ret_9_18 = 13;
return ret_9_18;
}
if(_Lc_0 == 't') {
int32_t ret_10_18 = 9;
return ret_10_18;
}
if(_Lc_0 == 'v') {
int32_t ret_11_18 = 11;
return ret_11_18;
}
if(_Lc_0 == '0') {
int32_t ret_12_18 = 0;
return ret_12_18;
}
if(((_Lc_0 == '\\') || (_Lc_0 == '"') || (_Lc_0 == ((char)(39))))) {
char ret_13_51 = _Lc_0;
return ret_13_51;
}
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_9, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_9, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_9, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_9, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_9, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": Invalid character escape '\\", 29u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(_Lc_0, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "'\012", 2u, &_L_8);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_9);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_3, &_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_9);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN(0, gp_reject,);
int32_t ret_16_4 = 0;
return ret_16_4;
}
int32_t _Tcp1_Tlexer_Fget_id_3(struct _Tcp1_Tlexer* _Llex_0, uint8_t _Lbegin_1, uint8_t _Lend_2) {
union _Tcp1_Trdr _Lr_start_3 = {0};
union _Tcp1_Trdr _Lr_cursor_4 = {0};
size_t _Llength_5;
uint8_t _Llen_15;
_Lr_start_3._Mref = (*_Llex_0).start;
_Lr_start_3._Mpos += _Lbegin_1;
_Lr_cursor_4._Mref = (*_Llex_0).cursor;
_Llength_5 = ((size_t)((_Lr_cursor_4._Mpos - _Lr_start_3._Mpos - _Lend_2)));
if(_Llength_5 > 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u64 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_14, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_14, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Identifier is ", 16u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tusz_1_2(_Llength_5, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, " bytes long. The limit is 255 bytes.\012", 37u, &_L_13);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_u64_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN(0, gp_reject,);
}
_Llen_15 = ((uint8_t)(((uint8_t)(_Llength_5))));
_Tcp1_Tid ret_557_7 = GP_VALUE(0, _Tcp1_Fid_add_2,((uint8_t)(_Llength_5)), _Lr_start_3._Mchar);
return ret_557_7;
}
float _Tcp1_Tlexer_Fget_f32_1(struct _Tcp1_Tlexer* _Llex_0) {
float _Lval_1;
_Lval_1 = ((float)(strtof((*_Llex_0).start, NULL)));
if(!isfinite(((double)(_Lval_1)))) {
GP_RETURN(0, gp_fail,"Floating-point literal exceeds the f32 range");
}
float ret_467_7 = _Lval_1;
return ret_467_7;
}
double _Tcp1_Tlexer_Fget_f64_1(struct _Tcp1_Tlexer* _Llex_0) {
double _Lval_1;
_Lval_1 = ((double)(strtod((*_Llex_0).start, NULL)));
if(!isfinite(_Lval_1)) {
GP_RETURN(0, gp_fail,"Floating-point literal exceeds the f64 range");
}
double ret_472_7 = _Lval_1;
return ret_472_7;
}
uint32_t _Tcp1_Tlexer_Fget_int_2(struct _Tcp1_Tlexer* _Llex_0, uint8_t _Llen_minus_1) {
union _Tcp1_Trdr _Lr_start_2 = {0};
union _Tcp1_Trdr _Lr_cursor_3 = {0};
size_t _Llength_4;
uint32_t _Lval_12;
_Lr_start_2._Mref = (*_Llex_0).start;
_Lr_cursor_3._Mref = (*_Llex_0).cursor;
_Llength_4 = ((size_t)((_Lr_cursor_3._Mpos - _Lr_start_2._Mpos - _Llen_minus_1)));
if(_Llength_4 > 10) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_11, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Decimal literal exceeds the 10-digit limit for a 32-bit value.\012", 65u, &_L_10);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_11);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN(0, gp_reject,);
}
_Lval_12 = ((uint32_t)(((uint32_t)(0))));
if(_Llength_4 == 10) {
uint32_t _Lold_val_13;
for(int i = 9; i > 0; ) {
i --;
_Lval_12 = ((_Lval_12 * ((uint32_t)(10))) + (_Lr_start_2._Mp1[0] - '0'));
_Lr_start_2._Mpos++;
continue_0:;
}
break_0:;
_Lold_val_13 = ((uint32_t)(_Lval_12));
_Lval_12 = ((_Lval_12 * ((uint32_t)(10))) + (_Lr_start_2._Mp1[0] - '0'));
if((_Lval_12 / 10) < _Lold_val_13) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tlibcp1_Fstdout_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_20, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_20, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_20, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_20, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_20, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, ": Integer exceeds the u32 maximum of 4294967295.\012", 49u, &_L_19);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_17, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_18, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_20);
GP_RETURN(0, gp_reject,);
}
} else {
for(int i = _Llength_4; i > 0; ) {
i --;
uint32_t _Lold_val_21;
_Lold_val_21 = ((uint32_t)(_Lval_12));
_Lval_12 = ((_Lval_12 * ((uint32_t)(10))) + (_Lr_start_2._Mp1[0] - '0'));
if((_Lval_12 / 10) < _Lold_val_21) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Tlibcp1_Fstdout_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_28, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_28, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_28, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_28, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_28, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ": Integer exceeds the u32 maximum of 4294967295.\012", 49u, &_L_27);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_28);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_23, &_L_28);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_24, &_L_28);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_25, &_L_28);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_26, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_28);
GP_RETURN(0, gp_reject,);
}
_Lr_start_2._Mpos++;
continue_1:;
}
break_1:;
}
if(_Llen_minus_1 == 0) {
if(_Lval_12 > 2147483647) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tlibcp1_Fstdout_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_35, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_35, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_35, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, ": Integer exceeds the i32 maximum of 2147483647. Use the 'u' suffix for an unsigned value.\012", 91u, &_L_34);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_30, &_L_35);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_31, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_32, &_L_35);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_33, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_35);
GP_RETURN(0, gp_reject,);
}
}
uint32_t ret_513_7 = _Lval_12;
return ret_513_7;
}
uint64_t _Tcp1_Tlexer_Fget_u64_1(struct _Tcp1_Tlexer* _Llex_0) {
union _Tcp1_Trdr _Lr_start_1 = {0};
union _Tcp1_Trdr _Lr_cursor_2 = {0};
size_t _Llength_3;
uint64_t _Lval_11;
_Lr_start_1._Mref = (*_Llex_0).start;
_Lr_cursor_2._Mref = (*_Llex_0).cursor;
_Llength_3 = ((size_t)((_Lr_cursor_2._Mpos - _Lr_start_1._Mpos - 3)));
if(_Llength_3 > 20) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_10, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Decimal literal exceeds the 20-digit limit for u64.\012", 54u, &_L_9);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN(0, gp_reject,);
}
_Lval_11 = ((uint64_t)(((uint64_t)(0))));
if(_Llength_3 == 20) {
uint64_t _Lold_val_12;
for(int i = 19; i > 0; ) {
i --;
_Lval_11 = ((_Lval_11 * ((uint64_t)(10))) + (_Lr_start_1._Mp1[0] - '0'));
_Lr_start_1._Mpos++;
continue_0:;
}
break_0:;
_Lold_val_12 = ((uint64_t)(_Lval_11));
_Lval_11 = ((_Lval_11 * ((uint64_t)(10))) + (_Lr_start_1._Mp1[0] - '0'));
if((_Lval_11 / 10) < _Lold_val_12) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_19, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_19, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ": Integer exceeds the u64 maximum of 18446744073709551615.\012", 59u, &_L_18);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_15, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN(0, gp_reject,);
}
} else {
for(int i = _Llength_3; i > 0; ) {
i --;
_Lval_11 = ((_Lval_11 * ((uint64_t)(10))) + (_Lr_start_1._Mp1[0] - '0'));
_Lr_start_1._Mpos++;
continue_1:;
}
break_1:;
}
uint64_t ret_543_7 = _Lval_11;
return ret_543_7;
}
uint32_t _Tcp1_Tlexer_Fget_oct_1(struct _Tcp1_Tlexer* _Llex_0) {
union _Tcp1_Trdr _Lr_start_1 = {0};
union _Tcp1_Trdr _Lr_cursor_2 = {0};
size_t _Llength_3;
uint64_t _Lval_11;
_Lr_start_1._Mref = ((*_Llex_0).start + 2);
_Lr_cursor_2._Mref = (*_Llex_0).cursor;
_Llength_3 = ((size_t)((_Lr_cursor_2._Mpos - _Lr_start_1._Mpos)));
if(_Llength_3 > 11) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_10, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Octal literal exceeds the 11-digit limit for a 32-bit value.\012", 63u, &_L_9);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN(0, gp_reject,);
}
_Lval_11 = ((uint64_t)(((uint64_t)(0))));
for(int i = _Llength_3; i > 0; ) {
i --;
_Lval_11 = ((_Lval_11 * ((uint64_t)(8))) + (_Lr_start_1._Mp1[0] - '0'));
_Lr_start_1._Mpos++;
continue_0:;
}
break_0:;
if(_Lval_11 > 4294967295u) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Tlibcp1_Fstdout_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_18, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_18, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_18, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, ": Octal literal exceeds the maximum unsigned 32-bit value (4294967295).\012", 72u, &_L_17);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_13, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_14, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_18);
GP_RETURN(0, gp_reject,);
}
uint32_t ret_434_7 = ((uint32_t)(_Lval_11));
return ret_434_7;
}
uint32_t _Tcp1_Tlexer_Fget_hex_1(struct _Tcp1_Tlexer* _Llex_0) {
union _Tcp1_Trdr _Lr_start_1 = {0};
union _Tcp1_Trdr _Lr_cursor_2 = {0};
size_t _Llength_3;
uint64_t _Lval_11;
_Lr_start_1._Mref = ((*_Llex_0).start + 2);
_Lr_cursor_2._Mref = (*_Llex_0).cursor;
_Llength_3 = ((size_t)((_Lr_cursor_2._Mpos - _Lr_start_1._Mpos)));
if(_Llength_3 > 8) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_10, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Hexadecimal literal exceeds the 8-digit limit for a 32-bit value.\012", 68u, &_L_9);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN(0, gp_reject,);
}
_Lval_11 = ((uint64_t)(((uint64_t)(0))));
for(int i = _Llength_3; i > 0; ) {
i --;
uint8_t _Lc_12;
_Lc_12 = ((uint8_t)(_Lr_start_1._Mp1[0]));
if(_Lc_12 >= 'a') {
_Lval_11 = ((_Lval_11 * ((uint64_t)(16))) + ((_Lr_start_1._Mp1[0] - 'a') + 10));
} else if(_Lc_12 >= 'A') {
_Lval_11 = ((_Lval_11 * ((uint64_t)(16))) + ((_Lr_start_1._Mp1[0] - 'A') + 10));
} else {
_Lval_11 = ((_Lval_11 * ((uint64_t)(16))) + (_Lr_start_1._Mp1[0] - '0'));
}
_Lr_start_1._Mpos++;
continue_0:;
}
break_0:;
if(_Lval_11 > 4294967295u) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_19, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_19, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ": Hexadecimal literal exceeds 0xffffffff.\012", 42u, &_L_18);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_15, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN(0, gp_reject,);
}
uint32_t ret_462_7 = ((uint32_t)(_Lval_11));
return ret_462_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tusz_1_2(size_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u64* _Lf_2) {
(*_Lfmt_1)._Mcap += 20;
(*_Lf_2)._Mu64 = _Lu_0;
}
static inline void _Tlibcp1_Tfmt_Tf_u64_Ff_2(struct _Tlibcp1_Tfmt_Tf_u64* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
uint64_t _Lval_2;
_Lval_2 = ((uint64_t)((*_Lf_0)._Mu64));
if(_Lval_2 == 0) {
(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen++] = '0';
} else {
char* _Ldata_3 = {0};
int32_t _Ldigits_4;
int32_t _Lstart_5;
int32_t _Lend_6;
_Ldata_3 = ((void*)&(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen]);
_Ldigits_4 = ((int32_t)(0));
while(1) {
_Ldata_3[_Ldigits_4++] = ((_Lval_2 % 10) + '0');
_Lval_2 /= 10;
if(_Lval_2 == 0) {
goto break_0;
}
continue_0:;
}
break_0:;
_Lstart_5 = ((int32_t)(0));
_Lend_6 = ((int32_t)((_Ldigits_4 - 1)));
while(_Lstart_5 < _Lend_6) {
char _Ltmp_7;
_Ltmp_7 = ((char)(_Ldata_3[_Lstart_5]));
_Ldata_3[_Lstart_5] = _Ldata_3[_Lend_6];
_Ldata_3[_Lend_6] = _Ltmp_7;
_Lstart_5++;
_Lend_6--;
continue_1:;
}
break_1:;
(*_Lfmt_1)._Mlen += _Ldigits_4;
}
}
_Tcp1_Tinclude _Tcp1_Finclude_add_2(uint8_t _Llen_0, char* _Lstr_1) {
int32_t _Lfound_2;
_Lfound_2 = ((int32_t)(GP_VALUE(0, _Tcp1_Tindex_Fget_or_insert_4,&_Tcp1_Ginclude_map, _Lstr_1, _Llen_0, _Tcp1_Ginclude_c)));
if(_Lfound_2 == -1) {
int32_t _Linclude_3;
char* _Ltext_5;
_Linclude_3 = ((int32_t)(_Tcp1_Ginclude_c++));
if(_Tcp1_Ginclude_cap <= _Tcp1_Ginclude_c) {
int32_t _Lold_cap_4;
_Lold_cap_4 = ((int32_t)(_Tcp1_Ginclude_cap));
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Ginclude_cap, _Tcp1_Ginclude_c);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Ginclude_str_v, _Tcp1_Ginclude_cap, _Lold_cap_4);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Ginclude_len_v, _Tcp1_Ginclude_cap, _Lold_cap_4);
}
_Ltext_5 = ((char*)(GP_VALUE(0, qalloc,_Llen_0 + 1)));
memcpy(_Ltext_5, _Lstr_1, _Llen_0);
_Ltext_5[_Llen_0] = 0;
_Tcp1_Ginclude_str_v[_Linclude_3] = _Ltext_5;
_Tcp1_Ginclude_len_v[_Linclude_3] = _Llen_0;
int32_t ret_111_7 = _Linclude_3;
return ret_111_7;
} else {
int32_t ret_114_7 = _Lfound_2;
return ret_114_7;
}
}
int32_t _Tcp1_Tlexer_Fget_include_1(struct _Tcp1_Tlexer* _Llex_0) {
union _Tcp1_Trdr _Lr_start_1 = {0};
union _Tcp1_Trdr _Lr_cursor_2 = {0};
size_t _Llength_3;
_Lr_start_1._Mref = (*_Llex_0).start;
_Lr_start_1._Mpos += 8;
_Lr_cursor_2._Mref = (*_Llex_0).cursor;
_Llength_3 = ((size_t)((_Lr_cursor_2._Mpos - _Lr_start_1._Mpos)));
if(_Llength_3 > 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u64 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_12, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_12, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Include path is ", 18u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tusz_1_2(_Llength_3, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, " bytes long. The limit is 255 bytes.\012", 37u, &_L_11);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_u64_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN(0, gp_reject,);
}
_Tcp1_Tinclude ret_570_7 = GP_VALUE(0, _Tcp1_Finclude_add_2,_Llength_3, _Lr_start_1._Mchar);
return ret_570_7;
}
static inline _Tcp1_Tid _Tcp1_Tlvar_Fname_1(_Tcp1_Tlvar _Ll_0) {
_Tcp1_Tid ret_43_10 = (*_Tcp1_Tlvar_Fptr_1(_Ll_0))._Mdecl._Mname;
return ret_43_10;
}
void* _Tcp1_Fimage_buffer_1(size_t _Lsize_0) {
size_t _Lbytes_1;
union _Tcp1_Twtr _Lstart_2 = {0};
_Lbytes_1 = ((size_t)(((_Lsize_0 * 8) + 4096)));
_Lstart_2._Mref = GP_VALUE(0, gp_image_buffer,_Lbytes_1);
_Tcp1_Gimage_end = (_Lstart_2._Mpos + _Lbytes_1);
void* ret_777_4 = _Lstart_2._Mref;
return ret_777_4;
}
static inline void _Tcp1_Twtr_Fn_2(union _Tcp1_Twtr* _Lw_0, uint32_t _Lvalue_1) {
if(_Lvalue_1 < 128) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_0, (_Lvalue_1 << 1) | 1);
} else {
GP_TRY((void)0, _Tcp1_Twtr_FN_2,_Lw_0, _Lvalue_1);
}
}
static inline void _Tcp1_Twtr_Fn1_2(union _Tcp1_Twtr* _Lw_0, uint8_t _Lbyte_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fcheck_2,_Lw_0, 1);
(*_Lw_0)._Mp1[0] = _Lbyte_1;
(*_Lw_0)._Mpos++;
}
static inline void _Tcp1_Twtr_Fcopy_3(union _Tcp1_Twtr* _Lw_0, void* _Ldata_1, int32_t _Lsize_2) {
GP_TRY((void)0, _Tcp1_Twtr_Fcheck_2,_Lw_0, _Lsize_2);
if(_Lsize_2 != 0) {
memcpy((*_Lw_0)._Mref, _Ldata_1, _Lsize_2);
}
(*_Lw_0)._Mpos += _Lsize_2;
}
static inline void _Tcp1_Tname_type_Fwr_2(_Tcp1_Tname_type _Li_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Li_0)));
}
static inline void _Tcp1_Tbasic_type_id_Fwr_2(_Tcp1_Tbasic_type_id _Le_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Le_0)));
}
static inline void _Tcp1_Tat_Fwr_3(_Tcp1_Tat _Lat_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
if(_Lat_0 == _Tcp1_Tat_Cnil) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, 0);
} else {
if(_Lheader_2) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, 1 + _Tcp1_Gat_in_header_idx_v[_Lat_0]);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, 1 + ((int32_t)(_Lat_0)));
_Tcp1_Tat_Fput_to_header_1(_Lat_0);
}
}
}
static inline void _Tcp1_Tid_Fwr_3(_Tcp1_Tid _Lid_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
if(_Lid_0 == _Tcp1_Tid_Cnil) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, 0);
} else {
if(_Lheader_2) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, 1 + _Tcp1_Gid_in_header_idx_v[_Lid_0]);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, 1 + ((int32_t)(_Lid_0)));
if((_Tcp1_Gid_in_header_v[(((int32_t)(_Lid_0)) >> 3)] & (1 << (((int32_t)(_Lid_0)) & 7))) == 0) {
_Tcp1_Gid_in_header_v[(((int32_t)(_Lid_0)) >> 3)] |= (1 << (((int32_t)(_Lid_0)) & 7));
_Tcp1_Gid_in_header_idx_v[_Lid_0] = _Tcp1_Gid_in_header_c;
_Tcp1_Gid_in_header_id_v[_Tcp1_Gid_in_header_c++] = ((int32_t)(_Lid_0));
}
}
}
}
void _Tcp1_Fwrite_cvar_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, ((int32_t)(_Tcp1_Gcvar_c)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gcvar_c; i > 0; ) {
i --;
struct _Tcp1_Tcvar_data* _Lcvar_3;
_Lcvar_3 = ((struct _Tcp1_Tcvar_data*)((&_Tcp1_Gcvar_v[_Li_2])));
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,(*_Lcvar_3)._Minclude, _Lw_0);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lcvar_3)._Mat, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Lcvar_3)._Mdecl, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tcvar_flags_Fwr_2,(*_Lcvar_3)._Mflags, _Lw_0);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Lcvar_3)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Lcvar_3)._Mcol);
if(((*_Lcvar_3)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0) {
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lcvar_3)._Mexpr_set, _Lw_0, _Lheader_1);
} else {
GP_TRY((void)0, _Tcp1_Tcvar_Fwr_2,(*_Lcvar_3)._Mlast_cvar, _Lw_0);
}
continue_0:;
_Li_2++;
}
break_0:;
}
void _Tcp1_Fwrite_gvar_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, ((int32_t)(_Tcp1_Ggvar_c)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Ggvar_c; i > 0; ) {
i --;
struct _Tcp1_Tdecl_gvar* _Lgvar_3;
_Lgvar_3 = ((struct _Tcp1_Tdecl_gvar*)((&_Tcp1_Ggvar_v[_Li_2])));
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,(*_Lgvar_3)._Minclude, _Lw_0);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lgvar_3)._Mat, _Lw_0, _Lheader_1);
if(_Lheader_1) {
(*_Lgvar_3)._Mdecl._Mflags |= _Tcp1_Tvar_flags_Cextern;
}
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Lgvar_3)._Mdecl, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Lgvar_3)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Lgvar_3)._Mcol);
continue_0:;
_Li_2++;
}
break_0:;
}
void _Tcp1_Fwrite_enum_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, ((int32_t)(_Tcp1_Genum_c)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Genum_c; i > 0; ) {
i --;
struct _Tcp1_Tenum_data* _Le_3;
_Le_3 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Genum_v[_Li_2++]));
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Le_3)._Mbegin_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Le_3)._Mbegin_col);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Le_3)._Mend_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Le_3)._Mend_col);
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,(*_Le_3)._Minclude, _Lw_0);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Le_3)._Mat, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Le_3)._Mbase_type, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tenum_flags_Fwr_2,(*_Le_3)._Mflags, _Lw_0);
if(((*_Le_3)._Mflags & _Tcp1_Tenum_flags_Creal_name) != _Tcp1_Tenum_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Le_3)._Mreal_name, _Lw_0, _Lheader_1);
}
if(((*_Le_3)._Mflags & _Tcp1_Tenum_flags_Csoa_field) != _Tcp1_Tenum_flags_C0) {
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Le_3)._Msoa_field_gvar_at, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Le_3)._Msoa_field_gvar_id, _Lw_0, _Lheader_1);
}
continue_0:;
}
break_0:;
}
void _Tcp1_Fwrite_struct_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, ((int32_t)(_Tcp1_Gstruct_c)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gstruct_c; i > 0; ) {
i --;
struct _Tcp1_Tstruct_data* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Gstruct_v[_Li_2++]));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_0, (*_Ls_3)._Mfvar_c);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Ls_3)._Mbegin_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Ls_3)._Mbegin_col);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Ls_3)._Mend_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Ls_3)._Mend_col);
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,(*_Ls_3)._Minclude, _Lw_0);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Ls_3)._Mat, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tstruct_flags_Fwr_2,(*_Ls_3)._Mflags, _Lw_0);
int32_t _Lj_4;
_Lj_4 = ((int32_t)(0));
for(int i = (*_Ls_3)._Mfvar_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Tfvar_data_Fwr_3,&(*_Ls_3)._Mfvar_v[_Lj_4], _Lw_0, _Lheader_1);
continue_1:;
_Lj_4++;
}
break_1:;
if(((*_Ls_3)._Mflags & _Tcp1_Tstruct_flags_Creal_name) != _Tcp1_Tstruct_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Ls_3)._Mreal_name, _Lw_0, _Lheader_1);
}
if(((*_Ls_3)._Mflags & _Tcp1_Tstruct_flags_Caligned) != _Tcp1_Tstruct_flags_C0) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Ls_3)._Maligned);
}
continue_0:;
}
break_0:;
}
static inline void _Tcp1_Fwrite_func_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, ((int32_t)(_Tcp1_Gfunc_c)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gfunc_c; i > 0; ) {
i --;
struct _Tcp1_Tdecl_func* _Lf_3;
_Lf_3 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunc_v[_Li_2++]));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_0, (*_Lf_3)._Mfarg_c);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Lf_3)._Mbegin_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Lf_3)._Mbegin_col);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Lf_3)._Mend_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Lf_3)._Mend_col);
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,(*_Lf_3)._Minclude, _Lw_0);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lf_3)._Mat, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_0, ((uint8_t)((*_Lf_3)._Mangle)));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Lf_3)._Mdecl, _Lw_0, _Lheader_1);
int32_t _Lj_4;
_Lj_4 = ((int32_t)(0));
for(int i = (*_Lf_3)._Mfarg_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Tfarg_Fwr_3,&(*_Lf_3)._Mfarg_v[_Lj_4], _Lw_0, _Lheader_1);
continue_1:;
_Lj_4++;
}
break_1:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_0, (*_Lf_3)._Mthis_idx);
if((*_Lf_3)._Mthis_idx != -1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_0, (*_Lf_3)._Mthis_group);
}
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_0, (*_Lf_3)._Mgroup_c);
int32_t _Lj_5;
_Lj_5 = ((int32_t)(0));
for(int i = (*_Lf_3)._Mgroup_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_0, (*_Lf_3)._Mgroup_v[_Lj_5]);
continue_2:;
_Lj_5++;
}
break_2:;
if(_Lheader_1) {
if(((*_Lf_3)._Mflags & _Tcp1_Tfunc_flags_Cinline) != _Tcp1_Tfunc_flags_C0) {
GP_TRY((void)0, _Tcp1_Tfunc_flags_Fwr_2,(*_Lf_3)._Mflags, _Lw_0);
} else {
GP_TRY((void)0, _Tcp1_Tfunc_flags_Fwr_2,((_Tcp1_Tfunc_flags)(((uint32_t)((*_Lf_3)._Mflags)) & (-1 ^ ((uint32_t)(_Tcp1_Tfunc_flags_Chas_body))))), _Lw_0);
}
} else {
GP_TRY((void)0, _Tcp1_Tfunc_flags_Fwr_2,(*_Lf_3)._Mflags, _Lw_0);
}
if(((*_Lf_3)._Mflags & _Tcp1_Tfunc_flags_Creal_name) != _Tcp1_Tfunc_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lf_3)._Mreal_name, _Lw_0, _Lheader_1);
}
if(((*_Lf_3)._Mflags & _Tcp1_Tfunc_flags_Cmeta_method) != _Tcp1_Tfunc_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lf_3)._Mmeta_method_prefix1, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lf_3)._Mmeta_method_prefix2, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lf_3)._Mmeta_method_end, _Lw_0, _Lheader_1);
}
if(((*_Lf_3)._Mflags & _Tcp1_Tfunc_flags_Ccase) != _Tcp1_Tfunc_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lf_3)._Mcas, _Lw_0, _Lheader_1);
}
if(((*_Lf_3)._Mflags & _Tcp1_Tfunc_flags_Cdecl) != _Tcp1_Tfunc_flags_C0) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Lf_3)._Mdecl_len);
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lw_0, (*_Lf_3)._Mdecl_str, (*_Lf_3)._Mdecl_len);
}
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_0, ((uint8_t)((*_Lf_3)._Moverload)));
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tcp1_Tfunc_Fwr_2,_Tcp1_Gfunc_main, _Lw_0);
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Tcp1_Gfunc_c; i > 0; ) {
i --;
struct _Tcp1_Tdecl_func* _Lf_7;
union _Tcp1_Twtr _Lpos_4_8 = {0};
size_t _Lpos_4_next_9;
_Lf_7 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunc_v[_Li_6++]));
if(((*_Lf_7)._Mflags & _Tcp1_Tfunc_flags_Chas_body) == _Tcp1_Tfunc_flags_C0) {
goto continue_3;
}
if(_Lheader_1) {
if(((*_Lf_7)._Mflags & _Tcp1_Tfunc_flags_Cinline) != _Tcp1_Tfunc_flags_C0) {
} else {
goto continue_3;
}
}
_Lpos_4_8._Mp1 = (*_Lw_0)._Mp1;
GP_TRY((void)0, _Tcp1_Twtr_Fcheck_2,_Lw_0, 4);
(*_Lw_0)._Mpos += 4;
_Lpos_4_next_9 = ((size_t)((*_Lw_0)._Mpos));
GP_TRY((void)0, _Tcp1_Tdecl_func_Flvars_wr_3,_Lf_7, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_3,(*_Lf_7)._Mstmt_space, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn4_2,&_Lpos_4_8, (*_Lw_0)._Mpos - _Lpos_4_next_9);
continue_3:;
}
break_3:;
}
static inline void _Tcp1_Fwrite_import_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, _Tcp1_Gimport_c);
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gimport_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,_Tcp1_Gimport_v[_Li_2], _Lw_0);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_0, (_Tcp1_Gimport_require_v[(_Li_2 >> 3)] & (1 << (_Li_2 & 7))) != 0);
continue_0:;
_Li_2++;
}
break_0:;
}
static inline void _Tcp1_Fwrite_template_code_2(union _Tcp1_Twtr* _Lw_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, ((uint32_t)(_Tcp1_Gtemplate_code_c)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gtemplate_code_c; i > 0; ) {
i --;
struct _Tcp1_Ttemplate_code_data* _Ltd_3;
_Ltd_3 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplate_code_v[_Li_2++])));
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Ltd_3)._Mname, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Ltd_3)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Ltd_3)._Mline_c);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_0, (*_Ltd_3)._Mno_cache);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_0, (*_Ltd_3)._Mjs);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_0, (*_Ltd_3)._Mwith_reflection);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Ltd_3)._Mcode_len);
GP_TRY((void)0, _Tcp1_Twtr_Fn4_2,_Lw_0, (*_Ltd_3)._Mcode_crc32c);
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lw_0, (*_Ltd_3)._Mcode, (*_Ltd_3)._Mcode_len);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Ltd_3)._Mat, _Lw_0, _Lheader_1);
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, ((uint32_t)(_Tcp1_Gtemplate_inst_c)));
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Tcp1_Gtemplate_inst_c; i > 0; ) {
i --;
struct _Tcp1_Ttemplate_inst_data* _Ltd_5;
_Ltd_5 = ((struct _Tcp1_Ttemplate_inst_data*)((&_Tcp1_Gtemplate_inst_v[_Li_4++])));
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Ltd_5)._Mname, _Lw_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Ltd_5)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Ltd_5)._Mcol);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_0, (*_Ltd_5)._Marg_len);
GP_TRY((void)0, _Tcp1_Twtr_Fn4_2,_Lw_0, (*_Ltd_5)._Marg_crc32c);
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lw_0, (*_Ltd_5)._Marg, (*_Ltd_5)._Marg_len);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Ltd_5)._Mat, _Lw_0, _Lheader_1);
continue_1:;
}
break_1:;
}
static inline void _Tcp1_Tat_Fwr_header_2(_Tcp1_Tat _Lid_0, union _Tcp1_Twtr* _Lw_1) {
if(_Lid_0 == _Tcp1_Tat_Cnil) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, 0);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, 1 + _Tcp1_Gat_in_header_idx_v[_Lid_0]);
}
}
static inline void _Tcp1_Tid_Fwr_header_2(_Tcp1_Tid _Lid_0, union _Tcp1_Twtr* _Lw_1) {
if(_Lid_0 == _Tcp1_Tid_Cnil) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, 0);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, 1 + _Tcp1_Gid_in_header_idx_v[_Lid_0]);
}
}
static inline struct _Tcp1_Tcvar_data* _Tcp1_Tcvar_Fptr_1(_Tcp1_Tcvar _Lc_0) {
struct _Tcp1_Tcvar_data* ret_49_7 = &_Tcp1_Gcvar_v[_Lc_0];
return ret_49_7;
}
void _Tcp1_Tdecl_var_data_Fcopy_from_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, struct _Tcp1_Tdecl_var_data* _Lsrc_1) {
(*_Lvd_0)._Mname = (*_Lsrc_1)._Mname;
(*_Lvd_0)._Mtype = (*_Lsrc_1)._Mtype;
(*_Lvd_0)._Mflags = (*_Lsrc_1)._Mflags;
(*_Lvd_0)._Mreal_name = (*_Lsrc_1)._Mreal_name;
_Tcp1_Ttype_info_Fcopy_from_2(&(*_Lvd_0)._Mtype_info, &(*_Lsrc_1)._Mtype_info);
(*_Lvd_0)._Mtype_info._Mbuilt_in = (*_Lsrc_1)._Mtype_info._Mbuilt_in;
(*_Lvd_0)._Msize_c = (*_Lsrc_1)._Msize_c;
if((*_Lvd_0)._Msize_c > 0) {
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Lvd_0)._Msize_expr_v, (*_Lvd_0)._Msize_c);
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_Lvd_0)._Msize_c; i > 0; ) {
i --;
(*_Lvd_0)._Msize_expr_v[_Li_2] = (*_Lsrc_1)._Msize_expr_v[_Li_2];
continue_0:;
_Li_2++;
}
break_0:;
}
}
void _Tcp1_Fcheck_parameter_count_0() {
if(_Tcp1_Gdecl_farg_c == 255) {
GP_RETURN((void)0, gp_fail,"A function can have at most 255 parameters");
}
if(_Tcp1_Gdecl_farg_group_v[(_Tcp1_Gdecl_farg_group_c - 1)] == 127) {
GP_RETURN((void)0, gp_fail,"A parameter group can have at most 127 parameters");
}
}
void _Tcp1_Fgrow_2(int32_t* _Lcap_0, int32_t _Lc_1) {
(*_Lcap_0) = GP_VALUE((void)0, _Tcp1_Fgrow_1,_Lc_1);
}
void _Tcp1_Tfarg_Fcopy_from_2(struct _Tcp1_Tfarg* _Lf_0, struct _Tcp1_Tfarg* _Lsrc_1) {
(*_Lf_0)._Mrow = (*_Lsrc_1)._Mrow;
(*_Lf_0)._Mcol = (*_Lsrc_1)._Mcol;
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Lf_0)._Mdecl, &(*_Lsrc_1)._Mdecl);
}
static inline uint8_t _Tcp1_Tid_Flen_1(_Tcp1_Tid _Lid_0) {
uint8_t ret_957_7 = _Tcp1_Gid_len_v[_Lid_0];
return ret_957_7;
}
static inline char* _Tcp1_Tid_Fstr_1(_Tcp1_Tid _Lid_0) {
char* ret_954_7 = _Tcp1_Gid_str_v[_Lid_0];
return ret_954_7;
}
static inline struct _Tcp1_Tdecl_func* _Tcp1_Tfunc_Fptr_1(_Tcp1_Tfunc _Lf_0) {
struct _Tcp1_Tdecl_func* ret_12_7 = _Tcp1_Gfunc_v[_Lf_0];
return ret_12_7;
}
_Tcp1_Tlvar _Tcp1_Tstmt_space_Flvar_new_4(struct _Tcp1_Tstmt_space* _Lspace_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
_Tcp1_Tlvar ret_61_7 = GP_VALUE(0, _Tcp1_Tstmt_space_Flvar_new_5,_Lspace_0, _Lname_1, _Lrow_2, _Lcol_3, true);
return ret_61_7;
}
static inline struct _Tcp1_Tlvar_data* _Tcp1_Tlvar_Fptr_1(_Tcp1_Tlvar _Ll_0) {
struct _Tcp1_Tlvar_data* ret_40_10 = (*_Tcp1_Gctx_func)._Mlvar_v[_Ll_0];
return ret_40_10;
}
_Tcp1_Texpr_i _Tcp1_Fexpr_push_2(struct _Tcp1_Texpr* _Le_0, _Tcp1_Texpr_type _Ltype_1) {
int32_t _Le_idx_2;
(*_Le_0)._Mtype = _Ltype_1;
_Le_idx_2 = ((int32_t)(_Tcp1_Gexpr_c++));
if(_Tcp1_Gexpr_cap <= _Tcp1_Gexpr_c) {
int32_t _Lold_cap_3;
_Lold_cap_3 = ((int32_t)(_Tcp1_Gexpr_cap));
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Gexpr_cap, _Tcp1_Gexpr_c);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gexpr_v, _Tcp1_Gexpr_cap, _Lold_cap_3);
}
_Tcp1_Gexpr_v[_Le_idx_2] = _Le_0;
int32_t ret_327_4 = _Le_idx_2;
return ret_327_4;
}
static inline struct _Tcp1_Texpr* _Tcp1_Texpr_i_Fptr_1(_Tcp1_Texpr_i _Le_0) {
struct _Tcp1_Texpr* ret_92_7 = _Tcp1_Gexpr_v[_Le_0];
return ret_92_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(int32_t _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_i32* _Lf_2) {
(*_Lfmt_1)._Mcap += 11;
(*_Lf_2)._Mi32 = _Li_0;
}
static inline void _Tlibcp1_Tfmt_Tf_i32_Ff_2(struct _Tlibcp1_Tfmt_Tf_i32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
int32_t _Lval_2;
_Lval_2 = ((int32_t)((*_Lf_0)._Mi32));
if(_Lval_2 == 0) {
(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen++] = '0';
} else if(_Lval_2 < 0) {
char* _Ldata_3 = {0};
int32_t _Ldigits_4;
int32_t _Lstart_5;
int32_t _Lend_6;
_Lval_2 = -_Lval_2;
(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen++] = '-';
_Ldata_3 = ((void*)&(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen]);
_Ldigits_4 = ((int32_t)(0));
while(1) {
_Ldata_3[_Ldigits_4++] = ((_Lval_2 % 10) + '0');
_Lval_2 /= 10;
if(_Lval_2 == 0) {
goto break_0;
}
continue_0:;
}
break_0:;
_Lstart_5 = ((int32_t)(0));
_Lend_6 = ((int32_t)((_Ldigits_4 - 1)));
while(_Lstart_5 < _Lend_6) {
char _Ltmp_7;
_Ltmp_7 = ((char)(_Ldata_3[_Lstart_5]));
_Ldata_3[_Lstart_5] = _Ldata_3[_Lend_6];
_Ldata_3[_Lend_6] = _Ltmp_7;
_Lstart_5++;
_Lend_6--;
continue_1:;
}
break_1:;
(*_Lfmt_1)._Mlen += _Ldigits_4;
} else {
char* _Ldata_8 = {0};
int32_t _Ldigits_9;
int32_t _Lstart_10;
int32_t _Lend_11;
_Ldata_8 = ((void*)&(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen]);
_Ldigits_9 = ((int32_t)(0));
while(1) {
_Ldata_8[_Ldigits_9++] = ((_Lval_2 % 10) + '0');
_Lval_2 /= 10;
if(_Lval_2 == 0) {
goto break_2;
}
continue_2:;
}
break_2:;
_Lstart_10 = ((int32_t)(0));
_Lend_11 = ((int32_t)((_Ldigits_9 - 1)));
while(_Lstart_10 < _Lend_11) {
char _Ltmp_12;
_Ltmp_12 = ((char)(_Ldata_8[_Lstart_10]));
_Ldata_8[_Lstart_10] = _Ldata_8[_Lend_11];
_Ldata_8[_Lend_11] = _Ltmp_12;
_Lstart_10++;
_Lend_11--;
continue_3:;
}
break_3:;
(*_Lfmt_1)._Mlen += _Ldigits_9;
}
}
_Tcp1_Tlvar _Tcp1_Tstmt_space_Flvar_new_5(struct _Tcp1_Tstmt_space* _Lspace_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3, bool _Lcheck_duplicate_4) {
int32_t _Li_21;
struct _Tcp1_Tdecl_func* _Lf_23;
_Tcp1_Tlvar _Llvar_24;
struct _Tcp1_Tlvar_data* _Litem_26 = {0};
if(_Lcheck_duplicate_4) {
_Tcp1_Tlvar* _Lv_5;
_Lv_5 = ((_Tcp1_Tlvar*)((*_Lspace_0)._Mlvar_v));
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = (*_Lspace_0)._Mlvar_c; i > 0; ) {
i --;
struct _Tcp1_Tlvar_data* _Llvar_7;
_Llvar_7 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1(_Lv_5[_Li_6])));
if((*_Llvar_7)._Mdecl._Mname == _Lname_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tlibcp1_Fstdout_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_20, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_20, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_20, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_20, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_20, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, ": Local variable '", 18u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tid_Fstr_1(_Lname_1), &_L_20, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "' was first declared at ", 24u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Llvar_7)._Mrow, &_L_20, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_20, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Llvar_7)._Mcol, &_L_20, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_20, &_L_19);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_10, &_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_11, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_12, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_17, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_18, &_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_20);
GP_RETURN(0, gp_reject,);
}
continue_0:;
_Li_6++;
}
break_0:;
}
_Li_21 = ((int32_t)((*_Lspace_0)._Mlvar_c++));
if((*_Lspace_0)._Mlvar_cap <= (*_Lspace_0)._Mlvar_c) {
int32_t _Lold_cap_22;
_Lold_cap_22 = ((int32_t)((*_Lspace_0)._Mlvar_cap));
GP_TRY(0, _Tcp1_Fgrow_2,&(*_Lspace_0)._Mlvar_cap, (*_Lspace_0)._Mlvar_c);
GP_TRY(0, _Tcp1_Frealloc_3,(*_Lspace_0)._Mlvar_v, (*_Lspace_0)._Mlvar_cap, _Lold_cap_22);
}
_Lf_23 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gctx_func));
_Llvar_24 = ((_Tcp1_Tlvar)((*_Lf_23)._Mlvar_c++));
(*_Lspace_0)._Mlvar_v[_Li_21] = _Llvar_24;
if((*_Lf_23)._Mlvar_cap <= (*_Lf_23)._Mlvar_c) {
_Tcp1_Tlvar _Lold_cap_25;
_Lold_cap_25 = ((_Tcp1_Tlvar)((*_Lf_23)._Mlvar_cap));
(*_Lf_23)._Mlvar_cap = ((_Tcp1_Tlvar)(GP_VALUE(0, _Tcp1_Fgrow_1,((int32_t)((*_Lf_23)._Mlvar_c)))));
GP_TRY(0, _Tcp1_Frealloc_3,(*_Lf_23)._Mlvar_v, ((int32_t)((*_Lf_23)._Mlvar_cap)), ((int32_t)(_Lold_cap_25)));
}
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Litem_26);
(*_Lf_23)._Mlvar_v[_Llvar_24] = _Litem_26;
(*_Litem_26)._Mrow = _Lrow_2;
(*_Litem_26)._Mcol = _Lcol_3;
(*_Litem_26)._Mdecl._Mname = _Lname_1;
(*_Litem_26)._Mdecl._Mtype = _Tcp1_Tat_Cnil;
_Tcp1_Tlvar ret_95_7 = _Llvar_24;
return ret_95_7;
}
void _Tcp1_Fstmt_push_6(struct _Tcp1_Tstmt* _Ls_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, _Tcp1_Tstmt_type _Ltype_5) {
(*_Ls_0)._Mbegin_row = _Lbegin_row_1;
(*_Ls_0)._Mbegin_col = _Lbegin_col_2;
(*_Ls_0)._Mend_row = _Lend_row_3;
(*_Ls_0)._Mend_col = _Lend_col_4;
(*_Ls_0)._Mtype = _Ltype_5;
_Tcp1_Ffunc_stmt_add_1(_Ls_0);
}
struct _Tcp1_Tstmt_space* _Tcp1_Fstmt_space_begin_0() {
struct _Tcp1_Tstmt_space* ret_224_4 = GP_VALUE(0, _Tcp1_Fstmt_space_begin_1,true);
return ret_224_4;
}
struct _Tcp1_Tstmt_space* _Tcp1_Fstmt_space_begin_1(bool _Lattach_0) {
struct _Tcp1_Tstmt_space* _Lparent_1;
struct _Tcp1_Tstmt_space* _Lspace_2;
_Lparent_1 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gdecl_func_ctx_space));
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Tcp1_Gdecl_func_ctx_space);
_Lspace_2 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gdecl_func_ctx_space));
(*_Lspace_2)._Mparent = _Lparent_1;
if(_Lattach_0) {
if((*_Lparent_1)._Mstmt_last == NULL) {
(*_Lparent_1)._Mstmt_first = (&(*_Lspace_2)._Mbase);
(*_Lparent_1)._Mstmt_last = (&(*_Lspace_2)._Mbase);
} else {
(*(*_Lparent_1)._Mstmt_last)._Mstmt_next = (&(*_Lspace_2)._Mbase);
(*_Lparent_1)._Mstmt_last = (&(*_Lspace_2)._Mbase);
}
}
struct _Tcp1_Tstmt_space* ret_240_4 = _Lspace_2;
return ret_240_4;
}
void _Tcp1_Ftext_error_3(uint32_t _Lrow_0, uint32_t _Lcol_1, char* _Lmessage_2) {
gp_position(_Lrow_0, _Lcol_1);
GP_RETURN((void)0, gp_fail,_Lmessage_2);
}
void _Tcp1_Ftemplate_line_5(char* _Lline_0, uint32_t _Llen_1, uint32_t _Ltag_2, bool _Ljs_3, uint32_t _Lrow_4) {
uint32_t _Ln_5;
uint32_t _Lpos_6;
uint32_t _Lsize_8;
_Ln_5 = ((uint32_t)(((uint32_t)(_Tcp1_Gstring_len))));
_Lpos_6 = ((uint32_t)((_Ln_5 + 2)));
if(((_Lpos_6 > _Tcp1_Gtext_limit) || (_Llen_1 > (_Tcp1_Gtext_limit - _Lpos_6)))) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,_Lrow_4, 1, "Template exceeds the source buffer");
}
if((_Ljs_3 && (_Ltag_2 < 2))) {
int32_t _Lj_7;
_Lj_7 = ((int32_t)(0));
for(int i = _Llen_1; i > 0; ) {
i --;
if(_Lline_0[_Lj_7] == ((char)(96))) {
if(_Lpos_6 >= _Tcp1_Gtext_limit) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,_Lrow_4, 1, "Template exceeds the source buffer");
}
_Tcp1_Gtext_buffer[_Lpos_6++] = '\\';
}
if(_Lpos_6 >= _Tcp1_Gtext_limit) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,_Lrow_4, 1, "Template exceeds the source buffer");
}
_Tcp1_Gtext_buffer[_Lpos_6++] = _Lline_0[_Lj_7];
continue_0:;
_Lj_7++;
}
break_0:;
} else {
memcpy(&_Tcp1_Gtext_buffer[_Lpos_6], _Lline_0, _Llen_1);
_Lpos_6 += _Llen_1;
}
_Lsize_8 = ((uint32_t)(((_Lpos_6 - _Ln_5) - 2)));
if(_Lsize_8 >= 0x4000) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,_Lrow_4, 1, "Encoded template line exceeds 16383 bytes");
}
_Tcp1_Gtext_buffer[_Ln_5] = ((char)(_Lsize_8));
_Tcp1_Gtext_buffer[(_Ln_5 + 1)] = (((char)((_Lsize_8 >> 8) | _Ltag_2)));
_Tcp1_Gstring_len = _Lpos_6;
}
static inline char* _Tcp1_Tinclude_Fstr_1(_Tcp1_Tinclude _Li_0) {
char* ret_896_7 = _Tcp1_Ginclude_str_v[_Li_0];
return ret_896_7;
}
static inline uint8_t _Tcp1_Tinclude_Flen_1(_Tcp1_Tinclude _Li_0) {
uint8_t ret_899_7 = _Tcp1_Ginclude_len_v[_Li_0];
return ret_899_7;
}
void _Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Tcp1_Tinclude _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(_Lfmt_1, _Tcp1_Ginclude_str_v[_Li_0], _Tcp1_Ginclude_len_v[_Li_0], _Lf_2);
}
void _Tcp1_Tindex_Fensure_1(struct _Tcp1_Tindex* _Lm_0) {
struct _Tcp1_Tentry* _Lold_1;
uint32_t _Lsize_2;
uint32_t _Lcap_3;
if(((*_Lm_0)._Mcount * 3) < ((*_Lm_0)._Mmask * 2)) {
return;
}
_Lold_1 = ((struct _Tcp1_Tentry*)((*_Lm_0)._Mslots));
_Lsize_2 = ((uint32_t)(((*_Lm_0)._Mmask + 1)));
_Lcap_3 = ((uint32_t)((_Lsize_2 * 2)));
if(_Lold_1 == NULL) {
_Lcap_3 = 64;
}
(*_Lm_0)._Mmask = (_Lcap_3 - 1);
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Lm_0)._Mslots, _Lcap_3);
if(_Lold_1 == NULL) {
return;
}
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Lsize_2; i > 0; ) {
i --;
uint32_t _Lrow_5;
uint32_t _Lhash_6;
uint32_t _Lpos_7;
_Lrow_5 = ((uint32_t)(_Lold_1[_Li_4]._Mrow));
if(_Lrow_5 == 0) {
goto continue_0;
}
_Lhash_6 = ((uint32_t)(_Lold_1[_Li_4]._Mhash));
_Lpos_7 = ((uint32_t)((_Lhash_6 & (*_Lm_0)._Mmask)));
while((*_Lm_0)._Mslots[_Lpos_7]._Mrow != 0) {
_Lpos_7 = ((_Lpos_7 + 1) & (*_Lm_0)._Mmask);
continue_1:;
}
break_1:;
_Tcp1_Tindex_Finsert_4(_Lm_0, _Lpos_7, _Lhash_6, _Lrow_5);
continue_0:;
_Li_4++;
}
break_0:;
}
uint32_t _Tcp1_Fname_hash_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1) {
uint32_t ret_74_4 = (((uint32_t)(_Lscope_0)) * 16777619) ^ (((uint32_t)(_Lname_1)) * 16777633);
return ret_74_4;
}
void _Tcp1_Tindex_Finsert_4(struct _Tcp1_Tindex* _Lm_0, uint32_t _Lpos_1, uint32_t _Lhash_2, uint32_t _Lrow_3) {
(*_Lm_0)._Mslots[_Lpos_1]._Mhash = _Lhash_2;
(*_Lm_0)._Mslots[_Lpos_1]._Mrow = _Lrow_3;
}
uint32_t _Tcp1_Fdefinition_slot_3(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1, uint32_t _Lhash_2) {
struct _Tcp1_Tindex* _Lm_3;
uint32_t _Lpos_4;
_Lm_3 = ((struct _Tcp1_Tindex*)((&_Tcp1_Gdefinitions)));
_Lpos_4 = ((uint32_t)((_Lhash_2 & (*_Lm_3)._Mmask)));
while((*_Lm_3)._Mslots[_Lpos_4]._Mrow != 0) {
if((*_Lm_3)._Mslots[_Lpos_4]._Mhash == _Lhash_2) {
struct _Tcp1_Ttemplate_code_data* _Ld_5;
_Ld_5 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplate_code_v[((*_Lm_3)._Mslots[_Lpos_4]._Mrow - 1)])));
if((((*_Ld_5)._Mat == _Lscope_0) && ((*_Ld_5)._Mname == _Lname_1))) {
goto break_0;
}
}
_Lpos_4 = ((_Lpos_4 + 1) & (*_Lm_3)._Mmask);
continue_0:;
}
break_0:;
uint32_t ret_86_4 = _Lpos_4;
return ret_86_4;
}
void _Tcp1_Fduplicate_template_2(struct _Tcp1_Ttemplate_code_data* _Ld_0, struct _Tcp1_Ttemplate_code_data* _Lfirst_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
gp_position((*_Ld_0)._Mrow, 1);
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Duplicate template '", 20u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ld_0)._Mname, &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "'. First defined at line ", 25u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_1)._Mrow, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_7, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
}
int32_t _Tcp1_Tindex_Fget_or_insert_5(struct _Tcp1_Tindex* _Lm_0, _Tcp1_Tat _Lparent_1, _Tcp1_Tname_type _Ltype_2, _Tcp1_Tid _Lname_3, int32_t _Lval_4) {
uint32_t _Lhash_5;
uint32_t _Lpos_6;
GP_TRY(0, _Tcp1_Tindex_Fensure_1,_Lm_0);
_Lhash_5 = ((uint32_t)((((((uint32_t)(_Lparent_1)) * 16777619) ^ ((uint32_t)(_Lname_3))) + (((uint32_t)(_Ltype_2)) * 31))));
_Lpos_6 = ((uint32_t)((_Lhash_5 & (*_Lm_0)._Mmask)));
while((*_Lm_0)._Mslots[_Lpos_6]._Mrow != 0) {
if(_Lhash_5 == (*_Lm_0)._Mslots[_Lpos_6]._Mhash) {
int32_t _Li_7;
struct _Tcp1_Tat_data* _La_8;
_Li_7 = ((int32_t)((((int32_t)((*_Lm_0)._Mslots[_Lpos_6]._Mrow - 1)))));
_La_8 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gat_v[_Li_7])));
if((((*_La_8)._Mparent == _Lparent_1) && ((*_La_8)._Mtype == _Ltype_2) && ((*_La_8)._Mname._Mid == _Lname_3))) {
int32_t ret_57_78 = _Li_7;
return ret_57_78;
}
}
_Lpos_6 = ((_Lpos_6 + 1) & (*_Lm_0)._Mmask);
continue_0:;
}
break_0:;
_Tcp1_Tindex_Finsert_4(_Lm_0, _Lpos_6, _Lhash_5, _Lval_4 + 1);
(*_Lm_0)._Mcount++;
int32_t ret_63_7 = -1;
return ret_63_7;
}
int _Tcp1_Fparse_string_4(const char* _Lin_path_0, union _Tcp1_Trdr* _Lr_1, char _Lending_2, void* _Lin_data_3) {
union _Tcp1_Trdr _Lstart_4 = {0};
_Lstart_4._Mpos = (*_Lr_1)._Mpos;
(*_Lr_1)._Mpos += 2;
while(1) {
uint8_t _Lc_5;
_Lc_5 = ((uint8_t)((*_Lr_1)._Mp1[0]));
if(_Lc_5 == '\012') {
uint32_t _Lrow_6;
uint32_t _Lcol_7;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tcp1_Fget_row_col_4(&_Lrow_6, &_Lcol_7, (*_Lr_1)._Mref, _Lin_data_3);
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lin_path_0, &_L_14, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_6, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_7, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Unterminated string\012", 22u, &_L_13);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN(0, gp_reject,);
}
(*_Lr_1)._Mpos++;
if(_Lc_5 == _Lending_2) {
size_t ret_38_13 = (*_Lr_1)._Mpos - _Lstart_4._Mpos;
return ret_38_13;
}
continue_0:;
}
break_0:;
int32_t ret_41_7 = 0;
return ret_41_7;
}
int32_t _Tcp1_Tindex_Fget_or_insert_4(struct _Tcp1_Tindex* _Lm_0, char* _Lstr_1, uint8_t _Llen_2, int32_t _Lval_3) {
uint32_t _Lhash_4;
uint32_t _Lpos_5;
GP_TRY(0, _Tcp1_Tindex_Fensure_1,_Lm_0);
_Lhash_4 = ((uint32_t)(crc32c(0, _Lstr_1, _Llen_2)));
_Lpos_5 = ((uint32_t)((_Lhash_4 & (*_Lm_0)._Mmask)));
while((*_Lm_0)._Mslots[_Lpos_5]._Mrow != 0) {
if(_Lhash_4 == (*_Lm_0)._Mslots[_Lpos_5]._Mhash) {
int32_t _Li_6;
_Li_6 = ((int32_t)((((int32_t)((*_Lm_0)._Mslots[_Lpos_5]._Mrow - 1)))));
if((*_Lm_0)._Mpaths) {
if(((_Tcp1_Ginclude_len_v[_Li_6] == _Llen_2) && (memcmp(_Lstr_1, _Tcp1_Ginclude_str_v[_Li_6], _Llen_2) == 0))) {
int32_t ret_40_97 = _Li_6;
return ret_40_97;
}
} else if(((_Tcp1_Gid_len_v[_Li_6] == _Llen_2) && (memcmp(_Lstr_1, _Tcp1_Gid_str_v[_Li_6], _Llen_2) == 0))) {
int32_t ret_41_88 = _Li_6;
return ret_41_88;
}
}
_Lpos_5 = ((_Lpos_5 + 1) & (*_Lm_0)._Mmask);
continue_0:;
}
break_0:;
_Tcp1_Tindex_Finsert_4(_Lm_0, _Lpos_5, _Lhash_4, _Lval_3 + 1);
(*_Lm_0)._Mcount++;
int32_t ret_47_7 = -1;
return ret_47_7;
}
void _Tcp1_Twtr_FN_2(union _Tcp1_Twtr* _Lw_0, uint64_t _Lvalue_1) {
uint32_t _Ltail_2;
uint64_t _Lv_3;
_Ltail_2 = ((uint32_t)(((uint32_t)(0))));
_Lv_3 = ((uint64_t)((_Lvalue_1 >> 7)));
while(((_Lv_3 != 0) && (_Ltail_2 < 8))) {
_Ltail_2++;
_Lv_3 = (_Lv_3 >> 7);
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fcheck_2,_Lw_0, _Ltail_2 + 1);
if(_Ltail_2 == 8) {
(*_Lw_0)._Mp1[0] = 0;
} else {
(*_Lw_0)._Mp1[0] = (((_Lvalue_1 << 1) | 1) << _Ltail_2);
_Lvalue_1 = (_Lvalue_1 >> (7 - _Ltail_2));
}
int32_t _Li_4;
_Li_4 = ((int32_t)(1));
for(int i = _Ltail_2; i > 0; ) {
i --;
(*_Lw_0)._Mp1[_Li_4] = _Lvalue_1;
_Lvalue_1 = (_Lvalue_1 >> 8);
continue_1:;
_Li_4++;
}
break_1:;
(*_Lw_0)._Mpos += (_Ltail_2 + 1);
}
static inline void _Tcp1_Twtr_Fcheck_2(union _Tcp1_Twtr* _Lw_0, size_t _Lsize_1) {
if((((*_Lw_0)._Mpos > _Tcp1_Gimage_end) || (_Lsize_1 > (_Tcp1_Gimage_end - (*_Lw_0)._Mpos)))) {
GP_RETURN((void)0, gp_fail,"Parser output exceeds reserved image space");
}
}
void _Tcp1_Tat_Fput_to_header_1(_Tcp1_Tat _Lat_0) {
if((_Tcp1_Gat_in_header_v[(((int32_t)(_Lat_0)) >> 3)] & (1 << (((int32_t)(_Lat_0)) & 7))) == 0) {
_Tcp1_Gat_in_header_v[(((int32_t)(_Lat_0)) >> 3)] |= (1 << (((int32_t)(_Lat_0)) & 7));
_Tcp1_Gat_in_header_idx_v[_Lat_0] = _Tcp1_Gat_in_header_c;
_Tcp1_Gat_in_header_at_v[_Tcp1_Gat_in_header_c++] = ((int32_t)(_Lat_0));
if(((_Lat_0 != _Tcp1_Tat_Croot) && (_Lat_0 != _Tcp1_Tat_Crelative))) {
_Tcp1_Tat_Fput_to_header_1((*_Tcp1_Tat_Fptr_1(_Lat_0))._Mparent);
}
}
}
static inline void _Tcp1_Tinclude_Fwr_2(_Tcp1_Tinclude _Li_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, ((int32_t)(_Li_0)) + 1);
}
void _Tcp1_Tdecl_var_data_Fwr_3(struct _Tcp1_Tdecl_var_data* _Lvd_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lvd_0)._Mname, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lvd_0)._Mtype, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tvar_flags_Fwr_2,(*_Lvd_0)._Mflags, _Lw_1);
if(((*_Lvd_0)._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lvd_0)._Mreal_name, _Lw_1, _Lheader_2);
}
GP_TRY((void)0, _Tcp1_Ttype_info_Fwr_2,&(*_Lvd_0)._Mtype_info, _Lw_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Lvd_0)._Msize_c);
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Lvd_0)._Msize_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lvd_0)._Msize_expr_v[_Li_3], _Lw_1, _Lheader_2);
continue_0:;
_Li_3++;
}
break_0:;
}
static inline void _Tcp1_Tcvar_flags_Fwr_2(_Tcp1_Tcvar_flags _Lf_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Lf_0)));
}
void _Tcp1_Texpr_i_Fwr_3(_Tcp1_Texpr_i _Le_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
if(_Tcp1_Cdebug_rd_wr) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, 255);
}
if(_Le_0 == _Tcp1_Texpr_i_Cnil) {
GP_TRY((void)0, _Tcp1_Texpr_type_Fwr_2,_Tcp1_Texpr_type_Cnil, _Lw_1);
} else {
struct _Tcp1_Texpr* _Lexpr_3;
_Lexpr_3 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
GP_TRY((void)0, _Tcp1_Texpr_type_Fwr_2,(*_Lexpr_3)._Mtype, _Lw_1);
switch((*_Lexpr_3)._Mtype) {
case _Tcp1_Texpr_type_Cassign:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_assign_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cbool:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_bool_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cbools:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_bools_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cmethod:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_method_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cfunc:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_func_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Ccast_fast:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_cast_fast_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cchar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_char_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Ccompare:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_compare_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Ccvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_cvar_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cfvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_fvar_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cgvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_gvar_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cindex:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_index_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cint:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_int_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Clvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_lvar_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cmath:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_math_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cnull:;
_Tcp1_Texpr_i_Fwr_null_3(_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cref:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_ref_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Csize_of_type:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_size_of_type_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Csoa_field:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_soa_field_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cstr:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_str_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cunary:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_unary_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cmetamethod:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_metamethod_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cmetafunc:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_metafunc_3,_Lexpr_3, _Lw_1, _Lheader_2);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Cannot encode expression '", 26u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Texpr_type_Fcp1_name_1((*_Lexpr_3)._Mtype), &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "'.\012", 3u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN((void)0, gp_reject,);
break;
}
}
if(_Tcp1_Cdebug_rd_wr) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, 255);
}
}
static inline void _Tcp1_Tcvar_Fwr_2(_Tcp1_Tcvar _Lg_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, ((int32_t)(_Lg_0)) + 1);
}
static inline void _Tcp1_Tenum_flags_Fwr_2(_Tcp1_Tenum_flags _Le_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Le_0)));
}
static inline void _Tcp1_Tstruct_flags_Fwr_2(_Tcp1_Tstruct_flags _Lf_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Lf_0)));
}
void _Tcp1_Tfvar_data_Fwr_3(struct _Tcp1_Tfvar_data* _Lf_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Lf_0)._Mdecl, _Lw_1, _Lheader_2);
}
void _Tcp1_Tfarg_Fwr_3(struct _Tcp1_Tfarg* _Lf_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Lf_0)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Lf_0)._Mcol);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Lf_0)._Mdecl, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Tfunc_flags_Fwr_2(_Tcp1_Tfunc_flags _Le_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, ((uint32_t)(_Le_0)));
}
static inline void _Tcp1_Tfunc_Fwr_2(_Tcp1_Tfunc _Lf_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, ((int32_t)(_Lf_0)) + 1);
}
void _Tcp1_Tdecl_func_Flvars_wr_3(struct _Tcp1_Tdecl_func* _Lf_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, ((int32_t)((*_Lf_0)._Mlvar_c)));
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Lf_0)._Mlvar_c; i > 0; ) {
i --;
struct _Tcp1_Tlvar_data* _Ll_4;
_Ll_4 = ((struct _Tcp1_Tlvar_data*)((*_Lf_0)._Mlvar_v[_Li_3]));
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Ll_4)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Ll_4)._Mcol);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Ll_4)._Mdecl, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tlvar_flags_Fwr_2,(*_Ll_4)._Mflags, _Lw_1);
continue_0:;
_Li_3++;
}
break_0:;
}
void _Tcp1_Tstmt_space_Fwr_3(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt* _Lstmt_4;
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Lspace_0)._Mlvar_c);
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Lspace_0)._Mlvar_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Tlvar_Fwr_2,(*_Lspace_0)._Mlvar_v[_Li_3], _Lw_1);
continue_0:;
_Li_3++;
}
break_0:;
_Lstmt_4 = ((struct _Tcp1_Tstmt*)((*_Lspace_0)._Mstmt_first));
while(_Lstmt_4 != NULL) {
GP_TRY((void)0, _Tcp1_Tstmt_type_Fwr_2,(*_Lstmt_4)._Mtype, _Lw_1);
if(_Tcp1_Cdebug_rd_wr) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, 255);
}
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Lstmt_4)._Mbegin_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Lstmt_4)._Mbegin_col);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Lstmt_4)._Mend_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Lstmt_4)._Mend_col);
_Tcp1_Gctx_begin_row = (*_Lstmt_4)._Mbegin_row;
_Tcp1_Gctx_begin_col = (*_Lstmt_4)._Mbegin_col;
_Tcp1_Gctx_end_row = (*_Lstmt_4)._Mend_row;
_Tcp1_Gctx_end_col = (*_Lstmt_4)._Mend_col;
switch((*_Lstmt_4)._Mtype) {
case _Tcp1_Tstmt_type_Cbreak:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_break_3,_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Ccontinue:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_continue_3,_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cexpr:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_expr_3,_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cif:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_if_3,_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cif_elif:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_if_elif_3,_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cif_else:;
_Tcp1_Tstmt_space_Fwr_if_else_3(_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cif_end:;
_Tcp1_Tstmt_space_Fwr_if_end_3(_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cloop:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_loop_3,_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cloop_end:;
_Tcp1_Tstmt_space_Fwr_loop_end_3(_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Creturn:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_return_3,_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cspace:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_space_3,_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cswitch:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_switch_3,_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Ccase:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_case_3,_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Ccase_end:;
_Tcp1_Tstmt_space_Fwr_case_end_3(_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cdefault:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_default_3,_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cdefault_end:;
_Tcp1_Tstmt_space_Fwr_default_end_3(_Lstmt_4, _Lw_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cswitch_end:;
_Tcp1_Tstmt_space_Fwr_switch_end_3(_Lstmt_4, _Lw_1, _Lheader_2);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "Cannot encode statement '", 25u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tstmt_type_Fcp1_name_1((*_Lstmt_4)._Mtype), &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "' in the parser output.\012", 24u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
break;
}
if(_Tcp1_Cdebug_rd_wr) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, 255);
}
_Lstmt_4 = (*_Lstmt_4)._Mstmt_next;
continue_1:;
}
break_1:;
GP_TRY((void)0, _Tcp1_Tstmt_type_Fwr_2,_Tcp1_Tstmt_type_Cnil, _Lw_1);
}
static inline void _Tcp1_Twtr_Fn4_2(union _Tcp1_Twtr* _Lw_0, uint32_t _Lvalue_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lw_0, &_Lvalue_1, 4);
}
static inline void _Tcp1_Twtr_Fb_2(union _Tcp1_Twtr* _Lw_0, bool _Lvalue_1) {
if(_Lvalue_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_0, 1);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_0, 0);
}
}
void _Tcp1_Ttype_info_Fcopy_from_2(struct _Tcp1_Ttype_info* _Lti_0, struct _Tcp1_Ttype_info* _Lti2_1) {
memcpy((*_Lti_0)._Mref_v, (*_Lti2_1)._Mref_v, _Tcp1_Ctype_info_star_limit);
(*_Lti_0)._Marray_c = (*_Lti2_1)._Marray_c;
(*_Lti_0)._Mstar_c = (*_Lti2_1)._Mstar_c;
(*_Lti_0)._Mconst = (*_Lti2_1)._Mconst;
}
void _Tcp1_Ffunc_stmt_add_1(struct _Tcp1_Tstmt* _Ls_0) {
(*_Ls_0)._Mstmt_next = NULL;
if((*_Tcp1_Gdecl_func_ctx_space)._Mstmt_last == NULL) {
(*_Tcp1_Gdecl_func_ctx_space)._Mstmt_first = _Ls_0;
(*_Tcp1_Gdecl_func_ctx_space)._Mstmt_last = _Ls_0;
} else {
(*(*_Tcp1_Gdecl_func_ctx_space)._Mstmt_last)._Mstmt_next = _Ls_0;
(*_Tcp1_Gdecl_func_ctx_space)._Mstmt_last = _Ls_0;
}
}
void _Tcp1_Fget_row_col_4(uint32_t* _Lout_row_0, uint32_t* _Lout_col_1, void* _Lend_2, void* _Lbegin_3) {
int32_t _Lrow_4;
int32_t _Lcol_5;
union _Tcp1_Trdr _Lr_6 = {0};
union _Tcp1_Trdr _Lr_end_7 = {0};
_Lrow_4 = ((int32_t)(1));
_Lcol_5 = ((int32_t)(1));
_Lr_6._Mref = _Lbegin_3;
_Lr_end_7._Mref = _Lend_2;
while(_Lr_6._Mpos < _Lr_end_7._Mpos) {
if(_Lr_6._Mp1[0] == '\012') {
_Lrow_4++;
_Lcol_5 = 1;
} else {
_Lcol_5++;
}
_Lr_6._Mpos++;
continue_0:;
}
break_0:;
(*_Lout_row_0) = _Lrow_4;
if(_Lr_6._Mp1[0] == '\012') {
(*_Lout_col_1) = (_Lcol_5 - 1);
} else {
(*_Lout_col_1) = _Lcol_5;
}
}
static inline void _Tcp1_Tvar_flags_Fwr_2(_Tcp1_Tvar_flags _Lf_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, ((uint32_t)(_Lf_0)));
}
void _Tcp1_Ttype_info_Fwr_2(struct _Tcp1_Ttype_info* _Lti_0, union _Tcp1_Twtr* _Lw_1) {
int32_t _Lc_2;
_Lc_2 = ((int32_t)(0));
for(int i = _Tcp1_Ctype_info_star_limit; i > 0; ) {
i --;
if((*_Lti_0)._Mref_v[_Lc_2] == 0) {
goto break_0;
}
_Lc_2++;
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, _Lc_2);
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = _Lc_2; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Lti_0)._Mref_v[_Li_3]);
continue_1:;
_Li_3++;
}
break_1:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Lti_0)._Marray_c);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Lti_0)._Mstar_c);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_1, (*_Lti_0)._Mbuilt_in);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_1, (*_Lti_0)._Mconst);
}
static inline void _Tcp1_Texpr_type_Fwr_2(_Tcp1_Texpr_type _Le_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Le_0)));
}
static inline void _Tcp1_Texpr_i_Fwr_assign_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_assign* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_assign*)(_Lexpr_0));
if((*_Le_3)._Mis_stmt) {
if((*_Le_3)._Mtype == _Tcp1_Tassign_Ccolon_eq) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_14, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_row, &_L_14, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_col, &_L_14, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, " - ", 3u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_end_row, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_end_col, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Use '=' for a standalone assignment. ':=' assigns within an expression.\012", 74u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN((void)0, gp_reject,);
}
} else {
if((*_Le_3)._Mtype == _Tcp1_Tassign_Ceq) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
_Tlibcp1_Fstdout_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_25, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_25, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_row, &_L_25, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_25, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_col, &_L_25, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, " - ", 3u, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_end_row, &_L_25, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_25, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_end_col, &_L_25, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, ": Use ':=' to assign within an expression or '==' to compare values.\012", 69u, &_L_24);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_25);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_16, &_L_25);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_17, &_L_25);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_18, &_L_25);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_19, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_25);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_21, &_L_25);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_22, &_L_25);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_23, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_25);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_25);
GP_RETURN((void)0, gp_reject,);
}
}
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mleft, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mright, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tassign_Fwr_2,(*_Le_3)._Mtype, _Lw_1);
}
static inline void _Tcp1_Texpr_i_Fwr_bool_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_bool* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_bool*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_1, (*_Le_3)._Mvalue);
}
static inline void _Tcp1_Texpr_i_Fwr_bools_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_bools* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_bools*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mleft, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mright, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mitem_c);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Le_3)._Mitem_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mitem_v[_Li_4]._Mexpr, _Lw_1, _Lheader_2);
continue_0:;
_Li_4++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Tbools_Fwr_2,(*_Le_3)._Mtype, _Lw_1);
}
static inline void _Tcp1_Texpr_i_Fwr_method_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_method* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_method*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mthis, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Le_3)._Mfunc_name, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)((*_Le_3)._Mangle)));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mgroup_c);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Le_3)._Mgroup_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mgroup_v[_Li_4]);
continue_0:;
_Li_4++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mcarg_c);
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = (*_Le_3)._Mcarg_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mcarg_v[_Li_5]._Mexpr, _Lw_1, _Lheader_2);
continue_1:;
_Li_5++;
}
break_1:;
}
static inline void _Tcp1_Texpr_i_Fwr_func_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_func* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_func*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Le_3)._Mat, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Le_3)._Mfunc_name, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)((*_Le_3)._Mangle)));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mgroup_c);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Le_3)._Mgroup_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mgroup_v[_Li_4]);
continue_0:;
_Li_4++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mcarg_c);
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = (*_Le_3)._Mcarg_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mcarg_v[_Li_5]._Mexpr, _Lw_1, _Lheader_2);
continue_1:;
_Li_5++;
}
break_1:;
}
static inline void _Tcp1_Texpr_i_Fwr_cast_fast_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_cast_fast* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_cast_fast*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mexpr, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Le_3)._Mtype, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_char_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_char* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_char*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Le_3)._Mvalue);
}
static inline void _Tcp1_Texpr_i_Fwr_compare_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_compare* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_compare*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mleft, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mright, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tcompare_Fwr_2,(*_Le_3)._Mtype, _Lw_1);
}
static inline void _Tcp1_Texpr_i_Fwr_cvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_cvar* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_cvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Le_3)._Mat, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Le_3)._Mname, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_fvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_fvar* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_fvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mexpr, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Le_3)._Mmember, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_gvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_gvar* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_gvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Le_3)._Mat, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Le_3)._Mname, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_index_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_index* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_index*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mleft, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mright, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_int_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_int_data* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_int_data*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)((*_Le_3)._Mtype)));
switch((*_Le_3)._Mtype) {
case _Tcp1_Texpr_int_Ci32:;
GP_TRY((void)0, _Tcp1_Twtr_Fi_2,_Lw_1, (*_Le_3)._Mvalue._Mi32);
break;
case _Tcp1_Texpr_int_Cf32:;
GP_TRY((void)0, _Tcp1_Twtr_Ff4_2,_Lw_1, (*_Le_3)._Mvalue._Mf32);
break;
case _Tcp1_Texpr_int_Cf64:;
GP_TRY((void)0, _Tcp1_Twtr_Ff8_2,_Lw_1, (*_Le_3)._Mvalue._Mf64);
break;
case _Tcp1_Texpr_int_Cu64:;
GP_TRY((void)0, _Tcp1_Twtr_FN_2,_Lw_1, (*_Le_3)._Mvalue._Mu64);
break;
default:;
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Le_3)._Mvalue._Mu32);
break;
}
}
static inline void _Tcp1_Texpr_i_Fwr_lvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_lvar* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_lvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tlvar_Fwr_2,(*_Le_3)._Mlvar, _Lw_1);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_1, (*_Le_3)._Mdecl);
}
static inline void _Tcp1_Texpr_i_Fwr_math_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_math* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_math*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mleft, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mright, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tmath_Fwr_2,(*_Le_3)._Mtype, _Lw_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mitem_c);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Le_3)._Mitem_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mitem_v[_Li_4]._Mexpr, _Lw_1, _Lheader_2);
continue_0:;
_Li_4++;
}
break_0:;
}
static inline void _Tcp1_Texpr_i_Fwr_null_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_null* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_null*)(_Lexpr_0));
}
static inline void _Tcp1_Texpr_i_Fwr_ref_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_ref* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_ref*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mexpr, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_size_of_type_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_size_of_type* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_size_of_type*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Le_3)._Mtype, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_soa_field_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_soa_field* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_soa_field*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mexpr, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Le_3)._Mgroup, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Le_3)._Mfield, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_str_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_str* _Le_3;
struct _Tcp1_Texpr_str_node* _Ln_4;
_Le_3 = ((struct _Tcp1_Texpr_str*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Le_3)._Mnode_c);
_Ln_4 = ((struct _Tcp1_Texpr_str_node*)((*_Le_3)._Mfirst));
while(1) {
if((*_Ln_4)._Mmacro) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, ((*_Ln_4)._Mlen << 1) | 1);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Ln_4)._Mlen << 1);
}
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lw_1, (*_Ln_4)._Mbuf, (*_Ln_4)._Mlen);
_Ln_4 = (*_Ln_4)._Mnext;
if(_Ln_4 == NULL) {
goto break_0;
}
continue_0:;
}
break_0:;
}
static inline void _Tcp1_Texpr_i_Fwr_unary_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_unary* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_unary*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mexpr, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tunary_Fwr_2,(*_Le_3)._Mtype, _Lw_1);
}
static inline void _Tcp1_Texpr_i_Fwr_metamethod_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_meta_method* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_meta_method*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mthis, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Le_3)._Mfunc_name, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mgroup_c);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Le_3)._Mgroup_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mgroup_v[_Li_4]);
continue_0:;
_Li_4++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mcarg_c);
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = (*_Le_3)._Mcarg_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mcarg_v[_Li_5]._Mexpr, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mlvars[_Li_5], _Lw_1, _Lheader_2);
continue_1:;
_Li_5++;
}
break_1:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mlvar, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_metafunc_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Texpr_meta_func* _Le_3;
_Le_3 = ((struct _Tcp1_Texpr_meta_func*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Le_3)._Mat, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Le_3)._Mfunc_name, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mgroup_c);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Le_3)._Mgroup_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mgroup_v[_Li_4]);
continue_0:;
_Li_4++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Le_3)._Mcarg_c);
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = (*_Le_3)._Mcarg_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mcarg_v[_Li_5]._Mexpr, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mlvars[_Li_5], _Lw_1, _Lheader_2);
continue_1:;
_Li_5++;
}
break_1:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Le_3)._Mlvar, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Tlvar_flags_Fwr_2(_Tcp1_Tlvar_flags _Lf_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Lf_0)));
}
static inline void _Tcp1_Tlvar_Fwr_2(_Tcp1_Tlvar _Ll_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, ((int32_t)(_Ll_0)) + 1);
}
static inline void _Tcp1_Tstmt_type_Fwr_2(_Tcp1_Tstmt_type _Ls_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Ls_0)));
}
static inline void _Tcp1_Tstmt_space_Fwr_break_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_break* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstmt_break*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Ls_3)._Mnest);
}
static inline void _Tcp1_Tstmt_space_Fwr_continue_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_continue* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstmt_continue*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, (*_Ls_3)._Mnest);
}
static inline void _Tcp1_Tstmt_space_Fwr_expr_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_expr* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstmt_expr*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Ls_3)._Mexpr, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_if_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_if* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstmt_if*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Ls_3)._Mexpr, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_if_elif_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_if_elif* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstmt_if_elif*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Ls_3)._Mexpr, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_if_else_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tstmt_space_Fwr_if_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tstmt_space_Fwr_loop_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_loop* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstmt_loop*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Ls_3)._Mexpr, _Lw_1, _Lheader_2);
if((*_Ls_3)._Mcontinu != NULL) {
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_1, true);
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_3,(*_Ls_3)._Mcontinu, _Lw_1, _Lheader_2);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_1, false);
}
}
static inline void _Tcp1_Tstmt_space_Fwr_loop_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tstmt_space_Fwr_return_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_return* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstmt_return*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Ls_3)._Mexpr, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_space_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_space* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstmt_space*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_3,_Ls_3, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_switch_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_switch* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstmt_switch*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Ls_3)._Mexpr, _Lw_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Ls_3)._Mcases, _Lw_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_case_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_case* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstmt_case*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lw_1, (*_Ls_3)._Mexpr_c);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Ls_3)._Mexpr_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Ls_3)._Mexpr_v[_Li_4]._Mexpr, _Lw_1, _Lheader_2);
continue_0:;
_Li_4++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_1, (*_Ls_3)._Mfall_through);
}
static inline void _Tcp1_Tstmt_space_Fwr_case_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tstmt_space_Fwr_default_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_default* _Ls_3;
_Ls_3 = ((struct _Tcp1_Tstmt_default*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lw_1, (*_Ls_3)._Mfall_through);
}
static inline void _Tcp1_Tstmt_space_Fwr_default_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tstmt_space_Fwr_switch_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lw_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tassign_Fwr_2(_Tcp1_Tassign _Ls_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Ls_0)));
}
static inline void _Tcp1_Tbools_Fwr_2(_Tcp1_Tbools _Le_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Le_0)));
}
static inline void _Tcp1_Tcompare_Fwr_2(_Tcp1_Tcompare _Le_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Le_0)));
}
void _Tcp1_Twtr_Fi_2(union _Tcp1_Twtr* _Lw_0, int32_t _Lvalue_1) {
if(_Lvalue_1 < 0) {
GP_TRY((void)0, _Tcp1_Twtr_FN_2,_Lw_0, ((((uint64_t)(0 - ((int64_t)(_Lvalue_1))))) << 1) | 1);
} else {
GP_TRY((void)0, _Tcp1_Twtr_FN_2,_Lw_0, ((uint64_t)(_Lvalue_1)) << 1);
}
}
static inline void _Tcp1_Twtr_Ff4_2(union _Tcp1_Twtr* _Lw_0, float _Lvalue_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lw_0, &_Lvalue_1, 4);
}
static inline void _Tcp1_Twtr_Ff8_2(union _Tcp1_Twtr* _Lw_0, double _Lvalue_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lw_0, &_Lvalue_1, 8);
}
static inline void _Tcp1_Tmath_Fwr_2(_Tcp1_Tmath _Le_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Le_0)));
}
static inline void _Tcp1_Tunary_Fwr_2(_Tcp1_Tunary _Lu_0, union _Tcp1_Twtr* _Lw_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lw_1, ((uint8_t)(_Lu_0)));
}
