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
#define _Tcp1_Tinclude_Cnil (-1)
#define _Tcp1_Tfunc_Cnil (-1)
#define _Tcp1_Tname_type_Cmodule 0
#define _Tcp1_Tname_type_Cstruct_enum (_Tcp1_Tname_type_Cmodule + 1)
#define _Tcp1_Tname_type_Cbasic (_Tcp1_Tname_type_Cmodule + 2)
#define _Tcp1_Tat_Cnil (-1)
#define _Tcp1_Tbasic_type_id_Croot 0
#define _Tcp1_Tbasic_type_id_Crelative (_Tcp1_Tbasic_type_id_Croot + 1)
#define _Tcp1_Ctype_info_star_limit (8)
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
#define _Tcp1_Cdecl_at_nest_limit (4)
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
#define _Tcp1_Cexpr_carg_group_limit (256)
#define _Tcp1_Tid_Cnil (-1)
#define _Tcp1_Tfunc_flags_Creal_name (64)
#define _Tcp1_Tfunc_flags_Cmeta_method (1024)
#define _Tcp1_Tfunc_flags_Ccase (128)
#define _Tcp1_Tfunc_flags2_Cmain (1)
#define _Tcp1_Tat_Croot (_Tcp1_Tat_Cnil + 1)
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
#define _Tcp1_Tvar_flags_C0 0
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
#define _Tcp1_Texpr_i_Cnil (-1)
#define _Tcp1_Texpr_int_Cf32 (_Tcp1_Texpr_int_Ci32 + 2)
#define _Tcp1_Texpr_int_Coct (_Tcp1_Texpr_int_Ci32 + 3)
#define _Tcp1_Texpr_int_Chex (_Tcp1_Texpr_int_Ci32 + 4)
#define _Tcp1_Texpr_int_Cu64 (_Tcp1_Texpr_int_Ci32 + 5)
#define _Tcp1_Texpr_int_Cf64 (_Tcp1_Texpr_int_Ci32 + 6)
#define _Tcp1_Tlvar_Cnil (-1)
#define _Tcp1_Tmath_Cadd 0
#define _Tcp1_Tmath_Csub (_Tcp1_Tmath_Cadd + 1)
#define _Tcp1_Tmath_Cmul (_Tcp1_Tmath_Cadd + 2)
#define _Tcp1_Tmath_Cdiv (_Tcp1_Tmath_Cadd + 3)
#define _Tcp1_Tmath_Cmod (_Tcp1_Tmath_Cadd + 4)
#define _Tcp1_Tmath_Clshift (_Tcp1_Tmath_Cadd + 5)
#define _Tcp1_Tmath_Crshift (_Tcp1_Tmath_Cadd + 6)
#define _Tcp1_Texpr_type_Csize_of_type (_Tcp1_Texpr_type_Cnil + 24)
#define _Tcp1_Tat_Crelative (_Tcp1_Tat_Cnil + 2)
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
#define _Tcp1_Cindent_limit (256)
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
#define _Tlibcp1_Cstdout_buf_size (4096)
#define _Tcp1_Tinclude_error_Cnone 0
#define _Tcp1_Tinclude_error_Csuffix (_Tcp1_Tinclude_error_Cnone + 1)
#define _Tcp1_Tinclude_error_Cabsolute (_Tcp1_Tinclude_error_Cnone + 2)
#define _Tcp1_Tinclude_error_Cdot_slash (_Tcp1_Tinclude_error_Cnone + 3)
#define _Tcp1_Tinclude_error_Cslash (_Tcp1_Tinclude_error_Cnone + 4)
#define _Tcp1_Tinclude_error_Cdouble_slash (_Tcp1_Tinclude_error_Cnone + 5)
#define _Tcp1_Tinclude_error_Ccp1 (_Tcp1_Tinclude_error_Cnone + 6)
#define _Tcp1_Tinclude_error_Cspace (_Tcp1_Tinclude_error_Cnone + 7)
#define _Tcp1_Cdecl_var_size_limit (8)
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
#define _Tcp1_Ttoken_Cloop_with_semicolon (_Tcp1_Ttoken_Cnil + 144)
#define _Tcp1_Clinear_local_limit (12)
#define _Tcp1_Cdebug_rd_wr (true)
#define _Tcp1_Tstmt_type_Cnil (255)
#define _Tcp1_Tassign_Ccolon_eq (_Tcp1_Tassign_Ceq + 1)
typedef int32_t _Tcp1_Tid;
typedef int32_t _Tcp1_Tat;
typedef int32_t _Tcp1_Texpr_i;
typedef uint8_t _Tcp1_Tassign;
typedef uint8_t _Tcp1_Tbools;
typedef uint8_t _Tcp1_Tcompare;
typedef uint8_t _Tcp1_Texpr_int;
typedef uint8_t _Tcp1_Tmath;
typedef uint8_t _Tcp1_Tunary;
typedef int32_t _Tcp1_Tinclude;
typedef uint8_t _Tcp1_Tbasic_type_id;
typedef uint8_t _Tcp1_Tname_type;
typedef uint8_t _Tcp1_Tstmt_type;
typedef uint8_t _Tcp1_Tstmt_space_flags;
typedef int32_t _Tcp1_Tlvar;
typedef int32_t _Tcp1_Tfunc;
typedef uint32_t _Tcp1_Tfunc_flags;
typedef uint8_t _Tcp1_Toverload;
typedef uint32_t _Tcp1_Tvar_flags;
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
typedef uint8_t _Tcp1_Tinclude_error;
typedef uint32_t _Tcp1_Ttemplate_inst;
typedef uint32_t _Tcp1_Ttemplate_code;
typedef uint8_t _Tcp1_Ttemplate_backend;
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
struct _Tcp1_Tstmt_space;
struct _Tcp1_Tstmt_space {
struct _Tcp1_Tstmt _Mbase;
struct _Tcp1_Tstmt_space* _Mparent;
_Tcp1_Tstmt_space_flags _Mflags;
struct _Tcp1_Tstmt* _Mstmt_first;
struct _Tcp1_Tstmt* _Mstmt_last;
int32_t _Mlocal_count;
int32_t _Mlocal_capacity;
_Tcp1_Tlvar* _Mlocals;
struct _Tcp1_Tindex* _Mlocal_index;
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
struct _Tcp1_Ttype_info;
struct _Tcp1_Ttype_info {
int8_t _Mreferences[_Tcp1_Ctype_info_star_limit];
uint8_t _Marray_count;
int8_t _Mpointer_count;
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
uint8_t _Msize_count;
_Tcp1_Texpr_i* _Msize_expressions;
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
_Tcp1_Tlvar _Mlocal_count;
_Tcp1_Tlvar _Mlocal_capacity;
struct _Tcp1_Tlvar_data** _Mlocals;
int8_t _Mreceiver_index;
int8_t _Mreceiver_group;
int8_t _Mgroup_count;
uint8_t* _Mgroup_sizes;
uint8_t _Mparameter_count;
struct _Tcp1_Tfarg _Mparameters[1];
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
uint32_t _Mfield_count;
struct _Tcp1_Tfvar_data _Mfields[1];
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
uint8_t _Mitem_count;
uint16_t _Mitem_capacity;
struct _Tcp1_Texpr_bools_item* _Mitems;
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
int32_t _Mchunk_count;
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
uint8_t _Mgroup_count;
uint8_t* _Mgroup_sizes;
uint8_t _Margument_count;
struct _Tcp1_Tcarg _Marguments[1];
};
struct _Tcp1_Texpr_method;
struct _Tcp1_Texpr_method {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mthis;
_Tcp1_Tid _Mfunc_name;
bool _Mangle;
uint8_t _Mgroup_count;
uint8_t* _Mgroup_sizes;
uint8_t _Margument_count;
struct _Tcp1_Tcarg _Marguments[1];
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
uint8_t _Mitem_count;
uint16_t _Mitem_capacity;
struct _Tcp1_Texpr_math_item* _Mitems;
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
uint32_t _Mline_count;
bool _Mwith_reflection;
bool _Mno_cache;
_Tcp1_Ttemplate_backend _Mbackend;
};
struct _Tcp1_Talias;
struct _Tcp1_Talias {
_Tcp1_Tat _Mtarget;
uint32_t _Mrow;
uint32_t _Mcol;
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
uint32_t _Mexpression_count;
struct _Tcp1_Tstmt_case_item _Mexpressions[1];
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
struct _Tcp1_Tsource_lines;
struct _Tcp1_Tsource_lines {
uint8_t* _Mdata;
size_t _Mlength;
size_t _Mcapacity;
uint32_t _Mindents[_Tcp1_Cindent_limit];
uint32_t _Mdepth;
bool _Mprevious_marker;
};
struct _Tlibcp1_Tfmt_Tf_u64;
struct _Tlibcp1_Tfmt_Tf_u64 {
uint64_t _Mu64;
};
struct _Tcp1_Tmeta_argument;
struct _Tcp1_Tmeta_argument {
_Tcp1_Texpr_i _Mexpr;
_Tcp1_Texpr_i _Mtemporary;
};
struct _Tcp1_Tmeta_call;
struct _Tcp1_Tmeta_call {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tat _Mscope;
_Tcp1_Texpr_i _Mreceiver;
_Tcp1_Tid _Mname;
_Tcp1_Texpr_i _Mcontext;
uint8_t _Mgroup_count;
uint8_t* _Mgroup_sizes;
uint8_t _Margument_count;
struct _Tcp1_Tmeta_argument _Marguments[1];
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
_Tcp1_Tinclude _Tcp1_Gdecl_include;
struct _Tcp1_Tindex _Tcp1_Ginclude_map;
_Tcp1_Tfunc _Tcp1_Gentry_point;
char* input_path;
uint32_t _Tcp1_Gtext_limit;
int32_t _Tcp1_Gidentifier_capacity;
char** _Tcp1_Gidentifier_text;
uint8_t* _Tcp1_Gidentifier_lengths;
int32_t _Tcp1_Ginclude_capacity;
char** _Tcp1_Ginclude_paths;
uint8_t* _Tcp1_Ginclude_lengths;
uint8_t* _Tcp1_Gseen_imports;
_Tcp1_Tat _Tcp1_Gscope_capacity;
struct _Tcp1_Tat_data* _Tcp1_Gscopes;
_Tcp1_Tat _Tcp1_Gscope_count;
_Tcp1_Tfunc _Tcp1_Gfunction_capacity;
struct _Tcp1_Tdecl_func** _Tcp1_Gfunction_list;
_Tcp1_Tstruct _Tcp1_Gstruct_capacity;
struct _Tcp1_Tstruct_data** _Tcp1_Gstructs;
uint32_t _Tcp1_Gpending_field_capacity;
struct _Tcp1_Tdecl_var_data* _Tcp1_Gpending_fields;
extern uint32_t _Tcp1_Grow;
extern uint32_t _Tcp1_Gcol;
_Tcp1_Tid _Tcp1_Ganonymous_name;
extern uint32_t _Tcp1_Glast_row;
extern uint32_t _Tcp1_Glast_col;
_Tcp1_Ttoken _Tcp1_Glast_token;
uint32_t _Tcp1_Gdecl_enum_row;
uint32_t _Tcp1_Gdecl_enum_col;
_Tcp1_Tat _Tcp1_Gbuild_at;
_Tcp1_Tat _Tcp1_Gdecl_at;
_Tcp1_Tat _Tcp1_Gnamespace_stack[_Tcp1_Cdecl_at_nest_limit];
uint8_t _Tcp1_Gnamespace_depth;
_Tcp1_Tat _Tcp1_Gdecl_enum_at;
_Tcp1_Tenum_flags _Tcp1_Gdecl_enum_flags;
_Tcp1_Tcvar _Tcp1_Gdecl_enum_last_cvar;
_Tcp1_Tat _Tcp1_Gdecl_enum_soa_field_gvar_at;
_Tcp1_Tid _Tcp1_Gdecl_enum_soa_field_gvar_id;
_Tcp1_Tid _Tcp1_Gdecl_enum_real_name;
_Tcp1_Tenum _Tcp1_Genum_count;
_Tcp1_Tenum _Tcp1_Genum_capacity;
struct _Tcp1_Tenum_data** _Tcp1_Genums;
_Tcp1_Tcvar _Tcp1_Glast_cvar;
struct _Tcp1_Tdecl_var_data _Tcp1_Gdecl_var;
_Tcp1_Tid _Tcp1_Gdecl_func_name;
uint32_t _Tcp1_Gdecl_func_row;
uint32_t _Tcp1_Gdecl_func_col;
_Tcp1_Tfunc_flags _Tcp1_Gdecl_func_flags;
_Tcp1_Toverload _Tcp1_Gdecl_func_overload;
_Tcp1_Tfunc_flags2 _Tcp1_Gdecl_func_flags2;
int32_t _Tcp1_Gpending_parameter_count;
int8_t _Tcp1_Gpending_group_count;
int8_t _Tcp1_Gpending_group_sizes[_Tcp1_Cexpr_carg_group_limit];
int8_t _Tcp1_Gpending_receiver_index;
int8_t _Tcp1_Gpending_receiver_group;
_Tcp1_Tid _Tcp1_Gdecl_func_real_name;
_Tcp1_Tid _Tcp1_Gdecl_func_case;
char* _Tcp1_Gdecl_func_decl_str;
int32_t _Tcp1_Gdecl_func_decl_len;
_Tcp1_Tid _Tcp1_Gdecl_func_meta_method_prefix1;
_Tcp1_Tid _Tcp1_Gdecl_func_meta_method_prefix2;
_Tcp1_Tid _Tcp1_Gdecl_func_meta_method_end;
struct _Tcp1_Tstmt_space* _Tcp1_Gfunction_block;
struct _Tcp1_Tstmt_space* _Tcp1_Gcurrent_block;
_Tcp1_Tfunc _Tcp1_Gfunction_count;
struct _Tcp1_Tdecl_func* _Tcp1_Gcurrent_function;
int32_t _Tcp1_Gnest_id;
struct _Tcp1_Tfarg* _Tcp1_Gpending_parameters;
extern int32_t _Tcp1_Gstring_len;
extern char* _Tcp1_Gstring_buf;
uint32_t _Tcp1_Gpending_field_count;
uint32_t _Tcp1_Gdecl_struct_row;
uint32_t _Tcp1_Gdecl_struct_col;
_Tcp1_Tat _Tcp1_Gdecl_struct_at;
_Tcp1_Tid _Tcp1_Gdecl_struct_real_name;
_Tcp1_Tstruct_flags _Tcp1_Gdecl_struct_flags;
_Tcp1_Tstruct _Tcp1_Gstruct_count;
uint32_t _Tcp1_Gdecl_struct_aligned;
uint32_t _Tcp1_Gdecl_var_row;
uint32_t _Tcp1_Gdecl_var_col;
_Tcp1_Tgvar _Tcp1_Gglobal_count;
_Tcp1_Tgvar _Tcp1_Gglobal_capacity;
struct _Tcp1_Tdecl_gvar* _Tcp1_Gglobals;
int8_t _Tcp1_Gcall_depth;
uint8_t _Tcp1_Gcall_argument_counts[_Tcp1_Cexpr_call_nest_limit];
uint8_t _Tcp1_Gcall_group_counts[_Tcp1_Cexpr_call_nest_limit];
uint8_t _Tcp1_Gcall_group_sizes[_Tcp1_Cexpr_call_nest_limit][_Tcp1_Cexpr_carg_group_limit];
_Tcp1_Texpr_i _Tcp1_Gcall_arguments[_Tcp1_Cexpr_call_nest_limit][_Tcp1_Ccp1_carg_limit];
uint32_t _Tcp1_Gimport_count;
uint32_t _Tcp1_Gimport_capacity;
_Tcp1_Tinclude* _Tcp1_Gimports;
uint8_t* _Tcp1_Grequired_imports;
struct _Tcp1_Ttemplate_inst_data* _Tcp1_Gtemplate_instances;
_Tcp1_Ttemplate_inst _Tcp1_Ginstance_count;
_Tcp1_Ttemplate_code _Tcp1_Gtemplate_count;
_Tcp1_Ttemplate_code _Tcp1_Gtemplate_capacity;
struct _Tcp1_Ttemplate_code_data* _Tcp1_Gtemplates;
uint32_t _Tcp1_Gtemplate_line_count;
uint32_t _Tcp1_Gdecl_include_row;
uint32_t _Tcp1_Gdecl_include_col;
bool _Tcp1_Gat_begin_relative_pause;
struct _Tcp1_Tindex _Tcp1_Galias_index;
struct _Tcp1_Talias* _Tcp1_Galiases;
int32_t _Tcp1_Galias_capacity;
uint8_t _Tcp1_Gnesting_depth;
int32_t _Tcp1_Genclosing_labels[_Tcp1_Cloop_limit];
union _Tcp1_Tnest _Tcp1_Genclosing_statements[_Tcp1_Cloop_limit];
uint32_t _Tcp1_Gswitch_expression_count;
uint32_t _Tcp1_Gswitch_expression_capacity;
_Tcp1_Texpr_i* _Tcp1_Gswitch_expressions;
char* _Tcp1_Gtext_buffer;
struct _Tcp1_Tindex _Tcp1_Gidentifier_index;
int32_t _Tcp1_Gidentifier_count;
extern const char* lex_part_1;
uint32_t* _Tcp1_Gheader_identifier_index;
uint32_t* _Tcp1_Gheader_identifiers;
uint32_t* _Tcp1_Gheader_scope_index;
uint32_t* _Tcp1_Gheader_scopes;
_Tcp1_Tcvar _Tcp1_Gconstant_count;
_Tcp1_Tcvar _Tcp1_Gconstant_capacity;
struct _Tcp1_Tcvar_data* _Tcp1_Gconstants;
int32_t _Tcp1_Gpending_parameter_capacity;
uint32_t _Tlibcp1_Gstdout_buf_len;
char _Tlibcp1_Gstdout_buf_data[_Tlibcp1_Cstdout_buf_size];
struct _Tcp1_Texpr** _Tcp1_Gexpressions;
struct _Tcp1_Tindex _Tcp1_Ginstances;
_Tcp1_Ttemplate_inst _Tcp1_Ginstance_capacity;
struct _Tcp1_Tindex _Tcp1_Gdefinitions;
_Tcp1_Tat _Tcp1_Gprimitive_scopes[_Tcp1_Tbasic_type_id_Ccount];
struct _Tcp1_Tindex _Tcp1_Gscope_index;
int32_t _Tcp1_Ginclude_count;
size_t _Tcp1_Gimage_end;
int32_t _Tcp1_Gheader_identifier_count;
int32_t _Tcp1_Gheader_scope_count;
int32_t _Tcp1_Gexpression_count;
int32_t _Tcp1_Gexpression_capacity;
uint32_t _Tcp1_Gstatement_row;
uint32_t _Tcp1_Gstatement_column;
uint32_t _Tcp1_Gstatement_end_row;
uint32_t _Tcp1_Gstatement_end_column;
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
_Tcp1_Texpr_i cp1_act_expr_index(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i* _Lindices_1, int32_t _Lindex_count_2);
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
void cp1_act_decl_import(_Tcp1_Tinclude _Lpath_0, uint32_t _Lrow_1, uint32_t _Lcol_2, bool _Lrequire_3);
void cp1_act_decl_template_inst(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void cp1_act_decl_template_code(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, bool _Lno_cache_2, uint8_t _Lbackend_3, bool _Lwith_reflection_4);
void cp1_act_type_info_begin(bool _Lconst_0);
void cp1_act_type_info_finalize();
void cp1_act_type_info_arr(_Tcp1_Texpr_i* _Lexpressions_0, uint8_t _Lexpression_count_1);
void cp1_act_type_info_ref(int8_t _Ldepth_0);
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
void cp1_act_stmt_return(_Tcp1_Texpr_i _Lnode_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
struct _Tcp1_Tstmt_space* cp1_act_stmt_space_begin_detach();
struct _Tcp1_Tstmt_space* cp1_act_stmt_space_end();
void cp1_act_expr2stmt(_Tcp1_Texpr_i _Lexpression_id_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4);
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
uint8_t* _Tcp1_Fpreprocess_2(uint8_t* _Lsource_0, size_t* _Lsize_1);
#define _Tcp1_Fmalloc_arr_2(destination, count) destination = malloc(sizeof(destination[0]) * (count))
struct _Tcp1_Tparser* _Tcp1_Tparser_Falloc_0();
void _Tcp1_Tlexer_Finit_2(struct _Tcp1_Tlexer* _Llex_0, uint8_t* _Ldata_1);
_Tcp1_Tid _Tcp1_Fid_add_2(uint8_t _Llen_0, char* _Lstr_1);
_Tcp1_Ttoken cp1_lexer_scan(struct _Tcp1_Tlexer* _Llex_0);
void gp_position(uint32_t _Lrow_0, uint32_t _Lcol_1);
void gp_syntax(char* _Ltoken_0, uint32_t _Lbad_1, char** _Lexpected_2, uint32_t _Lcount_3);
_Tcp1_Ttoken _Tcp1_Fclassify_3(struct _Tcp1_Tlexer* _Llex_0, _Tcp1_Ttoken _Lkind_1, union _Tcp1_Ttoken_data* _Lpayload_2);
void cp1Parse(struct _Tcp1_Tparser* _Lpsr_0, _Tcp1_Ttoken _Lt_1, union _Tcp1_Ttoken_data _Ltok_2);
void _Tcp1_Tparser_Ffree_1(struct _Tcp1_Tparser* _Lpsr_0);
void _Tcp1_Femit_images_2(size_t _Lsize_0, uint8_t _Lmode_1);
static inline struct _Tcp1_Tat_data* _Tcp1_Tat_Fptr_1(_Tcp1_Tat _Lscope_id_0);
int32_t _Tcp1_Fgrow_1(int32_t _Lcount_0);
#define _Tcp1_Fresize_array_2(destination, count) destination = realloc(destination, sizeof(destination[0]) * (count))
#define _Tcp1_Fquick_alloc_one_1(destination) destination = qalloc(sizeof(destination[0]))
struct _Tcp1_Tcvar_data* _Tcp1_Fnew_constant_2(uint32_t _Lrow_0, uint32_t _Lcol_1);
void _Tcp1_Ttype_info_Finit_1(struct _Tcp1_Ttype_info* _Ltype_info_0);
void _Tcp1_Tdecl_var_data_Fcopy_from_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, struct _Tcp1_Tdecl_var_data* _Lsrc_1);
static inline struct _Tcp1_Tcvar_data* _Tcp1_Tcvar_Fptr_1(_Tcp1_Tcvar _Lconstant_id_0);
void gp_fail(char* _Lmessage_0);
struct _Tcp1_Tfarg* _Tcp1_Fappend_parameter_0();
#define _Tcp1_Fquick_alloc_plus_2(destination, plus) destination = qalloc(sizeof(destination[0]) + plus)
static inline size_t _Tcp1_Fgroup_extra_3(size_t _Lwidth_0, uint8_t _Lcount_1, uint8_t _Lgroups_2);
static inline uint8_t* _Tcp1_Fgroup_tail_2(void* _Litems_0, size_t _Lbytes_1);
void _Tcp1_Tfarg_Fcopy_from_2(struct _Tcp1_Tfarg* _Lparameter_0, struct _Tcp1_Tfarg* _Lsource_1);
static inline uint8_t _Tcp1_Tid_Flen_1(_Tcp1_Tid _Lid_0);
static inline char* _Tcp1_Tid_Fstr_1(_Tcp1_Tid _Lid_0);
static inline struct _Tcp1_Tdecl_func* _Tcp1_Tfunc_Fptr_1(_Tcp1_Tfunc _Lfunction_0);
static inline void _Tlibcp1_Fstdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(const char* _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(char _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_char* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(uint32_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_cstr_4(struct _Tlibcp1_Tfmt* _Lfmt_0, const char* _Lstr_1, int32_t _Llen_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Tf_cstr_Ff_2(struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Tf_char_Ff_2(struct _Tlibcp1_Tfmt_Tf_char* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Tf_u32_Ff_2(struct _Tlibcp1_Tfmt_Tf_u32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Ff_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void gp_reject();
_Tcp1_Tlvar _Tcp1_Tstmt_space_Flvar_new_4(struct _Tcp1_Tstmt_space* _Lspace_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
static inline struct _Tcp1_Tlvar_data* _Tcp1_Tlvar_Fptr_1(_Tcp1_Tlvar _Llocal_id_0);
void _Tcp1_Fset_overload_1(_Tcp1_Toverload _Lkind_0);
void* qalloc(int32_t _Lsize_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Tid _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lformat_2);
void _Tcp1_Fgrow_2(int32_t* _Lcapacity_0, int32_t _Lcount_1);
_Tcp1_Texpr_i _Tcp1_Fexpr_push_2(struct _Tcp1_Texpr* _Lnode_0, _Tcp1_Texpr_type _Lkind_1);
static inline struct _Tcp1_Texpr* _Tcp1_Texpr_i_Fptr_1(_Tcp1_Texpr_i _Lindex_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(int32_t _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_i32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_i32_Ff_2(struct _Tlibcp1_Tfmt_Tf_i32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
uint32_t _Tcp1_Texpr_str_Flen_1(struct _Tcp1_Texpr_str* _Lstring_0);
_Tcp1_Texpr_i _Tcp1_Fpop_meta_call_4(_Tcp1_Texpr_type _Lkind_0, _Tcp1_Tat _Lscope_1, _Tcp1_Texpr_i _Lreceiver_2, _Tcp1_Tid _Lname_3);
_Tcp1_Tlvar _Tcp1_Fvisible_local_1(_Tcp1_Tid _Lname_0);
bool _Tcp1_Tinclude_Fvalidate_2(_Tcp1_Tinclude _Lpath_0, _Tcp1_Tinclude_error* _Lerr_1);
static inline void _Tlibcp1_Fstdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tcp1_Tinclude_error_Fprint_2(_Tcp1_Tinclude_error _Lreason_0, _Tcp1_Tinclude _Lpath_1);
static inline bool _Tcp1_Fmark_first_2(uint8_t* _Lbits_0, uint32_t _Lindex_1);
uint32_t crc32c(uint32_t _Lcrc32c_0, void* _Ldata_1, uint32_t _Lsize_2);
bool _Tcp1_Ftemplate_inst_1(struct _Tcp1_Ttemplate_inst_data* _Linstance_0);
#define _Tcp1_Fquick_alloc_arr_2(destination, count) destination = qalloc(sizeof(destination[0]) * (count))
void _Tcp1_Fregister_template_1(_Tcp1_Ttemplate_code _Li_0);
void _Tcp1_Ttype_info_Ffinalize_1(struct _Tcp1_Ttype_info* _Ltype_info_0);
void _Tcp1_Ftype_info_arr_1(_Tcp1_Texpr_i _Lexpr_0);
_Tcp1_Tat _Tcp1_Fat_create_basic_1(_Tcp1_Tbasic_type_id _Lbasic_0);
int32_t _Tcp1_Tindex_Flookup_name_2(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tid _Lname_1);
void _Tcp1_Tindex_Fbind_name_3(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tid _Lname_1, int32_t _Lindex_2);
_Tcp1_Tat _Tcp1_Fat_create_3(_Tcp1_Tat _Lparent_0, _Tcp1_Tname_type _Ltype_1, _Tcp1_Tid _Lname_2);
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
void _Tcp1_Fstmt_push_6(struct _Tcp1_Tstmt* _Lstatement_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, _Tcp1_Tstmt_type _Ltype_5);
struct _Tcp1_Tstmt_space* _Tcp1_Fstmt_space_begin_0();
struct _Tcp1_Tstmt_space* _Tcp1_Fstmt_space_begin_1(bool _Lattach_0);
void _Tcp1_Ftext_error_3(uint32_t _Lrow_0, uint32_t _Lcol_1, char* _Lmessage_2);
int32_t _Tcp1_Fchar_escape_value_1(char _Lc_0);
void _Tcp1_Ftemplate_line_5(char* _Lline_0, uint32_t _Llen_1, uint32_t _Ltag_2, bool _Ljs_3, uint32_t _Lrow_4);
#define _Tlibc_Fmalloc_arr_2(val, count) val = malloc(sizeof(val[0]) * (count))
void _Tcp1_Tsource_lines_Fappend_4(struct _Tcp1_Tsource_lines* _Llines_0, uint8_t* _Ltext_1, uint32_t _Llength_2, uint32_t _Lrow_3);
void _Tcp1_Tsource_lines_Fdedent_2(struct _Tcp1_Tsource_lines* _Llines_0, uint32_t _Lindent_1);
void _Tcp1_Tsource_lines_Freserve_2(struct _Tcp1_Tsource_lines* _Llines_0, size_t _Lextra_1);
int32_t _Tcp1_Tindex_Fget_or_insert_4(struct _Tcp1_Tindex* _Ltable_0, char* _Lstr_1, uint8_t _Llen_2, int32_t _Lval_3);
int32_t _Tcp1_Tlexer_Fget_id_3(struct _Tcp1_Tlexer* _Llex_0, size_t _Lbegin_1, size_t _Lend_2);
float _Tcp1_Tlexer_Fget_f32_1(struct _Tcp1_Tlexer* _Llex_0);
double _Tcp1_Tlexer_Fget_f64_1(struct _Tcp1_Tlexer* _Llex_0);
uint64_t _Tcp1_Tlexer_Fdecimal_2(struct _Tcp1_Tlexer* _Llex_0, uint8_t _Lsuffix_size_1);
uint32_t _Tcp1_Tlexer_Fbased_integer_2(struct _Tcp1_Tlexer* _Llex_0, uint32_t _Lradix_1);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tusz_1_2(size_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u64* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_u64_Ff_2(struct _Tlibcp1_Tfmt_Tf_u64* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
_Tcp1_Tinclude _Tcp1_Finclude_add_2(uint8_t _Llen_0, char* _Lstr_1);
int32_t _Tcp1_Tlexer_Fget_include_1(struct _Tcp1_Tlexer* _Llex_0);
_Tcp1_Ttoken _Tcp1_Floop_token_1(char* _Ltext_0);
size_t _Tcp1_Tlexer_Flength_1(struct _Tcp1_Tlexer* _Llex_0);
void* _Tcp1_Fimage_buffer_1(size_t _Lsize_0);
size_t _Tcp1_Fencode_image_2(void* _Lbuffer_0, bool _Lheader_1);
void gp_save_image(bool _Lheader_0, void* _Ldata_1, size_t _Lsize_2);
void _Tcp1_Ttype_info_Fcopy_from_2(struct _Tcp1_Ttype_info* _Ltype_info_0, struct _Tcp1_Ttype_info* _Lsource_1);
void _Tcp1_Fcheck_parameter_count_0();
_Tcp1_Tlvar _Tcp1_Tstmt_space_Flvar_new_5(struct _Tcp1_Tstmt_space* _Lspace_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3, bool _Lcheck_duplicate_4);
char* _Tcp1_Toverload_Fattribute_1(_Tcp1_Toverload _Lkind_0);
_Tcp1_Texpr_i _Tcp1_Texpr_i_Falloc_0();
static inline void _Tcp1_Texpr_i_Fset_3(_Tcp1_Texpr_i _Lindex_0, struct _Tcp1_Texpr* _Lexpr_1, _Tcp1_Texpr_type _Ltype_2);
_Tcp1_Texpr_i _Tcp1_Ftemporary_local_0();
_Tcp1_Tlvar _Tcp1_Tstmt_space_Flookup_local_2(struct _Tcp1_Tstmt_space* _Lblock_0, _Tcp1_Tid _Lname_1);
static inline char* _Tcp1_Tinclude_Fstr_1(_Tcp1_Tinclude _Lpath_0);
static inline uint8_t _Tcp1_Tinclude_Flen_1(_Tcp1_Tinclude _Lpath_0);
void _Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Tcp1_Tinclude _Lpath_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lformat_2);
void _Tcp1_Tindex_Fensure_1(struct _Tcp1_Tindex* _Ltable_0);
uint32_t _Tcp1_Fname_hash_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1);
#define _Tlibc_Frealloc_arr_2(val, count) val = realloc(val, sizeof(val[0]) * (count))
void _Tcp1_Tindex_Finsert_4(struct _Tcp1_Tindex* _Ltable_0, uint32_t _Lpos_1, uint32_t _Lhash_2, uint32_t _Lrow_3);
uint32_t _Tcp1_Fdefinition_slot_3(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1, uint32_t _Lhash_2);
void _Tcp1_Fduplicate_template_2(struct _Tcp1_Ttemplate_code_data* _Lduplicate_0, struct _Tcp1_Ttemplate_code_data* _Lfirst_1);
_Tcp1_Tat _Tcp1_Fnew_scope_0();
uint32_t _Tcp1_Tindex_Fidentifier_slot_2(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tid _Lname_1);
int32_t _Tcp1_Tindex_Fget_or_insert_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lparent_1, _Tcp1_Tname_type _Lkind_2, _Tcp1_Tid _Lname_3, int32_t _Lindex_4);
void _Tcp1_Ffunc_stmt_add_1(struct _Tcp1_Tstmt* _Lstatement_0);
uint32_t _Tcp1_Fscan_line_4(uint8_t* _Ltext_0, uint32_t _Lindent_1, uint32_t* _Llength_2, uint32_t _Lrow_3);
char _Tcp1_Fraw_terminator_1(char _Lopen_0);
void* gp_image_buffer(size_t _Lsize_0);
static inline void _Tcp1_Twtr_Fn_2(union _Tcp1_Twtr* _Lwriter_0, uint32_t _Lvalue_1);
static inline void _Tcp1_Twtr_Fn1_2(union _Tcp1_Twtr* _Lwriter_0, uint8_t _Lbyte_1);
static inline void _Tcp1_Twtr_Fcopy_3(union _Tcp1_Twtr* _Lwriter_0, void* _Ldata_1, int32_t _Lsize_2);
static inline void _Tcp1_Tname_type_Fwr_2(_Tcp1_Tname_type _Lkind_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Tbasic_type_id_Fwr_2(_Tcp1_Tbasic_type_id _Lkind_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Tat_Fwr_3(_Tcp1_Tat _Lat_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tid_Fwr_3(_Tcp1_Tid _Lid_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
void _Tcp1_Fwrite_cvar_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1);
void _Tcp1_Fwrite_gvar_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1);
void _Tcp1_Fwrite_enum_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1);
void _Tcp1_Fwrite_struct_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1);
static inline void _Tcp1_Fwrite_func_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1);
static inline void _Tcp1_Fwrite_import_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1);
static inline void _Tcp1_Fwrite_template_code_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1);
void _Tcp1_Tstmt_space_Findex_local_3(struct _Tcp1_Tstmt_space* _Lblock_0, _Tcp1_Tid _Lname_1, _Tcp1_Tlvar _Lindex_2);
static inline _Tcp1_Tid _Tcp1_Tlvar_Fname_1(_Tcp1_Tlvar _Llocal_id_0);
uint32_t _Tcp1_Fscope_hash_3(_Tcp1_Tat _Lparent_0, _Tcp1_Tname_type _Lkind_1, _Tcp1_Tid _Lname_2);
uint32_t _Tcp1_Tindex_Fscope_slot_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lparent_1, _Tcp1_Tname_type _Lkind_2, _Tcp1_Tid _Lname_3, uint32_t _Lhash_4);
uint32_t _Tcp1_Fquoted_end_6(uint8_t* _Ltext_0, uint32_t _Lstart_1, uint32_t _Llength_2, uint32_t _Lrow_3, char _Lclose_4, bool _Lescaped_5);
uint32_t _Tcp1_Fcharacter_end_4(uint8_t* _Ltext_0, uint32_t _Lstart_1, uint32_t _Llength_2, uint32_t _Lrow_3);
void _Tcp1_Twtr_FN_2(union _Tcp1_Twtr* _Lwriter_0, uint64_t _Lvalue_1);
static inline void _Tcp1_Twtr_Fcheck_2(union _Tcp1_Twtr* _Lwriter_0, size_t _Lsize_1);
void _Tcp1_Tat_Fput_to_header_1(_Tcp1_Tat _Lat_0);
static inline void _Tcp1_Tinclude_Fwr_2(_Tcp1_Tinclude _Lpath_0, union _Tcp1_Twtr* _Lwriter_1);
void _Tcp1_Tdecl_var_data_Fwr_3(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tcvar_flags_Fwr_2(_Tcp1_Tcvar_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1);
void _Tcp1_Texpr_i_Fwr_3(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tcvar_Fwr_2(_Tcp1_Tcvar _Lconstant_id_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Tenum_flags_Fwr_2(_Tcp1_Tenum_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Tstruct_flags_Fwr_2(_Tcp1_Tstruct_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1);
void _Tcp1_Tfvar_data_Fwr_3(struct _Tcp1_Tfvar_data* _Lfield_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
void _Tcp1_Tfarg_Fwr_3(struct _Tcp1_Tfarg* _Lparameter_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tfunc_flags_Fwr_2(_Tcp1_Tfunc_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Tfunc_Fwr_2(_Tcp1_Tfunc _Lfunction_0, union _Tcp1_Twtr* _Lwriter_1);
void _Tcp1_Tdecl_func_Flvars_wr_3(struct _Tcp1_Tdecl_func* _Lfunction_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
void _Tcp1_Tstmt_space_Fwr_3(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Twtr_Fn4_2(union _Tcp1_Twtr* _Lwriter_0, uint32_t _Lvalue_1);
static inline void _Tcp1_Twtr_Fb_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lvalue_1);
size_t gp_grow_image(size_t _Lpos_0, size_t _Lsize_1);
static inline void _Tcp1_Tvar_flags_Fwr_2(_Tcp1_Tvar_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1);
void _Tcp1_Ttype_info_Fwr_2(struct _Tcp1_Ttype_info* _Ltype_info_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Texpr_type_Fwr_2(_Tcp1_Texpr_type _Lkind_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Texpr_i_Fwr_assign_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_bool_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_bools_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_method_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_func_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_cast_fast_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_char_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_compare_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_cvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_fvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_gvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_index_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_int_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_lvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_math_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_metafunc_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_metamethod_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_null_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_ref_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_size_of_type_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_soa_field_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_str_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Texpr_i_Fwr_unary_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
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
static inline void _Tcp1_Tlvar_flags_Fwr_2(_Tcp1_Tlvar_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Tlvar_Fwr_2(_Tcp1_Tlvar _Llocal_id_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Tstmt_type_Fwr_2(_Tcp1_Tstmt_type _Lstatement_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Tstmt_space_Fwr_break_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_continue_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_expr_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_if_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_if_elif_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_if_else_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_if_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_loop_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_loop_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_return_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_space_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_switch_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_case_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_case_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_default_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_default_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tstmt_space_Fwr_switch_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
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
static inline void _Tcp1_Tassign_Fwr_2(_Tcp1_Tassign _Loperator_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Tbools_Fwr_2(_Tcp1_Tbools _Llogical_0, union _Tcp1_Twtr* _Lwriter_1);
static inline void _Tcp1_Tcompare_Fwr_2(_Tcp1_Tcompare _Lcomparison_0, union _Tcp1_Twtr* _Lwriter_1);
void _Tcp1_Twtr_Fi_2(union _Tcp1_Twtr* _Lwriter_0, int32_t _Lvalue_1);
static inline void _Tcp1_Twtr_Ff4_2(union _Tcp1_Twtr* _Lwriter_0, float _Lvalue_1);
static inline void _Tcp1_Twtr_Ff8_2(union _Tcp1_Twtr* _Lwriter_0, double _Lvalue_1);
static inline void _Tcp1_Tmath_Fwr_2(_Tcp1_Tmath _Larithmetic_0, union _Tcp1_Twtr* _Lwriter_1);
void _Tcp1_Tmeta_call_Fwrite_arguments_3(struct _Tcp1_Tmeta_call* _Lcall_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2);
static inline void _Tcp1_Tunary_Fwr_2(_Tcp1_Tunary _Loperator_0, union _Tcp1_Twtr* _Lwriter_1);
int cp1_parse_file(char* _Lpath_0, uint8_t* _Lsource_1, size_t _Lin_size_2, uint8_t _Lmode_3) {
uint8_t* _Lin_data_4;
union _Tcp1_Trdr _Lr_end_5 = {0};
struct _Tcp1_Tparser* _Lparser_6;
struct _Tcp1_Tlexer _Llex_7;
int32_t _Lnext_row_8;
int32_t _Lnext_col_9;
union _Tcp1_Ttoken_data _Lpayload_10 = {0};
_Tcp1_Gdecl_include = _Tcp1_Tinclude_Cnil;
_Tcp1_Ginclude_map._Mpaths = true;
_Tcp1_Gentry_point = _Tcp1_Tfunc_Cnil;
input_path = _Lpath_0;
_Lin_data_4 = ((uint8_t*)(GP_VALUE(0, _Tcp1_Fpreprocess_2,_Lsource_1, &_Lin_size_2)));
_Lr_end_5._Mref = _Lin_data_4;
_Lr_end_5._Mpos += _Lin_size_2;
_Tcp1_Gtext_limit = ((_Lin_size_2 * 2) + 2);
_Tcp1_Gidentifier_capacity = 64;
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gidentifier_text, _Tcp1_Gidentifier_capacity);
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gidentifier_lengths, _Tcp1_Gidentifier_capacity);
_Tcp1_Ginclude_capacity = 64;
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Ginclude_paths, _Tcp1_Ginclude_capacity);
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Ginclude_lengths, _Tcp1_Ginclude_capacity);
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gseen_imports, (_Tcp1_Ginclude_capacity + 7) >> 3);
_Tcp1_Gscope_capacity = ((_Tcp1_Tat)(64));
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gscopes, ((int32_t)(_Tcp1_Gscope_capacity)));
_Tcp1_Gscope_count = ((_Tcp1_Tat)(2));
_Tcp1_Gscopes[0]._Mtype = _Tcp1_Tname_type_Cbasic;
_Tcp1_Gscopes[0]._Mparent = _Tcp1_Tat_Cnil;
_Tcp1_Gscopes[0]._Mname._Mbasic = _Tcp1_Tbasic_type_id_Croot;
_Tcp1_Gscopes[1]._Mtype = _Tcp1_Tname_type_Cbasic;
_Tcp1_Gscopes[1]._Mparent = _Tcp1_Tat_Cnil;
_Tcp1_Gscopes[1]._Mname._Mbasic = _Tcp1_Tbasic_type_id_Crelative;
_Tcp1_Gfunction_capacity = ((_Tcp1_Tfunc)(32));
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gfunction_list, ((int32_t)(_Tcp1_Gfunction_capacity)));
_Tcp1_Gstruct_capacity = ((_Tcp1_Tstruct)(32));
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gstructs, ((int32_t)(_Tcp1_Gstruct_capacity)));
_Tcp1_Gpending_field_capacity = 32;
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gpending_fields, _Tcp1_Gpending_field_capacity);
_Lparser_6 = ((struct _Tcp1_Tparser*)(GP_VALUE(0, _Tcp1_Tparser_Falloc_0,)));
_Tcp1_Tlexer_Finit_2(&_Llex_7, _Lin_data_4);
_Lnext_row_8 = ((int32_t)(1));
_Lnext_col_9 = ((int32_t)(1));
_Tcp1_Grow = 1;
_Tcp1_Gcol = 1;
_Tcp1_Ganonymous_name = GP_VALUE(0, _Tcp1_Fid_add_2,0, "");
while(1) {
_Tcp1_Ttoken _Lkind_11;
char* _Lposition_12;
char* _Lcursor_13;
_Lpayload_10.basic.row = _Lnext_row_8;
_Lpayload_10.basic.col = _Lnext_col_9;
_Llex_7.row = _Lnext_row_8;
_Llex_7.col = _Lnext_col_9;
_Lkind_11 = ((_Tcp1_Ttoken)(GP_VALUE(0, cp1_lexer_scan,&_Llex_7)));
_Lposition_12 = ((char*)(_Llex_7.start));
while(_Lposition_12 < _Lr_end_5._Mchar) {
if(_Lposition_12[0] == ' ') {
_Lpayload_10.basic.col++;
} else if(_Lposition_12[0] == '\012') {
_Lpayload_10.basic.row++;
_Lpayload_10.basic.col = 1;
} else {
goto break_1;
}
_Lposition_12++;
continue_1:;
}
break_1:;
_Tcp1_Glast_row = _Tcp1_Grow;
_Tcp1_Glast_col = _Tcp1_Gcol;
_Tcp1_Grow = _Lpayload_10.basic.row;
_Tcp1_Gcol = _Lpayload_10.basic.col;
gp_position(_Tcp1_Grow, _Tcp1_Gcol);
if(((_Lkind_11 == _Tcp1_Ttoken_Cend) && (_Llex_7.start[0] != 0))) {
GP_TRY(0, gp_syntax,NULL, ((uint8_t)(_Llex_7.start[0])), NULL, 0);
}
_Lkind_11 = GP_VALUE(0, _Tcp1_Fclassify_3,&_Llex_7, _Lkind_11, &_Lpayload_10);
_Tcp1_Glast_token = _Lkind_11;
GP_TRY(0, cp1Parse,_Lparser_6, _Lkind_11, _Lpayload_10);
if(_Lkind_11 == _Tcp1_Ttoken_Cend) {
goto break_0;
}
_Lcursor_13 = ((char*)(_Llex_7.start));
while(_Lcursor_13 < _Llex_7.cursor) {
if((_Lcursor_13[0] & 128) == 0) {
if(_Lcursor_13[0] == '\012') {
_Lnext_row_8++;
_Lnext_col_9 = 1;
} else {
_Lnext_col_9++;
}
}
_Lcursor_13++;
continue_2:;
}
break_2:;
continue_0:;
}
break_0:;
_Tcp1_Glast_token = _Tcp1_Ttoken_Cnil;
GP_TRY(0, cp1Parse,_Lparser_6, _Tcp1_Ttoken_Cnil, _Lpayload_10);
_Tcp1_Tparser_Ffree_1(_Lparser_6);
GP_TRY(0, _Tcp1_Femit_images_2,_Lin_size_2, _Lmode_3);
int32_t ret_113_4 = 0;
return ret_113_4;
}
void cp1_act_decl_at_begin_enum(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Gdecl_enum_row = _Lrow_1;
_Tcp1_Gdecl_enum_col = _Lcol_2;
_Tcp1_Gbuild_at = _Tcp1_Gdecl_at;
GP_TRY((void)0, cp1_act_decl_at_add,_Lname_0, _Tcp1_Tname_type_Cstruct_enum, _Lrow_1, _Lcol_2);
_Tcp1_Gnamespace_stack[_Tcp1_Gnamespace_depth++] = _Tcp1_Gdecl_at;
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
_Tcp1_Tenum _Lenum_id_3;
struct _Tcp1_Tenum_data* _Lenumeration_4 = {0};
_Lenum_id_3 = ((_Tcp1_Tenum)(_Tcp1_Genum_count++));
if(_Tcp1_Genum_capacity <= _Tcp1_Genum_count) {
_Tcp1_Genum_capacity = ((_Tcp1_Tenum)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Genum_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Genums, ((int32_t)(_Tcp1_Genum_capacity)));
}
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lenumeration_4);
_Tcp1_Genums[_Lenum_id_3] = _Lenumeration_4;
(*_Lenumeration_4)._Mbegin_row = _Tcp1_Gdecl_enum_row;
(*_Lenumeration_4)._Mbegin_col = _Tcp1_Gdecl_enum_col;
(*_Lenumeration_4)._Mend_row = _Lrow_1;
(*_Lenumeration_4)._Mend_col = _Lcol_2;
(*_Lenumeration_4)._Minclude = _Tcp1_Gdecl_include;
(*_Lenumeration_4)._Mat = _Tcp1_Gdecl_enum_at;
(*_Lenumeration_4)._Mbase_type = _Lbase_type_0;
_Tcp1_Gdecl_at = _Tcp1_Gdecl_enum_at;
(*_Lenumeration_4)._Mflags = _Tcp1_Gdecl_enum_flags;
(*_Lenumeration_4)._Msoa_field_gvar_at = _Tcp1_Gdecl_enum_soa_field_gvar_at;
(*_Lenumeration_4)._Msoa_field_gvar_id = _Tcp1_Gdecl_enum_soa_field_gvar_id;
(*_Lenumeration_4)._Mreal_name = _Tcp1_Gdecl_enum_real_name;
_Tcp1_Gdecl_enum_last_cvar = _Tcp1_Tcvar_Cnil;
}
void cp1_act_enum_add_cvar(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
struct _Tcp1_Tcvar_data* _Lconstant_3;
_Lconstant_3 = ((struct _Tcp1_Tcvar_data*)(GP_VALUE((void)0, _Tcp1_Fnew_constant_2,_Lrow_1, _Lcol_2)));
(*_Lconstant_3)._Mdecl._Mname = _Lname_0;
(*_Lconstant_3)._Mdecl._Mtype = _Tcp1_Gdecl_enum_at;
_Tcp1_Ttype_info_Finit_1(&(*_Lconstant_3)._Mdecl._Mtype_info);
(*_Lconstant_3)._Mflags = _Tcp1_Tcvar_flags_Cas_enum;
(*_Lconstant_3)._Mlast_cvar = _Tcp1_Gdecl_enum_last_cvar;
_Tcp1_Gdecl_enum_last_cvar = _Tcp1_Glast_cvar;
}
void cp1_act_decl_add_cvar(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
struct _Tcp1_Tcvar_data* _Lconstant_3;
_Lconstant_3 = ((struct _Tcp1_Tcvar_data*)(GP_VALUE((void)0, _Tcp1_Fnew_constant_2,_Lrow_1, _Lcol_2)));
_Tcp1_Gdecl_var._Mname = _Lname_0;
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Lconstant_3)._Mdecl, &_Tcp1_Gdecl_var);
(*_Lconstant_3)._Mflags = _Tcp1_Tcvar_flags_C0;
}
void cp1_act_enum_set_cvar_expr(_Tcp1_Texpr_i _Lset_0) {
struct _Tcp1_Tcvar_data* _Lconstant_1;
_Lconstant_1 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Tcp1_Glast_cvar)));
(*_Lconstant_1)._Mflags |= _Tcp1_Tcvar_flags_Cset_expr;
(*_Lconstant_1)._Mexpr_set = _Lset_0;
}
void cp1_act_cvar_attr_real_name(_Tcp1_Tid _Lname_0) {
struct _Tcp1_Tcvar_data* _Lconstant_1;
_Lconstant_1 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Tcp1_Glast_cvar)));
(*_Lconstant_1)._Mdecl._Mflags |= _Tcp1_Tvar_flags_Creal_name;
(*_Lconstant_1)._Mdecl._Mreal_name = _Lname_0;
}
void cp1_act_cvar_attr_no_decl() {
struct _Tcp1_Tcvar_data* _Lconstant_0;
_Lconstant_0 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Tcp1_Glast_cvar)));
(*_Lconstant_0)._Mdecl._Mflags |= _Tcp1_Tvar_flags_Cno_decl;
}
void cp1_act_cvar_attr_no_name() {
struct _Tcp1_Tcvar_data* _Lconstant_0;
_Lconstant_0 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Tcp1_Glast_cvar)));
(*_Lconstant_0)._Mflags |= _Tcp1_Tcvar_flags_Cno_name;
}
void cp1_act_cvar_attr_dont_count() {
struct _Tcp1_Tcvar_data* _Lconstant_0;
_Lconstant_0 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Tcp1_Glast_cvar)));
(*_Lconstant_0)._Mflags |= _Tcp1_Tcvar_flags_Cdont_count;
}
void cp1_act_decl_func_begin(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Gdecl_func_name = _Lname_0;
_Tcp1_Gdecl_func_row = _Lrow_1;
_Tcp1_Gdecl_func_col = _Lcol_2;
_Tcp1_Gdecl_func_flags = _Tcp1_Tfunc_flags_C0;
_Tcp1_Gdecl_func_overload = _Tcp1_Toverload_Cnil;
_Tcp1_Gdecl_func_flags2 = _Tcp1_Tfunc_flags2_C0;
_Tcp1_Gpending_parameter_count = 0;
_Tcp1_Gpending_group_count = 1;
_Tcp1_Gpending_group_sizes[0] = 0;
_Tcp1_Gpending_receiver_index = -1;
_Tcp1_Gpending_receiver_group = -1;
_Tcp1_Gdecl_func_real_name = _Tcp1_Tid_Cnil;
_Tcp1_Gdecl_func_case = _Tcp1_Tid_Cnil;
_Tcp1_Gdecl_func_decl_str = NULL;
_Tcp1_Gdecl_func_decl_len = 0;
_Tcp1_Gdecl_func_meta_method_prefix1 = _Tcp1_Tid_Cnil;
_Tcp1_Gdecl_func_meta_method_prefix2 = _Tcp1_Tid_Cnil;
_Tcp1_Gdecl_func_meta_method_end = _Tcp1_Tid_Cnil;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Tcp1_Gfunction_block);
_Tcp1_Gcurrent_block = _Tcp1_Gfunction_block;
}
void cp1_act_farg_next_group() {
if(_Tcp1_Gpending_group_count == 127) {
GP_RETURN((void)0, gp_fail,"A function can have at most 127 parameter groups");
}
_Tcp1_Gpending_group_sizes[_Tcp1_Gpending_group_count] = 0;
_Tcp1_Gpending_group_count++;
}
void cp1_act_decl_var_as_farg(uint32_t _Lrow_0, uint32_t _Lcol_1) {
struct _Tcp1_Tfarg* _Lparameter_2;
_Lparameter_2 = ((struct _Tcp1_Tfarg*)(GP_VALUE((void)0, _Tcp1_Fappend_parameter_0,)));
(*_Lparameter_2)._Mrow = _Lrow_0;
(*_Lparameter_2)._Mcol = _Lcol_1;
}
void cp1_act_decl_var_as_this() {
struct _Tcp1_Tfarg* _Lreceiver_0;
if(_Tcp1_Gpending_receiver_index != -1) {
GP_RETURN((void)0, gp_fail,"A method cannot declare 'this' more than once");
}
if(_Tcp1_Gpending_parameter_count > 127) {
GP_RETURN((void)0, gp_fail,"Move 'this' into the first 128 parameters");
}
_Tcp1_Gpending_receiver_index = _Tcp1_Gpending_parameter_count;
_Tcp1_Gpending_receiver_group = (_Tcp1_Gpending_group_count - 1);
_Lreceiver_0 = ((struct _Tcp1_Tfarg*)(GP_VALUE((void)0, _Tcp1_Fappend_parameter_0,)));
(*_Lreceiver_0)._Mdecl._Mtype = _Tcp1_Gdecl_at;
}
void cp1_act_decl_func_end(uint32_t _Lrow_0, uint32_t _Lcol_1, bool _Langle_2) {
_Tcp1_Tfunc _Lfunction_id_3;
struct _Tcp1_Tdecl_func* _Lfunction_4 = {0};
struct _Tcp1_Tstmt_space* _Lspace_20;
_Lfunction_id_3 = ((_Tcp1_Tfunc)(((_Tcp1_Tfunc)(_Tcp1_Gfunction_count++))));
if(_Tcp1_Gfunction_capacity <= _Tcp1_Gfunction_count) {
_Tcp1_Gfunction_capacity = ((_Tcp1_Tfunc)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gfunction_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gfunction_list, ((int32_t)(_Tcp1_Gfunction_capacity)));
}
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lfunction_4, _Tcp1_Fgroup_extra_3(sizeof(struct _Tcp1_Tfarg), _Tcp1_Gpending_parameter_count, _Tcp1_Gpending_group_count));
(*_Lfunction_4)._Mgroup_sizes = _Tcp1_Fgroup_tail_2((*_Lfunction_4)._Mparameters, sizeof(struct _Tcp1_Tfarg) * _Tcp1_Gpending_parameter_count);
_Tcp1_Gcurrent_function = _Lfunction_4;
_Tcp1_Gnest_id = 0;
_Tcp1_Gfunction_list[_Lfunction_id_3] = _Lfunction_4;
(*_Lfunction_4)._Mbegin_row = _Tcp1_Gdecl_func_row;
(*_Lfunction_4)._Mbegin_col = _Tcp1_Gdecl_func_col;
(*_Lfunction_4)._Mend_row = _Lrow_0;
(*_Lfunction_4)._Mend_col = _Lcol_1;
(*_Lfunction_4)._Minclude = _Tcp1_Gdecl_include;
(*_Lfunction_4)._Mat = _Tcp1_Gdecl_at;
(*_Lfunction_4)._Mangle = _Langle_2;
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Creal_name) != _Tcp1_Tfunc_flags_C0) {
if(_Tcp1_Gdecl_func_real_name == _Tcp1_Tid_Cnil) {
(*_Lfunction_4)._Mreal_name = _Tcp1_Gdecl_func_name;
} else {
(*_Lfunction_4)._Mreal_name = _Tcp1_Gdecl_func_real_name;
}
}
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Cmeta_method) != _Tcp1_Tfunc_flags_C0) {
(*_Lfunction_4)._Mmeta_method_prefix1 = _Tcp1_Gdecl_func_meta_method_prefix1;
(*_Lfunction_4)._Mmeta_method_prefix2 = _Tcp1_Gdecl_func_meta_method_prefix2;
(*_Lfunction_4)._Mmeta_method_end = _Tcp1_Gdecl_func_meta_method_end;
}
if((_Tcp1_Gdecl_func_flags & _Tcp1_Tfunc_flags_Ccase) != _Tcp1_Tfunc_flags_C0) {
(*_Lfunction_4)._Mcas = _Tcp1_Gdecl_func_case;
}
_Tcp1_Gdecl_var._Mname = _Tcp1_Gdecl_func_name;
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Lfunction_4)._Mdecl, &_Tcp1_Gdecl_var);
(*_Lfunction_4)._Mparameter_count = _Tcp1_Gpending_parameter_count;
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = _Tcp1_Gpending_parameter_count; i > 0; ) {
i --;
struct _Tcp1_Tfarg* _Lparameter_6;
_Lparameter_6 = ((struct _Tcp1_Tfarg*)((&(*_Lfunction_4)._Mparameters[_Li_5])));
GP_TRY((void)0, _Tcp1_Tfarg_Fcopy_from_2,_Lparameter_6, &_Tcp1_Gpending_parameters[_Li_5]);
continue_0:;
_Li_5++;
}
break_0:;
(*_Lfunction_4)._Mreceiver_index = _Tcp1_Gpending_receiver_index;
(*_Lfunction_4)._Mreceiver_group = _Tcp1_Gpending_receiver_group;
(*_Lfunction_4)._Mgroup_count = _Tcp1_Gpending_group_count;
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Tcp1_Gpending_group_count; i > 0; ) {
i --;
(*_Lfunction_4)._Mgroup_sizes[_Li_7] = _Tcp1_Gpending_group_sizes[_Li_7];
continue_1:;
_Li_7++;
}
break_1:;
(*_Lfunction_4)._Mflags = _Tcp1_Gdecl_func_flags;
(*_Lfunction_4)._Moverload = _Tcp1_Gdecl_func_overload;
if((_Tcp1_Gdecl_func_flags2 & _Tcp1_Tfunc_flags2_Cmain) != _Tcp1_Tfunc_flags2_C0) {
_Tcp1_Gentry_point = _Lfunction_id_3;
} else if(((_Tcp1_Gdecl_at == _Tcp1_Tat_Croot) && (_Tcp1_Tid_Flen_1((*_Lfunction_4)._Mdecl._Mname) == 4) && (memcmp("main", _Tcp1_Tid_Fstr_1((*_Lfunction_4)._Mdecl._Mname), 4) == 0))) {
if(_Tcp1_Gentry_point != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lmain_8;
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Lmain_8 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Tcp1_Gentry_point)));
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_19, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_4)._Mbegin_row, &_L_19, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_4)._Mbegin_col, &_L_19, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ": Duplicate entry point. The first entry point is at ", 53u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmain_8)._Mbegin_row, &_L_19, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmain_8)._Mbegin_col, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_19, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_15, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN((void)0, gp_reject,);
} else {
_Tcp1_Gentry_point = _Lfunction_id_3;
}
}
(*_Lfunction_4)._Mdecl_str = _Tcp1_Gdecl_func_decl_str;
(*_Lfunction_4)._Mdecl_len = _Tcp1_Gdecl_func_decl_len;
_Lspace_20 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gfunction_block));
(*_Lfunction_4)._Mstmt_space = _Lspace_20;
int32_t _Li_21;
_Li_21 = ((int32_t)(0));
for(int i = _Tcp1_Gpending_parameter_count; i > 0; ) {
i --;
struct _Tcp1_Tfarg* _Lparameter_22;
_Tcp1_Tlvar _Llocal_id_23;
struct _Tcp1_Tlvar_data* _Llvar_24;
_Lparameter_22 = ((struct _Tcp1_Tfarg*)((&(*_Lfunction_4)._Mparameters[_Li_21])));
_Llocal_id_23 = ((_Tcp1_Tlvar)(GP_VALUE((void)0, _Tcp1_Tstmt_space_Flvar_new_4,_Lspace_20, (*_Lparameter_22)._Mdecl._Mname, (*_Lparameter_22)._Mrow, (*_Lparameter_22)._Mcol)));
_Llvar_24 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1(_Llocal_id_23)));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Llvar_24)._Mdecl, &(*_Lparameter_22)._Mdecl);
continue_2:;
_Li_21++;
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
if(_Tcp1_Gentry_point != _Tcp1_Tfunc_Cnil) {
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
_Lfirst_7 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Tcp1_Gentry_point)));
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
GP_TRY((void)0, _Tcp1_Fset_overload_1,_Tcp1_Toverload_Cget);
}
void cp1_act_func_attr_overload_set() {
GP_TRY((void)0, _Tcp1_Fset_overload_1,_Tcp1_Toverload_Cset);
}
void cp1_act_func_attr_overload_math() {
GP_TRY((void)0, _Tcp1_Fset_overload_1,_Tcp1_Toverload_Cmath);
}
void cp1_act_func_attr_overload_bools() {
GP_TRY((void)0, _Tcp1_Fset_overload_1,_Tcp1_Toverload_Cbools);
}
void cp1_act_func_attr_overload_compare() {
GP_TRY((void)0, _Tcp1_Fset_overload_1,_Tcp1_Toverload_Ccompare);
}
void cp1_act_func_attr_overload_if_begin() {
GP_TRY((void)0, _Tcp1_Fset_overload_1,_Tcp1_Toverload_Cif_begin);
}
void cp1_act_func_attr_overload_if_else() {
GP_TRY((void)0, _Tcp1_Fset_overload_1,_Tcp1_Toverload_Cif_else);
}
void cp1_act_func_attr_overload_if_end() {
GP_TRY((void)0, _Tcp1_Fset_overload_1,_Tcp1_Toverload_Cif_end);
}
void cp1_act_func_attr_overload_statement() {
GP_TRY((void)0, _Tcp1_Fset_overload_1,_Tcp1_Toverload_Cstatement);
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
struct _Tcp1_Tdecl_func* _Lfunction_0;
_Lfunction_0 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunction_list[(((int32_t)(_Tcp1_Gfunction_count)) - 1)]));
(*_Lfunction_0)._Mflags |= _Tcp1_Tfunc_flags_Chas_body;
_Tcp1_Gcurrent_block = NULL;
}
void cp1_act_func_header_end() {
_Tcp1_Gcurrent_block = NULL;
}
void cp1_act_decl_var_as_fvar() {
uint32_t _Lfvar_0;
_Lfvar_0 = ((uint32_t)(_Tcp1_Gpending_field_count++));
if(_Tcp1_Gpending_field_capacity <= _Tcp1_Gpending_field_count) {
GP_TRY((void)0, _Tcp1_Fgrow_2,&_Tcp1_Gpending_field_capacity, _Tcp1_Gpending_field_count);
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gpending_fields, _Tcp1_Gpending_field_capacity);
}
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&_Tcp1_Gpending_fields[_Lfvar_0], &_Tcp1_Gdecl_var);
}
void cp1_act_decl_at_begin_struct(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Gdecl_struct_row = _Lrow_1;
_Tcp1_Gdecl_struct_col = _Lcol_2;
_Tcp1_Gbuild_at = _Tcp1_Gdecl_at;
GP_TRY((void)0, cp1_act_decl_at_add,_Lname_0, _Tcp1_Tname_type_Cstruct_enum, _Lrow_1, _Lcol_2);
_Tcp1_Gnamespace_stack[_Tcp1_Gnamespace_depth++] = _Tcp1_Gdecl_at;
_Tcp1_Gdecl_at = _Tcp1_Gbuild_at;
_Tcp1_Gdecl_struct_at = _Tcp1_Gbuild_at;
_Tcp1_Gpending_field_count = 0;
_Tcp1_Gdecl_struct_real_name = _Tcp1_Tid_Cnil;
_Tcp1_Gdecl_struct_flags = _Tcp1_Tstruct_flags_C0;
}
void cp1_act_decl_struct_end(uint32_t _Lrow_0, uint32_t _Lcol_1) {
_Tcp1_Tstruct _Lrecord_id_2;
struct _Tcp1_Tstruct_data* _Lrecord_3 = {0};
_Lrecord_id_2 = ((_Tcp1_Tstruct)(_Tcp1_Gstruct_count++));
if(_Tcp1_Gstruct_capacity <= _Tcp1_Gstruct_count) {
_Tcp1_Gstruct_capacity = ((_Tcp1_Tstruct)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gstruct_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gstructs, ((int32_t)(_Tcp1_Gstruct_capacity)));
}
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lrecord_3, sizeof(struct _Tcp1_Tfvar_data) * _Tcp1_Gpending_field_count);
_Tcp1_Gstructs[_Lrecord_id_2] = _Lrecord_3;
(*_Lrecord_3)._Mbegin_row = _Tcp1_Gdecl_struct_row;
(*_Lrecord_3)._Mbegin_col = _Tcp1_Gdecl_struct_col;
(*_Lrecord_3)._Mend_row = _Lrow_0;
(*_Lrecord_3)._Mend_col = _Lcol_1;
(*_Lrecord_3)._Minclude = _Tcp1_Gdecl_include;
(*_Lrecord_3)._Mat = _Tcp1_Gdecl_struct_at;
(*_Lrecord_3)._Mflags = _Tcp1_Gdecl_struct_flags;
(*_Lrecord_3)._Mfield_count = _Tcp1_Gpending_field_count;
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Tcp1_Gpending_field_count; i > 0; ) {
i --;
struct _Tcp1_Tfvar_data* _Lfield_5;
_Lfield_5 = ((struct _Tcp1_Tfvar_data*)((&(*_Lrecord_3)._Mfields[_Li_4])));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Lfield_5)._Mdecl, &_Tcp1_Gpending_fields[_Li_4]);
continue_0:;
_Li_4++;
}
break_0:;
(*_Lrecord_3)._Mreal_name = _Tcp1_Gdecl_struct_real_name;
(*_Lrecord_3)._Maligned = _Tcp1_Gdecl_struct_aligned;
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
_Tcp1_Gdecl_var._Msize_count = 0;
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
_Tcp1_Gdecl_var._Msize_count = 0;
_Tcp1_Ttype_info_Finit_1(&_Tcp1_Gdecl_var._Mtype_info);
_Tcp1_Gdecl_var._Mflags = _Tcp1_Tvar_flags_C0;
}
void cp1_act_decl_var_this() {
_Tcp1_Tat _Ltype_0;
_Ltype_0 = ((_Tcp1_Tat)(_Tcp1_Gdecl_at));
_Tcp1_Gdecl_var._Mtype = _Ltype_0;
}
void cp1_act_decl_var_as_gvar() {
_Tcp1_Tgvar _Lglobal_id_0;
struct _Tcp1_Tdecl_gvar* _Lgvar_1;
_Lglobal_id_0 = ((_Tcp1_Tgvar)(_Tcp1_Gglobal_count++));
if(_Tcp1_Gglobal_capacity <= _Tcp1_Gglobal_count) {
_Tcp1_Gglobal_capacity = ((_Tcp1_Tgvar)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gglobal_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gglobals, ((int32_t)(_Tcp1_Gglobal_capacity)));
}
_Lgvar_1 = ((struct _Tcp1_Tdecl_gvar*)((&_Tcp1_Gglobals[_Lglobal_id_0])));
(*_Lgvar_1)._Minclude = _Tcp1_Gdecl_include;
(*_Lgvar_1)._Mat = _Tcp1_Gdecl_at;
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Lgvar_1)._Mdecl, &_Tcp1_Gdecl_var);
(*_Lgvar_1)._Mrow = _Tcp1_Gdecl_var_row;
(*_Lgvar_1)._Mcol = _Tcp1_Gdecl_var_col;
}
_Tcp1_Texpr_i cp1_act_expr_assign(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tassign _Ltype_2) {
struct _Tcp1_Texpr_assign* _Lnode_3 = {0};
_Tcp1_Texpr_i _Lexpression_id_4;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_3);
_Lexpression_id_4 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_3)._Mbase, _Tcp1_Texpr_type_Cassign)));
(*_Lnode_3)._Mleft = _Lleft_0;
(*_Lnode_3)._Mright = _Lright_1;
(*_Lnode_3)._Mtype = _Ltype_2;
if((*_Lnode_3)._Mtype == _Tcp1_Tassign_Ceq) {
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
_Tcp1_Texpr_i ret_20_4 = _Lexpression_id_4;
return ret_20_4;
}
_Tcp1_Texpr_i cp1_act_expr_bool(bool _Lvalue_0) {
struct _Tcp1_Texpr_bool* _Lnode_1 = {0};
_Tcp1_Texpr_i _Lexpression_id_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_1);
_Lexpression_id_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_1)._Mbase, _Tcp1_Texpr_type_Cbool)));
(*_Lnode_1)._Mvalue = _Lvalue_0;
_Tcp1_Texpr_i ret_28_4 = _Lexpression_id_2;
return ret_28_4;
}
_Tcp1_Texpr_i cp1_act_expr_bools(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tbools _Ltype_2) {
struct _Tcp1_Texpr_bools* _Lnode_3 = {0};
_Tcp1_Texpr_i _Lexpression_id_4;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_3);
_Lexpression_id_4 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_3)._Mbase, _Tcp1_Texpr_type_Cbools)));
(*_Lnode_3)._Mleft = _Lleft_0;
(*_Lnode_3)._Mright = _Lright_1;
(*_Lnode_3)._Mtype = _Ltype_2;
_Tcp1_Texpr_i ret_38_4 = _Lexpression_id_4;
return ret_38_4;
}
_Tcp1_Texpr_i cp1_act_expr_bools_add(_Tcp1_Texpr_i _Lbools_0, _Tcp1_Texpr_i _Lright_1) {
struct _Tcp1_Texpr_bools* _Lnode_2;
uint8_t _Li_3;
_Lnode_2 = ((struct _Tcp1_Texpr_bools*)(_Tcp1_Texpr_i_Fptr_1(_Lbools_0)));
if((*_Lnode_2)._Mitem_count == 255) {
GP_RETURN(0, gp_fail,"Expression chain exceeds 257 operands");
}
_Li_3 = ((uint8_t)((*_Lnode_2)._Mitem_count++));
if((*_Lnode_2)._Mitem_capacity <= (*_Lnode_2)._Mitem_count) {
(*_Lnode_2)._Mitem_capacity = ((uint16_t)(GP_VALUE(0, _Tcp1_Fgrow_1,(*_Lnode_2)._Mitem_count)));
GP_TRY(0, _Tcp1_Fresize_array_2,(*_Lnode_2)._Mitems, (*_Lnode_2)._Mitem_capacity);
}
(*_Lnode_2)._Mitems[_Li_3]._Mexpr = _Lright_1;
_Tcp1_Texpr_i ret_52_4 = _Lbools_0;
return ret_52_4;
}
_Tcp1_Texpr_i cp1_act_expr_cast_fast(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tat _Ltype_1) {
struct _Tcp1_Texpr_cast_fast* _Lnode_2 = {0};
_Tcp1_Texpr_i _Lexpression_id_3;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Lexpression_id_3 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Ccast_fast)));
(*_Lnode_2)._Mexpr = _Lexpr_0;
(*_Lnode_2)._Mtype = _Ltype_1;
_Tcp1_Texpr_i ret_61_4 = _Lexpression_id_3;
return ret_61_4;
}
_Tcp1_Texpr_i cp1_act_expr_char(int32_t _Lvalue_0) {
struct _Tcp1_Texpr_char* _Lnode_1 = {0};
_Tcp1_Texpr_i _Lexpression_id_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_1);
_Lexpression_id_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_1)._Mbase, _Tcp1_Texpr_type_Cchar)));
(*_Lnode_1)._Mvalue = _Lvalue_0;
_Tcp1_Texpr_i ret_69_4 = _Lexpression_id_2;
return ret_69_4;
}
_Tcp1_Texpr_i cp1_act_expr_compare(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tcompare _Ltype_2) {
struct _Tcp1_Texpr_compare* _Lnode_3 = {0};
_Tcp1_Texpr_i _Lexpression_id_4;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_3);
_Lexpression_id_4 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_3)._Mbase, _Tcp1_Texpr_type_Ccompare)));
(*_Lnode_3)._Mleft = _Lleft_0;
(*_Lnode_3)._Mright = _Lright_1;
(*_Lnode_3)._Mtype = _Ltype_2;
_Tcp1_Texpr_i ret_79_4 = _Lexpression_id_4;
return ret_79_4;
}
_Tcp1_Texpr_i cp1_act_expr_cvar(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lname_1) {
struct _Tcp1_Texpr_cvar* _Lnode_2 = {0};
_Tcp1_Texpr_i _Lexpression_id_3;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Lexpression_id_3 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Ccvar)));
(*_Lnode_2)._Mat = _Lat_0;
(*_Lnode_2)._Mname = _Lname_1;
_Tcp1_Texpr_i ret_88_4 = _Lexpression_id_3;
return ret_88_4;
}
void cp1_act_expr_push_call(uint32_t _Lrow_0, uint32_t _Lcol_1) {
int8_t _Lcall_index_9;
if(_Tcp1_Gcurrent_block == NULL) {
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
_Lcall_index_9 = ((int8_t)(_Tcp1_Gcall_depth++));
if(_Lcall_index_9 >= _Tcp1_Cexpr_call_nest_limit) {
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
_Tcp1_Gcall_argument_counts[_Lcall_index_9] = 0;
_Tcp1_Gcall_group_counts[_Lcall_index_9] = 1;
_Tcp1_Gcall_group_sizes[_Lcall_index_9][0] = 0;
}
void cp1_act_carg_next_group() {
int8_t _Lcall_index_0;
_Lcall_index_0 = ((int8_t)((_Tcp1_Gcall_depth - 1)));
if(_Tcp1_Gcall_group_counts[_Lcall_index_0] == 255) {
GP_RETURN((void)0, gp_fail,"A call can have at most 255 argument groups");
}
_Tcp1_Gcall_group_sizes[_Lcall_index_0][_Tcp1_Gcall_group_counts[_Lcall_index_0]] = 0;
_Tcp1_Gcall_group_counts[_Lcall_index_0]++;
}
void cp1_act_carg_push(_Tcp1_Texpr_i _Lexpr_0) {
int8_t _Lcall_index_1;
_Lcall_index_1 = ((int8_t)((_Tcp1_Gcall_depth - 1)));
if(_Tcp1_Gcall_argument_counts[_Lcall_index_1] >= _Tcp1_Ccp1_carg_limit) {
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
_Tcp1_Gcall_arguments[_Lcall_index_1][_Tcp1_Gcall_argument_counts[_Lcall_index_1]++] = _Lexpr_0;
_Tcp1_Gcall_group_sizes[_Lcall_index_1][(_Tcp1_Gcall_group_counts[_Lcall_index_1] - 1)]++;
}
void cp1_act_carg_push_str(_Tcp1_Texpr_i _Lexpr_0) {
struct _Tcp1_Texpr_str* _Lnode_1;
GP_TRY((void)0, cp1_act_carg_push,_Lexpr_0);
_Lnode_1 = ((struct _Tcp1_Texpr_str*)(_Tcp1_Texpr_i_Fptr_1(_Lexpr_0)));
GP_TRY((void)0, cp1_act_carg_push,GP_VALUE((void)0, cp1_act_expr_int,_Tcp1_Texpr_str_Flen_1(_Lnode_1), _Tcp1_Texpr_int_Cu32));
}
_Tcp1_Texpr_i cp1_act_expr_pop_func(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lfunc_name_1, bool _Langle_2) {
int8_t _Lcall_index_3;
uint8_t _Largument_count_4;
struct _Tcp1_Texpr_func* _Lnode_5 = {0};
_Tcp1_Texpr_i _Lexpression_id_6;
_Lcall_index_3 = ((int8_t)((_Tcp1_Gcall_depth -= 1)));
_Largument_count_4 = ((uint8_t)(_Tcp1_Gcall_argument_counts[_Lcall_index_3]));
GP_TRY(0, _Tcp1_Fquick_alloc_plus_2,_Lnode_5, _Tcp1_Fgroup_extra_3(sizeof(struct _Tcp1_Tcarg), _Largument_count_4, _Tcp1_Gcall_group_counts[_Lcall_index_3]));
(*_Lnode_5)._Mgroup_sizes = _Tcp1_Fgroup_tail_2((*_Lnode_5)._Marguments, sizeof(struct _Tcp1_Tcarg) * _Largument_count_4);
_Lexpression_id_6 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_5)._Mbase, _Tcp1_Texpr_type_Cfunc)));
(*_Lnode_5)._Mat = _Lat_0;
(*_Lnode_5)._Mfunc_name = _Lfunc_name_1;
(*_Lnode_5)._Margument_count = _Largument_count_4;
(*_Lnode_5)._Mangle = _Langle_2;
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Largument_count_4; i > 0; ) {
i --;
(*_Lnode_5)._Marguments[_Li_7]._Mref = 0;
(*_Lnode_5)._Marguments[_Li_7]._Mexpr = _Tcp1_Gcall_arguments[_Lcall_index_3][_Li_7];
continue_0:;
_Li_7++;
}
break_0:;
(*_Lnode_5)._Mgroup_count = _Tcp1_Gcall_group_counts[_Lcall_index_3];
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = (*_Lnode_5)._Mgroup_count; i > 0; ) {
i --;
(*_Lnode_5)._Mgroup_sizes[_Li_8] = _Tcp1_Gcall_group_sizes[_Lcall_index_3][_Li_8];
continue_1:;
_Li_8++;
}
break_1:;
_Tcp1_Texpr_i ret_148_4 = _Lexpression_id_6;
return ret_148_4;
}
_Tcp1_Texpr_i cp1_act_expr_pop_method(_Tcp1_Texpr_i _Lthis_0, _Tcp1_Tid _Lfunc_name_1, bool _Langle_2) {
int8_t _Lcall_index_3;
uint8_t _Largument_count_4;
struct _Tcp1_Texpr_method* _Lnode_5 = {0};
_Tcp1_Texpr_i _Lexpression_id_6;
_Lcall_index_3 = ((int8_t)((_Tcp1_Gcall_depth -= 1)));
_Largument_count_4 = ((uint8_t)(_Tcp1_Gcall_argument_counts[_Lcall_index_3]));
GP_TRY(0, _Tcp1_Fquick_alloc_plus_2,_Lnode_5, _Tcp1_Fgroup_extra_3(sizeof(struct _Tcp1_Tcarg), _Largument_count_4, _Tcp1_Gcall_group_counts[_Lcall_index_3]));
(*_Lnode_5)._Mgroup_sizes = _Tcp1_Fgroup_tail_2((*_Lnode_5)._Marguments, sizeof(struct _Tcp1_Tcarg) * _Largument_count_4);
_Lexpression_id_6 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_5)._Mbase, _Tcp1_Texpr_type_Cmethod)));
(*_Lnode_5)._Mthis = _Lthis_0;
(*_Lnode_5)._Mfunc_name = _Lfunc_name_1;
(*_Lnode_5)._Margument_count = _Largument_count_4;
(*_Lnode_5)._Mangle = _Langle_2;
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Largument_count_4; i > 0; ) {
i --;
(*_Lnode_5)._Marguments[_Li_7]._Mexpr = _Tcp1_Gcall_arguments[_Lcall_index_3][_Li_7];
continue_0:;
_Li_7++;
}
break_0:;
(*_Lnode_5)._Mgroup_count = _Tcp1_Gcall_group_counts[_Lcall_index_3];
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = (*_Lnode_5)._Mgroup_count; i > 0; ) {
i --;
(*_Lnode_5)._Mgroup_sizes[_Li_8] = _Tcp1_Gcall_group_sizes[_Lcall_index_3][_Li_8];
continue_1:;
_Li_8++;
}
break_1:;
_Tcp1_Texpr_i ret_169_4 = _Lexpression_id_6;
return ret_169_4;
}
void cp1_act_metacarg_next_group() {
GP_TRY((void)0, cp1_act_carg_next_group,);
}
void cp1_act_metacarg_push(_Tcp1_Texpr_i _Lexpr_0) {
GP_TRY((void)0, cp1_act_carg_push,_Lexpr_0);
}
_Tcp1_Texpr_i cp1_act_expr_pop_metafunc(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lfunc_name_1) {
_Tcp1_Texpr_i ret_196_4 = GP_VALUE(0, _Tcp1_Fpop_meta_call_4,_Tcp1_Texpr_type_Cmetafunc, _Lat_0, _Tcp1_Texpr_i_Cnil, _Lfunc_name_1);
return ret_196_4;
}
_Tcp1_Texpr_i cp1_act_expr_pop_metamethod(_Tcp1_Texpr_i _Lthis_0, _Tcp1_Tid _Lfunc_name_1) {
_Tcp1_Texpr_i ret_199_4 = GP_VALUE(0, _Tcp1_Fpop_meta_call_4,_Tcp1_Texpr_type_Cmetamethod, _Tcp1_Tat_Cnil, _Lthis_0, _Lfunc_name_1);
return ret_199_4;
}
_Tcp1_Texpr_i cp1_act_expr_fvar(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tid _Lmember_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
struct _Tcp1_Texpr_fvar* _Lnode_13 = {0};
_Tcp1_Texpr_i _Lexpression_id_14;
if(_Tcp1_Gcurrent_block == NULL) {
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
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_13);
_Lexpression_id_14 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_13)._Mbase, _Tcp1_Texpr_type_Cfvar)));
(*_Lnode_13)._Mexpr = _Lexpr_0;
(*_Lnode_13)._Mmember = _Lmember_1;
_Tcp1_Texpr_i ret_234_4 = _Lexpression_id_14;
return ret_234_4;
}
_Tcp1_Texpr_i cp1_act_expr_gvar(_Tcp1_Tat _Lat_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
struct _Tcp1_Texpr_gvar* _Lnode_13 = {0};
_Tcp1_Texpr_i _Lexpression_id_14;
if(_Tcp1_Gcurrent_block == NULL) {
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
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_13);
_Lexpression_id_14 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_13)._Mbase, _Tcp1_Texpr_type_Cgvar)));
(*_Lnode_13)._Mat = _Lat_0;
(*_Lnode_13)._Mname = _Lname_1;
_Tcp1_Texpr_i ret_247_4 = _Lexpression_id_14;
return ret_247_4;
}
_Tcp1_Texpr_i cp1_act_expr_index(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i* _Lindices_1, int32_t _Lindex_count_2) {
_Tcp1_Texpr_i _Lexpression_id_3 = {0};
int32_t _Li_4;
_Li_4 = ((int32_t)(_Lindex_count_2));
for(int i = _Lindex_count_2; i > 0; ) {
i --;
struct _Tcp1_Texpr_index* _Lnode_5 = {0};
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_5);
_Lexpression_id_3 = GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_5)._Mbase, _Tcp1_Texpr_type_Cindex);
(*_Lnode_5)._Mleft = _Lleft_0;
(*_Lnode_5)._Mright = _Lindices_1[(_Li_4 -= 1)];
continue_0:;
}
break_0:;
_Tcp1_Texpr_i ret_259_4 = _Lexpression_id_3;
return ret_259_4;
}
_Tcp1_Texpr_i cp1_act_expr_int(int32_t _Lvalue_0, _Tcp1_Texpr_int _Ltype_1) {
struct _Tcp1_Texpr_int_data* _Lnode_2 = {0};
_Tcp1_Texpr_i _Lexpression_id_3;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Lexpression_id_3 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Cint)));
(*_Lnode_2)._Mvalue._Mi32 = _Lvalue_0;
(*_Lnode_2)._Mtype = _Ltype_1;
_Tcp1_Texpr_i ret_268_4 = _Lexpression_id_3;
return ret_268_4;
}
_Tcp1_Texpr_i cp1_act_expr_int64(int64_t _Lvalue_0, _Tcp1_Texpr_int _Ltype_1) {
struct _Tcp1_Texpr_int_data* _Lnode_2 = {0};
_Tcp1_Texpr_i _Lexpression_id_3;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Lexpression_id_3 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Cint)));
(*_Lnode_2)._Mvalue._Mu64 = _Lvalue_0;
(*_Lnode_2)._Mtype = _Ltype_1;
_Tcp1_Texpr_i ret_277_4 = _Lexpression_id_3;
return ret_277_4;
}
_Tcp1_Texpr_i cp1_act_expr_f32(float _Lvalue_0) {
struct _Tcp1_Texpr_int_data* _Lnode_1 = {0};
_Tcp1_Texpr_i _Lexpression_id_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_1);
_Lexpression_id_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_1)._Mbase, _Tcp1_Texpr_type_Cint)));
(*_Lnode_1)._Mvalue._Mf32 = _Lvalue_0;
(*_Lnode_1)._Mtype = _Tcp1_Texpr_int_Cf32;
_Tcp1_Texpr_i ret_286_4 = _Lexpression_id_2;
return ret_286_4;
}
_Tcp1_Texpr_i cp1_act_expr_f64(double _Lvalue_0) {
struct _Tcp1_Texpr_int_data* _Lnode_1 = {0};
_Tcp1_Texpr_i _Lexpression_id_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_1);
_Lexpression_id_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_1)._Mbase, _Tcp1_Texpr_type_Cint)));
(*_Lnode_1)._Mvalue._Mf64 = _Lvalue_0;
(*_Lnode_1)._Mtype = _Tcp1_Texpr_int_Cf64;
_Tcp1_Texpr_i ret_295_4 = _Lexpression_id_2;
return ret_295_4;
}
_Tcp1_Texpr_i cp1_act_expr_lvar(_Tcp1_Tid _Lname_0, uint8_t _Ldecl_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
struct _Tcp1_Texpr_lvar* _Lvariable_13 = {0};
_Tcp1_Texpr_i _Lindex_14;
if(_Tcp1_Gcurrent_block == NULL) {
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
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lvariable_13);
_Lindex_14 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lvariable_13)._Mbase, _Tcp1_Texpr_type_Clvar)));
if(_Ldecl_1 == 0) {
(*_Lvariable_13)._Mlvar = _Tcp1_Fvisible_local_1(_Lname_0);
if((*_Lvariable_13)._Mlvar == _Tcp1_Tlvar_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
_Tlibcp1_Fstdout_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_23, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_23, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_23, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_23, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_23, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, ": Unknown local variable '", 26u, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_23, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, "'. Declare it before this use in the same or an enclosing scope.\012", 65u, &_L_22);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_23);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_16, &_L_23);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_17, &_L_23);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_18, &_L_23);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_19, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_23);
GP_RETURN(0, gp_reject,);
}
} else {
struct _Tcp1_Tlvar_data* _Llocal_24;
(*_Lvariable_13)._Mlvar = GP_VALUE(0, _Tcp1_Tstmt_space_Flvar_new_4,_Tcp1_Gcurrent_block, _Lname_0, _Lrow_2, _Lcol_3);
_Llocal_24 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Lvariable_13)._Mlvar)));
_Tcp1_Gdecl_var._Mname = _Lname_0;
if(_Ldecl_1 == 1) {
(*_Llocal_24)._Mflags |= _Tcp1_Tlvar_flags_Cset_expr;
(*_Lvariable_13)._Mdecl = true;
}
GP_TRY(0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Llocal_24)._Mdecl, &_Tcp1_Gdecl_var);
}
_Tcp1_Texpr_i ret_322_4 = _Lindex_14;
return ret_322_4;
}
_Tcp1_Texpr_i cp1_act_expr_math(_Tcp1_Texpr_i _Lleft_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tmath _Ltype_2) {
struct _Tcp1_Texpr_math* _Lnode_3 = {0};
_Tcp1_Texpr_i _Lexpression_id_4;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_3);
_Lexpression_id_4 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_3)._Mbase, _Tcp1_Texpr_type_Cmath)));
(*_Lnode_3)._Mleft = _Lleft_0;
(*_Lnode_3)._Mright = _Lright_1;
(*_Lnode_3)._Mtype = _Ltype_2;
_Tcp1_Texpr_i ret_332_4 = _Lexpression_id_4;
return ret_332_4;
}
_Tcp1_Texpr_i cp1_act_expr_math_add(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Texpr_i _Lright_1, _Tcp1_Tmath _Lop_2, uint32_t _Lrow_3, uint32_t _Lcol_4) {
struct _Tcp1_Texpr_math* _Lnode_5;
uint8_t _Li_6;
struct _Tcp1_Texpr_math_item* _Litem_7;
_Lnode_5 = ((struct _Tcp1_Texpr_math*)(_Tcp1_Texpr_i_Fptr_1(_Lexpr_0)));
if((((*_Lnode_5)._Mtype != _Lop_2) || (_Lop_2 == _Tcp1_Tmath_Clshift) || (_Lop_2 == _Tcp1_Tmath_Crshift))) {
gp_position(_Lrow_3, _Lcol_4);
GP_RETURN(0, gp_fail,"Use parentheses when mixing arithmetic operators or chaining shifts");
}
if((*_Lnode_5)._Mitem_count == 255) {
gp_position(_Lrow_3, _Lcol_4);
GP_RETURN(0, gp_fail,"Expression chain exceeds 257 operands");
}
_Li_6 = ((uint8_t)((*_Lnode_5)._Mitem_count++));
if((*_Lnode_5)._Mitem_capacity <= (*_Lnode_5)._Mitem_count) {
(*_Lnode_5)._Mitem_capacity = ((uint16_t)(GP_VALUE(0, _Tcp1_Fgrow_1,(*_Lnode_5)._Mitem_count)));
GP_TRY(0, _Tcp1_Fresize_array_2,(*_Lnode_5)._Mitems, (*_Lnode_5)._Mitem_capacity);
}
_Litem_7 = ((struct _Tcp1_Texpr_math_item*)((&(*_Lnode_5)._Mitems[_Li_6])));
(*_Litem_7)._Mexpr = _Lright_1;
_Tcp1_Texpr_i ret_352_4 = _Lexpr_0;
return ret_352_4;
}
_Tcp1_Texpr_i cp1_act_expr_null() {
struct _Tcp1_Texpr_null* _Lnode_0 = {0};
_Tcp1_Texpr_i _Lexpression_id_1;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_0);
_Lexpression_id_1 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_0)._Mbase, _Tcp1_Texpr_type_Cnull)));
_Tcp1_Texpr_i ret_359_4 = _Lexpression_id_1;
return ret_359_4;
}
_Tcp1_Texpr_i cp1_act_expr_ref(_Tcp1_Texpr_i _Lexpr_0) {
struct _Tcp1_Texpr_ref* _Lnode_1 = {0};
_Tcp1_Texpr_i _Lexpression_id_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_1);
_Lexpression_id_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_1)._Mbase, _Tcp1_Texpr_type_Cref)));
(*_Lnode_1)._Mexpr = _Lexpr_0;
_Tcp1_Texpr_i ret_367_4 = _Lexpression_id_2;
return ret_367_4;
}
_Tcp1_Texpr_i cp1_act_expr_size_of_type(_Tcp1_Tat _Lat_0) {
struct _Tcp1_Texpr_size_of_type* _Lnode_1 = {0};
_Tcp1_Texpr_i _Lexpression_id_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_1);
_Lexpression_id_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_1)._Mbase, _Tcp1_Texpr_type_Csize_of_type)));
(*_Lnode_1)._Mtype = _Lat_0;
_Tcp1_Texpr_i ret_375_4 = _Lexpression_id_2;
return ret_375_4;
}
_Tcp1_Texpr_i cp1_act_expr_soa_field(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tid _Lgroup_1, _Tcp1_Tid _Lfield_2, uint32_t _Lrow_3, uint32_t _Lcol_4) {
struct _Tcp1_Texpr_soa_field* _Lnode_14 = {0};
_Tcp1_Texpr_i _Lexpression_id_15;
if(_Tcp1_Gcurrent_block == NULL) {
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
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_14);
_Lexpression_id_15 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_14)._Mbase, _Tcp1_Texpr_type_Csoa_field)));
(*_Lnode_14)._Mexpr = _Lexpr_0;
(*_Lnode_14)._Mgroup = _Lgroup_1;
(*_Lnode_14)._Mfield = _Lfield_2;
_Tcp1_Texpr_i ret_389_4 = _Lexpression_id_15;
return ret_389_4;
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
struct _Tcp1_Texpr_str* _Lnode_4 = {0};
_Tcp1_Texpr_i _Lexpression_id_5;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_4);
_Lexpression_id_5 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_4)._Mbase, _Tcp1_Texpr_type_Cstr)));
(*_Lnode_4)._Mchunk_count = 1;
(*_Lnode_4)._Mfirst = _Ln_3;
(*_Lnode_4)._Mlast = _Ln_3;
_Tcp1_Texpr_i ret_408_7 = _Lexpression_id_5;
return ret_408_7;
} else {
struct _Tcp1_Texpr_str* _Lnode_6;
_Lnode_6 = ((struct _Tcp1_Texpr_str*)(_Tcp1_Texpr_i_Fptr_1(_Lprev_0)));
(*_Lnode_6)._Mchunk_count++;
(*(*_Lnode_6)._Mlast)._Mnext = _Ln_3;
(*_Lnode_6)._Mlast = _Ln_3;
_Tcp1_Texpr_i ret_414_7 = _Lprev_0;
return ret_414_7;
}
}
_Tcp1_Texpr_i cp1_act_expr_unary(_Tcp1_Texpr_i _Lexpr_0, _Tcp1_Tunary _Ltype_1) {
struct _Tcp1_Texpr_unary* _Lnode_2 = {0};
_Tcp1_Texpr_i _Lexpression_id_3;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Lexpression_id_3 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Cunary)));
(*_Lnode_2)._Mexpr = _Lexpr_0;
(*_Lnode_2)._Mtype = _Ltype_1;
_Tcp1_Texpr_i ret_424_4 = _Lexpression_id_3;
return ret_424_4;
}
void cp1_act_decl_import(_Tcp1_Tinclude _Lpath_0, uint32_t _Lrow_1, uint32_t _Lcol_2, bool _Lrequire_3) {
uint32_t _Li_12;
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
if(!_Tcp1_Fmark_first_2(_Tcp1_Gseen_imports, ((uint32_t)(_Lpath_0)))) {
return;
}
_Li_12 = ((uint32_t)(_Tcp1_Gimport_count++));
if(_Tcp1_Gimport_capacity <= _Tcp1_Gimport_count) {
_Tcp1_Gimport_capacity = GP_VALUE((void)0, _Tcp1_Fgrow_1,_Tcp1_Gimport_count);
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gimports, _Tcp1_Gimport_capacity);
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Grequired_imports, (_Tcp1_Gimport_capacity + 7) >> 3);
}
_Tcp1_Gimports[_Li_12] = _Lpath_0;
if(_Lrequire_3) {
_Tcp1_Grequired_imports[(_Li_12 >> 3)] |= (1 << (_Li_12 & 7));
}
}
void cp1_act_decl_template_inst(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
_Tcp1_Tat _Lat_3;
char* _Larg_buf_4;
int32_t _Larg_len_5;
uint32_t _Larg_crc32c_6;
struct _Tcp1_Ttemplate_inst_data _Linstance_7;
_Lat_3 = ((_Tcp1_Tat)(_Tcp1_Gdecl_at));
_Larg_buf_4 = ((char*)(_Tcp1_Gstring_buf));
_Larg_len_5 = ((int32_t)(_Tcp1_Gstring_len));
_Larg_crc32c_6 = ((uint32_t)(crc32c(0, _Larg_buf_4, _Larg_len_5)));
_Linstance_7._Mname = _Lname_0;
_Linstance_7._Marg = _Larg_buf_4;
_Linstance_7._Marg_len = _Larg_len_5;
_Linstance_7._Marg_crc32c = _Larg_crc32c_6;
_Linstance_7._Mat = _Lat_3;
_Linstance_7._Mrow = _Lrow_1;
_Linstance_7._Mcol = _Lcol_2;
if(GP_VALUE((void)0, _Tcp1_Ftemplate_inst_1,&_Linstance_7)) {
char* _Larg_8 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Larg_8, _Larg_len_5);
memcpy(_Larg_8, _Larg_buf_4, _Larg_len_5);
_Tcp1_Gtemplate_instances[(((uint32_t)(_Tcp1_Ginstance_count)) - 1)]._Marg = _Larg_8;
}
}
void cp1_act_decl_template_code(_Tcp1_Tid _Lname_0, uint32_t _Lrow_1, bool _Lno_cache_2, uint8_t _Lbackend_3, bool _Lwith_reflection_4) {
_Tcp1_Tat _Lat_5;
_Tcp1_Ttemplate_code _Li_6;
struct _Tcp1_Ttemplate_code_data* _Ldefinition_7;
int32_t _Lcode_len_8;
uint8_t* _Lcode_9 = {0};
_Lat_5 = ((_Tcp1_Tat)(_Tcp1_Gdecl_at));
_Li_6 = ((_Tcp1_Ttemplate_code)(_Tcp1_Gtemplate_count++));
if(_Tcp1_Gtemplate_capacity <= _Tcp1_Gtemplate_count) {
_Tcp1_Gtemplate_capacity = ((_Tcp1_Ttemplate_code)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((uint32_t)(_Tcp1_Gtemplate_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gtemplates, ((uint32_t)(_Tcp1_Gtemplate_capacity)));
}
_Ldefinition_7 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplates[_Li_6])));
(*_Ldefinition_7)._Mname = _Lname_0;
_Lcode_len_8 = ((int32_t)(_Tcp1_Gstring_len));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Lcode_9, _Lcode_len_8);
memcpy(_Lcode_9, _Tcp1_Gstring_buf, _Lcode_len_8);
(*_Ldefinition_7)._Mcode = _Lcode_9;
(*_Ldefinition_7)._Mcode_len = _Lcode_len_8;
(*_Ldefinition_7)._Mcode_crc32c = crc32c(0, _Lcode_9, _Lcode_len_8);
(*_Ldefinition_7)._Mat = _Lat_5;
(*_Ldefinition_7)._Mrow = _Lrow_1;
(*_Ldefinition_7)._Mline_count = _Tcp1_Gtemplate_line_count;
(*_Ldefinition_7)._Mno_cache = _Lno_cache_2;
(*_Ldefinition_7)._Mbackend = ((_Tcp1_Ttemplate_backend)(_Lbackend_3));
(*_Ldefinition_7)._Mwith_reflection = _Lwith_reflection_4;
GP_TRY((void)0, _Tcp1_Fregister_template_1,_Li_6);
}
void cp1_act_type_info_begin(bool _Lconst_0) {
_Tcp1_Gdecl_var._Msize_count = 0;
_Tcp1_Ttype_info_Finit_1(&_Tcp1_Gdecl_var._Mtype_info);
_Tcp1_Gdecl_var._Mtype_info._Mconst = _Lconst_0;
_Tcp1_Gdecl_var._Mflags = _Tcp1_Tvar_flags_C0;
}
void cp1_act_type_info_finalize() {
_Tcp1_Ttype_info_Ffinalize_1(&_Tcp1_Gdecl_var._Mtype_info);
}
void cp1_act_type_info_arr(_Tcp1_Texpr_i* _Lexpressions_0, uint8_t _Lexpression_count_1) {
if(_Lexpressions_0 == NULL) {
GP_TRY((void)0, _Tcp1_Ftype_info_arr_1,_Tcp1_Texpr_i_Cnil);
return;
}
while(_Lexpression_count_1 > 0) {
_Lexpression_count_1--;
GP_TRY((void)0, _Tcp1_Ftype_info_arr_1,_Lexpressions_0[_Lexpression_count_1]);
continue_0:;
}
break_0:;
}
void cp1_act_type_info_ref(int8_t _Ldepth_0) {
struct _Tcp1_Ttype_info* _Linfo_1;
_Linfo_1 = ((struct _Tcp1_Ttype_info*)((&_Tcp1_Gdecl_var._Mtype_info)));
(*_Linfo_1)._Mreferences[(*_Linfo_1)._Marray_count] += _Ldepth_0;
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
_Tcp1_Tat ret_183_4 = GP_VALUE(0, _Tcp1_Fat_create_basic_1,_Ltype_0);
return ret_183_4;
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
int32_t _Lindex_4;
_Lindex_4 = ((int32_t)(_Tcp1_Tindex_Flookup_name_2(&_Tcp1_Galias_index, _Lname_0)));
if(_Lindex_4 != -1) {
_Tcp1_Gbuild_at = _Tcp1_Galiases[_Lindex_4]._Mtarget;
return;
}
}
GP_TRY((void)0, cp1_act_decl_at_add,_Lname_0, _Ltype_1, _Lrow_2, _Lcol_3);
}
void cp1_act_decl_alias(_Tcp1_Tid _Lname_0, _Tcp1_Tat _Lat_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
int32_t _Lprevious_4;
uint32_t _Lindex_19;
struct _Tcp1_Talias* _Lalias_20;
_Lprevious_4 = ((int32_t)(_Tcp1_Tindex_Flookup_name_2(&_Tcp1_Galias_index, _Lname_0)));
if(_Lprevious_4 != -1) {
struct _Tcp1_Talias* _Lfirst_5;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Lfirst_5 = ((struct _Tcp1_Talias*)((&_Tcp1_Galiases[_Lprevious_4])));
_Tlibcp1_Fstdout_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_18, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_18, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_18, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, ": Alias '", 9u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_18, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, "' was already declared at ", 26u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_5)._Mrow, &_L_18, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_5)._Mcol, &_L_18, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_18, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_10, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_14, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_18);
GP_RETURN((void)0, gp_reject,);
}
_Lindex_19 = ((uint32_t)(_Tcp1_Galias_index._Mcount));
GP_TRY((void)0, _Tcp1_Tindex_Fbind_name_3,&_Tcp1_Galias_index, _Lname_0, _Lindex_19);
if(_Lindex_19 >= _Tcp1_Galias_capacity) {
GP_TRY((void)0, _Tcp1_Fgrow_2,&_Tcp1_Galias_capacity, _Lindex_19 + 1);
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Galiases, _Tcp1_Galias_capacity);
}
_Lalias_20 = ((struct _Tcp1_Talias*)((&_Tcp1_Galiases[_Lindex_19])));
(*_Lalias_20)._Mtarget = _Lat_1;
(*_Lalias_20)._Mrow = _Lrow_2;
(*_Lalias_20)._Mcol = _Lcol_3;
}
_Tcp1_Tat cp1_act_at_done() {
_Tcp1_Tat ret_236_4 = _Tcp1_Gbuild_at;
return ret_236_4;
}
void cp1_act_decl_at_add(_Tcp1_Tid _Lname_0, _Tcp1_Tname_type _Ltype_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
_Tcp1_Tat _Lparent_4;
int32_t _Lparent_depth_5;
_Lparent_4 = ((_Tcp1_Tat)(_Tcp1_Gbuild_at));
_Tcp1_Gbuild_at = GP_VALUE((void)0, _Tcp1_Fat_create_3,_Tcp1_Gbuild_at, _Ltype_1, _Lname_0);
_Lparent_depth_5 = ((int32_t)(0));
while(((_Lparent_4 != _Tcp1_Tat_Crelative) && (_Lparent_4 != _Tcp1_Tat_Croot))) {
_Lparent_depth_5++;
_Lparent_4 = (*_Tcp1_Tat_Fptr_1(_Lparent_4))._Mparent;
continue_0:;
}
break_0:;
if(_Lparent_depth_5 >= _Tcp1_Cdecl_at_nest_limit) {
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
if(_Tcp1_Gnamespace_depth == _Tcp1_Cdecl_at_nest_limit) {
GP_TRY((void)0, _Tcp1_Ferr_msg_namespace_limit_2,_Lrow_0, _Lcol_1);
}
_Tcp1_Gnamespace_stack[_Tcp1_Gnamespace_depth++] = _Tcp1_Gdecl_at;
_Tcp1_Gdecl_at = _Tcp1_Gbuild_at;
}
void cp1_act_decl_at_end() {
_Tcp1_Gnamespace_depth--;
_Tcp1_Gdecl_at = _Tcp1_Gnamespace_stack[_Tcp1_Gnamespace_depth];
}
void cp1_act_stmt_break(_Tcp1_Tid _Lid_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_break* _Lstatement_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_5);
_Tcp1_Fstmt_push_6(&(*_Lstatement_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cbreak);
if(_Tcp1_Gnesting_depth <= 0) {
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
(*_Lstatement_5)._Mnest = (_Tcp1_Gnesting_depth - 1);
}
void cp1_act_stmt_continue(_Tcp1_Tid _Lid_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_continue* _Lstatement_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_5);
_Tcp1_Fstmt_push_6(&(*_Lstatement_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Ccontinue);
if(_Tcp1_Gnesting_depth <= 0) {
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
(*_Lstatement_5)._Mnest = (_Tcp1_Gnesting_depth - 1);
}
void cp1_act_stmt_if_begin() {
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
(*_Tcp1_Gcurrent_block)._Mflags |= _Tcp1_Tstmt_space_flags_Cskip_lvar_decl;
}
void cp1_act_stmt_elif_begin() {
}
void cp1_act_stmt_if_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_if* _Lstatement_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_5);
(*_Lstatement_5)._Mexpr = _Lexpr_0;
_Tcp1_Fstmt_push_6(&(*_Lstatement_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cif);
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
}
void cp1_act_stmt_elif_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_if_elif* _Lstatement_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_5);
(*_Lstatement_5)._Mexpr = _Lexpr_0;
_Tcp1_Fstmt_push_6(&(*_Lstatement_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cif_elif);
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
}
void cp1_act_stmt_else_set(uint32_t _Lrow_0, uint32_t _Lcol_1) {
struct _Tcp1_Tstmt_if_else* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
_Tcp1_Fstmt_push_6(&(*_Lstatement_2)._Mbase, _Lrow_0, _Lcol_1, _Lrow_0, _Lcol_1 + 3, _Tcp1_Tstmt_type_Cif_else);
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
struct _Tcp1_Tstmt_if_end* _Lstatement_0 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_0);
_Tcp1_Fstmt_push_6(&(*_Lstatement_0)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cif_end);
cp1_act_stmt_space_end();
}
void cp1_act_stmt_loop_begin() {
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
(*_Tcp1_Gcurrent_block)._Mflags |= _Tcp1_Tstmt_space_flags_Cskip_lvar_decl;
}
void cp1_act_stmt_loop_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, struct _Tcp1_Tstmt_space* _Lcontinu_5) {
struct _Tcp1_Tstmt_loop* _Lstatement_6 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_6);
if(_Tcp1_Gnesting_depth >= _Tcp1_Cloop_limit) {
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
_Tcp1_Genclosing_labels[_Tcp1_Gnesting_depth] = _Tcp1_Gnest_id++;
_Tcp1_Genclosing_statements[_Tcp1_Gnesting_depth]._Mdo = _Lstatement_6;
_Tcp1_Gnesting_depth++;
(*_Lstatement_6)._Mexpr = _Lexpr_0;
(*_Lstatement_6)._Mcontinu = _Lcontinu_5;
_Tcp1_Fstmt_push_6(&(*_Lstatement_6)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cloop);
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
}
void cp1_act_stmt_loop_end() {
struct _Tcp1_Tstmt_loop_end* _Lstatement_0 = {0};
_Tcp1_Gnesting_depth -= 1;
cp1_act_stmt_space_end();
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_0);
_Tcp1_Fstmt_push_6(&(*_Lstatement_0)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cloop_end);
cp1_act_stmt_space_end();
}
void cp1_act_stmt_return(_Tcp1_Texpr_i _Lnode_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_return* _Lstatement_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_5);
_Tcp1_Fstmt_push_6(&(*_Lstatement_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Creturn);
(*_Lstatement_5)._Mexpr = _Lnode_0;
}
struct _Tcp1_Tstmt_space* cp1_act_stmt_space_begin_detach() {
struct _Tcp1_Tstmt_space* ret_114_4 = GP_VALUE(0, _Tcp1_Fstmt_space_begin_1,false);
return ret_114_4;
}
struct _Tcp1_Tstmt_space* cp1_act_stmt_space_end() {
struct _Tcp1_Tstmt_space* _Lret_0;
_Lret_0 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gcurrent_block));
_Tcp1_Gcurrent_block = (*_Tcp1_Gcurrent_block)._Mparent;
struct _Tcp1_Tstmt_space* ret_120_4 = _Lret_0;
return ret_120_4;
}
void cp1_act_expr2stmt(_Tcp1_Texpr_i _Lexpression_id_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4) {
struct _Tcp1_Tstmt_expr* _Lstatement_5 = {0};
struct _Tcp1_Texpr* _Lnode_6;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_5);
_Tcp1_Fstmt_push_6(&(*_Lstatement_5)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cexpr);
(*_Lstatement_5)._Mexpr = _Lexpression_id_0;
_Lnode_6 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Lexpression_id_0)));
if((*_Lnode_6)._Mtype == _Tcp1_Texpr_type_Cassign) {
struct _Tcp1_Texpr_assign* _Lassign_7;
_Lassign_7 = ((struct _Tcp1_Texpr_assign*)(_Lnode_6));
(*_Lassign_7)._Mis_stmt = true;
}
}
void cp1_act_stmt_lvar_add(_Tcp1_Tid _Lname_0, _Tcp1_Texpr_i _Lset_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
_Tcp1_Tlvar _Llocal_id_4;
struct _Tcp1_Tlvar_data* _Llvar_5;
_Llocal_id_4 = ((_Tcp1_Tlvar)(GP_VALUE((void)0, _Tcp1_Tstmt_space_Flvar_new_4,_Tcp1_Gcurrent_block, _Lname_0, _Lrow_2, _Lcol_3)));
_Llvar_5 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1(_Llocal_id_4)));
_Tcp1_Gdecl_var._Mname = _Lname_0;
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Llvar_5)._Mdecl, &_Tcp1_Gdecl_var);
if(_Lset_1 == ((_Tcp1_Texpr_i)(-2))) {
(*_Llvar_5)._Mflags |= _Tcp1_Tlvar_flags_Cset_expr;
} else if(_Lset_1 != _Tcp1_Texpr_i_Cnil) {
_Tcp1_Texpr_i _Le2_6;
struct _Tcp1_Texpr_lvar* _Lexpr2_7;
_Tcp1_Texpr_i _Lnode_8;
_Le2_6 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, cp1_act_expr_lvar,_Lname_0, 0, _Lrow_2, _Lcol_3)));
_Lexpr2_7 = ((struct _Tcp1_Texpr_lvar*)(_Tcp1_Texpr_i_Fptr_1(_Le2_6)));
(*_Lexpr2_7)._Mdecl = true;
_Lnode_8 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, cp1_act_expr_assign,_Le2_6, _Lset_1, _Tcp1_Tassign_Ceq)));
GP_TRY((void)0, cp1_act_expr2stmt,_Lnode_8, _Lrow_2, _Lcol_3, _Lrow_2, _Lcol_3);
}
}
void cp1_act_stmt_lvar_end(uint32_t _Lend_row_0, uint32_t _Lend_col_1) {
}
void cp1_act_stmt_switch_expr_add(_Tcp1_Texpr_i _Lexpr_0) {
uint32_t _Lexpr_i_1;
_Lexpr_i_1 = ((uint32_t)(_Tcp1_Gswitch_expression_count++));
if(_Tcp1_Gswitch_expression_capacity <= _Tcp1_Gswitch_expression_count) {
GP_TRY((void)0, _Tcp1_Fgrow_2,&_Tcp1_Gswitch_expression_capacity, _Tcp1_Gswitch_expression_count);
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gswitch_expressions, _Tcp1_Gswitch_expression_capacity);
}
_Tcp1_Gswitch_expressions[_Lexpr_i_1] = _Lexpr_0;
}
void cp1_act_stmt_switch_case_begin(uint32_t _Lbegin_row_0, uint32_t _Lbegin_col_1, uint32_t _Lend_row_2, uint32_t _Lend_col_3, bool _Lfall_through_4) {
uint32_t _Lexpression_count_5;
struct _Tcp1_Tstmt_case* _Lstatement_6 = {0};
_Lexpression_count_5 = ((uint32_t)(_Tcp1_Gswitch_expression_count));
_Tcp1_Gswitch_expression_count = 0;
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lstatement_6, sizeof(struct _Tcp1_Tstmt_case_item) * _Lexpression_count_5);
(*_Lstatement_6)._Mfall_through = _Lfall_through_4;
(*_Lstatement_6)._Mexpression_count = _Lexpression_count_5;
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Lexpression_count_5; i > 0; ) {
i --;
(*_Lstatement_6)._Mexpressions[_Li_7]._Mexpr = _Tcp1_Gswitch_expressions[_Li_7];
continue_0:;
_Li_7++;
}
break_0:;
_Tcp1_Fstmt_push_6(&(*_Lstatement_6)._Mbase, _Lbegin_row_0, _Lbegin_col_1, _Lend_row_2, _Lend_col_3, _Tcp1_Tstmt_type_Ccase);
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
}
void cp1_act_stmt_switch_case_end() {
struct _Tcp1_Tstmt_case_end* _Lstatement_0 = {0};
cp1_act_stmt_space_end();
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_0);
_Tcp1_Fstmt_push_6(&(*_Lstatement_0)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Ccase_end);
}
void cp1_act_stmt_switch_default_begin(uint32_t _Lbegin_row_0, uint32_t _Lbegin_col_1, uint32_t _Lend_row_2, uint32_t _Lend_col_3, bool _Lfall_through_4) {
struct _Tcp1_Tstmt_default* _Lstatement_5 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_5);
(*_Lstatement_5)._Mfall_through = _Lfall_through_4;
_Tcp1_Fstmt_push_6(&(*_Lstatement_5)._Mbase, _Lbegin_row_0, _Lbegin_col_1, _Lend_row_2, _Lend_col_3, _Tcp1_Tstmt_type_Cdefault);
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
}
void cp1_act_stmt_switch_default_end() {
struct _Tcp1_Tstmt_default_end* _Lstatement_0 = {0};
cp1_act_stmt_space_end();
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_0);
_Tcp1_Fstmt_push_6(&(*_Lstatement_0)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cdefault_end);
}
void cp1_act_stmt_switch_begin() {
GP_VALUE((void)0, _Tcp1_Fstmt_space_begin_0,);
(*_Tcp1_Gcurrent_block)._Mflags |= _Tcp1_Tstmt_space_flags_Cskip_lvar_decl;
}
void cp1_act_stmt_switch_set(_Tcp1_Texpr_i _Lexpr_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, _Tcp1_Texpr_i _Lcases_5) {
struct _Tcp1_Tstmt_switch* _Lstatement_6 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_6);
(*_Lstatement_6)._Mexpr = _Lexpr_0;
(*_Lstatement_6)._Mcases = _Lcases_5;
_Tcp1_Fstmt_push_6(&(*_Lstatement_6)._Mbase, _Lbegin_row_1, _Lbegin_col_2, _Lend_row_3, _Lend_col_4, _Tcp1_Tstmt_type_Cswitch);
_Tcp1_Gswitch_expression_count = 0;
}
void cp1_act_stmt_switch_end() {
struct _Tcp1_Tstmt_switch_end* _Lstatement_0 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_0);
_Tcp1_Fstmt_push_6(&(*_Lstatement_0)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cswitch_end);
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
_Tcp1_Gtemplate_line_count = 0;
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
_Tcp1_Gtemplate_line_count++;
continue_1:;
}
break_1:;
}
uint8_t* _Tcp1_Fpreprocess_2(uint8_t* _Lsource_0, size_t* _Lsize_1) {
struct _Tcp1_Tsource_lines _Llines_2 = {0};
size_t _Lbegin_3;
uint32_t _Lrow_4;
_Llines_2._Mcapacity = ((*_Lsize_1) + 64);
GP_TRY(0, _Tlibc_Fmalloc_arr_2,_Llines_2._Mdata, _Llines_2._Mcapacity);
_Lbegin_3 = ((size_t)(((size_t)(0))));
_Lrow_4 = ((uint32_t)(((uint32_t)(1))));
while(1) {
size_t _Lend_5;
uint32_t _Llength_6;
_Lend_5 = ((size_t)(_Lbegin_3));
while(((_Lend_5 < (*_Lsize_1)) && (_Lsource_0[_Lend_5] != '\012'))) {
_Lend_5++;
continue_1:;
}
break_1:;
_Llength_6 = ((uint32_t)((((uint32_t)(_Lend_5 - _Lbegin_3)))));
if(((_Llength_6 > 0) && (_Lsource_0[(_Lend_5 - 1)] == '\015'))) {
_Llength_6--;
}
GP_TRY(0, _Tcp1_Tsource_lines_Fappend_4,&_Llines_2, &_Lsource_0[_Lbegin_3], _Llength_6, _Lrow_4);
_Lbegin_3 = (_Lend_5 + 1);
if(_Lbegin_3 >= (*_Lsize_1)) {
goto break_0;
}
_Lrow_4++;
continue_0:;
}
break_0:;
GP_TRY(0, _Tcp1_Tsource_lines_Fdedent_2,&_Llines_2, 0);
GP_TRY(0, _Tcp1_Tsource_lines_Freserve_2,&_Llines_2, 64);
memset(&_Llines_2._Mdata[_Llines_2._Mlength], 0, 64);
(*_Lsize_1) = _Llines_2._Mlength;
uint8_t* ret_191_4 = _Llines_2._Mdata;
return ret_191_4;
}
void _Tcp1_Tlexer_Finit_2(struct _Tcp1_Tlexer* _Llex_0, uint8_t* _Ldata_1) {
(*_Llex_0).source = _Ldata_1;
(*_Llex_0).meta_start = NULL;
(*_Llex_0).start = _Ldata_1;
(*_Llex_0).cursor = _Ldata_1;
}
_Tcp1_Tid _Tcp1_Fid_add_2(uint8_t _Llen_0, char* _Lstr_1) {
int32_t _Lfound_2;
_Lfound_2 = ((int32_t)(GP_VALUE(0, _Tcp1_Tindex_Fget_or_insert_4,&_Tcp1_Gidentifier_index, _Lstr_1, _Llen_0, _Tcp1_Gidentifier_count)));
if(_Lfound_2 == -1) {
int32_t _Lid_3;
char* _Ltext_4;
_Lid_3 = ((int32_t)(_Tcp1_Gidentifier_count++));
if(_Tcp1_Gidentifier_capacity <= _Tcp1_Gidentifier_count) {
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Gidentifier_capacity, _Tcp1_Gidentifier_count);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gidentifier_text, _Tcp1_Gidentifier_capacity);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gidentifier_lengths, _Tcp1_Gidentifier_capacity);
}
_Ltext_4 = ((char*)(GP_VALUE(0, qalloc,_Llen_0 + 1)));
memcpy(_Ltext_4, _Lstr_1, _Llen_0);
_Ltext_4[_Llen_0] = 0;
_Tcp1_Gidentifier_text[_Lid_3] = _Ltext_4;
_Tcp1_Gidentifier_lengths[_Lid_3] = _Llen_0;
int32_t ret_124_7 = _Lid_3;
return ret_124_7;
} else {
int32_t ret_127_7 = _Lfound_2;
return ret_127_7;
}
}
_Tcp1_Ttoken _Tcp1_Fclassify_3(struct _Tcp1_Tlexer* _Llex_0, _Tcp1_Ttoken _Lkind_1, union _Tcp1_Ttoken_data* _Lpayload_2) {
switch(_Lkind_1) {
case _Tcp1_Ttoken_Cchar1:;
union _Tcp1_Trdr _Lr_3 = {0};
_Lr_3._Mref = (*_Llex_0).start;
(*_Lpayload_2).basic.id = _Lr_3._Mp1[2];
break;
case _Tcp1_Ttoken_Cchar2:;
union _Tcp1_Trdr _Lr_4 = {0};
_Lr_4._Mref = (*_Llex_0).start;
(*_Lpayload_2).basic.id = GP_VALUE(0, _Tcp1_Fchar_escape_value_1,_Lr_4._Mp1[3]);
break;
case _Tcp1_Ttoken_Cspace_at_no_decl_str:;
case _Tcp1_Ttoken_Cspace_at_real_name_str:;
int32_t _Lstart_5;
_Lstart_5 = ((int32_t)(0));
while((*_Llex_0).start[_Lstart_5] != '@') {
_Lstart_5++;
continue_0:;
}
break_0:;
if(_Lkind_1 == _Tcp1_Ttoken_Cspace_at_no_decl_str) {
_Lstart_5 += 9;
} else {
_Lstart_5 += 11;
}
(*_Lpayload_2).basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,_Llex_0, _Lstart_5, 1);
break;
case _Tcp1_Ttoken_Cnum_f32:;
(*_Lpayload_2).f32.f32 = GP_VALUE(0, _Tcp1_Tlexer_Fget_f32_1,_Llex_0);
break;
case _Tcp1_Ttoken_Cnum_f64:;
(*_Lpayload_2).f64.f64 = GP_VALUE(0, _Tcp1_Tlexer_Fget_f64_1,_Llex_0);
break;
case _Tcp1_Ttoken_Cnum_u32:;
(*_Lpayload_2).basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fdecimal_2,_Llex_0, 1);
break;
case _Tcp1_Ttoken_Cnum_u64:;
(*_Lpayload_2).u64.u64 = GP_VALUE(0, _Tcp1_Tlexer_Fdecimal_2,_Llex_0, 3);
break;
case _Tcp1_Ttoken_Cnum_i32:;
(*_Lpayload_2).basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fdecimal_2,_Llex_0, 0);
break;
case _Tcp1_Ttoken_Cnum_oct:;
(*_Lpayload_2).basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fbased_integer_2,_Llex_0, 8);
break;
case _Tcp1_Ttoken_Cnum_hex:;
(*_Lpayload_2).basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fbased_integer_2,_Llex_0, 16);
break;
case _Tcp1_Ttoken_Cimport:;
case _Tcp1_Ttoken_Crequire:;
union _Tcp1_Trdr _Lr_begin_6 = {0};
union _Tcp1_Trdr _Lr_end2_7 = {0};
size_t _Llen_8;
_Lr_begin_6._Mref = lex_part_1;
_Lr_end2_7._Mref = (*_Llex_0).cursor;
_Lr_end2_7._Mpos--;
_Llen_8 = ((size_t)((_Lr_end2_7._Mpos - _Lr_begin_6._Mpos)));
if(_Llen_8 > 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_u64 _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tlibcp1_Fstdout_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_17, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_17, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_17, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, ": Path is ", 10u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tusz_1_2(_Llen_8, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, " bytes long. Import and require paths are limited to 255 bytes.\012", 64u, &_L_16);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_17);
_Tlibcp1_Tfmt_Tf_u64_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_17);
GP_RETURN(0, gp_reject,);
}
(*_Lpayload_2).basic.id = ((int32_t)(GP_VALUE(0, _Tcp1_Finclude_add_2,_Llen_8, _Lr_begin_6._Mchar)));
break;
case _Tcp1_Ttoken_Cinclude:;
(*_Lpayload_2).basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_include_1,_Llex_0);
break;
case _Tcp1_Ttoken_Cloop:;
_Lkind_1 = GP_VALUE(0, _Tcp1_Floop_token_1,(*_Llex_0).cursor);
break;
case _Tcp1_Ttoken_Cid:;
(*_Lpayload_2).basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,_Llex_0, 0, 0);
if((*_Llex_0).cursor[0] == '(') {
_Lkind_1 = _Tcp1_Ttoken_Cfunc_id;
} else if((*_Llex_0).cursor[0] == '<') {
_Lkind_1 = _Tcp1_Ttoken_Cfunc_id_angle;
} else if((*_Llex_0).cursor[0] == '{') {
_Lkind_1 = _Tcp1_Ttoken_Cid_then_open_curly_brace;
} else if(_Tcp1_Gcurrent_block == NULL) {
_Lkind_1 = _Tcp1_Ttoken_Cid_new;
} else if(((_Tcp1_Glast_token != _Tcp1_Ttoken_Cdot) && (_Tcp1_Fvisible_local_1(((_Tcp1_Tid)((*_Lpayload_2).basic.id))) == _Tcp1_Tlvar_Cnil))) {
_Lkind_1 = _Tcp1_Ttoken_Cid_new;
}
break;
case _Tcp1_Ttoken_Csoa_field:;
union _Tcp1_Trdr _Lstart_18 = {0};
union _Tcp1_Trdr _Lbracket_19 = {0};
size_t _Loffset_20;
_Lstart_18._Mref = (*_Llex_0).start;
_Lbracket_19._Mref = lex_part_1;
_Loffset_20 = ((size_t)((_Lbracket_19._Mpos - _Lstart_18._Mpos)));
(*_Lpayload_2).basic.id = -1;
if(_Loffset_20 > 1) {
(*_Lpayload_2).basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,_Llex_0, 1, _Tcp1_Tlexer_Flength_1(_Llex_0) - _Loffset_20);
}
(*_Lpayload_2).basic.id2 = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,_Llex_0, _Loffset_20 + 1, 0);
break;
case _Tcp1_Ttoken_Chash_id:;
case _Tcp1_Ttoken_Cid_type:;
(*_Lpayload_2).basic.id = GP_VALUE(0, _Tcp1_Tlexer_Fget_id_3,_Llex_0, 1, 0);
break;
case _Tcp1_Ttoken_Cspace:;
char _Lch_21;
_Lch_21 = ((char)((*_Llex_0).cursor[0]));
if(_Lch_21 == '{') {
_Lkind_1 = _Tcp1_Ttoken_Cspace_then_open_curly_brace;
} else if(((_Tcp1_Glast_token == _Tcp1_Ttoken_Cstring) || (_Tcp1_Glast_token == _Tcp1_Ttoken_Cstring_macro))) {
if(_Lch_21 == '"') {
_Lkind_1 = _Tcp1_Ttoken_Cspace_then_string;
} else if(_Lch_21 == '\'') {
_Lch_21 = (*_Llex_0).cursor[1];
if(((_Lch_21 == '"') || (_Lch_21 == '<') || (_Lch_21 == '[') || (_Lch_21 == '{') || (_Lch_21 == '(') || (((*_Llex_0).cursor[2] == ' ') && ((_Lch_21 == '-') || (_Lch_21 == '='))))) {
_Lkind_1 = _Tcp1_Ttoken_Cspace_then_string;
}
}
}
break;
}
_Tcp1_Ttoken ret_293_4 = _Lkind_1;
return ret_293_4;
}
void _Tcp1_Femit_images_2(size_t _Lsize_0, uint8_t _Lmode_1) {
void* _Lbuffer_2;
size_t _Llength_3;
if(_Lmode_1 != 1) {
GP_TRY((void)0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gheader_identifier_index, _Tcp1_Gidentifier_count);
GP_TRY((void)0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gheader_identifiers, _Tcp1_Gidentifier_count);
GP_TRY((void)0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gheader_scope_index, ((int32_t)(_Tcp1_Gscope_count)));
GP_TRY((void)0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gheader_scopes, ((int32_t)(_Tcp1_Gscope_count)));
}
_Lbuffer_2 = ((void*)(GP_VALUE((void)0, _Tcp1_Fimage_buffer_1,_Lsize_0)));
_Llength_3 = ((size_t)(GP_VALUE((void)0, _Tcp1_Fencode_image_2,_Lbuffer_2, false)));
if(_Lmode_1 != 2) {
GP_TRY((void)0, gp_save_image,false, _Lbuffer_2, _Llength_3);
}
if(_Lmode_1 == 1) {
return;
}
if(_Lmode_1 == 0) {
_Lbuffer_2 = GP_VALUE((void)0, _Tcp1_Fimage_buffer_1,_Lsize_0);
}
_Llength_3 = GP_VALUE((void)0, _Tcp1_Fencode_image_2,_Lbuffer_2, true);
GP_TRY((void)0, gp_save_image,true, _Lbuffer_2, _Llength_3);
}
static inline struct _Tcp1_Tat_data* _Tcp1_Tat_Fptr_1(_Tcp1_Tat _Lscope_id_0) {
struct _Tcp1_Tat_data* ret_100_7 = &_Tcp1_Gscopes[_Lscope_id_0];
return ret_100_7;
}
int32_t _Tcp1_Fgrow_1(int32_t _Lcount_0) {
int32_t _Lmask_1;
if(((_Lcount_0 < 0) || (_Lcount_0 > 1073741816))) {
GP_RETURN(0, gp_fail,"Invalid table size");
}
_Lmask_1 = ((int32_t)((_Lcount_0 + 7)));
_Lmask_1 |= (_Lmask_1 >> 1);
_Lmask_1 |= (_Lmask_1 >> 2);
_Lmask_1 |= (_Lmask_1 >> 4);
_Lmask_1 |= (_Lmask_1 >> 8);
_Lmask_1 |= (_Lmask_1 >> 16);
int32_t ret_14_7 = _Lmask_1 + 1;
return ret_14_7;
}
struct _Tcp1_Tcvar_data* _Tcp1_Fnew_constant_2(uint32_t _Lrow_0, uint32_t _Lcol_1) {
_Tcp1_Tcvar _Lindex_2;
struct _Tcp1_Tcvar_data* _Lconstant_3;
_Lindex_2 = ((_Tcp1_Tcvar)(_Tcp1_Gconstant_count++));
_Tcp1_Glast_cvar = _Lindex_2;
if(_Tcp1_Gconstant_capacity <= _Tcp1_Gconstant_count) {
_Tcp1_Gconstant_capacity = ((_Tcp1_Tcvar)(GP_VALUE(0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gconstant_count)))));
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gconstants, ((int32_t)(_Tcp1_Gconstant_capacity)));
}
_Lconstant_3 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lindex_2)));
(*_Lconstant_3)._Mrow = _Lrow_0;
(*_Lconstant_3)._Mcol = _Lcol_1;
(*_Lconstant_3)._Minclude = _Tcp1_Gdecl_include;
(*_Lconstant_3)._Mat = _Tcp1_Gdecl_at;
struct _Tcp1_Tcvar_data* ret_71_4 = _Lconstant_3;
return ret_71_4;
}
void _Tcp1_Ttype_info_Finit_1(struct _Tcp1_Ttype_info* _Ltype_info_0) {
(*_Ltype_info_0)._Mreferences[0] = 0;
(*_Ltype_info_0)._Marray_count = 0;
(*_Ltype_info_0)._Mpointer_count = 0;
(*_Ltype_info_0)._Mbuilt_in = false;
(*_Ltype_info_0)._Mconst = false;
}
void _Tcp1_Tdecl_var_data_Fcopy_from_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, struct _Tcp1_Tdecl_var_data* _Lsrc_1) {
(*_Ldeclaration_0)._Mname = (*_Lsrc_1)._Mname;
(*_Ldeclaration_0)._Mtype = (*_Lsrc_1)._Mtype;
(*_Ldeclaration_0)._Mflags = (*_Lsrc_1)._Mflags;
(*_Ldeclaration_0)._Mreal_name = (*_Lsrc_1)._Mreal_name;
_Tcp1_Ttype_info_Fcopy_from_2(&(*_Ldeclaration_0)._Mtype_info, &(*_Lsrc_1)._Mtype_info);
(*_Ldeclaration_0)._Mtype_info._Mbuilt_in = (*_Lsrc_1)._Mtype_info._Mbuilt_in;
(*_Ldeclaration_0)._Msize_count = (*_Lsrc_1)._Msize_count;
if((*_Ldeclaration_0)._Msize_count > 0) {
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Ldeclaration_0)._Msize_expressions, (*_Ldeclaration_0)._Msize_count);
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_Ldeclaration_0)._Msize_count; i > 0; ) {
i --;
(*_Ldeclaration_0)._Msize_expressions[_Li_2] = (*_Lsrc_1)._Msize_expressions[_Li_2];
continue_0:;
_Li_2++;
}
break_0:;
}
}
static inline struct _Tcp1_Tcvar_data* _Tcp1_Tcvar_Fptr_1(_Tcp1_Tcvar _Lconstant_id_0) {
struct _Tcp1_Tcvar_data* ret_45_7 = &_Tcp1_Gconstants[_Lconstant_id_0];
return ret_45_7;
}
struct _Tcp1_Tfarg* _Tcp1_Fappend_parameter_0() {
int32_t _Lindex_0;
struct _Tcp1_Tfarg* _Lparameter_1;
GP_TRY(0, _Tcp1_Fcheck_parameter_count_0,);
_Lindex_0 = ((int32_t)(_Tcp1_Gpending_parameter_count++));
if(_Tcp1_Gpending_parameter_capacity <= _Tcp1_Gpending_parameter_count) {
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Gpending_parameter_capacity, _Tcp1_Gpending_parameter_count);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gpending_parameters, _Tcp1_Gpending_parameter_capacity);
}
_Lparameter_1 = ((struct _Tcp1_Tfarg*)((&_Tcp1_Gpending_parameters[_Lindex_0])));
GP_TRY(0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Lparameter_1)._Mdecl, &_Tcp1_Gdecl_var);
_Tcp1_Gpending_group_sizes[(_Tcp1_Gpending_group_count - 1)]++;
struct _Tcp1_Tfarg* ret_166_4 = _Lparameter_1;
return ret_166_4;
}
static inline size_t _Tcp1_Fgroup_extra_3(size_t _Lwidth_0, uint8_t _Lcount_1, uint8_t _Lgroups_2) {
if(_Lcount_1 == 0) {
uint8_t ret_28_20 = _Lgroups_2;
return ret_28_20;
}
size_t ret_29_4 = (_Lwidth_0 * (_Lcount_1 - 1)) + _Lgroups_2;
return ret_29_4;
}
static inline uint8_t* _Tcp1_Fgroup_tail_2(void* _Litems_0, size_t _Lbytes_1) {
union _Tcp1_Trdr _Ltail_2 = {0};
_Ltail_2._Mref = _Litems_0;
_Ltail_2._Mpos += _Lbytes_1;
uint8_t* ret_35_4 = _Ltail_2._Mp1;
return ret_35_4;
}
void _Tcp1_Tfarg_Fcopy_from_2(struct _Tcp1_Tfarg* _Lparameter_0, struct _Tcp1_Tfarg* _Lsource_1) {
(*_Lparameter_0)._Mrow = (*_Lsource_1)._Mrow;
(*_Lparameter_0)._Mcol = (*_Lsource_1)._Mcol;
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Lparameter_0)._Mdecl, &(*_Lsource_1)._Mdecl);
}
static inline uint8_t _Tcp1_Tid_Flen_1(_Tcp1_Tid _Lid_0) {
uint8_t ret_137_7 = _Tcp1_Gidentifier_lengths[_Lid_0];
return ret_137_7;
}
static inline char* _Tcp1_Tid_Fstr_1(_Tcp1_Tid _Lid_0) {
char* ret_134_7 = _Tcp1_Gidentifier_text[_Lid_0];
return ret_134_7;
}
static inline struct _Tcp1_Tdecl_func* _Tcp1_Tfunc_Fptr_1(_Tcp1_Tfunc _Lfunction_0) {
struct _Tcp1_Tdecl_func* ret_12_7 = _Tcp1_Gfunction_list[_Lfunction_0];
return ret_12_7;
}
static inline void _Tlibcp1_Fstdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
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
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
#ifdef LIBCP1_ON_STDOUT
if((*_Lfmt_0)._Mcap > (_Tlibcp1_Cstdout_buf_size - _Tlibcp1_Gstdout_buf_len)) {
GP_RETURN((void)0, gp_fail,"Diagnostic exceeds the 4096-byte formatting buffer");
}
#endif
(*_Lfmt_0)._Mlen = _Tlibcp1_Gstdout_buf_len;
(*_Lfmt_0)._Mptr = _Tlibcp1_Gstdout_buf_data;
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
_Tcp1_Tlvar _Tcp1_Tstmt_space_Flvar_new_4(struct _Tcp1_Tstmt_space* _Lspace_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
_Tcp1_Tlvar ret_62_7 = GP_VALUE(0, _Tcp1_Tstmt_space_Flvar_new_5,_Lspace_0, _Lname_1, _Lrow_2, _Lcol_3, true);
return ret_62_7;
}
static inline struct _Tcp1_Tlvar_data* _Tcp1_Tlvar_Fptr_1(_Tcp1_Tlvar _Llocal_id_0) {
struct _Tcp1_Tlvar_data* ret_6_7 = (*_Tcp1_Gcurrent_function)._Mlocals[_Llocal_id_0];
return ret_6_7;
}
void _Tcp1_Fset_overload_1(_Tcp1_Toverload _Lkind_0) {
if(_Tcp1_Gdecl_func_overload != _Tcp1_Toverload_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_11, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_row, &_L_11, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Glast_col, &_L_11, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Cannot apply ", 15u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Toverload_Fattribute_1(_Lkind_0), &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, " to '", 5u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Gdecl_func_name, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "'. A function can have only one overload attribute.\012", 52u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_11);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_3, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_11);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gdecl_func_overload = _Lkind_0;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Tid _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lformat_2) {
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(_Lfmt_1, _Tcp1_Tid_Fstr_1(_Lid_0), _Tcp1_Tid_Flen_1(_Lid_0), _Lformat_2);
}
void _Tcp1_Fgrow_2(int32_t* _Lcapacity_0, int32_t _Lcount_1) {
(*_Lcapacity_0) = GP_VALUE((void)0, _Tcp1_Fgrow_1,_Lcount_1);
}
_Tcp1_Texpr_i _Tcp1_Fexpr_push_2(struct _Tcp1_Texpr* _Lnode_0, _Tcp1_Texpr_type _Lkind_1) {
_Tcp1_Texpr_i _Lindex_2;
_Lindex_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Texpr_i_Falloc_0,)));
_Tcp1_Texpr_i_Fset_3(_Lindex_2, _Lnode_0, _Lkind_1);
_Tcp1_Texpr_i ret_288_4 = _Lindex_2;
return ret_288_4;
}
static inline struct _Tcp1_Texpr* _Tcp1_Texpr_i_Fptr_1(_Tcp1_Texpr_i _Lindex_0) {
struct _Tcp1_Texpr* ret_76_7 = _Tcp1_Gexpressions[_Lindex_0];
return ret_76_7;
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
uint32_t _Tcp1_Texpr_str_Flen_1(struct _Tcp1_Texpr_str* _Lstring_0) {
uint32_t _Llength_1;
_Llength_1 = ((uint32_t)(((uint32_t)(0))));
struct _Tcp1_Texpr_str_node* _Lchunk_2;
_Lchunk_2 = ((struct _Tcp1_Texpr_str_node*)((*_Lstring_0)._Mfirst));
while(_Lchunk_2 != NULL) {
_Llength_1 += (*_Lchunk_2)._Mlen;
continue_0:;
_Lchunk_2 = (*_Lchunk_2)._Mnext;
}
break_0:;
uint32_t ret_279_7 = _Llength_1;
return ret_279_7;
}
_Tcp1_Texpr_i _Tcp1_Fpop_meta_call_4(_Tcp1_Texpr_type _Lkind_0, _Tcp1_Tat _Lscope_1, _Tcp1_Texpr_i _Lreceiver_2, _Tcp1_Tid _Lname_3) {
int8_t _Lindex_4;
uint8_t _Lcount_5;
struct _Tcp1_Tmeta_call* _Lcall_6 = {0};
_Tcp1_Texpr_i _Lexpression_id_7;
_Lindex_4 = ((int8_t)((_Tcp1_Gcall_depth -= 1)));
_Lcount_5 = ((uint8_t)(_Tcp1_Gcall_argument_counts[_Lindex_4]));
GP_TRY(0, _Tcp1_Fquick_alloc_plus_2,_Lcall_6, _Tcp1_Fgroup_extra_3(sizeof(struct _Tcp1_Tmeta_argument), _Lcount_5, _Tcp1_Gcall_group_counts[_Lindex_4]));
(*_Lcall_6)._Mgroup_sizes = _Tcp1_Fgroup_tail_2((*_Lcall_6)._Marguments, sizeof(struct _Tcp1_Tmeta_argument) * _Lcount_5);
_Lexpression_id_7 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lcall_6)._Mbase, _Lkind_0)));
(*_Lcall_6)._Mscope = _Lscope_1;
(*_Lcall_6)._Mreceiver = _Lreceiver_2;
(*_Lcall_6)._Mname = _Lname_3;
(*_Lcall_6)._Margument_count = _Lcount_5;
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = _Lcount_5; i > 0; ) {
i --;
(*_Lcall_6)._Marguments[_Li_8]._Mexpr = _Tcp1_Gcall_arguments[_Lindex_4][_Li_8];
(*_Lcall_6)._Marguments[_Li_8]._Mtemporary = GP_VALUE(0, _Tcp1_Ftemporary_local_0,);
continue_0:;
_Li_8++;
}
break_0:;
(*_Lcall_6)._Mgroup_count = _Tcp1_Gcall_group_counts[_Lindex_4];
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = (*_Lcall_6)._Mgroup_count; i > 0; ) {
i --;
(*_Lcall_6)._Mgroup_sizes[_Li_9] = _Tcp1_Gcall_group_sizes[_Lindex_4][_Li_9];
continue_1:;
_Li_9++;
}
break_1:;
(*_Lcall_6)._Mcontext = GP_VALUE(0, _Tcp1_Ftemporary_local_0,);
_Tcp1_Texpr_i ret_221_4 = _Lexpression_id_7;
return ret_221_4;
}
_Tcp1_Tlvar _Tcp1_Fvisible_local_1(_Tcp1_Tid _Lname_0) {
struct _Tcp1_Tstmt_space* _Lblock_1;
_Lblock_1 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gcurrent_block));
while(_Lblock_1 != NULL) {
_Tcp1_Tlvar _Llocal_2;
_Llocal_2 = ((_Tcp1_Tlvar)(_Tcp1_Tstmt_space_Flookup_local_2(_Lblock_1, _Lname_0)));
if(_Llocal_2 != _Tcp1_Tlvar_Cnil) {
_Tcp1_Tlvar ret_35_26 = _Llocal_2;
return ret_35_26;
}
continue_0:;
_Lblock_1 = (*_Lblock_1)._Mparent;
}
break_0:;
_Tcp1_Tlvar ret_37_4 = _Tcp1_Tlvar_Cnil;
return ret_37_4;
}
bool _Tcp1_Tinclude_Fvalidate_2(_Tcp1_Tinclude _Lpath_0, _Tcp1_Tinclude_error* _Lerr_1) {
char* _Lstr_2;
uint8_t _Llen_3;
_Lstr_2 = ((char*)(_Tcp1_Tinclude_Fstr_1(_Lpath_0)));
_Llen_3 = ((uint8_t)(_Tcp1_Tinclude_Flen_1(_Lpath_0)));
if(((_Llen_3 >= 4) && (_Lstr_2[(_Llen_3 - 4)] == '.') && (_Lstr_2[(_Llen_3 - 3)] == 'c') && (_Lstr_2[(_Llen_3 - 2)] == 'p') && (_Lstr_2[(_Llen_3 - 1)] == '1'))) {
} else {
(*_Lerr_1) = _Tcp1_Tinclude_error_Csuffix;
bool ret_38_10 = false;
return ret_38_10;
}
if(_Lstr_2[0] == '/') {
(*_Lerr_1) = _Tcp1_Tinclude_error_Cabsolute;
bool ret_42_10 = false;
return ret_42_10;
}
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Llen_3; i > 0; ) {
i --;
if(_Lstr_2[_Li_4] == '\\') {
(*_Lerr_1) = _Tcp1_Tinclude_error_Cslash;
bool ret_47_13 = false;
return ret_47_13;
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
bool ret_53_13 = false;
return ret_53_13;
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
bool ret_61_16 = false;
return ret_61_16;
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
bool ret_68_13 = false;
return ret_68_13;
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
bool ret_74_13 = false;
return ret_74_13;
}
continue_4:;
_Li_8++;
}
break_4:;
bool ret_77_7 = true;
return ret_77_7;
}
static inline void _Tlibcp1_Fstdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
_Tlibcp1_Fstdout_1(_Lfmt_0);
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,_Lfmt_0);
}
static inline void _Tlibcp1_Tfmt_Ff_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
_Tlibcp1_Gstdout_buf_len = (*_Lfmt_0)._Mlen;
}
void _Tcp1_Tinclude_error_Fprint_2(_Tcp1_Tinclude_error _Lreason_0, _Tcp1_Tinclude _Lpath_1) {
switch(_Lreason_0) {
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
static inline bool _Tcp1_Fmark_first_2(uint8_t* _Lbits_0, uint32_t _Lindex_1) {
uint32_t _Lbyte_index_2;
int32_t _Lmask_3;
_Lbyte_index_2 = ((uint32_t)((_Lindex_1 >> 3)));
_Lmask_3 = ((int32_t)((1 << (_Lindex_1 & 7))));
if((_Lbits_0[_Lbyte_index_2] & _Lmask_3) != 0) {
bool ret_60_40 = false;
return ret_60_40;
}
_Lbits_0[_Lbyte_index_2] |= _Lmask_3;
bool ret_62_4 = true;
return ret_62_4;
}
bool _Tcp1_Ftemplate_inst_1(struct _Tcp1_Ttemplate_inst_data* _Linstance_0) {
struct _Tcp1_Tindex* _Ltable_1;
uint32_t _Lhash_2;
uint32_t _Lpos_3;
_Tcp1_Ttemplate_inst _Li_5;
_Ltable_1 = ((struct _Tcp1_Tindex*)((&_Tcp1_Ginstances)));
GP_TRY(0, _Tcp1_Tindex_Fensure_1,_Ltable_1);
_Lhash_2 = ((uint32_t)((_Tcp1_Fname_hash_2((*_Linstance_0)._Mat, (*_Linstance_0)._Mname) ^ (*_Linstance_0)._Marg_crc32c)));
_Lpos_3 = ((uint32_t)((_Lhash_2 & (*_Ltable_1)._Mmask)));
while((*_Ltable_1)._Mslots[_Lpos_3]._Mrow != 0) {
if((*_Ltable_1)._Mslots[_Lpos_3]._Mhash == _Lhash_2) {
struct _Tcp1_Ttemplate_inst_data* _Lold_4;
_Lold_4 = ((struct _Tcp1_Ttemplate_inst_data*)((&_Tcp1_Gtemplate_instances[((*_Ltable_1)._Mslots[_Lpos_3]._Mrow - 1)])));
if((((*_Lold_4)._Mat == (*_Linstance_0)._Mat) && ((*_Lold_4)._Mname == (*_Linstance_0)._Mname) && ((*_Lold_4)._Marg_len == (*_Linstance_0)._Marg_len) && (memcmp((*_Lold_4)._Marg, (*_Linstance_0)._Marg, (*_Linstance_0)._Marg_len) == 0))) {
bool ret_139_77 = false;
return ret_139_77;
}
}
_Lpos_3 = ((_Lpos_3 + 1) & (*_Ltable_1)._Mmask);
continue_0:;
}
break_0:;
_Li_5 = ((_Tcp1_Ttemplate_inst)(_Tcp1_Ginstance_count++));
if(_Tcp1_Ginstance_capacity < _Tcp1_Ginstance_count) {
_Tcp1_Ginstance_capacity = ((_Tcp1_Ttemplate_inst)(GP_VALUE(0, _Tcp1_Fgrow_1,((uint32_t)(_Tcp1_Ginstance_count)))));
GP_TRY(0, _Tlibc_Frealloc_arr_2,_Tcp1_Gtemplate_instances, ((uint32_t)(_Tcp1_Ginstance_capacity)));
}
memcpy(&_Tcp1_Gtemplate_instances[_Li_5], _Linstance_0, sizeof(struct _Tcp1_Ttemplate_inst_data));
_Tcp1_Tindex_Finsert_4(_Ltable_1, _Lpos_3, _Lhash_2, ((uint32_t)(_Li_5)) + 1);
(*_Ltable_1)._Mcount++;
bool ret_151_4 = true;
return ret_151_4;
}
void _Tcp1_Fregister_template_1(_Tcp1_Ttemplate_code _Li_0) {
struct _Tcp1_Ttemplate_code_data* _Ld_1;
struct _Tcp1_Tindex* _Ltable_2;
uint32_t _Lhash_3;
uint32_t _Lpos_4;
_Ld_1 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplates[_Li_0])));
_Ltable_2 = ((struct _Tcp1_Tindex*)((&_Tcp1_Gdefinitions)));
GP_TRY((void)0, _Tcp1_Tindex_Fensure_1,_Ltable_2);
_Lhash_3 = ((uint32_t)(_Tcp1_Fname_hash_2((*_Ld_1)._Mat, (*_Ld_1)._Mname)));
_Lpos_4 = ((uint32_t)(_Tcp1_Fdefinition_slot_3((*_Ld_1)._Mat, (*_Ld_1)._Mname, _Lhash_3)));
if((*_Ltable_2)._Mslots[_Lpos_4]._Mrow != 0) {
struct _Tcp1_Ttemplate_code_data* _Lfirst_5;
_Lfirst_5 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplates[((*_Ltable_2)._Mslots[_Lpos_4]._Mrow - 1)])));
GP_TRY((void)0, _Tcp1_Fduplicate_template_2,_Ld_1, _Lfirst_5);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Tindex_Finsert_4(_Ltable_2, _Lpos_4, _Lhash_3, ((uint32_t)(_Li_0)) + 1);
(*_Ltable_2)._Mcount++;
}
void _Tcp1_Ttype_info_Ffinalize_1(struct _Tcp1_Ttype_info* _Ltype_info_0) {
int8_t _Lreferences_1[_Tcp1_Ctype_info_star_limit] = {0};
uint8_t _Lc_2;
uint8_t _Lpointer_count_3;
_Lc_2 = ((uint8_t)((*_Ltype_info_0)._Marray_count));
_Lpointer_count_3 = ((uint8_t)((*_Ltype_info_0)._Marray_count));
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Lc_2 + 1; i > 0; ) {
i --;
_Lreferences_1[_Li_4] = (*_Ltype_info_0)._Mreferences[_Li_4];
_Lpointer_count_3 += _Lreferences_1[_Li_4];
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
(*_Ltype_info_0)._Mreferences[_Li_5] = _Lreferences_1[_Lj_6];
_Li_5 += 1;
_Lj_6 -= 1;
continue_1:;
}
break_1:;
(*_Ltype_info_0)._Mpointer_count = _Lpointer_count_3;
}
void _Tcp1_Ftype_info_arr_1(_Tcp1_Texpr_i _Lexpr_0) {
struct _Tcp1_Ttype_info* _Linfo_1;
_Linfo_1 = ((struct _Tcp1_Ttype_info*)((&_Tcp1_Gdecl_var._Mtype_info)));
if(((*_Linfo_1)._Marray_count + 1) >= _Tcp1_Ctype_info_star_limit) {
GP_RETURN((void)0, gp_fail,"Too many array dimensions");
}
(*_Linfo_1)._Marray_count += 1;
(*_Linfo_1)._Mreferences[(*_Linfo_1)._Marray_count] = 0;
if(_Lexpr_0 != _Tcp1_Texpr_i_Cnil) {
struct _Tcp1_Tdecl_var_data* _Ldeclaration_2;
_Ldeclaration_2 = ((struct _Tcp1_Tdecl_var_data*)((&_Tcp1_Gdecl_var)));
if((*_Ldeclaration_2)._Msize_count == 0) {
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Ldeclaration_2)._Msize_expressions, _Tcp1_Cdecl_var_size_limit);
}
(*_Ldeclaration_2)._Msize_expressions[(*_Ldeclaration_2)._Msize_count++] = _Lexpr_0;
}
}
_Tcp1_Tat _Tcp1_Fat_create_basic_1(_Tcp1_Tbasic_type_id _Lbasic_0) {
_Tcp1_Tat _Lindex_1;
if(_Lbasic_0 == _Tcp1_Tbasic_type_id_Croot) {
_Tcp1_Tat ret_260_24 = _Tcp1_Tat_Croot;
return ret_260_24;
}
if(_Lbasic_0 == _Tcp1_Tbasic_type_id_Crelative) {
_Tcp1_Tat ret_261_28 = _Tcp1_Tat_Crelative;
return ret_261_28;
}
_Lindex_1 = ((_Tcp1_Tat)(_Tcp1_Gprimitive_scopes[_Lbasic_0]));
if(_Lindex_1 == _Tcp1_Tat_Croot) {
struct _Tcp1_Tat_data* _Lscope_2;
_Lindex_1 = GP_VALUE(0, _Tcp1_Fnew_scope_0,);
_Tcp1_Gprimitive_scopes[_Lbasic_0] = _Lindex_1;
_Lscope_2 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gscopes[_Lindex_1])));
(*_Lscope_2)._Mparent = _Tcp1_Tat_Croot;
(*_Lscope_2)._Mtype = _Tcp1_Tname_type_Cbasic;
(*_Lscope_2)._Mname._Mbasic = _Lbasic_0;
}
_Tcp1_Tat ret_271_4 = _Lindex_1;
return ret_271_4;
}
int32_t _Tcp1_Tindex_Flookup_name_2(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tid _Lname_1) {
if((*_Ltable_0)._Mcount == 0) {
int32_t ret_81_29 = -1;
return ret_81_29;
}
int32_t ret_82_7 = ((int32_t)((*_Ltable_0)._Mslots[_Tcp1_Tindex_Fidentifier_slot_2(_Ltable_0, _Lname_1)]._Mrow)) - 1;
return ret_82_7;
}
void _Tcp1_Tindex_Fbind_name_3(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tid _Lname_1, int32_t _Lindex_2) {
GP_TRY((void)0, _Tcp1_Tindex_Fensure_1,_Ltable_0);
_Tcp1_Tindex_Finsert_4(_Ltable_0, _Tcp1_Tindex_Fidentifier_slot_2(_Ltable_0, _Lname_1), ((uint32_t)(_Lname_1)), _Lindex_2 + 1);
(*_Ltable_0)._Mcount++;
}
_Tcp1_Tat _Tcp1_Fat_create_3(_Tcp1_Tat _Lparent_0, _Tcp1_Tname_type _Ltype_1, _Tcp1_Tid _Lname_2) {
int32_t _Lfound_3;
_Tcp1_Tat _Lindex_4;
struct _Tcp1_Tat_data* _Lscope_5;
_Lfound_3 = ((int32_t)(GP_VALUE(0, _Tcp1_Tindex_Fget_or_insert_5,&_Tcp1_Gscope_index, _Lparent_0, _Ltype_1, _Lname_2, ((int32_t)(_Tcp1_Gscope_count)))));
if(_Lfound_3 != -1) {
int32_t ret_240_21 = _Lfound_3;
return ret_240_21;
}
_Lindex_4 = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Fnew_scope_0,)));
_Lscope_5 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gscopes[_Lindex_4])));
(*_Lscope_5)._Mparent = _Lparent_0;
(*_Lscope_5)._Mtype = _Ltype_1;
(*_Lscope_5)._Mname._Mid = _Lname_2;
_Tcp1_Tat ret_246_4 = _Lindex_4;
return ret_246_4;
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
void _Tcp1_Fstmt_push_6(struct _Tcp1_Tstmt* _Lstatement_0, uint32_t _Lbegin_row_1, uint32_t _Lbegin_col_2, uint32_t _Lend_row_3, uint32_t _Lend_col_4, _Tcp1_Tstmt_type _Ltype_5) {
(*_Lstatement_0)._Mbegin_row = _Lbegin_row_1;
(*_Lstatement_0)._Mbegin_col = _Lbegin_col_2;
(*_Lstatement_0)._Mend_row = _Lend_row_3;
(*_Lstatement_0)._Mend_col = _Lend_col_4;
(*_Lstatement_0)._Mtype = _Ltype_5;
_Tcp1_Ffunc_stmt_add_1(_Lstatement_0);
}
struct _Tcp1_Tstmt_space* _Tcp1_Fstmt_space_begin_0() {
struct _Tcp1_Tstmt_space* ret_224_4 = GP_VALUE(0, _Tcp1_Fstmt_space_begin_1,true);
return ret_224_4;
}
struct _Tcp1_Tstmt_space* _Tcp1_Fstmt_space_begin_1(bool _Lattach_0) {
struct _Tcp1_Tstmt_space* _Lparent_1;
struct _Tcp1_Tstmt_space* _Lspace_2;
_Lparent_1 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gcurrent_block));
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Tcp1_Gcurrent_block);
_Lspace_2 = ((struct _Tcp1_Tstmt_space*)(_Tcp1_Gcurrent_block));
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
void _Tcp1_Tsource_lines_Fappend_4(struct _Tcp1_Tsource_lines* _Llines_0, uint8_t* _Ltext_1, uint32_t _Llength_2, uint32_t _Lrow_3) {
uint32_t _Lindent_4;
bool _Lmarker_5;
bool _Lopens_6;
_Lindent_4 = ((uint32_t)(((uint32_t)(0))));
while(((_Lindent_4 < _Llength_2) && (_Ltext_1[_Lindent_4] == ' '))) {
_Lindent_4++;
continue_0:;
}
break_0:;
_Lmarker_5 = ((bool)((((_Lindent_4 + 1) < _Llength_2) && (_Ltext_1[_Lindent_4] == '#') && (_Ltext_1[(_Lindent_4 + 1)] == ' '))));
_Lopens_6 = ((bool)(false));
if(_Lmarker_5) {
_Lindent_4 += 2;
while(((_Lindent_4 < _Llength_2) && (_Ltext_1[_Lindent_4] == ' '))) {
_Lindent_4++;
continue_1:;
}
break_1:;
GP_TRY((void)0, _Tcp1_Tsource_lines_Fdedent_2,_Llines_0, _Lindent_4);
} else {
uint32_t _Llast_7;
_Llast_7 = ((uint32_t)(GP_VALUE((void)0, _Tcp1_Fscan_line_4,_Ltext_1, _Lindent_4, &_Llength_2, _Lrow_3)));
if(_Llast_7 != 0) {
GP_TRY((void)0, _Tcp1_Tsource_lines_Fdedent_2,_Llines_0, _Lindent_4);
_Lopens_6 = (_Ltext_1[(_Llast_7 - 1)] == ':');
if(_Lopens_6) {
_Llength_2 = (_Llast_7 - 1);
}
}
}
GP_TRY((void)0, _Tcp1_Tsource_lines_Freserve_2,_Llines_0, _Llength_2 + 3);
memcpy(&(*_Llines_0)._Mdata[(*_Llines_0)._Mlength], _Ltext_1, _Llength_2);
(*_Llines_0)._Mlength += _Llength_2;
if(_Lopens_6) {
if((*_Llines_0)._Mdepth == _Tcp1_Cindent_limit) {
GP_TRY((void)0, _Tcp1_Ftext_error_3,_Lrow_3, _Lindent_4 + 1, "Indentation exceeds the 256-block limit");
}
(*_Llines_0)._Mindents[(*_Llines_0)._Mdepth++] = _Lindent_4;
(*_Llines_0)._Mdata[(*_Llines_0)._Mlength++] = ((char)(32));
(*_Llines_0)._Mdata[(*_Llines_0)._Mlength++] = '{';
}
(*_Llines_0)._Mdata[(*_Llines_0)._Mlength++] = '\012';
(*_Llines_0)._Mprevious_marker = _Lmarker_5;
}
void _Tcp1_Tsource_lines_Fdedent_2(struct _Tcp1_Tsource_lines* _Llines_0, uint32_t _Lindent_1) {
uint32_t _Llevel_2;
size_t _Lstart_3;
if(((*_Llines_0)._Mprevious_marker || ((*_Llines_0)._Mdepth == 0))) {
return;
}
_Llevel_2 = ((uint32_t)((*_Llines_0)._Mindents[((*_Llines_0)._Mdepth - 1)]));
if(_Lindent_1 > _Llevel_2) {
return;
}
(*_Llines_0)._Mlength--;
_Lstart_3 = ((size_t)((*_Llines_0)._Mlength));
while(((_Lstart_3 > 0) && ((*_Llines_0)._Mdata[(_Lstart_3 - 1)] == ' '))) {
_Lstart_3--;
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tcp1_Tsource_lines_Freserve_2,_Llines_0, _Llevel_2 + ((*_Llines_0)._Mdepth * 2) + 1);
if(((_Lstart_3 == 0) || ((*_Llines_0)._Mdata[(_Lstart_3 - 1)] == '\012'))) {
(*_Llines_0)._Mlength = _Lstart_3;
memset(&(*_Llines_0)._Mdata[_Lstart_3], 32, _Llevel_2);
(*_Llines_0)._Mlength += _Llevel_2;
} else {
(*_Llines_0)._Mdata[(*_Llines_0)._Mlength++] = ((char)(32));
}
(*_Llines_0)._Mdata[(*_Llines_0)._Mlength++] = '}';
(*_Llines_0)._Mdepth--;
while((((*_Llines_0)._Mdepth > 0) && ((*_Llines_0)._Mindents[((*_Llines_0)._Mdepth - 1)] >= _Lindent_1))) {
(*_Llines_0)._Mdata[(*_Llines_0)._Mlength++] = ((char)(32));
(*_Llines_0)._Mdata[(*_Llines_0)._Mlength++] = '}';
(*_Llines_0)._Mdepth--;
continue_1:;
}
break_1:;
(*_Llines_0)._Mdata[(*_Llines_0)._Mlength++] = '\012';
}
void _Tcp1_Tsource_lines_Freserve_2(struct _Tcp1_Tsource_lines* _Llines_0, size_t _Lextra_1) {
if(_Lextra_1 <= ((*_Llines_0)._Mcapacity - (*_Llines_0)._Mlength)) {
return;
}
while(_Lextra_1 > ((*_Llines_0)._Mcapacity - (*_Llines_0)._Mlength)) {
(*_Llines_0)._Mcapacity *= 2;
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tlibc_Frealloc_arr_2,(*_Llines_0)._Mdata, (*_Llines_0)._Mcapacity);
}
int32_t _Tcp1_Tindex_Fget_or_insert_4(struct _Tcp1_Tindex* _Ltable_0, char* _Lstr_1, uint8_t _Llen_2, int32_t _Lval_3) {
uint32_t _Lhash_4;
uint32_t _Lpos_5;
GP_TRY(0, _Tcp1_Tindex_Fensure_1,_Ltable_0);
_Lhash_4 = ((uint32_t)(crc32c(0, _Lstr_1, _Llen_2)));
_Lpos_5 = ((uint32_t)((_Lhash_4 & (*_Ltable_0)._Mmask)));
while((*_Ltable_0)._Mslots[_Lpos_5]._Mrow != 0) {
if(_Lhash_4 == (*_Ltable_0)._Mslots[_Lpos_5]._Mhash) {
int32_t _Li_6;
_Li_6 = ((int32_t)((((int32_t)((*_Ltable_0)._Mslots[_Lpos_5]._Mrow - 1)))));
if((*_Ltable_0)._Mpaths) {
if(((_Tcp1_Ginclude_lengths[_Li_6] == _Llen_2) && (memcmp(_Lstr_1, _Tcp1_Ginclude_paths[_Li_6], _Llen_2) == 0))) {
int32_t ret_40_99 = _Li_6;
return ret_40_99;
}
} else if(((_Tcp1_Gidentifier_lengths[_Li_6] == _Llen_2) && (memcmp(_Lstr_1, _Tcp1_Gidentifier_text[_Li_6], _Llen_2) == 0))) {
int32_t ret_41_105 = _Li_6;
return ret_41_105;
}
}
_Lpos_5 = ((_Lpos_5 + 1) & (*_Ltable_0)._Mmask);
continue_0:;
}
break_0:;
_Tcp1_Tindex_Finsert_4(_Ltable_0, _Lpos_5, _Lhash_4, _Lval_3 + 1);
(*_Ltable_0)._Mcount++;
int32_t ret_47_7 = -1;
return ret_47_7;
}
int32_t _Tcp1_Tlexer_Fget_id_3(struct _Tcp1_Tlexer* _Llex_0, size_t _Lbegin_1, size_t _Lend_2) {
size_t _Llength_3;
_Llength_3 = ((size_t)((_Tcp1_Tlexer_Flength_1(_Llex_0) - _Lbegin_1 - _Lend_2)));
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
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Identifier is ", 16u, &_L_9);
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
_Tcp1_Tid ret_127_7 = GP_VALUE(0, _Tcp1_Fid_add_2,((uint8_t)(_Llength_3)), &(*_Llex_0).start[_Lbegin_1]);
return ret_127_7;
}
float _Tcp1_Tlexer_Fget_f32_1(struct _Tcp1_Tlexer* _Llex_0) {
float _Lval_1;
_Lval_1 = ((float)(strtof((*_Llex_0).start, NULL)));
if(!isfinite(((double)(_Lval_1)))) {
GP_RETURN(0, gp_fail,"Floating-point literal exceeds the f32 range");
}
float ret_92_7 = _Lval_1;
return ret_92_7;
}
double _Tcp1_Tlexer_Fget_f64_1(struct _Tcp1_Tlexer* _Llex_0) {
double _Lval_1;
_Lval_1 = ((double)(strtod((*_Llex_0).start, NULL)));
if(!isfinite(_Lval_1)) {
GP_RETURN(0, gp_fail,"Floating-point literal exceeds the f64 range");
}
double ret_97_7 = _Lval_1;
return ret_97_7;
}
uint64_t _Tcp1_Tlexer_Fdecimal_2(struct _Tcp1_Tlexer* _Llex_0, uint8_t _Lsuffix_size_1) {
size_t _Ldigits_2;
uint64_t _Lvalue_3;
_Ldigits_2 = ((size_t)((_Tcp1_Tlexer_Flength_1(_Llex_0) - _Lsuffix_size_1)));
if(_Lsuffix_size_1 == 3) {
if(_Ldigits_2 > 20) {
GP_RETURN(0, gp_fail,"Decimal literal exceeds the 20-digit limit for u64.");
}
if(((_Ldigits_2 == 20) && (memcmp((*_Llex_0).start, "18446744073709551615", 20) > 0))) {
GP_RETURN(0, gp_fail,"Integer exceeds the u64 maximum of 18446744073709551615.");
}
} else if(_Ldigits_2 > 10) {
GP_RETURN(0, gp_fail,"Decimal literal exceeds the 10-digit limit for a 32-bit value.");
}
_Lvalue_3 = ((uint64_t)(((uint64_t)(0))));
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Ldigits_2; i > 0; ) {
i --;
_Lvalue_3 = ((_Lvalue_3 * ((uint64_t)(10))) + ((*_Llex_0).start[_Li_4] - '0'));
continue_0:;
_Li_4++;
}
break_0:;
if(_Lsuffix_size_1 != 3) {
if(_Lvalue_3 > 4294967295u) {
GP_RETURN(0, gp_fail,"Integer exceeds the u32 maximum of 4294967295.");
}
if(((_Lsuffix_size_1 == 0) && (_Lvalue_3 > 2147483647))) {
GP_RETURN(0, gp_fail,"Integer exceeds the i32 maximum of 2147483647. Use the 'u' suffix for an unsigned value.");
}
}
uint64_t ret_119_7 = _Lvalue_3;
return ret_119_7;
}
uint32_t _Tcp1_Tlexer_Fbased_integer_2(struct _Tcp1_Tlexer* _Llex_0, uint32_t _Lradix_1) {
size_t _Ldigits_2;
uint64_t _Lvalue_3;
_Ldigits_2 = ((size_t)((_Tcp1_Tlexer_Flength_1(_Llex_0) - 2)));
if(((_Lradix_1 == 8) && (_Ldigits_2 > 11))) {
GP_RETURN(0, gp_fail,"Octal literal exceeds the 11-digit limit for a 32-bit value.");
}
if(((_Lradix_1 == 16) && (_Ldigits_2 > 8))) {
GP_RETURN(0, gp_fail,"Hexadecimal literal exceeds the 8-digit limit for a 32-bit value.");
}
_Lvalue_3 = ((uint64_t)(((uint64_t)(0))));
int32_t _Li_4;
_Li_4 = ((int32_t)(2));
for(int i = _Ldigits_2; i > 0; ) {
i --;
char _Lcharacter_5;
char _Ldigit_6;
_Lcharacter_5 = ((char)((*_Llex_0).start[_Li_4]));
_Ldigit_6 = ((char)((_Lcharacter_5 - '0')));
if(_Lcharacter_5 >= 'a') {
_Ldigit_6 = ((_Lcharacter_5 - 'a') + 10);
} else if(_Lcharacter_5 >= 'A') {
_Ldigit_6 = ((_Lcharacter_5 - 'A') + 10);
}
_Lvalue_3 = ((_Lvalue_3 * ((uint64_t)(_Lradix_1))) + _Ldigit_6);
continue_0:;
_Li_4++;
}
break_0:;
if(_Lvalue_3 > 4294967295u) {
GP_RETURN(0, gp_fail,"Octal literal exceeds the maximum unsigned 32-bit value (4294967295).");
}
uint32_t ret_87_7 = ((uint32_t)(_Lvalue_3));
return ret_87_7;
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
_Lfound_2 = ((int32_t)(GP_VALUE(0, _Tcp1_Tindex_Fget_or_insert_4,&_Tcp1_Ginclude_map, _Lstr_1, _Llen_0, _Tcp1_Ginclude_count)));
if(_Lfound_2 == -1) {
int32_t _Linclude_3;
char* _Ltext_4;
_Linclude_3 = ((int32_t)(_Tcp1_Ginclude_count++));
if(_Tcp1_Ginclude_capacity <= _Tcp1_Ginclude_count) {
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Ginclude_capacity, _Tcp1_Ginclude_count);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Ginclude_paths, _Tcp1_Ginclude_capacity);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Ginclude_lengths, _Tcp1_Ginclude_capacity);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gseen_imports, (_Tcp1_Ginclude_capacity + 7) >> 3);
}
_Ltext_4 = ((char*)(GP_VALUE(0, qalloc,_Llen_0 + 1)));
memcpy(_Ltext_4, _Lstr_1, _Llen_0);
_Ltext_4[_Llen_0] = 0;
_Tcp1_Ginclude_paths[_Linclude_3] = _Ltext_4;
_Tcp1_Ginclude_lengths[_Linclude_3] = _Llen_0;
int32_t ret_92_7 = _Linclude_3;
return ret_92_7;
} else {
int32_t ret_95_7 = _Lfound_2;
return ret_95_7;
}
}
int32_t _Tcp1_Tlexer_Fget_include_1(struct _Tcp1_Tlexer* _Llex_0) {
size_t _Llength_1;
_Llength_1 = ((size_t)((_Tcp1_Tlexer_Flength_1(_Llex_0) - 8)));
if(_Llength_1 > 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u64 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_10, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Grow, &_L_10, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gcol, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Include path is ", 18u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tusz_1_2(_Llength_1, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, " bytes long. The limit is 255 bytes.\012", 37u, &_L_9);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_u64_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN(0, gp_reject,);
}
_Tcp1_Tinclude ret_135_7 = GP_VALUE(0, _Tcp1_Finclude_add_2,_Llength_1, &(*_Llex_0).start[8]);
return ret_135_7;
}
_Tcp1_Ttoken _Tcp1_Floop_token_1(char* _Ltext_0) {
int32_t _Lcursor_1;
if(((_Ltext_0[0] != ' ') && (_Ltext_0[0] != '\012'))) {
GP_RETURN(0, gp_fail,"Insert a space or newline after 'loop'.");
}
_Lcursor_1 = ((int32_t)(0));
while(_Ltext_0[_Lcursor_1] != 0) {
char _Lch_2;
bool _Lescaped_3;
char _Lclose_4;
_Lch_2 = ((char)(_Ltext_0[_Lcursor_1++]));
if(_Lch_2 == '{') {
_Tcp1_Ttoken ret_156_22 = _Tcp1_Ttoken_Cloop;
return ret_156_22;
}
if(_Lch_2 == ';') {
_Tcp1_Ttoken ret_157_22 = _Tcp1_Ttoken_Cloop_with_semicolon;
return ret_157_22;
}
_Lescaped_3 = ((bool)((_Lch_2 == '"')));
_Lclose_4 = ((char)(0));
if(_Lescaped_3) {
_Lclose_4 = '"';
} else if(_Lch_2 == '\'') {
_Lch_2 = _Ltext_0[_Lcursor_1];
if(_Lch_2 == '\'') {
_Lcursor_1++;
if(_Ltext_0[_Lcursor_1] == '\\') {
_Lcursor_1++;
}
if(_Ltext_0[_Lcursor_1] != 0) {
_Lcursor_1++;
}
goto continue_0;
}
_Lclose_4 = _Tcp1_Fraw_terminator_1(_Lch_2);
if(((_Lch_2 == '-') || (_Lch_2 == '='))) {
if(_Ltext_0[(_Lcursor_1 + 1)] == ' ') {
_Lclose_4 = '\012';
}
}
if(_Lclose_4 == 0) {
goto continue_0;
}
_Lcursor_1++;
} else {
goto continue_0;
}
while(_Ltext_0[_Lcursor_1] != 0) {
_Lch_2 = _Ltext_0[_Lcursor_1++];
if(_Lch_2 == _Lclose_4) {
goto break_1;
}
if((_Lescaped_3 && (_Lch_2 == '\\') && (_Ltext_0[_Lcursor_1] != 0))) {
_Lcursor_1++;
}
continue_1:;
}
break_1:;
continue_0:;
}
break_0:;
GP_RETURN(0, gp_fail,"Missing '{' to begin the loop body.");
_Tcp1_Ttoken ret_184_4 = _Tcp1_Ttoken_Cend;
return ret_184_4;
}
size_t _Tcp1_Tlexer_Flength_1(struct _Tcp1_Tlexer* _Llex_0) {
union _Tcp1_Trdr _Lbegin_1 = {0};
union _Tcp1_Trdr _Lend_2 = {0};
_Lbegin_1._Mref = (*_Llex_0).start;
_Lend_2._Mref = (*_Llex_0).cursor;
size_t ret_65_7 = _Lend_2._Mpos - _Lbegin_1._Mpos;
return ret_65_7;
}
void* _Tcp1_Fimage_buffer_1(size_t _Lsize_0) {
size_t _Lbytes_1;
union _Tcp1_Twtr _Lstart_2 = {0};
_Lbytes_1 = ((size_t)(((_Lsize_0 + 1024 + 15) & (-1 ^ 15))));
if(_Lbytes_1 > 16384) {
_Lbytes_1 = 16384;
}
_Lstart_2._Mref = GP_VALUE(0, gp_image_buffer,_Lbytes_1);
_Tcp1_Gimage_end = (_Lstart_2._Mpos + _Lbytes_1);
void* ret_185_4 = _Lstart_2._Mref;
return ret_185_4;
}
size_t _Tcp1_Fencode_image_2(void* _Lbuffer_0, bool _Lheader_1) {
union _Tcp1_Twtr _Lstart_2 = {0};
union _Tcp1_Twtr _Lwriter_3 = {0};
int32_t _Lnames_4;
int32_t _Lscopes_5;
_Lstart_2._Mref = _Lbuffer_0;
_Lwriter_3._Mref = _Lbuffer_0;
_Lnames_4 = ((int32_t)(_Tcp1_Gidentifier_count));
_Lscopes_5 = ((int32_t)(((int32_t)(_Tcp1_Gscope_count))));
if(_Lheader_1) {
_Lnames_4 = _Tcp1_Gheader_identifier_count;
_Lscopes_5 = _Tcp1_Gheader_scope_count;
}
GP_TRY(0, _Tcp1_Twtr_Fn_2,&_Lwriter_3, _Lnames_4);
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Lnames_4; i > 0; ) {
i --;
int32_t _Lindex_7;
_Lindex_7 = ((int32_t)(_Li_6));
if(_Lheader_1) {
_Lindex_7 = _Tcp1_Gheader_identifiers[_Li_6];
}
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lwriter_3, _Tcp1_Gidentifier_lengths[_Lindex_7]);
GP_TRY(0, _Tcp1_Twtr_Fcopy_3,&_Lwriter_3, _Tcp1_Gidentifier_text[_Lindex_7], _Tcp1_Gidentifier_lengths[_Lindex_7]);
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lwriter_3, 0);
continue_0:;
_Li_6++;
}
break_0:;
GP_TRY(0, _Tcp1_Twtr_Fn_2,&_Lwriter_3, _Tcp1_Ginclude_count);
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = _Tcp1_Ginclude_count; i > 0; ) {
i --;
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lwriter_3, _Tcp1_Ginclude_lengths[_Li_8]);
GP_TRY(0, _Tcp1_Twtr_Fcopy_3,&_Lwriter_3, _Tcp1_Ginclude_paths[_Li_8], _Tcp1_Ginclude_lengths[_Li_8]);
GP_TRY(0, _Tcp1_Twtr_Fn1_2,&_Lwriter_3, 0);
continue_1:;
_Li_8++;
}
break_1:;
GP_TRY(0, _Tcp1_Twtr_Fn_2,&_Lwriter_3, _Lscopes_5);
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Lscopes_5; i > 0; ) {
i --;
int32_t _Lindex_10;
struct _Tcp1_Tat_data* _Lscope_11;
_Lindex_10 = ((int32_t)(_Li_9));
if(_Lheader_1) {
_Lindex_10 = _Tcp1_Gheader_scopes[_Li_9];
}
_Lscope_11 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gscopes[_Lindex_10])));
GP_TRY(0, _Tcp1_Tname_type_Fwr_2,(*_Lscope_11)._Mtype, &_Lwriter_3);
if((*_Lscope_11)._Mtype == _Tcp1_Tname_type_Cbasic) {
GP_TRY(0, _Tcp1_Tbasic_type_id_Fwr_2,(*_Lscope_11)._Mname._Mbasic, &_Lwriter_3);
} else {
GP_TRY(0, _Tcp1_Tat_Fwr_3,(*_Lscope_11)._Mparent, &_Lwriter_3, _Lheader_1);
GP_TRY(0, _Tcp1_Tid_Fwr_3,(*_Lscope_11)._Mname._Mid, &_Lwriter_3, _Lheader_1);
}
continue_2:;
_Li_9++;
}
break_2:;
GP_TRY(0, _Tcp1_Fwrite_cvar_2,&_Lwriter_3, _Lheader_1);
GP_TRY(0, _Tcp1_Fwrite_gvar_2,&_Lwriter_3, _Lheader_1);
GP_TRY(0, _Tcp1_Fwrite_enum_2,&_Lwriter_3, _Lheader_1);
GP_TRY(0, _Tcp1_Fwrite_struct_2,&_Lwriter_3, _Lheader_1);
GP_TRY(0, _Tcp1_Fwrite_func_2,&_Lwriter_3, _Lheader_1);
GP_TRY(0, _Tcp1_Fwrite_import_2,&_Lwriter_3, _Lheader_1);
GP_TRY(0, _Tcp1_Fwrite_template_code_2,&_Lwriter_3, _Lheader_1);
size_t ret_252_4 = _Lwriter_3._Mpos - _Lstart_2._Mpos;
return ret_252_4;
}
void _Tcp1_Ttype_info_Fcopy_from_2(struct _Tcp1_Ttype_info* _Ltype_info_0, struct _Tcp1_Ttype_info* _Lsource_1) {
memcpy((*_Ltype_info_0)._Mreferences, (*_Lsource_1)._Mreferences, _Tcp1_Ctype_info_star_limit);
(*_Ltype_info_0)._Marray_count = (*_Lsource_1)._Marray_count;
(*_Ltype_info_0)._Mpointer_count = (*_Lsource_1)._Mpointer_count;
(*_Ltype_info_0)._Mconst = (*_Lsource_1)._Mconst;
}
void _Tcp1_Fcheck_parameter_count_0() {
if(_Tcp1_Gpending_parameter_count == 255) {
GP_RETURN((void)0, gp_fail,"A function can have at most 255 parameters");
}
if(_Tcp1_Gpending_group_sizes[(_Tcp1_Gpending_group_count - 1)] == 127) {
GP_RETURN((void)0, gp_fail,"A parameter group can have at most 127 parameters");
}
}
_Tcp1_Tlvar _Tcp1_Tstmt_space_Flvar_new_5(struct _Tcp1_Tstmt_space* _Lspace_0, _Tcp1_Tid _Lname_1, uint32_t _Lrow_2, uint32_t _Lcol_3, bool _Lcheck_duplicate_4) {
int32_t _Li_20;
struct _Tcp1_Tdecl_func* _Lfunction_21;
_Tcp1_Tlvar _Llvar_22;
struct _Tcp1_Tlvar_data* _Litem_23 = {0};
if(_Lcheck_duplicate_4) {
_Tcp1_Tlvar _Lprevious_5;
_Lprevious_5 = ((_Tcp1_Tlvar)(_Tcp1_Tstmt_space_Flookup_local_2(_Lspace_0, _Lname_1)));
if(_Lprevious_5 != _Tcp1_Tlvar_Cnil) {
struct _Tcp1_Tlvar_data* _Lfirst_6;
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Lfirst_6 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1(_Lprevious_5)));
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_19, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_19, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_19, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ": Local variable '", 18u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tid_Fstr_1(_Lname_1), &_L_19, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "' was first declared at ", 24u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_6)._Mrow, &_L_19, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_6)._Mcol, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_19, &_L_18);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_9, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_15, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN(0, gp_reject,);
}
}
_Li_20 = ((int32_t)((*_Lspace_0)._Mlocal_count++));
if((*_Lspace_0)._Mlocal_capacity <= (*_Lspace_0)._Mlocal_count) {
GP_TRY(0, _Tcp1_Fgrow_2,&(*_Lspace_0)._Mlocal_capacity, (*_Lspace_0)._Mlocal_count);
GP_TRY(0, _Tcp1_Fresize_array_2,(*_Lspace_0)._Mlocals, (*_Lspace_0)._Mlocal_capacity);
}
_Lfunction_21 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gcurrent_function));
_Llvar_22 = ((_Tcp1_Tlvar)((*_Lfunction_21)._Mlocal_count++));
(*_Lspace_0)._Mlocals[_Li_20] = _Llvar_22;
if((*_Lfunction_21)._Mlocal_capacity <= (*_Lfunction_21)._Mlocal_count) {
(*_Lfunction_21)._Mlocal_capacity = ((_Tcp1_Tlvar)(GP_VALUE(0, _Tcp1_Fgrow_1,((int32_t)((*_Lfunction_21)._Mlocal_count)))));
GP_TRY(0, _Tcp1_Fresize_array_2,(*_Lfunction_21)._Mlocals, ((int32_t)((*_Lfunction_21)._Mlocal_capacity)));
}
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Litem_23);
(*_Lfunction_21)._Mlocals[_Llvar_22] = _Litem_23;
(*_Litem_23)._Mrow = _Lrow_2;
(*_Litem_23)._Mcol = _Lcol_3;
(*_Litem_23)._Mdecl._Mname = _Lname_1;
(*_Litem_23)._Mdecl._Mtype = _Tcp1_Tat_Cnil;
if(_Lcheck_duplicate_4) {
GP_TRY(0, _Tcp1_Tstmt_space_Findex_local_3,_Lspace_0, _Lname_1, _Llvar_22);
}
_Tcp1_Tlvar ret_95_7 = _Llvar_22;
return ret_95_7;
}
char* _Tcp1_Toverload_Fattribute_1(_Tcp1_Toverload _Lkind_0) {
switch(_Lkind_0) {
case _Tcp1_Toverload_Cget:;
const char* ret_8_22 = "@overload-get";
return ret_8_22;
break;
case _Tcp1_Toverload_Cset:;
const char* ret_9_22 = "@overload-set";
return ret_9_22;
break;
case _Tcp1_Toverload_Cmath:;
const char* ret_10_23 = "@overload-math";
return ret_10_23;
break;
case _Tcp1_Toverload_Cbools:;
const char* ret_11_24 = "@overload-bools";
return ret_11_24;
break;
case _Tcp1_Toverload_Ccompare:;
const char* ret_12_26 = "@overload-compare";
return ret_12_26;
break;
case _Tcp1_Toverload_Cif_begin:;
const char* ret_13_27 = "@overload-if-begin";
return ret_13_27;
break;
case _Tcp1_Toverload_Cif_else:;
const char* ret_14_26 = "@overload-if-else";
return ret_14_26;
break;
case _Tcp1_Toverload_Cif_end:;
const char* ret_15_25 = "@overload-if-end";
return ret_15_25;
break;
case _Tcp1_Toverload_Cstatement:;
const char* ret_16_28 = "@overload-statement";
return ret_16_28;
break;
}
const char* ret_18_7 = "unknown overload";
return ret_18_7;
}
_Tcp1_Texpr_i _Tcp1_Texpr_i_Falloc_0() {
_Tcp1_Texpr_i _Lexpression_id_0;
_Lexpression_id_0 = ((_Tcp1_Texpr_i)(((_Tcp1_Texpr_i)(_Tcp1_Gexpression_count++))));
if(_Tcp1_Gexpression_capacity <= _Tcp1_Gexpression_count) {
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Gexpression_capacity, _Tcp1_Gexpression_count);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gexpressions, _Tcp1_Gexpression_capacity);
}
_Tcp1_Texpr_i ret_160_7 = _Lexpression_id_0;
return ret_160_7;
}
static inline void _Tcp1_Texpr_i_Fset_3(_Tcp1_Texpr_i _Lindex_0, struct _Tcp1_Texpr* _Lexpr_1, _Tcp1_Texpr_type _Ltype_2) {
_Tcp1_Gexpressions[_Lindex_0] = _Lexpr_1;
(*_Lexpr_1)._Mtype = _Ltype_2;
}
_Tcp1_Texpr_i _Tcp1_Ftemporary_local_0() {
struct _Tcp1_Texpr_lvar* _Lnode_0 = {0};
_Tcp1_Texpr_i _Lindex_1;
struct _Tcp1_Tlvar_data* _Llocal_2;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Lnode_0);
_Lindex_1 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Lnode_0)._Mbase, _Tcp1_Texpr_type_Clvar)));
(*_Lnode_0)._Mlvar = GP_VALUE(0, _Tcp1_Tstmt_space_Flvar_new_5,_Tcp1_Gcurrent_block, _Tcp1_Ganonymous_name, _Tcp1_Grow, _Tcp1_Gcol, false);
_Llocal_2 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Lnode_0)._Mlvar)));
_Tcp1_Gdecl_var._Mname = _Tcp1_Ganonymous_name;
cp1_act_decl_var_type(_Tcp1_Tat_Cnil);
GP_TRY(0, _Tcp1_Tdecl_var_data_Fcopy_from_2,&(*_Llocal_2)._Mdecl, &_Tcp1_Gdecl_var);
(*_Llocal_2)._Mflags |= _Tcp1_Tlvar_flags_Cset_expr;
_Tcp1_Texpr_i ret_192_4 = _Lindex_1;
return ret_192_4;
}
_Tcp1_Tlvar _Tcp1_Tstmt_space_Flookup_local_2(struct _Tcp1_Tstmt_space* _Lblock_0, _Tcp1_Tid _Lname_1) {
struct _Tcp1_Tindex* _Ltable_2;
_Ltable_2 = ((struct _Tcp1_Tindex*)((*_Lblock_0)._Mlocal_index));
if(_Ltable_2 != NULL) {
_Tcp1_Tlvar ret_23_10 = ((_Tcp1_Tlvar)(_Tcp1_Tindex_Flookup_name_2(_Ltable_2, _Lname_1)));
return ret_23_10;
}
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Lblock_0)._Mlocal_count; i > 0; ) {
i --;
_Tcp1_Tlvar _Llocal_4;
_Llocal_4 = ((_Tcp1_Tlvar)((*_Lblock_0)._Mlocals[_Li_3]));
if(_Tcp1_Tlvar_Fname_1(_Llocal_4) == _Lname_1) {
_Tcp1_Tlvar ret_27_36 = _Llocal_4;
return ret_27_36;
}
continue_0:;
_Li_3++;
}
break_0:;
_Tcp1_Tlvar ret_29_7 = _Tcp1_Tlvar_Cnil;
return ret_29_7;
}
static inline char* _Tcp1_Tinclude_Fstr_1(_Tcp1_Tinclude _Lpath_0) {
char* ret_80_7 = _Tcp1_Ginclude_paths[_Lpath_0];
return ret_80_7;
}
static inline uint8_t _Tcp1_Tinclude_Flen_1(_Tcp1_Tinclude _Lpath_0) {
uint8_t ret_83_7 = _Tcp1_Ginclude_lengths[_Lpath_0];
return ret_83_7;
}
void _Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Tcp1_Tinclude _Lpath_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lformat_2) {
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(_Lfmt_1, _Tcp1_Tinclude_Fstr_1(_Lpath_0), _Tcp1_Tinclude_Flen_1(_Lpath_0), _Lformat_2);
}
void _Tcp1_Tindex_Fensure_1(struct _Tcp1_Tindex* _Ltable_0) {
struct _Tcp1_Tentry* _Lold_1;
uint32_t _Lsize_2;
uint32_t _Lcap_3;
if(((*_Ltable_0)._Mcount * 3) < ((*_Ltable_0)._Mmask * 2)) {
return;
}
_Lold_1 = ((struct _Tcp1_Tentry*)((*_Ltable_0)._Mslots));
_Lsize_2 = ((uint32_t)(((*_Ltable_0)._Mmask + 1)));
_Lcap_3 = ((uint32_t)((_Lsize_2 * 2)));
if(_Lold_1 == NULL) {
_Lcap_3 = 64;
}
(*_Ltable_0)._Mmask = (_Lcap_3 - 1);
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Ltable_0)._Mslots, _Lcap_3);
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
_Lpos_7 = ((uint32_t)((_Lhash_6 & (*_Ltable_0)._Mmask)));
while((*_Ltable_0)._Mslots[_Lpos_7]._Mrow != 0) {
_Lpos_7 = ((_Lpos_7 + 1) & (*_Ltable_0)._Mmask);
continue_1:;
}
break_1:;
_Tcp1_Tindex_Finsert_4(_Ltable_0, _Lpos_7, _Lhash_6, _Lrow_5);
continue_0:;
_Li_4++;
}
break_0:;
}
uint32_t _Tcp1_Fname_hash_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1) {
uint32_t ret_102_4 = (((uint32_t)(_Lscope_0)) * 16777619) ^ (((uint32_t)(_Lname_1)) * 16777633);
return ret_102_4;
}
void _Tcp1_Tindex_Finsert_4(struct _Tcp1_Tindex* _Ltable_0, uint32_t _Lpos_1, uint32_t _Lhash_2, uint32_t _Lrow_3) {
(*_Ltable_0)._Mslots[_Lpos_1]._Mhash = _Lhash_2;
(*_Ltable_0)._Mslots[_Lpos_1]._Mrow = _Lrow_3;
}
uint32_t _Tcp1_Fdefinition_slot_3(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1, uint32_t _Lhash_2) {
struct _Tcp1_Tindex* _Ltable_3;
uint32_t _Lpos_4;
_Ltable_3 = ((struct _Tcp1_Tindex*)((&_Tcp1_Gdefinitions)));
_Lpos_4 = ((uint32_t)((_Lhash_2 & (*_Ltable_3)._Mmask)));
while((*_Ltable_3)._Mslots[_Lpos_4]._Mrow != 0) {
if((*_Ltable_3)._Mslots[_Lpos_4]._Mhash == _Lhash_2) {
struct _Tcp1_Ttemplate_code_data* _Ld_5;
_Ld_5 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplates[((*_Ltable_3)._Mslots[_Lpos_4]._Mrow - 1)])));
if((((*_Ld_5)._Mat == _Lscope_0) && ((*_Ld_5)._Mname == _Lname_1))) {
goto break_0;
}
}
_Lpos_4 = ((_Lpos_4 + 1) & (*_Ltable_3)._Mmask);
continue_0:;
}
break_0:;
uint32_t ret_114_4 = _Lpos_4;
return ret_114_4;
}
void _Tcp1_Fduplicate_template_2(struct _Tcp1_Ttemplate_code_data* _Lduplicate_0, struct _Tcp1_Ttemplate_code_data* _Lfirst_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
gp_position((*_Lduplicate_0)._Mrow, 1);
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Duplicate template '", 20u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lduplicate_0)._Mname, &_L_7, &_L_3);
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
_Tcp1_Tat _Tcp1_Fnew_scope_0() {
_Tcp1_Tat _Lindex_0;
_Lindex_0 = ((_Tcp1_Tat)(_Tcp1_Gscope_count++));
if(_Tcp1_Gscope_capacity <= _Tcp1_Gscope_count) {
_Tcp1_Gscope_capacity = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gscope_count)))));
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gscopes, ((int32_t)(_Tcp1_Gscope_capacity)));
}
_Tcp1_Tat ret_254_4 = _Lindex_0;
return ret_254_4;
}
uint32_t _Tcp1_Tindex_Fidentifier_slot_2(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tid _Lname_1) {
uint32_t _Lslot_2;
_Lslot_2 = ((uint32_t)((((uint32_t)(_Lname_1)) & (*_Ltable_0)._Mmask)));
while((*_Ltable_0)._Mslots[_Lslot_2]._Mrow != 0) {
if((*_Ltable_0)._Mslots[_Lslot_2]._Mhash == ((uint32_t)(_Lname_1))) {
goto break_0;
}
_Lslot_2 = ((_Lslot_2 + 1) & (*_Ltable_0)._Mmask);
continue_0:;
}
break_0:;
uint32_t ret_78_7 = _Lslot_2;
return ret_78_7;
}
int32_t _Tcp1_Tindex_Fget_or_insert_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lparent_1, _Tcp1_Tname_type _Lkind_2, _Tcp1_Tid _Lname_3, int32_t _Lindex_4) {
uint32_t _Lhash_5;
uint32_t _Lslot_6;
GP_TRY(0, _Tcp1_Tindex_Fensure_1,_Ltable_0);
_Lhash_5 = ((uint32_t)(_Tcp1_Fscope_hash_3(_Lparent_1, _Lkind_2, _Lname_3)));
_Lslot_6 = ((uint32_t)(_Tcp1_Tindex_Fscope_slot_5(_Ltable_0, _Lparent_1, _Lkind_2, _Lname_3, _Lhash_5)));
if((*_Ltable_0)._Mslots[_Lslot_6]._Mrow != 0) {
int32_t ret_64_39 = ((int32_t)((*_Ltable_0)._Mslots[_Lslot_6]._Mrow - 1));
return ret_64_39;
}
_Tcp1_Tindex_Finsert_4(_Ltable_0, _Lslot_6, _Lhash_5, _Lindex_4 + 1);
(*_Ltable_0)._Mcount++;
int32_t ret_67_7 = -1;
return ret_67_7;
}
void _Tcp1_Ffunc_stmt_add_1(struct _Tcp1_Tstmt* _Lstatement_0) {
(*_Lstatement_0)._Mstmt_next = NULL;
if((*_Tcp1_Gcurrent_block)._Mstmt_last == NULL) {
(*_Tcp1_Gcurrent_block)._Mstmt_first = _Lstatement_0;
(*_Tcp1_Gcurrent_block)._Mstmt_last = _Lstatement_0;
} else {
(*(*_Tcp1_Gcurrent_block)._Mstmt_last)._Mstmt_next = _Lstatement_0;
(*_Tcp1_Gcurrent_block)._Mstmt_last = _Lstatement_0;
}
}
uint32_t _Tcp1_Fscan_line_4(uint8_t* _Ltext_0, uint32_t _Lindent_1, uint32_t* _Llength_2, uint32_t _Lrow_3) {
uint32_t _Lcursor_4;
uint32_t _Llast_5;
_Lcursor_4 = ((uint32_t)(_Lindent_1));
_Llast_5 = ((uint32_t)(((uint32_t)(0))));
while(_Lcursor_4 < (*_Llength_2)) {
uint8_t _Lch_6;
_Lch_6 = ((uint8_t)(_Ltext_0[_Lcursor_4]));
if(_Lch_6 == ' ') {
_Lcursor_4++;
goto continue_0;
}
if(_Lch_6 == '\011') {
GP_TRY(0, _Tcp1_Ftext_error_3,_Lrow_3, _Lcursor_4 + 1, "Tabs are not allowed in CP1 source. Replace the tab with spaces.");
}
if(((_Lch_6 == '/') && ((_Lcursor_4 + 1) < (*_Llength_2)) && (_Ltext_0[(_Lcursor_4 + 1)] == '/'))) {
if((((_Lcursor_4 + 2) >= (*_Llength_2)) || (_Ltext_0[(_Lcursor_4 + 2)] != ' '))) {
GP_TRY(0, _Tcp1_Ftext_error_3,_Lrow_3, _Lcursor_4 + 1, "There must be a space after the '//' comment");
}
(*_Llength_2) = _Lcursor_4;
if(_Lcursor_4 != 0) {
if(_Ltext_0[(_Lcursor_4 - 1)] != ' ') {
GP_TRY(0, _Tcp1_Ftext_error_3,_Lrow_3, _Lcursor_4 + 1, "There must be a space before the '//' comment");
}
(*_Llength_2)--;
}
goto break_0;
}
if(_Lch_6 == '"') {
_Lcursor_4 = GP_VALUE(0, _Tcp1_Fquoted_end_6,_Ltext_0, _Lcursor_4 + 1, *_Llength_2, _Lrow_3, '"', true);
} else if(((_Lch_6 == '\'') && ((_Lcursor_4 + 1) < (*_Llength_2)))) {
uint8_t _Lnext_7;
char _Lclose_8;
_Lnext_7 = ((uint8_t)(_Ltext_0[(_Lcursor_4 + 1)]));
_Lclose_8 = ((char)(_Tcp1_Fraw_terminator_1(_Lnext_7)));
if(_Lnext_7 == '\'') {
_Lcursor_4 = GP_VALUE(0, _Tcp1_Fcharacter_end_4,_Ltext_0, _Lcursor_4, *_Llength_2, _Lrow_3);
} else if(_Lclose_8 != 0) {
_Lcursor_4 = GP_VALUE(0, _Tcp1_Fquoted_end_6,_Ltext_0, _Lcursor_4 + 2, *_Llength_2, _Lrow_3, _Lclose_8, false);
} else if((((_Lnext_7 == '-') || (_Lnext_7 == '=')) && ((_Lcursor_4 + 2) < (*_Llength_2)) && (_Ltext_0[(_Lcursor_4 + 2)] == ' '))) {
uint32_t ret_155_13 = _Lcursor_4 + 1;
return ret_155_13;
} else {
_Lcursor_4++;
}
_Llast_5 = _Lcursor_4;
if(_Ltext_0[(_Llast_5 - 1)] == ':') {
_Llast_5--;
}
goto continue_0;
} else {
_Lcursor_4++;
}
_Llast_5 = _Lcursor_4;
continue_0:;
}
break_0:;
uint32_t ret_167_4 = _Llast_5;
return ret_167_4;
}
char _Tcp1_Fraw_terminator_1(char _Lopen_0) {
if(_Lopen_0 == '"') {
char ret_78_21 = '"';
return ret_78_21;
}
if(_Lopen_0 == '<') {
char ret_79_21 = '>';
return ret_79_21;
}
if(_Lopen_0 == '[') {
char ret_80_21 = ']';
return ret_80_21;
}
if(_Lopen_0 == '{') {
char ret_81_21 = '}';
return ret_81_21;
}
if(_Lopen_0 == '(') {
char ret_82_21 = ')';
return ret_82_21;
}
int32_t ret_83_4 = 0;
return ret_83_4;
}
static inline void _Tcp1_Twtr_Fn_2(union _Tcp1_Twtr* _Lwriter_0, uint32_t _Lvalue_1) {
if(_Lvalue_1 < 128) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, (_Lvalue_1 << 1) | 1);
} else {
GP_TRY((void)0, _Tcp1_Twtr_FN_2,_Lwriter_0, _Lvalue_1);
}
}
static inline void _Tcp1_Twtr_Fn1_2(union _Tcp1_Twtr* _Lwriter_0, uint8_t _Lbyte_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fcheck_2,_Lwriter_0, 1);
(*_Lwriter_0)._Mp1[0] = _Lbyte_1;
(*_Lwriter_0)._Mpos++;
}
static inline void _Tcp1_Twtr_Fcopy_3(union _Tcp1_Twtr* _Lwriter_0, void* _Ldata_1, int32_t _Lsize_2) {
GP_TRY((void)0, _Tcp1_Twtr_Fcheck_2,_Lwriter_0, _Lsize_2);
if(_Lsize_2 != 0) {
memcpy((*_Lwriter_0)._Mref, _Ldata_1, _Lsize_2);
}
(*_Lwriter_0)._Mpos += _Lsize_2;
}
static inline void _Tcp1_Tname_type_Fwr_2(_Tcp1_Tname_type _Lkind_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Lkind_0)));
}
static inline void _Tcp1_Tbasic_type_id_Fwr_2(_Tcp1_Tbasic_type_id _Lkind_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Lkind_0)));
}
static inline void _Tcp1_Tat_Fwr_3(_Tcp1_Tat _Lat_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
if(_Lat_0 == _Tcp1_Tat_Cnil) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, 0);
} else {
if(_Lheader_2) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, _Tcp1_Gheader_scope_index[_Lat_0]);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, 1 + ((int32_t)(_Lat_0)));
_Tcp1_Tat_Fput_to_header_1(_Lat_0);
}
}
}
static inline void _Tcp1_Tid_Fwr_3(_Tcp1_Tid _Lid_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
if(_Lid_0 == _Tcp1_Tid_Cnil) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, 0);
} else {
if(_Lheader_2) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, _Tcp1_Gheader_identifier_index[_Lid_0]);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, 1 + ((int32_t)(_Lid_0)));
if(((_Tcp1_Gheader_identifier_index != NULL) && (_Tcp1_Gheader_identifier_index[_Lid_0] == 0))) {
_Tcp1_Gheader_identifier_index[_Lid_0] = (_Tcp1_Gheader_identifier_count + 1);
_Tcp1_Gheader_identifiers[_Tcp1_Gheader_identifier_count++] = ((int32_t)(_Lid_0));
}
}
}
}
void _Tcp1_Fwrite_cvar_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, ((int32_t)(_Tcp1_Gconstant_count)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gconstant_count; i > 0; ) {
i --;
struct _Tcp1_Tcvar_data* _Lcvar_3;
_Lcvar_3 = ((struct _Tcp1_Tcvar_data*)((&_Tcp1_Gconstants[_Li_2])));
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,(*_Lcvar_3)._Minclude, _Lwriter_0);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lcvar_3)._Mat, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Lcvar_3)._Mdecl, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tcvar_flags_Fwr_2,(*_Lcvar_3)._Mflags, _Lwriter_0);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lcvar_3)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lcvar_3)._Mcol);
if(((*_Lcvar_3)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0) {
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lcvar_3)._Mexpr_set, _Lwriter_0, _Lheader_1);
} else {
GP_TRY((void)0, _Tcp1_Tcvar_Fwr_2,(*_Lcvar_3)._Mlast_cvar, _Lwriter_0);
}
continue_0:;
_Li_2++;
}
break_0:;
}
void _Tcp1_Fwrite_gvar_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, ((int32_t)(_Tcp1_Gglobal_count)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gglobal_count; i > 0; ) {
i --;
struct _Tcp1_Tdecl_gvar* _Lgvar_3;
_Lgvar_3 = ((struct _Tcp1_Tdecl_gvar*)((&_Tcp1_Gglobals[_Li_2])));
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,(*_Lgvar_3)._Minclude, _Lwriter_0);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lgvar_3)._Mat, _Lwriter_0, _Lheader_1);
if(_Lheader_1) {
(*_Lgvar_3)._Mdecl._Mflags |= _Tcp1_Tvar_flags_Cextern;
}
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Lgvar_3)._Mdecl, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lgvar_3)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lgvar_3)._Mcol);
continue_0:;
_Li_2++;
}
break_0:;
}
void _Tcp1_Fwrite_enum_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, ((int32_t)(_Tcp1_Genum_count)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Genum_count; i > 0; ) {
i --;
struct _Tcp1_Tenum_data* _Lenumeration_3;
_Lenumeration_3 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Genums[_Li_2++]));
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lenumeration_3)._Mbegin_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lenumeration_3)._Mbegin_col);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lenumeration_3)._Mend_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lenumeration_3)._Mend_col);
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,(*_Lenumeration_3)._Minclude, _Lwriter_0);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lenumeration_3)._Mat, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lenumeration_3)._Mbase_type, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tenum_flags_Fwr_2,(*_Lenumeration_3)._Mflags, _Lwriter_0);
if(((*_Lenumeration_3)._Mflags & _Tcp1_Tenum_flags_Creal_name) != _Tcp1_Tenum_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lenumeration_3)._Mreal_name, _Lwriter_0, _Lheader_1);
}
if(((*_Lenumeration_3)._Mflags & _Tcp1_Tenum_flags_Csoa_field) != _Tcp1_Tenum_flags_C0) {
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lenumeration_3)._Msoa_field_gvar_at, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lenumeration_3)._Msoa_field_gvar_id, _Lwriter_0, _Lheader_1);
}
continue_0:;
}
break_0:;
}
void _Tcp1_Fwrite_struct_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, ((int32_t)(_Tcp1_Gstruct_count)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gstruct_count; i > 0; ) {
i --;
struct _Tcp1_Tstruct_data* _Lrecord_3;
_Lrecord_3 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Gstructs[_Li_2++]));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, (*_Lrecord_3)._Mfield_count);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lrecord_3)._Mbegin_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lrecord_3)._Mbegin_col);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lrecord_3)._Mend_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lrecord_3)._Mend_col);
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,(*_Lrecord_3)._Minclude, _Lwriter_0);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lrecord_3)._Mat, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tstruct_flags_Fwr_2,(*_Lrecord_3)._Mflags, _Lwriter_0);
int32_t _Lj_4;
_Lj_4 = ((int32_t)(0));
for(int i = (*_Lrecord_3)._Mfield_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Tfvar_data_Fwr_3,&(*_Lrecord_3)._Mfields[_Lj_4], _Lwriter_0, _Lheader_1);
continue_1:;
_Lj_4++;
}
break_1:;
if(((*_Lrecord_3)._Mflags & _Tcp1_Tstruct_flags_Creal_name) != _Tcp1_Tstruct_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lrecord_3)._Mreal_name, _Lwriter_0, _Lheader_1);
}
if(((*_Lrecord_3)._Mflags & _Tcp1_Tstruct_flags_Caligned) != _Tcp1_Tstruct_flags_C0) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lrecord_3)._Maligned);
}
continue_0:;
}
break_0:;
}
static inline void _Tcp1_Fwrite_func_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, ((int32_t)(_Tcp1_Gfunction_count)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gfunction_count; i > 0; ) {
i --;
struct _Tcp1_Tdecl_func* _Lfunction_3;
_Tcp1_Tfunc_flags _Lflags_6;
_Lfunction_3 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunction_list[_Li_2++]));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, (*_Lfunction_3)._Mparameter_count);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lfunction_3)._Mbegin_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lfunction_3)._Mbegin_col);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lfunction_3)._Mend_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lfunction_3)._Mend_col);
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,(*_Lfunction_3)._Minclude, _Lwriter_0);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lfunction_3)._Mat, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, ((uint8_t)((*_Lfunction_3)._Mangle)));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Lfunction_3)._Mdecl, _Lwriter_0, _Lheader_1);
int32_t _Lj_4;
_Lj_4 = ((int32_t)(0));
for(int i = (*_Lfunction_3)._Mparameter_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Tfarg_Fwr_3,&(*_Lfunction_3)._Mparameters[_Lj_4], _Lwriter_0, _Lheader_1);
continue_1:;
_Lj_4++;
}
break_1:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, (*_Lfunction_3)._Mreceiver_index);
if((*_Lfunction_3)._Mreceiver_index != -1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, (*_Lfunction_3)._Mreceiver_group);
}
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, (*_Lfunction_3)._Mgroup_count);
int32_t _Lj_5;
_Lj_5 = ((int32_t)(0));
for(int i = (*_Lfunction_3)._Mgroup_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, (*_Lfunction_3)._Mgroup_sizes[_Lj_5]);
continue_2:;
_Lj_5++;
}
break_2:;
_Lflags_6 = ((_Tcp1_Tfunc_flags)((*_Lfunction_3)._Mflags));
if((_Lheader_1 && ((_Lflags_6 & _Tcp1_Tfunc_flags_Cinline) == _Tcp1_Tfunc_flags_C0))) {
_Lflags_6 = (((_Tcp1_Tfunc_flags)(((uint32_t)(_Lflags_6)) & (-1 ^ ((uint32_t)(_Tcp1_Tfunc_flags_Chas_body))))));
}
GP_TRY((void)0, _Tcp1_Tfunc_flags_Fwr_2,_Lflags_6, _Lwriter_0);
if(((*_Lfunction_3)._Mflags & _Tcp1_Tfunc_flags_Creal_name) != _Tcp1_Tfunc_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lfunction_3)._Mreal_name, _Lwriter_0, _Lheader_1);
}
if(((*_Lfunction_3)._Mflags & _Tcp1_Tfunc_flags_Cmeta_method) != _Tcp1_Tfunc_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lfunction_3)._Mmeta_method_prefix1, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lfunction_3)._Mmeta_method_prefix2, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lfunction_3)._Mmeta_method_end, _Lwriter_0, _Lheader_1);
}
if(((*_Lfunction_3)._Mflags & _Tcp1_Tfunc_flags_Ccase) != _Tcp1_Tfunc_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lfunction_3)._Mcas, _Lwriter_0, _Lheader_1);
}
if(((*_Lfunction_3)._Mflags & _Tcp1_Tfunc_flags_Cdecl) != _Tcp1_Tfunc_flags_C0) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Lfunction_3)._Mdecl_len);
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lwriter_0, (*_Lfunction_3)._Mdecl_str, (*_Lfunction_3)._Mdecl_len);
}
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, ((uint8_t)((*_Lfunction_3)._Moverload)));
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tcp1_Tfunc_Fwr_2,_Tcp1_Gentry_point, _Lwriter_0);
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Tcp1_Gfunction_count; i > 0; ) {
i --;
struct _Tcp1_Tdecl_func* _Lfunction_8;
union _Tcp1_Twtr _Lsize_field_9 = {0};
size_t _Lbody_start_10;
_Lfunction_8 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunction_list[_Li_7++]));
if(((*_Lfunction_8)._Mflags & _Tcp1_Tfunc_flags_Chas_body) == _Tcp1_Tfunc_flags_C0) {
goto continue_3;
}
if((_Lheader_1 && (((*_Lfunction_8)._Mflags & _Tcp1_Tfunc_flags_Cinline) == _Tcp1_Tfunc_flags_C0))) {
goto continue_3;
}
_Lsize_field_9._Mp1 = (*_Lwriter_0)._Mp1;
GP_TRY((void)0, _Tcp1_Twtr_Fcheck_2,_Lwriter_0, 4);
(*_Lwriter_0)._Mpos += 4;
_Lbody_start_10 = ((size_t)((*_Lwriter_0)._Mpos));
GP_TRY((void)0, _Tcp1_Tdecl_func_Flvars_wr_3,_Lfunction_8, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_3,(*_Lfunction_8)._Mstmt_space, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn4_2,&_Lsize_field_9, (*_Lwriter_0)._Mpos - _Lbody_start_10);
continue_3:;
}
break_3:;
}
static inline void _Tcp1_Fwrite_import_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, _Tcp1_Gimport_count);
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gimport_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Tinclude_Fwr_2,_Tcp1_Gimports[_Li_2], _Lwriter_0);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lwriter_0, (_Tcp1_Grequired_imports[(_Li_2 >> 3)] & (1 << (_Li_2 & 7))) != 0);
continue_0:;
_Li_2++;
}
break_0:;
}
static inline void _Tcp1_Fwrite_template_code_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lheader_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, ((uint32_t)(_Tcp1_Gtemplate_count)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gtemplate_count; i > 0; ) {
i --;
struct _Tcp1_Ttemplate_code_data* _Ldefinition_3;
_Ldefinition_3 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplates[_Li_2++])));
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Ldefinition_3)._Mname, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Ldefinition_3)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Ldefinition_3)._Mline_count);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lwriter_0, (*_Ldefinition_3)._Mno_cache);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, ((uint8_t)((*_Ldefinition_3)._Mbackend)));
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lwriter_0, (*_Ldefinition_3)._Mwith_reflection);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Ldefinition_3)._Mcode_len);
GP_TRY((void)0, _Tcp1_Twtr_Fn4_2,_Lwriter_0, (*_Ldefinition_3)._Mcode_crc32c);
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lwriter_0, (*_Ldefinition_3)._Mcode, (*_Ldefinition_3)._Mcode_len);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Ldefinition_3)._Mat, _Lwriter_0, _Lheader_1);
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, ((uint32_t)(_Tcp1_Ginstance_count)));
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Tcp1_Ginstance_count; i > 0; ) {
i --;
struct _Tcp1_Ttemplate_inst_data* _Linstance_5;
_Linstance_5 = ((struct _Tcp1_Ttemplate_inst_data*)((&_Tcp1_Gtemplate_instances[_Li_4++])));
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Linstance_5)._Mname, _Lwriter_0, _Lheader_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Linstance_5)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Linstance_5)._Mcol);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_0, (*_Linstance_5)._Marg_len);
GP_TRY((void)0, _Tcp1_Twtr_Fn4_2,_Lwriter_0, (*_Linstance_5)._Marg_crc32c);
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lwriter_0, (*_Linstance_5)._Marg, (*_Linstance_5)._Marg_len);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Linstance_5)._Mat, _Lwriter_0, _Lheader_1);
continue_1:;
}
break_1:;
}
void _Tcp1_Tstmt_space_Findex_local_3(struct _Tcp1_Tstmt_space* _Lblock_0, _Tcp1_Tid _Lname_1, _Tcp1_Tlvar _Lindex_2) {
if((*_Lblock_0)._Mlocal_index != NULL) {
GP_TRY((void)0, _Tcp1_Tindex_Fbind_name_3,(*_Lblock_0)._Mlocal_index, _Lname_1, ((int32_t)(_Lindex_2)));
} else if((*_Lblock_0)._Mlocal_count > _Tcp1_Clinear_local_limit) {
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,(*_Lblock_0)._Mlocal_index);
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Lblock_0)._Mlocal_count; i > 0; ) {
i --;
_Tcp1_Tlvar _Llocal_4;
_Tcp1_Tid _Lkey_5;
_Llocal_4 = ((_Tcp1_Tlvar)((*_Lblock_0)._Mlocals[_Li_3]));
_Lkey_5 = ((_Tcp1_Tid)(_Tcp1_Tlvar_Fname_1(_Llocal_4)));
if(_Lkey_5 != _Tcp1_Ganonymous_name) {
GP_TRY((void)0, _Tcp1_Tindex_Fbind_name_3,(*_Lblock_0)._Mlocal_index, _Lkey_5, ((int32_t)(_Llocal_4)));
}
continue_0:;
_Li_3++;
}
break_0:;
}
}
static inline _Tcp1_Tid _Tcp1_Tlvar_Fname_1(_Tcp1_Tlvar _Llocal_id_0) {
_Tcp1_Tid ret_9_7 = (*_Tcp1_Tlvar_Fptr_1(_Llocal_id_0))._Mdecl._Mname;
return ret_9_7;
}
uint32_t _Tcp1_Fscope_hash_3(_Tcp1_Tat _Lparent_0, _Tcp1_Tname_type _Lkind_1, _Tcp1_Tid _Lname_2) {
uint32_t ret_92_4 = ((((uint32_t)(_Lparent_0)) * 16777619) ^ ((uint32_t)(_Lname_2))) + (((uint32_t)(_Lkind_1)) * 31);
return ret_92_4;
}
uint32_t _Tcp1_Tindex_Fscope_slot_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lparent_1, _Tcp1_Tname_type _Lkind_2, _Tcp1_Tid _Lname_3, uint32_t _Lhash_4) {
uint32_t _Lslot_5;
_Lslot_5 = ((uint32_t)((_Lhash_4 & (*_Ltable_0)._Mmask)));
while((*_Ltable_0)._Mslots[_Lslot_5]._Mrow != 0) {
if((*_Ltable_0)._Mslots[_Lslot_5]._Mhash == _Lhash_4) {
struct _Tcp1_Tat_data* _Lscope_6;
_Lscope_6 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gscopes[((*_Ltable_0)._Mslots[_Lslot_5]._Mrow - 1)])));
if((((*_Lscope_6)._Mparent == _Lparent_1) && ((*_Lscope_6)._Mtype == _Lkind_2) && ((*_Lscope_6)._Mname._Mid == _Lname_3))) {
goto break_0;
}
}
_Lslot_5 = ((_Lslot_5 + 1) & (*_Ltable_0)._Mmask);
continue_0:;
}
break_0:;
uint32_t ret_58_7 = _Lslot_5;
return ret_58_7;
}
uint32_t _Tcp1_Fquoted_end_6(uint8_t* _Ltext_0, uint32_t _Lstart_1, uint32_t _Llength_2, uint32_t _Lrow_3, char _Lclose_4, bool _Lescaped_5) {
uint32_t _Lcursor_6;
_Lcursor_6 = ((uint32_t)(_Lstart_1));
while(_Lcursor_6 < _Llength_2) {
uint8_t _Lch_7;
_Lch_7 = ((uint8_t)(_Ltext_0[_Lcursor_6++]));
if(_Lch_7 == _Lclose_4) {
uint32_t ret_90_24 = _Lcursor_6;
return ret_90_24;
}
if((_Lescaped_5 && (_Lch_7 == '\\'))) {
if(_Lcursor_6 == _Llength_2) {
GP_TRY(0, _Tcp1_Ftext_error_3,_Lrow_3, _Lcursor_6, "Encountered invalid escape sequence in the string: '\\(newline)'");
}
switch(_Ltext_0[_Lcursor_6]) {
case '0':;
case '\\':;
case '"':;
case '\'':;
case 'a':;
case 'b':;
case 'f':;
case 'n':;
case 'r':;
case 't':;
case 'v':;
case '$':;
_Lcursor_6++;
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(input_path, &_L_16, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_16, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcursor_6, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ": Encountered invalid escape sequence in the string: '\\", 55u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(((char)(_Ltext_0[_Lcursor_6])), &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "'\012", 2u, &_L_15);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_16);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_10, &_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_11, &_L_16);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_12, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
GP_RETURN(0, gp_reject,);
break;
}
}
continue_0:;
}
break_0:;
GP_TRY(0, _Tcp1_Ftext_error_3,_Lrow_3, _Llength_2, "Unterminated string");
uint32_t ret_103_4 = _Llength_2;
return ret_103_4;
}
uint32_t _Tcp1_Fcharacter_end_4(uint8_t* _Ltext_0, uint32_t _Lstart_1, uint32_t _Llength_2, uint32_t _Lrow_3) {
uint8_t _Lch_4;
if((_Lstart_1 + 2) >= _Llength_2) {
GP_TRY(0, _Tcp1_Ftext_error_3,_Lrow_3, _Lstart_1 + 1, "Missing character, please use an escaped character such as ''\\n");
}
_Lch_4 = ((uint8_t)(_Ltext_0[(_Lstart_1 + 2)]));
if(_Lch_4 == '\\') {
if((_Lstart_1 + 3) >= _Llength_2) {
GP_TRY(0, _Tcp1_Ftext_error_3,_Lrow_3, _Lstart_1 + 1, "Incomplete character escape");
}
if(_Ltext_0[(_Lstart_1 + 3)] == '"') {
GP_TRY(0, _Tcp1_Ftext_error_3,_Lrow_3, _Lstart_1 + 1, "char ''\\\" is invalid, please use ''\" instead");
}
uint32_t ret_111_7 = _Lstart_1 + 4;
return ret_111_7;
}
switch(_Lch_4) {
case '\'':;
GP_TRY(0, _Tcp1_Ftext_error_3,_Lrow_3, _Lstart_1 + 1, "char ''' is invalid, please use ''\\' instead");
break;
case '\007':;
case '\010':;
case '\014':;
case '\012':;
case '\015':;
case '\011':;
case '\013':;
GP_TRY(0, _Tcp1_Ftext_error_3,_Lrow_3, _Lstart_1 + 1, "Invalid control character, please use a character escape");
break;
}
uint32_t ret_119_4 = _Lstart_1 + 3;
return ret_119_4;
}
void _Tcp1_Twtr_FN_2(union _Tcp1_Twtr* _Lwriter_0, uint64_t _Lvalue_1) {
uint32_t _Ltail_2;
uint64_t _Lremaining_3;
_Ltail_2 = ((uint32_t)(((uint32_t)(0))));
_Lremaining_3 = ((uint64_t)((_Lvalue_1 >> 7)));
while(((_Lremaining_3 != 0) && (_Ltail_2 < 8))) {
_Ltail_2++;
_Lremaining_3 = (_Lremaining_3 >> 7);
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fcheck_2,_Lwriter_0, _Ltail_2 + 1);
if(_Ltail_2 == 8) {
(*_Lwriter_0)._Mp1[0] = 0;
} else {
(*_Lwriter_0)._Mp1[0] = (((_Lvalue_1 << 1) | 1) << _Ltail_2);
_Lvalue_1 = (_Lvalue_1 >> (7 - _Ltail_2));
}
int32_t _Li_4;
_Li_4 = ((int32_t)(1));
for(int i = _Ltail_2; i > 0; ) {
i --;
(*_Lwriter_0)._Mp1[_Li_4] = _Lvalue_1;
_Lvalue_1 = (_Lvalue_1 >> 8);
continue_1:;
_Li_4++;
}
break_1:;
(*_Lwriter_0)._Mpos += (_Ltail_2 + 1);
}
static inline void _Tcp1_Twtr_Fcheck_2(union _Tcp1_Twtr* _Lwriter_0, size_t _Lsize_1) {
if((((*_Lwriter_0)._Mpos > _Tcp1_Gimage_end) || (_Lsize_1 > (_Tcp1_Gimage_end - (*_Lwriter_0)._Mpos)))) {
_Tcp1_Gimage_end = GP_VALUE((void)0, gp_grow_image,(*_Lwriter_0)._Mpos, _Lsize_1);
}
}
void _Tcp1_Tat_Fput_to_header_1(_Tcp1_Tat _Lat_0) {
if(((_Tcp1_Gheader_scope_index != NULL) && (_Tcp1_Gheader_scope_index[_Lat_0] == 0))) {
_Tcp1_Gheader_scope_index[_Lat_0] = (_Tcp1_Gheader_scope_count + 1);
_Tcp1_Gheader_scopes[_Tcp1_Gheader_scope_count++] = ((int32_t)(_Lat_0));
if(((_Lat_0 != _Tcp1_Tat_Croot) && (_Lat_0 != _Tcp1_Tat_Crelative))) {
_Tcp1_Tat_Fput_to_header_1((*_Tcp1_Tat_Fptr_1(_Lat_0))._Mparent);
}
}
}
static inline void _Tcp1_Tinclude_Fwr_2(_Tcp1_Tinclude _Lpath_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, ((int32_t)(_Lpath_0)) + 1);
}
void _Tcp1_Tdecl_var_data_Fwr_3(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Ldeclaration_0)._Mname, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Ldeclaration_0)._Mtype, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tvar_flags_Fwr_2,(*_Ldeclaration_0)._Mflags, _Lwriter_1);
if(((*_Ldeclaration_0)._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Ldeclaration_0)._Mreal_name, _Lwriter_1, _Lheader_2);
}
GP_TRY((void)0, _Tcp1_Ttype_info_Fwr_2,&(*_Ldeclaration_0)._Mtype_info, _Lwriter_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Ldeclaration_0)._Msize_count);
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Ldeclaration_0)._Msize_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Ldeclaration_0)._Msize_expressions[_Li_3], _Lwriter_1, _Lheader_2);
continue_0:;
_Li_3++;
}
break_0:;
}
static inline void _Tcp1_Tcvar_flags_Fwr_2(_Tcp1_Tcvar_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Lflags_0)));
}
void _Tcp1_Texpr_i_Fwr_3(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
if(_Tcp1_Cdebug_rd_wr) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, 255);
}
if(_Lindex_0 == _Tcp1_Texpr_i_Cnil) {
GP_TRY((void)0, _Tcp1_Texpr_type_Fwr_2,_Tcp1_Texpr_type_Cnil, _Lwriter_1);
} else {
struct _Tcp1_Texpr* _Lexpr_3;
_Lexpr_3 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Lindex_0)));
GP_TRY((void)0, _Tcp1_Texpr_type_Fwr_2,(*_Lexpr_3)._Mtype, _Lwriter_1);
switch((*_Lexpr_3)._Mtype) {
case _Tcp1_Texpr_type_Cassign:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_assign_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cbool:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_bool_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cbools:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_bools_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cmethod:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_method_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cfunc:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_func_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Ccast_fast:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_cast_fast_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cchar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_char_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Ccompare:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_compare_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Ccvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_cvar_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cfvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_fvar_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cgvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_gvar_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cindex:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_index_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cint:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_int_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Clvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_lvar_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cmath:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_math_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cmetafunc:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_metafunc_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cmetamethod:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_metamethod_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cnull:;
_Tcp1_Texpr_i_Fwr_null_3(_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cref:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_ref_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Csize_of_type:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_size_of_type_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Csoa_field:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_soa_field_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cstr:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_str_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Texpr_type_Cunary:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_unary_3,_Lexpr_3, _Lwriter_1, _Lheader_2);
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
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, 255);
}
}
static inline void _Tcp1_Tcvar_Fwr_2(_Tcp1_Tcvar _Lconstant_id_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, ((int32_t)(_Lconstant_id_0)) + 1);
}
static inline void _Tcp1_Tenum_flags_Fwr_2(_Tcp1_Tenum_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Lflags_0)));
}
static inline void _Tcp1_Tstruct_flags_Fwr_2(_Tcp1_Tstruct_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Lflags_0)));
}
void _Tcp1_Tfvar_data_Fwr_3(struct _Tcp1_Tfvar_data* _Lfield_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Lfield_0)._Mdecl, _Lwriter_1, _Lheader_2);
}
void _Tcp1_Tfarg_Fwr_3(struct _Tcp1_Tfarg* _Lparameter_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lparameter_0)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lparameter_0)._Mcol);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Lparameter_0)._Mdecl, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Tfunc_flags_Fwr_2(_Tcp1_Tfunc_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, ((uint32_t)(_Lflags_0)));
}
static inline void _Tcp1_Tfunc_Fwr_2(_Tcp1_Tfunc _Lfunction_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, ((int32_t)(_Lfunction_0)) + 1);
}
void _Tcp1_Tdecl_func_Flvars_wr_3(struct _Tcp1_Tdecl_func* _Lfunction_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, ((int32_t)((*_Lfunction_0)._Mlocal_count)));
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Lfunction_0)._Mlocal_count; i > 0; ) {
i --;
struct _Tcp1_Tlvar_data* _Llocal_4;
_Llocal_4 = ((struct _Tcp1_Tlvar_data*)((*_Lfunction_0)._Mlocals[_Li_3]));
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Llocal_4)._Mrow);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Llocal_4)._Mcol);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwr_3,&(*_Llocal_4)._Mdecl, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tlvar_flags_Fwr_2,(*_Llocal_4)._Mflags, _Lwriter_1);
continue_0:;
_Li_3++;
}
break_0:;
}
void _Tcp1_Tstmt_space_Fwr_3(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt* _Lstmt_4;
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lspace_0)._Mlocal_count);
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Lspace_0)._Mlocal_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Tlvar_Fwr_2,(*_Lspace_0)._Mlocals[_Li_3], _Lwriter_1);
continue_0:;
_Li_3++;
}
break_0:;
_Lstmt_4 = ((struct _Tcp1_Tstmt*)((*_Lspace_0)._Mstmt_first));
while(_Lstmt_4 != NULL) {
GP_TRY((void)0, _Tcp1_Tstmt_type_Fwr_2,(*_Lstmt_4)._Mtype, _Lwriter_1);
if(_Tcp1_Cdebug_rd_wr) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, 255);
}
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lstmt_4)._Mbegin_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lstmt_4)._Mbegin_col);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lstmt_4)._Mend_row);
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lstmt_4)._Mend_col);
_Tcp1_Gstatement_row = (*_Lstmt_4)._Mbegin_row;
_Tcp1_Gstatement_column = (*_Lstmt_4)._Mbegin_col;
_Tcp1_Gstatement_end_row = (*_Lstmt_4)._Mend_row;
_Tcp1_Gstatement_end_column = (*_Lstmt_4)._Mend_col;
switch((*_Lstmt_4)._Mtype) {
case _Tcp1_Tstmt_type_Cbreak:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_break_3,_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Ccontinue:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_continue_3,_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cexpr:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_expr_3,_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cif:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_if_3,_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cif_elif:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_if_elif_3,_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cif_else:;
_Tcp1_Tstmt_space_Fwr_if_else_3(_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cif_end:;
_Tcp1_Tstmt_space_Fwr_if_end_3(_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cloop:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_loop_3,_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cloop_end:;
_Tcp1_Tstmt_space_Fwr_loop_end_3(_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Creturn:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_return_3,_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cspace:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_space_3,_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cswitch:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_switch_3,_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Ccase:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_case_3,_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Ccase_end:;
_Tcp1_Tstmt_space_Fwr_case_end_3(_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cdefault:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_default_3,_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cdefault_end:;
_Tcp1_Tstmt_space_Fwr_default_end_3(_Lstmt_4, _Lwriter_1, _Lheader_2);
break;
case _Tcp1_Tstmt_type_Cswitch_end:;
_Tcp1_Tstmt_space_Fwr_switch_end_3(_Lstmt_4, _Lwriter_1, _Lheader_2);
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
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, 255);
}
_Lstmt_4 = (*_Lstmt_4)._Mstmt_next;
continue_1:;
}
break_1:;
GP_TRY((void)0, _Tcp1_Tstmt_type_Fwr_2,_Tcp1_Tstmt_type_Cnil, _Lwriter_1);
}
static inline void _Tcp1_Twtr_Fn4_2(union _Tcp1_Twtr* _Lwriter_0, uint32_t _Lvalue_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lwriter_0, &_Lvalue_1, 4);
}
static inline void _Tcp1_Twtr_Fb_2(union _Tcp1_Twtr* _Lwriter_0, bool _Lvalue_1) {
if(_Lvalue_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, 1);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_0, 0);
}
}
static inline void _Tcp1_Tvar_flags_Fwr_2(_Tcp1_Tvar_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, ((uint32_t)(_Lflags_0)));
}
void _Tcp1_Ttype_info_Fwr_2(struct _Tcp1_Ttype_info* _Ltype_info_0, union _Tcp1_Twtr* _Lwriter_1) {
int32_t _Ldepth_count_2;
_Ldepth_count_2 = ((int32_t)(0));
for(int i = _Tcp1_Ctype_info_star_limit; i > 0; ) {
i --;
if((*_Ltype_info_0)._Mreferences[_Ldepth_count_2] == 0) {
goto break_0;
}
_Ldepth_count_2++;
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, _Ldepth_count_2);
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = _Ldepth_count_2; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Ltype_info_0)._Mreferences[_Li_3]);
continue_1:;
_Li_3++;
}
break_1:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Ltype_info_0)._Marray_count);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Ltype_info_0)._Mpointer_count);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lwriter_1, (*_Ltype_info_0)._Mbuilt_in);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lwriter_1, (*_Ltype_info_0)._Mconst);
}
static inline void _Tcp1_Texpr_type_Fwr_2(_Tcp1_Texpr_type _Lkind_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Lkind_0)));
}
static inline void _Tcp1_Texpr_i_Fwr_assign_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_assign* _Lassignment_3;
_Lassignment_3 = ((struct _Tcp1_Texpr_assign*)(_Lexpr_0));
if((*_Lassignment_3)._Mis_stmt) {
if((*_Lassignment_3)._Mtype == _Tcp1_Tassign_Ccolon_eq) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_row, &_L_14, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_column, &_L_14, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, " - ", 3u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_end_row, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_end_column, &_L_14, &_L_12);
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
if((*_Lassignment_3)._Mtype == _Tcp1_Tassign_Ceq) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_row, &_L_25, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_25, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_column, &_L_25, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, " - ", 3u, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_end_row, &_L_25, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_25, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_end_column, &_L_25, &_L_23);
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
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lassignment_3)._Mleft, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lassignment_3)._Mright, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tassign_Fwr_2,(*_Lassignment_3)._Mtype, _Lwriter_1);
}
static inline void _Tcp1_Texpr_i_Fwr_bool_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_bool* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_bool*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lwriter_1, (*_Lnode_3)._Mvalue);
}
static inline void _Tcp1_Texpr_i_Fwr_bools_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_bools* _Llogical_3;
_Llogical_3 = ((struct _Tcp1_Texpr_bools*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Llogical_3)._Mleft, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Llogical_3)._Mright, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Llogical_3)._Mitem_count);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Llogical_3)._Mitem_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Llogical_3)._Mitems[_Li_4]._Mexpr, _Lwriter_1, _Lheader_2);
continue_0:;
_Li_4++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Tbools_Fwr_2,(*_Llogical_3)._Mtype, _Lwriter_1);
}
static inline void _Tcp1_Texpr_i_Fwr_method_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_method* _Lcall_3;
_Lcall_3 = ((struct _Tcp1_Texpr_method*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lcall_3)._Mthis, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lcall_3)._Mfunc_name, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)((*_Lcall_3)._Mangle)));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Lcall_3)._Mgroup_count);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Lcall_3)._Mgroup_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Lcall_3)._Mgroup_sizes[_Li_4]);
continue_0:;
_Li_4++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Lcall_3)._Margument_count);
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = (*_Lcall_3)._Margument_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lcall_3)._Marguments[_Li_5]._Mexpr, _Lwriter_1, _Lheader_2);
continue_1:;
_Li_5++;
}
break_1:;
}
static inline void _Tcp1_Texpr_i_Fwr_func_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_func* _Lcall_3;
_Lcall_3 = ((struct _Tcp1_Texpr_func*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lcall_3)._Mat, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lcall_3)._Mfunc_name, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)((*_Lcall_3)._Mangle)));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Lcall_3)._Mgroup_count);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Lcall_3)._Mgroup_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Lcall_3)._Mgroup_sizes[_Li_4]);
continue_0:;
_Li_4++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Lcall_3)._Margument_count);
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = (*_Lcall_3)._Margument_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lcall_3)._Marguments[_Li_5]._Mexpr, _Lwriter_1, _Lheader_2);
continue_1:;
_Li_5++;
}
break_1:;
}
static inline void _Tcp1_Texpr_i_Fwr_cast_fast_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_cast_fast* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_cast_fast*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lnode_3)._Mexpr, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lnode_3)._Mtype, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_char_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_char* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_char*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lnode_3)._Mvalue);
}
static inline void _Tcp1_Texpr_i_Fwr_compare_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_compare* _Lcomparison_3;
_Lcomparison_3 = ((struct _Tcp1_Texpr_compare*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lcomparison_3)._Mleft, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lcomparison_3)._Mright, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tcompare_Fwr_2,(*_Lcomparison_3)._Mtype, _Lwriter_1);
}
static inline void _Tcp1_Texpr_i_Fwr_cvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_cvar* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_cvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lnode_3)._Mat, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lnode_3)._Mname, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_fvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_fvar* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_fvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lnode_3)._Mexpr, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lnode_3)._Mmember, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_gvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_gvar* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_gvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lnode_3)._Mat, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lnode_3)._Mname, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_index_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_index* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_index*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lnode_3)._Mleft, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lnode_3)._Mright, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_int_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_int_data* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_int_data*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)((*_Lnode_3)._Mtype)));
switch((*_Lnode_3)._Mtype) {
case _Tcp1_Texpr_int_Ci32:;
GP_TRY((void)0, _Tcp1_Twtr_Fi_2,_Lwriter_1, (*_Lnode_3)._Mvalue._Mi32);
break;
case _Tcp1_Texpr_int_Cf32:;
GP_TRY((void)0, _Tcp1_Twtr_Ff4_2,_Lwriter_1, (*_Lnode_3)._Mvalue._Mf32);
break;
case _Tcp1_Texpr_int_Cf64:;
GP_TRY((void)0, _Tcp1_Twtr_Ff8_2,_Lwriter_1, (*_Lnode_3)._Mvalue._Mf64);
break;
case _Tcp1_Texpr_int_Cu64:;
GP_TRY((void)0, _Tcp1_Twtr_FN_2,_Lwriter_1, (*_Lnode_3)._Mvalue._Mu64);
break;
default:;
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lnode_3)._Mvalue._Mu32);
break;
}
}
static inline void _Tcp1_Texpr_i_Fwr_lvar_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_lvar* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_lvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tlvar_Fwr_2,(*_Lnode_3)._Mlvar, _Lwriter_1);
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lwriter_1, (*_Lnode_3)._Mdecl);
}
static inline void _Tcp1_Texpr_i_Fwr_math_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_math* _Larithmetic_3;
_Larithmetic_3 = ((struct _Tcp1_Texpr_math*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Larithmetic_3)._Mleft, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Larithmetic_3)._Mright, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tmath_Fwr_2,(*_Larithmetic_3)._Mtype, _Lwriter_1);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Larithmetic_3)._Mitem_count);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Larithmetic_3)._Mitem_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Larithmetic_3)._Mitems[_Li_4]._Mexpr, _Lwriter_1, _Lheader_2);
continue_0:;
_Li_4++;
}
break_0:;
}
static inline void _Tcp1_Texpr_i_Fwr_metafunc_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tmeta_call* _Lcall_3;
_Lcall_3 = ((struct _Tcp1_Tmeta_call*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lcall_3)._Mscope, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tmeta_call_Fwrite_arguments_3,_Lcall_3, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_metamethod_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tmeta_call* _Lcall_3;
_Lcall_3 = ((struct _Tcp1_Tmeta_call*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lcall_3)._Mreceiver, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tmeta_call_Fwrite_arguments_3,_Lcall_3, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_null_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_null* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_null*)(_Lexpr_0));
}
static inline void _Tcp1_Texpr_i_Fwr_ref_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_ref* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_ref*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lnode_3)._Mexpr, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_size_of_type_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_size_of_type* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_size_of_type*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tat_Fwr_3,(*_Lnode_3)._Mtype, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_soa_field_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_soa_field* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_soa_field*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lnode_3)._Mexpr, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lnode_3)._Mgroup, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lnode_3)._Mfield, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Texpr_i_Fwr_str_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_str* _Lnode_3;
struct _Tcp1_Texpr_str_node* _Lchunk_4;
_Lnode_3 = ((struct _Tcp1_Texpr_str*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lnode_3)._Mchunk_count);
_Lchunk_4 = ((struct _Tcp1_Texpr_str_node*)((*_Lnode_3)._Mfirst));
while(1) {
if((*_Lchunk_4)._Mmacro) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, ((*_Lchunk_4)._Mlen << 1) | 1);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lchunk_4)._Mlen << 1);
}
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lwriter_1, (*_Lchunk_4)._Mbuf, (*_Lchunk_4)._Mlen);
_Lchunk_4 = (*_Lchunk_4)._Mnext;
if(_Lchunk_4 == NULL) {
goto break_0;
}
continue_0:;
}
break_0:;
}
static inline void _Tcp1_Texpr_i_Fwr_unary_3(struct _Tcp1_Texpr* _Lexpr_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Texpr_unary* _Lnode_3;
_Lnode_3 = ((struct _Tcp1_Texpr_unary*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lnode_3)._Mexpr, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Tunary_Fwr_2,(*_Lnode_3)._Mtype, _Lwriter_1);
}
static inline void _Tcp1_Tlvar_flags_Fwr_2(_Tcp1_Tlvar_flags _Lflags_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Lflags_0)));
}
static inline void _Tcp1_Tlvar_Fwr_2(_Tcp1_Tlvar _Llocal_id_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, ((int32_t)(_Llocal_id_0)) + 1);
}
static inline void _Tcp1_Tstmt_type_Fwr_2(_Tcp1_Tstmt_type _Lstatement_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Lstatement_0)));
}
static inline void _Tcp1_Tstmt_space_Fwr_break_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_break* _Lstatement_3;
_Lstatement_3 = ((struct _Tcp1_Tstmt_break*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Lstatement_3)._Mnest);
}
static inline void _Tcp1_Tstmt_space_Fwr_continue_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_continue* _Lstatement_3;
_Lstatement_3 = ((struct _Tcp1_Tstmt_continue*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Lstatement_3)._Mnest);
}
static inline void _Tcp1_Tstmt_space_Fwr_expr_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_expr* _Lstatement_3;
_Lstatement_3 = ((struct _Tcp1_Tstmt_expr*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lstatement_3)._Mexpr, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_if_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_if* _Lstatement_3;
_Lstatement_3 = ((struct _Tcp1_Tstmt_if*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lstatement_3)._Mexpr, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_if_elif_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_if_elif* _Lstatement_3;
_Lstatement_3 = ((struct _Tcp1_Tstmt_if_elif*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lstatement_3)._Mexpr, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_if_else_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tstmt_space_Fwr_if_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tstmt_space_Fwr_loop_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_loop* _Lstatement_3;
_Lstatement_3 = ((struct _Tcp1_Tstmt_loop*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lstatement_3)._Mexpr, _Lwriter_1, _Lheader_2);
if((*_Lstatement_3)._Mcontinu != NULL) {
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lwriter_1, true);
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_3,(*_Lstatement_3)._Mcontinu, _Lwriter_1, _Lheader_2);
} else {
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lwriter_1, false);
}
}
static inline void _Tcp1_Tstmt_space_Fwr_loop_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tstmt_space_Fwr_return_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_return* _Lstatement_3;
_Lstatement_3 = ((struct _Tcp1_Tstmt_return*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lstatement_3)._Mexpr, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_space_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_space* _Lstatement_3;
_Lstatement_3 = ((struct _Tcp1_Tstmt_space*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwr_3,_Lstatement_3, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_switch_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_switch* _Lstatement_3;
_Lstatement_3 = ((struct _Tcp1_Tstmt_switch*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lstatement_3)._Mexpr, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lstatement_3)._Mcases, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Tstmt_space_Fwr_case_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_case* _Lstatement_3;
_Lstatement_3 = ((struct _Tcp1_Tstmt_case*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Twtr_Fn_2,_Lwriter_1, (*_Lstatement_3)._Mexpression_count);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Lstatement_3)._Mexpression_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lstatement_3)._Mexpressions[_Li_4]._Mexpr, _Lwriter_1, _Lheader_2);
continue_0:;
_Li_4++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lwriter_1, (*_Lstatement_3)._Mfall_through);
}
static inline void _Tcp1_Tstmt_space_Fwr_case_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tstmt_space_Fwr_default_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
struct _Tcp1_Tstmt_default* _Lstatement_3;
_Lstatement_3 = ((struct _Tcp1_Tstmt_default*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Twtr_Fb_2,_Lwriter_1, (*_Lstatement_3)._Mfall_through);
}
static inline void _Tcp1_Tstmt_space_Fwr_default_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tstmt_space_Fwr_switch_end_3(struct _Tcp1_Tstmt* _Lstmt_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
}
static inline void _Tcp1_Tassign_Fwr_2(_Tcp1_Tassign _Loperator_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Loperator_0)));
}
static inline void _Tcp1_Tbools_Fwr_2(_Tcp1_Tbools _Llogical_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Llogical_0)));
}
static inline void _Tcp1_Tcompare_Fwr_2(_Tcp1_Tcompare _Lcomparison_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Lcomparison_0)));
}
void _Tcp1_Twtr_Fi_2(union _Tcp1_Twtr* _Lwriter_0, int32_t _Lvalue_1) {
if(_Lvalue_1 < 0) {
GP_TRY((void)0, _Tcp1_Twtr_FN_2,_Lwriter_0, ((((uint64_t)(0 - ((int64_t)(_Lvalue_1))))) << 1) | 1);
} else {
GP_TRY((void)0, _Tcp1_Twtr_FN_2,_Lwriter_0, ((uint64_t)(_Lvalue_1)) << 1);
}
}
static inline void _Tcp1_Twtr_Ff4_2(union _Tcp1_Twtr* _Lwriter_0, float _Lvalue_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lwriter_0, &_Lvalue_1, 4);
}
static inline void _Tcp1_Twtr_Ff8_2(union _Tcp1_Twtr* _Lwriter_0, double _Lvalue_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fcopy_3,_Lwriter_0, &_Lvalue_1, 8);
}
static inline void _Tcp1_Tmath_Fwr_2(_Tcp1_Tmath _Larithmetic_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Larithmetic_0)));
}
void _Tcp1_Tmeta_call_Fwrite_arguments_3(struct _Tcp1_Tmeta_call* _Lcall_0, union _Tcp1_Twtr* _Lwriter_1, bool _Lheader_2) {
GP_TRY((void)0, _Tcp1_Tid_Fwr_3,(*_Lcall_0)._Mname, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Lcall_0)._Mgroup_count);
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Lcall_0)._Mgroup_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Lcall_0)._Mgroup_sizes[_Li_3]);
continue_0:;
_Li_3++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, (*_Lcall_0)._Margument_count);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Lcall_0)._Margument_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lcall_0)._Marguments[_Li_4]._Mexpr, _Lwriter_1, _Lheader_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lcall_0)._Marguments[_Li_4]._Mtemporary, _Lwriter_1, _Lheader_2);
continue_1:;
_Li_4++;
}
break_1:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwr_3,(*_Lcall_0)._Mcontext, _Lwriter_1, _Lheader_2);
}
static inline void _Tcp1_Tunary_Fwr_2(_Tcp1_Tunary _Loperator_0, union _Tcp1_Twtr* _Lwriter_1) {
GP_TRY((void)0, _Tcp1_Twtr_Fn1_2,_Lwriter_1, ((uint8_t)(_Loperator_0)));
}
