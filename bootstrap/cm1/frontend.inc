#include "src/returns.h"
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <fcntl.h>
#include <string.h>
#include "cm1.h.h"
#include "cm1.c.h"
#include <stdint.h>

#ifdef __MINGW32__
#include <unistd.h>
#elif !defined(_WIN32)
#include <unistd.h>
#else
#include <process.h>
#endif
#include "cm1_preprocess.c"
#define _Tcm1_Tstmt_type_Cnone 0
#define _Tcm1_Tstmt_type_Cexpr (_Tcm1_Tstmt_type_Cnone + 1)
#define _Tcm1_Cgvar_limit (1024 * 64)
#define _Cid_limit (131072)
#define _Tcm1_Cdecl_limit (32768)
#define _Tcm1_Tdecl_type_Caggregate_forward 0
#define _Tcm1_Tdecl_type_Caggregate (_Tcm1_Tdecl_type_Caggregate_forward + 1)
#define _Tcm1_Tdecl_type_Ctypedef_aggregate (_Tcm1_Tdecl_type_Caggregate_forward + 2)
#define _Tcm1_Tdecl_type_Cenum (_Tcm1_Tdecl_type_Caggregate_forward + 3)
#define _Tcm1_Tdecl_type_Ctypedef_enum (_Tcm1_Tdecl_type_Caggregate_forward + 4)
#define _Tcm1_Tdecl_type_Ctypedef (_Tcm1_Tdecl_type_Caggregate_forward + 5)
#define _Tcm1_Tdecl_type_Ctypedef_name (_Tcm1_Tdecl_type_Caggregate_forward + 6)
#define _Tcm1_Tdecl_type_Cfunc_forward (_Tcm1_Tdecl_type_Caggregate_forward + 7)
#define _Tcm1_Tdecl_type_Cfunc (_Tcm1_Tdecl_type_Caggregate_forward + 8)
#define _Tcm1_Tdecl_type_Cgvar (_Tcm1_Tdecl_type_Caggregate_forward + 9)
#define _Tcm1_Tid_Cnil (-1)
#define _Tcm1_Ttype_kind_Cvoid 0
#define _Tcm1_Ttype_kind_Cchar (_Tcm1_Ttype_kind_Cvoid + 1)
#define _Tcm1_Ttype_kind_Ci8 (_Tcm1_Ttype_kind_Cvoid + 2)
#define _Tcm1_Ttype_kind_Cu8 (_Tcm1_Ttype_kind_Cvoid + 3)
#define _Tcm1_Ttype_kind_Ci16 (_Tcm1_Ttype_kind_Cvoid + 4)
#define _Tcm1_Ttype_kind_Cu16 (_Tcm1_Ttype_kind_Cvoid + 5)
#define _Tcm1_Ttype_kind_Ci32 (_Tcm1_Ttype_kind_Cvoid + 6)
#define _Tcm1_Ttype_kind_Cu32 (_Tcm1_Ttype_kind_Cvoid + 7)
#define _Tcm1_Ttype_kind_Ci64 (_Tcm1_Ttype_kind_Cvoid + 8)
#define _Tcm1_Ttype_kind_Cu64 (_Tcm1_Ttype_kind_Cvoid + 9)
#define _Tcm1_Ttype_kind_Cf32 (_Tcm1_Ttype_kind_Cvoid + 10)
#define _Tcm1_Ttype_kind_Cf64 (_Tcm1_Ttype_kind_Cvoid + 11)
#define _Tcm1_Ttype_kind_Cstruct (_Tcm1_Ttype_kind_Cvoid + 12)
#define _Tcm1_Ttype_kind_Ctypedef (_Tcm1_Ttype_kind_Cvoid + 13)
#define _Tcm1_Ttype_kind_Cunion (_Tcm1_Ttype_kind_Cvoid + 14)
#define _Tcm1_Tstars_C0 0
#define _Tcm1_Cfield_mem_limit (1024 * 128)
#define _Tcm1_Cfield_limit (1024)
#define _Tcm1_Ttype_kind_Cenum (_Tcm1_Ttype_kind_Cvoid + 15)
#define _Tcm1_Cenum_member_limit (1024 * 64)
#define _Tcm1_Tstmt_type_Creturn (_Tcm1_Tstmt_type_Cnone + 2)
#define _Tcm1_Tstmt_type_Cif (_Tcm1_Tstmt_type_Cnone + 3)
#define _Tcm1_Cif_stack_limit (128)
#define _Tcm1_Tstmt_type_Celif (_Tcm1_Tstmt_type_Cnone + 4)
#define _Tcm1_Tstmt_type_Celse (_Tcm1_Tstmt_type_Cnone + 5)
#define _Tcm1_Tstmt_type_Cblock (_Tcm1_Tstmt_type_Cnone + 6)
#define _Tcm1_Tstmt_type_Cwhile (_Tcm1_Tstmt_type_Cnone + 7)
#define _Tcm1_Tstmt_type_Cdo_while (_Tcm1_Tstmt_type_Cnone + 8)
#define _Tcm1_Tstmt_type_Cfor (_Tcm1_Tstmt_type_Cnone + 9)
#define _Tcm1_Tstmt_type_Cswitch (_Tcm1_Tstmt_type_Cnone + 10)
#define _Tcm1_Tstmt_type_Ccase (_Tcm1_Tstmt_type_Cnone + 11)
#define _Tcm1_Tstmt_type_Cdefault (_Tcm1_Tstmt_type_Cnone + 12)
#define _Tcm1_Tstmt_type_Cbreak (_Tcm1_Tstmt_type_Cnone + 13)
#define _Tcm1_Tstmt_type_Ccontinue (_Tcm1_Tstmt_type_Cnone + 14)
#define _Tcm1_Tstmt_type_Cnamed_label (_Tcm1_Tstmt_type_Cnone + 15)
#define _Tcm1_Tstmt_type_Cgoto (_Tcm1_Tstmt_type_Cnone + 16)
#define _Tcm1_Tdecl_type_Cpreprocessor (_Tcm1_Tdecl_type_Caggregate_forward + 10)
#define _Tcm1_Cinclude_limit (64)
#define _Tcm1_Cexpr_call_arg_limit (32)
#define _Tcm1_Cfunc_limit (8 * 1024)
#define _Tcm1_Ccode_limit (16 * 1024 * 1024)
#define _Tcm1_Ccm1_string_byte_limit (1024 * 1024 * 16)
#define _Tcm1_Cstring_limit (1024 * 1024)
#define _Tcm1_Cdimension_limit (256)
#define _Tcm1_Tmath_op_Cadd 0
#define _Tcm1_Tmath_op_Csub (_Tcm1_Tmath_op_Cadd + 1)
#define _Tcm1_Tmath_op_Cmul (_Tcm1_Tmath_op_Cadd + 2)
#define _Tcm1_Tmath_op_Cdiv (_Tcm1_Tmath_op_Cadd + 3)
#define _Tcm1_Tmath_op_Cmod (_Tcm1_Tmath_op_Cadd + 4)
#define _Tcm1_Tmath_op_Cshl (_Tcm1_Tmath_op_Cadd + 5)
#define _Tcm1_Tmath_op_Cshr (_Tcm1_Tmath_op_Cadd + 6)
#define _Tcm1_Tmath_op_Cand (_Tcm1_Tmath_op_Cadd + 7)
#define _Tcm1_Tmath_op_Cxor (_Tcm1_Tmath_op_Cadd + 8)
#define _Tcm1_Tmath_op_Cor (_Tcm1_Tmath_op_Cadd + 9)
#define _Tcm1_Cexpr_call_stack_depth_limit (32)
#define _Tcm1_Cexpr_initializer_stack_depth_limit (32)
#define _Tcm1_Cexpr_initializer_item_limit (4096)
#define _Tcm1_Texpr_type_Cnone 0
#define _Tcm1_Texpr_type_Ccall (_Tcm1_Texpr_type_Cnone + 1)
#define _Tcm1_Texpr_type_Ci32 (_Tcm1_Texpr_type_Cnone + 2)
#define _Tcm1_Texpr_type_Cu32 (_Tcm1_Texpr_type_Cnone + 3)
#define _Tcm1_Texpr_type_Ci64 (_Tcm1_Texpr_type_Cnone + 4)
#define _Tcm1_Texpr_type_Cu64 (_Tcm1_Texpr_type_Cnone + 5)
#define _Tcm1_Texpr_type_Cassign (_Tcm1_Texpr_type_Cnone + 6)
#define _Tcm1_Texpr_type_Cmath (_Tcm1_Texpr_type_Cnone + 7)
#define _Tcm1_Texpr_type_Cunary (_Tcm1_Texpr_type_Cnone + 8)
#define _Tcm1_Texpr_type_Cvar (_Tcm1_Texpr_type_Cnone + 9)
#define _Tcm1_Texpr_type_Cfield (_Tcm1_Texpr_type_Cnone + 10)
#define _Tcm1_Texpr_type_Cindex (_Tcm1_Texpr_type_Cnone + 11)
#define _Tcm1_Texpr_type_Cinc_dec (_Tcm1_Texpr_type_Cnone + 12)
#define _Tcm1_Texpr_type_Csize_align (_Tcm1_Texpr_type_Cnone + 13)
#define _Tcm1_Texpr_type_Ccast (_Tcm1_Texpr_type_Cnone + 14)
#define _Tcm1_Texpr_type_Clogical (_Tcm1_Texpr_type_Cnone + 15)
#define _Tcm1_Texpr_type_Cf32 (_Tcm1_Texpr_type_Cnone + 16)
#define _Tcm1_Texpr_type_Cf64 (_Tcm1_Texpr_type_Cnone + 17)
#define _Tcm1_Texpr_type_Cconditional (_Tcm1_Texpr_type_Cnone + 18)
#define _Tcm1_Texpr_type_Cstring (_Tcm1_Texpr_type_Cnone + 19)
#define _Tcm1_Texpr_type_Cinitializer (_Tcm1_Texpr_type_Cnone + 20)
#define _Tcm1_Tassign_op_Cset 0
#define _Tcm1_Tunary_op_Camp 0
#define _Tcm1_Clvar_limit (65535)
#define _Tcm1_Top_Creturn 0
#define _Tcm1_Top_Cpop_return (_Tcm1_Top_Creturn + 1)
#define _Tcm1_Top_Ccall_cm1 (_Tcm1_Top_Creturn + 2)
#define _Tcm1_Top_Ccall_c (_Tcm1_Top_Creturn + 3)
#define _Tcm1_Top_Cpop (_Tcm1_Top_Creturn + 4)
#define _Tcm1_Top_Cpush_zero (_Tcm1_Top_Creturn + 5)
#define _Tcm1_Top_Cpush_i32 (_Tcm1_Top_Creturn + 6)
#define _Tcm1_Top_Cpush_u8 (_Tcm1_Top_Creturn + 7)
#define _Tcm1_Top_Cpush_u16 (_Tcm1_Top_Creturn + 8)
#define _Tcm1_Top_Cpush_u32 (_Tcm1_Top_Creturn + 9)
#define _Tcm1_Top_Cpush_u64 (_Tcm1_Top_Creturn + 10)
#define _Tcm1_Top_Ccopy_mem (_Tcm1_Top_Creturn + 11)
#define _Tcm1_Top_Czero_mem (_Tcm1_Top_Creturn + 12)
#define _Tcm1_Top_Cgvar_push (_Tcm1_Top_Creturn + 13)
#define _Tcm1_Top_Clvar_push (_Tcm1_Top_Creturn + 14)
#define _Tcm1_Top_Clvar_set (_Tcm1_Top_Creturn + 15)
#define _Tcm1_Top_Caddr_add (_Tcm1_Top_Creturn + 16)
#define _Tcm1_Top_Caddr_sub (_Tcm1_Top_Creturn + 17)
#define _Tcm1_Top_Cjump_if_zero (_Tcm1_Top_Creturn + 18)
#define _Tcm1_Top_Cjump (_Tcm1_Top_Creturn + 19)
#define _Tcm1_Top_Cdup_pair (_Tcm1_Top_Creturn + 20)
#define _Tcm1_Top_Cineg (_Tcm1_Top_Creturn + 21)
#define _Tcm1_Top_Cbit_not (_Tcm1_Top_Creturn + 22)
#define _Tcm1_Top_Clogical_not (_Tcm1_Top_Creturn + 23)
#define _Tcm1_Top_Cpush_mem_ptr (_Tcm1_Top_Creturn + 24)
#define _Tcm1_Top_Cset_mem_ptr (_Tcm1_Top_Creturn + 25)
#define _Tcm1_Top_Cint_convert (_Tcm1_Top_Creturn + 26)
#define _Tcm1_Top_Cint_binary (_Tcm1_Top_Creturn + 27)
#define _Tcm1_Top_Cpush_mem_int (_Tcm1_Top_Creturn + 28)
#define _Tcm1_Top_Cset_mem_int (_Tcm1_Top_Creturn + 29)
#define _Tcm1_Top_Clvar_inc_dec_int (_Tcm1_Top_Creturn + 30)
#define _Tcm1_Top_Cmem_inc_dec_int (_Tcm1_Top_Creturn + 31)
#define _Tcm1_Top_Cpush_f32 (_Tcm1_Top_Creturn + 32)
#define _Tcm1_Top_Cpush_f64 (_Tcm1_Top_Creturn + 33)
#define _Tcm1_Top_Cnum_convert (_Tcm1_Top_Creturn + 34)
#define _Tcm1_Top_Cfloat_binary (_Tcm1_Top_Creturn + 35)
#define _Tcm1_Top_Cpush_mem_float (_Tcm1_Top_Creturn + 36)
#define _Tcm1_Top_Cset_mem_float (_Tcm1_Top_Creturn + 37)
#define _Tcm1_Top_Cfneg (_Tcm1_Top_Creturn + 38)
#define _Tcm1_Top_Cfloat_to_bool (_Tcm1_Top_Creturn + 39)
#define _Tcm1_Top_Clvar_inc_dec_float (_Tcm1_Top_Creturn + 40)
#define _Tcm1_Top_Cmem_inc_dec_float (_Tcm1_Top_Creturn + 41)
#define _Tcm1_Top_Cpush_string (_Tcm1_Top_Creturn + 42)
#define _Tcm1_Top_Clvar_spill (_Tcm1_Top_Creturn + 43)
#define _Tcm1_Cspace_limit (1024)
#define _Tcm1_Cspace_stack_limit (128)
#define _Tlibcp1_Cstdout_buf_size (4096)
#define _Tcm1_Ctype_limit (1024 * 8)
#define _Tcm1_Carray_dim_limit (1024 * 1024)
#define _Tcm1_Cnamed_label_limit (1024 * 16)
#define _Tcm1_Cgoto_jump_limit (1024 * 16)
#define _Tcm1_Ccontrol_stack_limit (128)
#define _Tcm1_Cslot_count (262144)
#define _Tcm1_Cdefine_limit (128)
#define _Tcm1_Cdefine_arg_byte_limit (64 * 1024)
#define _Tcm1_Ttoken_Cnil 0
#define _Tcm1_Ttoken_Cend (_Tcm1_Ttoken_Cnil + 1)
#define _Tcm1_Ttoken_Cpreprocessor (_Tcm1_Ttoken_Cnil + 2)
#define _Tcm1_Ttoken_Ctype (_Tcm1_Ttoken_Cnil + 3)
#define _Tcm1_Ttoken_Ctypedef (_Tcm1_Ttoken_Cnil + 4)
#define _Tcm1_Ttoken_Csemicolon (_Tcm1_Ttoken_Cnil + 5)
#define _Tcm1_Ttoken_Cid (_Tcm1_Ttoken_Cnil + 6)
#define _Tcm1_Ttoken_Ccomma (_Tcm1_Ttoken_Cnil + 7)
#define _Tcm1_Ttoken_Cclose_curly_brace (_Tcm1_Ttoken_Cnil + 8)
#define _Tcm1_Ttoken_Cstruct_space_id (_Tcm1_Ttoken_Cnil + 9)
#define _Tcm1_Ttoken_Cunion_space_id (_Tcm1_Ttoken_Cnil + 10)
#define _Tcm1_Ttoken_Cstruct (_Tcm1_Ttoken_Cnil + 11)
#define _Tcm1_Ttoken_Cunion (_Tcm1_Ttoken_Cnil + 12)
#define _Tcm1_Ttoken_Copen_curly_brace (_Tcm1_Ttoken_Cnil + 13)
#define _Tcm1_Ttoken_Cenum_space_id (_Tcm1_Ttoken_Cnil + 14)
#define _Tcm1_Ttoken_Cenum (_Tcm1_Ttoken_Cnil + 15)
#define _Tcm1_Ttoken_Cassign (_Tcm1_Ttoken_Cnil + 16)
#define _Tcm1_Ttoken_Cint64 (_Tcm1_Ttoken_Cnil + 17)
#define _Tcm1_Ttoken_Cint32 (_Tcm1_Ttoken_Cnil + 18)
#define _Tcm1_Ttoken_Cint16 (_Tcm1_Ttoken_Cnil + 19)
#define _Tcm1_Ttoken_Cint8 (_Tcm1_Ttoken_Cnil + 20)
#define _Tcm1_Ttoken_Cuint64 (_Tcm1_Ttoken_Cnil + 21)
#define _Tcm1_Ttoken_Cuint32 (_Tcm1_Ttoken_Cnil + 22)
#define _Tcm1_Ttoken_Cuint16 (_Tcm1_Ttoken_Cnil + 23)
#define _Tcm1_Ttoken_Cuint8 (_Tcm1_Ttoken_Cnil + 24)
#define _Tcm1_Ttoken_Cf32 (_Tcm1_Ttoken_Cnil + 25)
#define _Tcm1_Ttoken_Cf64 (_Tcm1_Ttoken_Cnil + 26)
#define _Tcm1_Ttoken_Cvoid (_Tcm1_Ttoken_Cnil + 27)
#define _Tcm1_Ttoken_Cextern (_Tcm1_Ttoken_Cnil + 28)
#define _Tcm1_Ttoken_Crparen (_Tcm1_Ttoken_Cnil + 29)
#define _Tcm1_Ttoken_Crparen_then_curly (_Tcm1_Ttoken_Cnil + 30)
#define _Tcm1_Ttoken_Clbracket (_Tcm1_Ttoken_Cnil + 31)
#define _Tcm1_Ttoken_Crbracket (_Tcm1_Ttoken_Cnil + 32)
#define _Tcm1_Ttoken_Cstar (_Tcm1_Ttoken_Cnil + 33)
#define _Tcm1_Ttoken_Camp (_Tcm1_Ttoken_Cnil + 34)
#define _Tcm1_Ttoken_Cshl (_Tcm1_Ttoken_Cnil + 35)
#define _Tcm1_Ttoken_Cshr (_Tcm1_Ttoken_Cnil + 36)
#define _Tcm1_Ttoken_Cplus (_Tcm1_Ttoken_Cnil + 37)
#define _Tcm1_Ttoken_Cminus (_Tcm1_Ttoken_Cnil + 38)
#define _Tcm1_Ttoken_Cslash (_Tcm1_Ttoken_Cnil + 39)
#define _Tcm1_Ttoken_Czero (_Tcm1_Ttoken_Cnil + 40)
#define _Tcm1_Ttoken_Ci32 (_Tcm1_Ttoken_Cnil + 41)
#define _Tcm1_Ttoken_Cu32 (_Tcm1_Ttoken_Cnil + 42)
#define _Tcm1_Ttoken_Ci64 (_Tcm1_Ttoken_Cnil + 43)
#define _Tcm1_Ttoken_Cu64 (_Tcm1_Ttoken_Cnil + 44)
#define _Tcm1_Ttoken_Csizeof (_Tcm1_Ttoken_Cnil + 45)
#define _Tcm1_Ttoken_Clparen (_Tcm1_Ttoken_Cnil + 46)
#define _Tcm1_Ttoken_Cfunc_c (_Tcm1_Ttoken_Cnil + 47)
#define _Tcm1_Ttoken_Cc_code (_Tcm1_Ttoken_Cnil + 48)
#define _Tcm1_Ttoken_Cfunc_bc (_Tcm1_Ttoken_Cnil + 49)
#define _Tcm1_Ttoken_Cfunc (_Tcm1_Ttoken_Cnil + 50)
#define _Tcm1_Ttoken_Creturn (_Tcm1_Ttoken_Cnil + 51)
#define _Tcm1_Ttoken_Cif (_Tcm1_Ttoken_Cnil + 52)
#define _Tcm1_Ttoken_Celse (_Tcm1_Ttoken_Cnil + 53)
#define _Tcm1_Ttoken_Cwhile (_Tcm1_Ttoken_Cnil + 54)
#define _Tcm1_Ttoken_Cdo (_Tcm1_Ttoken_Cnil + 55)
#define _Tcm1_Ttoken_Cfor (_Tcm1_Ttoken_Cnil + 56)
#define _Tcm1_Ttoken_Cswitch (_Tcm1_Ttoken_Cnil + 57)
#define _Tcm1_Ttoken_Ccase (_Tcm1_Ttoken_Cnil + 58)
#define _Tcm1_Ttoken_Ccolon (_Tcm1_Ttoken_Cnil + 59)
#define _Tcm1_Ttoken_Cdefault (_Tcm1_Ttoken_Cnil + 60)
#define _Tcm1_Ttoken_Cbreak (_Tcm1_Ttoken_Cnil + 61)
#define _Tcm1_Ttoken_Ccontinue (_Tcm1_Ttoken_Cnil + 62)
#define _Tcm1_Ttoken_Cgoto (_Tcm1_Ttoken_Cnil + 63)
#define _Tcm1_Ttoken_Cdot (_Tcm1_Ttoken_Cnil + 64)
#define _Tcm1_Ttoken_Carrow (_Tcm1_Ttoken_Cnil + 65)
#define _Tcm1_Ttoken_Cstring (_Tcm1_Ttoken_Cnil + 66)
#define _Tcm1_Ttoken_Cf32_num (_Tcm1_Ttoken_Cnil + 67)
#define _Tcm1_Ttoken_Cf64_num (_Tcm1_Ttoken_Cnil + 68)
#define _Tcm1_Ttoken_Cinc (_Tcm1_Ttoken_Cnil + 69)
#define _Tcm1_Ttoken_Cdec (_Tcm1_Ttoken_Cnil + 70)
#define _Tcm1_Ttoken_Calignof (_Tcm1_Ttoken_Cnil + 71)
#define _Tcm1_Ttoken_Ctilde (_Tcm1_Ttoken_Cnil + 72)
#define _Tcm1_Ttoken_Cbang (_Tcm1_Ttoken_Cnil + 73)
#define _Tcm1_Ttoken_Cpercent (_Tcm1_Ttoken_Cnil + 74)
#define _Tcm1_Ttoken_Clt (_Tcm1_Ttoken_Cnil + 75)
#define _Tcm1_Ttoken_Cle (_Tcm1_Ttoken_Cnil + 76)
#define _Tcm1_Ttoken_Cgt (_Tcm1_Ttoken_Cnil + 77)
#define _Tcm1_Ttoken_Cge (_Tcm1_Ttoken_Cnil + 78)
#define _Tcm1_Ttoken_Ceq (_Tcm1_Ttoken_Cnil + 79)
#define _Tcm1_Ttoken_Cne (_Tcm1_Ttoken_Cnil + 80)
#define _Tcm1_Ttoken_Ccaret (_Tcm1_Ttoken_Cnil + 81)
#define _Tcm1_Ttoken_Cpipe (_Tcm1_Ttoken_Cnil + 82)
#define _Tcm1_Ttoken_Cland (_Tcm1_Ttoken_Cnil + 83)
#define _Tcm1_Ttoken_Clor (_Tcm1_Ttoken_Cnil + 84)
#define _Tcm1_Ttoken_Cquestion (_Tcm1_Ttoken_Cnil + 85)
#define _Tcm1_Ttoken_Cadd_assign (_Tcm1_Ttoken_Cnil + 86)
#define _Tcm1_Ttoken_Csub_assign (_Tcm1_Ttoken_Cnil + 87)
#define _Tcm1_Ttoken_Cmul_assign (_Tcm1_Ttoken_Cnil + 88)
#define _Tcm1_Ttoken_Cdiv_assign (_Tcm1_Ttoken_Cnil + 89)
#define _Tcm1_Ttoken_Cmod_assign (_Tcm1_Ttoken_Cnil + 90)
#define _Tcm1_Ttoken_Cshl_assign (_Tcm1_Ttoken_Cnil + 91)
#define _Tcm1_Ttoken_Cshr_assign (_Tcm1_Ttoken_Cnil + 92)
#define _Tcm1_Ttoken_Cand_assign (_Tcm1_Ttoken_Cnil + 93)
#define _Tcm1_Ttoken_Cxor_assign (_Tcm1_Ttoken_Cnil + 94)
#define _Tcm1_Ttoken_Cor_assign (_Tcm1_Ttoken_Cnil + 95)
#define _Tcm1_Ttoken_Cspaces (_Tcm1_Ttoken_Cnil + 96)
#define _Tcm1_Ttoken_Cline_info (_Tcm1_Ttoken_Cnil + 97)
#define _Tcm1_Ttoken_Cconst (_Tcm1_Ttoken_Cnil + 98)
#define _Tcm1_Ttoken_Cstatic (_Tcm1_Ttoken_Cnil + 99)
#define _Tcm1_Ttoken_Cinline (_Tcm1_Ttoken_Cnil + 100)
#define _Tcm1_Ttoken_Cchar (_Tcm1_Ttoken_Cnil + 101)
#define _Tcm1_Tstars_C1 (_Tcm1_Tstars_C0 + 1)
#define _Tcm1_Tunary_op_Cstar (_Tcm1_Tunary_op_Camp + 1)
#define _Tcm1_Tunary_op_Cplus (_Tcm1_Tunary_op_Camp + 2)
#define _Tcm1_Tunary_op_Cminus (_Tcm1_Tunary_op_Camp + 3)
#define _Tcm1_Tunary_op_Ctilde (_Tcm1_Tunary_op_Camp + 4)
#define _Tcm1_Tunary_op_Cbang (_Tcm1_Tunary_op_Camp + 5)
#define _Tcm1_Top_Cmem_inc_dec_ptr (_Tcm1_Top_Creturn + 44)
#define _Tcm1_Tmath_op_Clt (_Tcm1_Tmath_op_Cadd + 10)
#define _Tcm1_Tmath_op_Cle (_Tcm1_Tmath_op_Cadd + 11)
#define _Tcm1_Tmath_op_Cgt (_Tcm1_Tmath_op_Cadd + 12)
#define _Tcm1_Tmath_op_Cge (_Tcm1_Tmath_op_Cadd + 13)
#define _Tcm1_Tmath_op_Ceq (_Tcm1_Tmath_op_Cadd + 14)
#define _Tcm1_Tmath_op_Cne (_Tcm1_Tmath_op_Cadd + 15)
#define _Tcm1_Tcontrol_kind_Cloop 0
#define _Tcm1_Tcontrol_kind_Cswitch (_Tcm1_Tcontrol_kind_Cloop + 1)
#define _Tcm1_Ccontrol_jump_limit (1024 * 16)
#define _Tcm1_Tassign_op_Cadd (_Tcm1_Tassign_op_Cset + 1)
#define _Tcm1_Tassign_op_Csub (_Tcm1_Tassign_op_Cset + 2)
#define _Tcm1_Tassign_op_Cmul (_Tcm1_Tassign_op_Cset + 3)
#define _Tcm1_Tassign_op_Cdiv (_Tcm1_Tassign_op_Cset + 4)
#define _Tcm1_Tassign_op_Cmod (_Tcm1_Tassign_op_Cset + 5)
#define _Tcm1_Tassign_op_Cshl (_Tcm1_Tassign_op_Cset + 6)
#define _Tcm1_Tassign_op_Cshr (_Tcm1_Tassign_op_Cset + 7)
#define _Tcm1_Tassign_op_Cand (_Tcm1_Tassign_op_Cset + 8)
#define _Tcm1_Tassign_op_Cxor (_Tcm1_Tassign_op_Cset + 9)
#define _Tcm1_Tassign_op_Cor (_Tcm1_Tassign_op_Cset + 10)
typedef uint8_t _Tcm1_Texpr_type;
typedef uint32_t _Tcm1_Tid;
typedef uint8_t _Tcm1_Ttype_kind;
typedef uint8_t _Tcm1_Tstars;
typedef uint8_t _Tcm1_Tstmt_type;
typedef uint8_t _Tcm1_Tmath_op;
typedef uint8_t _Tcm1_Tunary_op;
typedef uint8_t _Tcm1_Tassign_op;
typedef uint8_t _Tcm1_Tdecl_type;
typedef uint8_t _Tcm1_Top;
typedef int _Tposix_Tfd;
typedef uint8_t _Tcm1_Tcontrol_kind;
typedef int _Tcm1_Ttoken;
struct _Tcm1_Tline_info;
struct _Tcm1_Tline_info {
const char* _Mpath;
uint32_t _Mrow;
uint32_t _Mcol;
};
struct _Tcm1_Texpr;
struct _Tcm1_Texpr {
struct _Tcm1_Tline_info _Minfo;
_Tcm1_Texpr_type _Mtype;
};
struct _Tcm1_Tfield;
struct _Tcm1_Tfield {
_Tcm1_Tid _Mname;
_Tcm1_Tstars _Mstars_src;
_Tcm1_Tstars _Mstars_final;
struct _Tcm1_Ttype* _Mtype_src;
struct _Tcm1_Ttype* _Mtype_final;
uint32_t _Moffset;
uint32_t _Marray_dim_start;
uint32_t _Marray_dim_c;
uint32_t _Marray_size;
};
struct _Tcm1_Ttype;
struct _Tcm1_Ttype {
_Tcm1_Tid _Mname;
_Tcm1_Ttype_kind _Mkind;
uint16_t _Mfield_c;
uint8_t _Malign;
uint32_t _Msize;
struct _Tcm1_Tfield* _Mfield_v;
uint32_t _Menum_member_start;
};
struct _Tcm1_Tstmt;
struct _Tcm1_Tstmt {
struct _Tcm1_Tline_info _Minfo;
_Tcm1_Tstmt_type _Mtype;
struct _Tcm1_Tstmt* _Mnext;
};
struct _Tcm1_Tspace;
struct _Tcm1_Tspace {
struct _Tcm1_Tstmt* _Mfirst;
struct _Tcm1_Tstmt* _Mlast;
uint16_t _Mmark;
};
struct _Tcm1_Tstmt_expr;
struct _Tcm1_Tstmt_expr {
struct _Tcm1_Tstmt _Mbase;
struct _Tcm1_Texpr* _Mexpr;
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
struct _Tlibcp1_Tfmt_Tf_u32;
struct _Tlibcp1_Tfmt_Tf_u32 {
uint32_t _Mu32;
};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info {
struct _Tlibcp1_Tfmt_Tf_cstr _Mpath;
struct _Tlibcp1_Tfmt_Tf_u32 _Mrow;
struct _Tlibcp1_Tfmt_Tf_u32 _Mcol;
};
struct _Tlibcp1_Tfmt_Tf_i32;
struct _Tlibcp1_Tfmt_Tf_i32 {
int32_t _Mi32;
};
struct _Tcm1_Tgvar;
struct _Tcm1_Tgvar {
_Tcm1_Tid _Mname;
struct _Tcm1_Tline_info _Minfo;
struct _Tcm1_Ttype* _Mtype_src;
struct _Tcm1_Ttype* _Mtype_final;
_Tcm1_Tstars _Mstars_src;
_Tcm1_Tstars _Mstars_final;
uint32_t _Marray_dim_start;
uint32_t _Marray_dim_c;
uint32_t _Marray_size;
bool _Mextern;
};
struct _Tcm1_Tenum_member;
struct _Tcm1_Tenum_member {
_Tcm1_Tid _Mname;
int32_t _Mvalue;
};
struct _Tcm1_Tstmt_return;
struct _Tcm1_Tstmt_return {
struct _Tcm1_Tstmt _Mbase;
struct _Tcm1_Texpr* _Mexpr;
};
struct _Tcm1_Tstmt_if;
struct _Tcm1_Tstmt_if {
struct _Tcm1_Tstmt _Mbase;
struct _Tcm1_Tstmt* _Mnext;
struct _Tcm1_Texpr* _Mexpr;
struct _Tcm1_Tspace* _Mspace;
uint32_t* _Mprev_jump_ptr;
};
struct _Tcm1_Tstmt_else;
struct _Tcm1_Tstmt_else {
struct _Tcm1_Tstmt _Mbase;
struct _Tcm1_Tspace* _Mspace;
uint32_t* _Mprev_jump_ptr;
};
struct _Tcm1_Tstmt_loop;
struct _Tcm1_Tstmt_loop {
struct _Tcm1_Tstmt _Mbase;
struct _Tcm1_Texpr* _Mexpr;
struct _Tcm1_Texpr* _Mpost;
struct _Tcm1_Tspace* _Mspace;
};
struct _Tcm1_Tstmt_block;
struct _Tcm1_Tstmt_block {
struct _Tcm1_Tstmt _Mbase;
struct _Tcm1_Tspace* _Mspace;
};
struct _Tcm1_Tstmt_label;
struct _Tcm1_Tstmt_label {
struct _Tcm1_Tstmt _Mbase;
struct _Tcm1_Texpr* _Mexpr;
struct _Tcm1_Tstmt_label* _Mnext_label;
size_t _Mbytecode_pos;
};
struct _Tcm1_Tstmt_switch;
struct _Tcm1_Tstmt_switch {
struct _Tcm1_Tstmt _Mbase;
struct _Tcm1_Texpr* _Mexpr;
struct _Tcm1_Tspace* _Mspace;
struct _Tcm1_Tstmt_label* _Mfirst_label;
struct _Tcm1_Tstmt_label* _Mlast_label;
struct _Tcm1_Tstmt_label* _Mdefault_label;
};
struct _Tcm1_Tstmt_named_label;
struct _Tcm1_Tstmt_named_label {
struct _Tcm1_Tstmt _Mbase;
_Tcm1_Tid _Mname;
};
struct _Tcm1_Tstmt_goto;
struct _Tcm1_Tstmt_goto {
struct _Tcm1_Tstmt _Mbase;
_Tcm1_Tid _Mname;
};
struct _Tlibcp1_Tsprintf;
struct _Tlibcp1_Tsprintf {
char* _Mmem;
uint32_t _Mlen;
uint32_t _Mcapacity;
};
struct _Tlibcp1_Tfmt_Tf_char;
struct _Tlibcp1_Tfmt_Tf_char {
char _Mchar;
};
struct _Tcm1_Tfunc;
struct _Tcm1_Tfunc {
struct _Tcm1_Tline_info _Minfo;
_Tcm1_Tid _Mname;
struct _Tcm1_Ttype* _Mtype_src;
struct _Tcm1_Ttype* _Mtype_final;
_Tcm1_Tstars _Mstars_src;
_Tcm1_Tstars _Mstars_final;
void* _Mcode;
uint32_t _Mcode_len;
uint16_t _Mfunc_idx;
uint32_t _Marg_start;
uint8_t _Marg_c;
bool _Mcm1;
bool _Mextern;
};
struct _Tcm1_Tfunc_decl_arg;
struct _Tcm1_Tfunc_decl_arg {
struct _Tcm1_Tline_info _Minfo;
struct _Tcm1_Ttype* _Mtype_src;
struct _Tcm1_Ttype* _Mtype_final;
_Tcm1_Tstars _Mstars_src;
_Tcm1_Tstars _Mstars_final;
_Tcm1_Tid _Mname;
};
union _Tcm1_Trdr;
union _Tcm1_Trdr {
void* _Mref;
size_t _Mpos;
uint8_t* _Mp1;
uint16_t* _Mp2;
char* _Mchar;
uint32_t* _Mp4;
uint64_t* _Mp8;
float* _Mf4;
double* _Mf8;
_Tcm1_Top* _Mop;
};
struct _Tcm1_Tcm1_bytecode;
struct _Tcm1_Tcm1_bytecode {
uint32_t _Moffset_v[(_Tcm1_Cfunc_limit) + 1];
char _Mbuf[_Tcm1_Ccode_limit];
char _Mstr[_Tcm1_Ccm1_string_byte_limit];
};
struct _Tcm1_Texpr_string;
struct _Tcm1_Texpr_string {
struct _Tcm1_Texpr _Mbase;
const char* _Mraw;
uint32_t _Mraw_len;
uint32_t _Mstr_offset;
uint32_t _Mstr_len;
uint32_t* _Mbytecode_offset;
};
struct _Tcm1_Texpr_i32;
struct _Tcm1_Texpr_i32 {
struct _Tcm1_Texpr _Mbase;
int32_t _Mi32;
};
struct _Tcm1_Texpr_u32;
struct _Tcm1_Texpr_u32 {
struct _Tcm1_Texpr _Mbase;
uint32_t _Mu32;
};
struct _Tcm1_Texpr_i64;
struct _Tcm1_Texpr_i64 {
struct _Tcm1_Texpr _Mbase;
int64_t _Mi64;
};
struct _Tcm1_Texpr_u64;
struct _Tcm1_Texpr_u64 {
struct _Tcm1_Texpr _Mbase;
uint64_t _Mu64;
};
struct _Tcm1_Texpr_initializer;
struct _Tcm1_Texpr_initializer {
struct _Tcm1_Texpr _Mbase;
uint16_t _Mvar_idx;
uint16_t _Massignment_c;
struct _Tcm1_Texpr* _Massignment_v[1];
};
struct _Tcm1_Texpr_f32;
struct _Tcm1_Texpr_f32 {
struct _Tcm1_Texpr _Mbase;
float _Mvalue;
};
struct _Tcm1_Texpr_f64;
struct _Tcm1_Texpr_f64 {
struct _Tcm1_Texpr _Mbase;
double _Mvalue;
};
struct _Tcm1_Texpr_field;
struct _Tcm1_Texpr_field {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Mobj;
_Tcm1_Tid _Mfield_name;
uint32_t _Marray_dim_start;
uint32_t _Marray_dim_c;
uint32_t _Marray_size;
bool _Marrow;
};
struct _Tcm1_Texpr_index;
struct _Tcm1_Texpr_index {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Mobj;
struct _Tcm1_Texpr* _Mindex;
uint32_t _Marray_dim_start;
uint32_t _Marray_dim_c;
uint32_t _Marray_size;
};
struct _Tcm1_Texpr_unary;
struct _Tcm1_Texpr_unary {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Mexpr;
_Tcm1_Tunary_op _Mop;
};
struct _Tcm1_Texpr_var;
struct _Tcm1_Texpr_var {
struct _Tcm1_Texpr _Mbase;
bool _Mglobal;
uint32_t _Mvar_idx;
};
struct _Tcm1_Tlvar;
struct _Tcm1_Tlvar {
struct _Tcm1_Tline_info _Minfo;
struct _Tcm1_Ttype* _Mtype_src;
struct _Tcm1_Ttype* _Mtype_final;
_Tcm1_Tstars _Mstars_src;
_Tcm1_Tstars _Mstars_final;
uint32_t _Marray_dim_start;
uint32_t _Marray_dim_c;
uint32_t _Marray_size;
bool _Maddress_taken;
};
struct _Tcm1_Texpr_inc_dec;
struct _Tcm1_Texpr_inc_dec {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Mexpr;
bool _Mincrement;
bool _Mprefix;
};
struct _Tcm1_Texpr_size_align;
struct _Tcm1_Texpr_size_align {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Moperand;
struct _Tcm1_Ttype* _Mtype_src;
_Tcm1_Tstars _Mstars_src;
bool _Malign;
};
struct _Tcm1_Texpr_cast;
struct _Tcm1_Texpr_cast {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Moperand;
struct _Tcm1_Ttype* _Mtype_src;
_Tcm1_Tstars _Mstars_src;
};
struct _Tcm1_Texpr_math;
struct _Tcm1_Texpr_math {
struct _Tcm1_Texpr _Mbase;
_Tcm1_Tmath_op _Mop;
struct _Tcm1_Texpr* _Mop1;
struct _Tcm1_Texpr* _Mop2;
};
struct _Tcm1_Texpr_logical;
struct _Tcm1_Texpr_logical {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Mop1;
struct _Tcm1_Texpr* _Mop2;
bool _Mis_and;
};
struct _Tcm1_Texpr_conditional;
struct _Tcm1_Texpr_conditional {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Mcondition;
struct _Tcm1_Texpr* _Mthen_expr;
struct _Tcm1_Texpr* _Mfalse_expr;
};
struct _Tcm1_Texpr_assign;
struct _Tcm1_Texpr_assign {
struct _Tcm1_Texpr _Mbase;
_Tcm1_Tassign_op _Mop;
struct _Tcm1_Texpr* _Mdes;
struct _Tcm1_Texpr* _Msrc;
};
struct _Tcm1_Tbinding;
struct _Tcm1_Tbinding {
_Tcm1_Tid _Mname;
uint16_t _Mindex;
uint16_t _Mprevious;
};
struct _Tid_soa;
struct _Tid_soa {
uint32_t _Mcrc32c[_Cid_limit];
const char* _Mptr[_Cid_limit];
uint8_t _Mlen[_Cid_limit];
};
struct _Tcm1_Tnamed_label_entry;
struct _Tcm1_Tnamed_label_entry {
_Tcm1_Tid _Mname;
struct _Tcm1_Tline_info _Minfo;
size_t _Mbytecode_pos;
};
struct _Tcm1_Tgoto_jump_entry;
struct _Tcm1_Tgoto_jump_entry {
_Tcm1_Tid _Mname;
struct _Tcm1_Tline_info _Minfo;
uint32_t* _Mjump_ptr;
};
struct _Tcm1_Tcontrol_frame;
struct _Tcm1_Tcontrol_frame {
_Tcm1_Tcontrol_kind _Mkind;
uint32_t _Mbreak_start;
uint32_t _Mcontinue_start;
};
struct _Tcm1_Tparser;
struct _Tcm1_Tparser {
char unused;
};
struct _Tcm1_Tlexer;
struct _Tcm1_Tlexer {
char* start;
char* cursor;
};
struct _Tcm1_Ttoken_data_i32;
struct _Tcm1_Ttoken_data_i32 {
const char* path;
uint32_t row;
uint32_t col;
int32_t id;
int32_t id2;
int32_t id3;
};
struct _Tcm1_Ttoken_data_f32;
struct _Tcm1_Ttoken_data_f32 {
const char* path;
uint32_t row;
uint32_t col;
float f32;
};
struct _Tcm1_Ttoken_data_f64;
struct _Tcm1_Ttoken_data_f64 {
const char* path;
uint32_t row;
uint32_t col;
double f64;
};
struct _Tcm1_Ttoken_data_u64;
struct _Tcm1_Ttoken_data_u64 {
const char* path;
uint32_t row;
uint32_t col;
uint64_t u64;
uint64_t id2;
};
struct _Tcm1_Ttoken_data_ptr;
struct _Tcm1_Ttoken_data_ptr {
const char* path;
uint32_t row;
uint32_t col;
void* ptr;
void* ptr2;
void* ptr3;
};
struct _Tcm1_Ttoken_data_id;
struct _Tcm1_Ttoken_data_id {
const char* path;
uint32_t row;
uint32_t col;
_Tcm1_Tid id;
};
union _Tcm1_Ttoken_data;
union _Tcm1_Ttoken_data {
struct _Tcm1_Ttoken_data_i32 basic;
struct _Tcm1_Ttoken_data_f32 f32;
struct _Tcm1_Ttoken_data_f64 f64;
struct _Tcm1_Ttoken_data_u64 u64;
struct _Tcm1_Ttoken_data_ptr ptr;
struct _Tcm1_Ttoken_data_id id;
};
struct _Tcm1_Texpr_call;
struct _Tcm1_Texpr_call {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Tfunc* _Mfunc;
uint8_t _Marg_c;
struct _Tcm1_Texpr* _Marg_v[1];
};
uint32_t _Tcm1_Ggvar_c;
struct _Tcm1_Tgvar _Tcm1_Ggvar_v[_Tcm1_Cgvar_limit];
uint32_t _Tcm1_Gglobal_slot[_Cid_limit];
_Tcm1_Tdecl_type _Tcm1_Gdecl_type_v[_Tcm1_Cdecl_limit];
void* _Tcm1_Gdecl_ptr_v[_Tcm1_Cdecl_limit];
struct _Tcm1_Ttype* _Tcm1_Gdeclarator_type;
bool _Tcm1_Gdeclarator_extern;
struct _Tcm1_Ttype* current_type;
_Tcm1_Tstars _Tcm1_Gcurrent_stars;
uint16_t _Tcm1_Gfield_c;
uint32_t _Tcm1_Gfield_mem_c;
struct _Tcm1_Tfield _Tcm1_Gfield_mem_v[_Tcm1_Cfield_mem_limit];
uint32_t _Tcm1_Gfield_max_align;
uint32_t _Tcm1_Gfield_max_size;
uint32_t _Tcm1_Gfield_offset;
struct _Tcm1_Tfield _Tcm1_Gfield_v[_Tcm1_Cfield_limit];
uint32_t _Tcm1_Genum_member_start;
uint32_t _Tcm1_Genum_member_c;
int64_t _Tcm1_Genum_next_value;
uint32_t _Tcm1_Genum_slot[_Cid_limit];
struct _Tcm1_Tenum_member _Tcm1_Genum_member_v[_Tcm1_Cenum_member_limit];
uint16_t _Tcm1_Gtypedef_slot[_Cid_limit];
uint32_t _Tcm1_Gtype_c;
struct _Tcm1_Tstmt_if* _Tcm1_Gif_stack_v[_Tcm1_Cif_stack_limit];
uint8_t _Tcm1_Gif_stack_c;
bool _Tcm1_Gcfg_has_cm1;
_Tcm1_Tid _Tcm1_Gcfg_func_list;
_Tcm1_Tid _Tcm1_Gid_c;
char* _Tcm1_Ginclude_v[_Tcm1_Cinclude_limit];
uint8_t _Tcm1_Ginclude_c;
uint32_t _Tcm1_Gdecl_c;
struct _Tcm1_Tfunc_decl_arg _Tcm1_Gfunc_decl_arg_v[_Tcm1_Cexpr_call_arg_limit * (_Tcm1_Cfunc_limit)];
uint32_t _Tcm1_Gfunc_c;
struct _Tcm1_Tfunc _Tcm1_Gfunc_v[_Tcm1_Cfunc_limit];
struct _Tcm1_Tcm1_bytecode _Tcm1_Gcm1_bytecode;
uint32_t _Tcm1_Gfunc_bc_idx;
union _Tcm1_Trdr _Tcm1_Gcm1_bytecode_wtr;
uint32_t _Tcm1_Gexpr_str_c;
struct _Tcm1_Texpr_string _Tcm1_Gexpr_str_v[_Tcm1_Cstring_limit];
uint32_t _Tcm1_Gcm1_string_pos;
uint32_t _Tcm1_Gdimension_c;
uint32_t _Tcm1_Gdimension_v[_Tcm1_Cdimension_limit];
uint8_t _Tcm1_Gexpr_call_stack_depth;
uint8_t _Tcm1_Gexpr_call_stack_c[_Tcm1_Cexpr_call_stack_depth_limit];
struct _Tcm1_Texpr* _Tcm1_Gexpr_call_stack_v[_Tcm1_Cexpr_call_stack_depth_limit][_Tcm1_Cexpr_call_arg_limit];
uint8_t _Tcm1_Gexpr_initializer_stack_depth;
uint16_t _Tcm1_Gexpr_initializer_stack_start_v[_Tcm1_Cexpr_initializer_stack_depth_limit];
uint16_t _Tcm1_Gexpr_initializer_item_c;
struct _Tcm1_Texpr* _Tcm1_Gexpr_initializer_item_v[_Tcm1_Cexpr_initializer_item_limit];
_Tcm1_Tid _Tcm1_Gid_printf;
struct _Tcm1_Tlvar _Tcm1_Glvar_v[_Tcm1_Clvar_limit];
uint16_t _Tcm1_Glocal_slot[_Cid_limit];
struct _Tcm1_Tbinding _Tcm1_Gbindings[_Tcm1_Clvar_limit];
bool _Tcm1_Gfunc_extern;
struct _Tcm1_Ttype* _Tcm1_Gfunc_type;
_Tcm1_Tstars _Tcm1_Gfunc_stars;
struct _Tcm1_Tline_info _Tcm1_Gfunc_info;
uint32_t _Tcm1_Gfunc_arg_start;
uint32_t _Tcm1_Gfunc_decl_arg_c;
uint16_t _Tcm1_Glvar_c;
struct _Tcm1_Tfunc* _Tcm1_Gfunc;
uint64_t _Tcm1_Gcm1_data_mem[1024 * 1024 * 4];
uint32_t _Tcm1_Gcm1_data_pos;
struct _Tcm1_Tspace _Tcm1_Gspace_v[_Tcm1_Cspace_limit];
uint16_t _Tcm1_Gspace_c;
_Tcm1_Tid _Tcm1_Gfunc_name;
bool _Tcm1_Gfunc_is_bytecode;
uint8_t _Tcm1_Gfunc_arg_c;
uint8_t _Tcm1_Gspace_stack_c;
uint16_t _Tcm1_Gbinding_c;
struct _Tcm1_Tspace* _Tcm1_Gspace_stack_v[_Tcm1_Cspace_stack_limit];
uint32_t _Tlibcp1_Gstdout_buf_len;
char _Tlibcp1_Gstdout_buf_data[_Tlibcp1_Cstdout_buf_size];
struct _Tcm1_Ttype _Tcm1_Gtype_v[_Tcm1_Ctype_limit];
uint32_t _Tcm1_Garray_dim_count;
uint32_t _Tcm1_Garray_dim_v[_Tcm1_Carray_dim_limit];
struct _Tid_soa _Gid_soa;
uint8_t _Tcm1_Gdefine_c;
uint32_t _Tcm1_Gdefine_arg_pos;
struct _Tcm1_Tnamed_label_entry _Tcm1_Gnamed_label_v[_Tcm1_Cnamed_label_limit];
uint32_t _Tcm1_Gnamed_label_c;
struct _Tcm1_Tgoto_jump_entry _Tcm1_Ggoto_jump_v[_Tcm1_Cgoto_jump_limit];
uint32_t _Tcm1_Ggoto_jump_c;
struct _Tcm1_Tcontrol_frame _Tcm1_Gcontrol_stack_v[_Tcm1_Ccontrol_stack_limit];
uint8_t _Tcm1_Gcontrol_stack_c;
uint32_t _Tcm1_Gfunc_c_idx;
uint32_t _Tcm1_Gexpr_discard_bytecode_depth;
uint32_t _Tcm1_Gbreak_jump_c;
uint32_t _Tcm1_Gcontinue_jump_c;
uint8_t _Tcm1_Gswitch_stack_c;
uint32_t _Tcm1_Gcm1_string_count;
uint32_t _Tcm1_Gslots[_Tcm1_Cslot_count];
uint16_t _Tcm1_Gfunc_slot[_Cid_limit];
uint16_t _Tcm1_Gtag_slot[_Cid_limit];
uint32_t _Tcm1_Gused_slot[_Cid_limit];
char _Tcm1_Gdefine_arg_mem[_Tcm1_Cdefine_arg_byte_limit];
char* _Tcm1_Gdefine_name_v[_Tcm1_Cdefine_limit];
char* _Tcm1_Gdefine_value_v[_Tcm1_Cdefine_limit];
size_t _Tcm1_Gcode_end;
char* input_path;
uint32_t _Tcm1_Grow;
uint32_t _Tcm1_Gcol;
uint32_t _Tcm1_Glast_row;
uint32_t _Tcm1_Glast_col;
_Tcm1_Ttoken _Tcm1_Glast_token;
uint32_t _Tcm1_Gcm1_string_crc32c_v[_Tcm1_Cstring_limit];
uint32_t _Tcm1_Gcm1_string_len_v[_Tcm1_Cstring_limit];
uint32_t _Tcm1_Gcm1_string_offset_v[_Tcm1_Cstring_limit];
struct _Tcm1_Tstmt_switch* _Tcm1_Gswitch_stack_v[_Tcm1_Ccontrol_stack_limit];
uint32_t* _Tcm1_Gbreak_jump_v[_Tcm1_Ccontrol_jump_limit];
uint32_t* _Tcm1_Gcontinue_jump_v[_Tcm1_Ccontrol_jump_limit];
void cm1_act_stmt_expr(struct _Tcm1_Texpr* _Le_0);
void cm1_act_gvar_decl(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, bool _Lextern_2, _Tcm1_Tid _Lname_3, uint32_t* _Larray_dims_4, uint32_t _Larray_dim_c_5, struct _Tcm1_Tline_info* _Lli_6);
void cm1_act_declarator_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Lextern_1);
void cm1_act_declarator_gvar(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Larray_dim_c_3, struct _Tcm1_Tline_info* _Lli_4);
void cm1_act_declarator_field(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Larray_dim_c_3, struct _Tcm1_Tline_info* _Lli_4);
void cm1_act_declarator_lvar(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Larray_dim_c_3, struct _Tcm1_Texpr* _Lsrc_4, struct _Tcm1_Tline_info* _Lli_5);
struct _Tcm1_Texpr* cm1_act_declarator_initializer(_Tcm1_Tstars _Lstars_0, uint32_t _Larray_dim_c_1, struct _Tcm1_Tline_info* _Lli_2);
void cm1_act_aggregate_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Lis_union_1, struct _Tcm1_Tline_info* _Lli_2, bool _Ltypedef_3);
void cm1_act_aggregate_forward(struct _Tcm1_Ttype* _Ltype_0);
void cm1_act_aggregate_end();
void cm1_act_enum_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Ltypedef_1, struct _Tcm1_Tline_info* _Lli_2);
void cm1_act_enum_member(_Tcm1_Tid _Lname_0, int64_t _Lexplicit_value_1, bool _Lexplicit_2, struct _Tcm1_Tline_info* _Lli_3);
void cm1_act_enum_end();
void cm1_act_typedef_name(_Tcm1_Tid _Lid_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2);
void cm1_act_typedef_begin(struct _Tcm1_Ttype* _Ltype_0);
void cm1_act_stmt_return(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tline_info* _Lli_1);
void cm1_act_stmt_if_begin(struct _Tcm1_Texpr* _Lexpr_0);
void cm1_act_stmt_if_space(struct _Tcm1_Tspace* _Lspace_0);
void cm1_act_stmt_if_end();
void cm1_act_stmt_elif_begin(struct _Tcm1_Texpr* _Lexpr_0);
void cm1_act_stmt_elif_end(struct _Tcm1_Tspace* _Lspace_0);
void cm1_act_stmt_else(struct _Tcm1_Tspace* _Lspace_0, struct _Tcm1_Tline_info* _Lli_1);
void cm1_act_stmt_while(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1);
void cm1_act_stmt_do_while(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1, struct _Tcm1_Tline_info* _Lli_2);
void cm1_act_stmt_for(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Texpr* _Lpost_1, struct _Tcm1_Tspace* _Lbody_2, struct _Tcm1_Tspace* _Lfor_space_3, struct _Tcm1_Tline_info* _Lli_4);
void cm1_act_stmt_switch(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1, struct _Tcm1_Tline_info* _Lli_2);
void cm1_act_stmt_case(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tline_info* _Lli_1);
void cm1_act_stmt_default(struct _Tcm1_Tline_info* _Lli_0);
void cm1_act_stmt_break(struct _Tcm1_Tline_info* _Lli_0);
void cm1_act_stmt_continue(struct _Tcm1_Tline_info* _Lli_0);
void cm1_act_stmt_named_label(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Lli_1);
void cm1_act_stmt_goto(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Lli_1);
void cm1_act_decl_preprocessor(char* _Lstr_0, uint32_t _Llen_1);
uint32_t cm1_act_array_const_sizeof(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2);
void gp_cm1_build(char* _Lin_path_0, bool _Lbytecode_1, char** _Lnames_2, uint32_t _Lcount_3, char** _Lincludes_4, uint8_t _Linc_c_5, char** _Ldefines_6, uint8_t _Ldef_c_7);
uint32_t cm1_act_dimension_mark();
uint32_t* cm1_act_dimensions(uint32_t _Lstart_0);
void cm1_act_release_dimensions(uint32_t _Lstart_0);
void cm1_act_push_dimension(int64_t _Ln_0, struct _Tcm1_Tline_info* _Lwhere_1);
int64_t cm1_act_constant(int64_t _La_0, _Tcm1_Tmath_op _Lop_1, int64_t _Lb_2, struct _Tcm1_Tline_info* _Lwhere_3);
void cm1_act_expr_call_begin(struct _Tcm1_Tline_info* _Lli_0);
void cm1_act_expr_call_arg(struct _Tcm1_Texpr* _Lexpr_0);
void cm1_act_expr_initializer_begin(struct _Tcm1_Tline_info* _Lli_0);
void cm1_act_expr_initializer_arg(struct _Tcm1_Texpr* _Lexpr_0);
struct _Tcm1_Texpr* cm1_act_expr_i32(int32_t _Li32_0, struct _Tcm1_Tline_info* _Lli_1);
struct _Tcm1_Texpr* cm1_act_expr_u32(uint32_t _Lu32_0, struct _Tcm1_Tline_info* _Lli_1);
struct _Tcm1_Texpr* cm1_act_expr_i64(int64_t _Li64_0, struct _Tcm1_Tline_info* _Lli_1);
struct _Tcm1_Texpr* cm1_act_expr_u64(uint64_t _Lu64_0, struct _Tcm1_Tline_info* _Lli_1);
struct _Tcm1_Texpr* cm1_act_expr_call(_Tcm1_Tid _Lfunc_name_0, struct _Tcm1_Tline_info* _Lli_1);
struct _Tcm1_Texpr* cm1_act_expr_initializer_final(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, uint32_t _Larray_dim_c_2, struct _Tcm1_Tline_info* _Lli_3);
uint64_t cm1_act_expr_string_concat_begin(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2);
uint64_t cm1_act_expr_string_concat_append(uint64_t _Lstate_0, const char* _Lraw_1, uint32_t _Lraw_len_2, struct _Tcm1_Tline_info* _Lli_3);
struct _Tcm1_Texpr* cm1_act_expr_string_concat_end(uint64_t _Lstate_0, struct _Tcm1_Tline_info* _Lli_1);
struct _Tcm1_Texpr* cm1_act_expr_f32(float _Lvalue_0, struct _Tcm1_Tline_info* _Lli_1);
struct _Tcm1_Texpr* cm1_act_expr_f64(double _Lvalue_0, struct _Tcm1_Tline_info* _Lli_1);
struct _Tcm1_Texpr* cm1_act_expr_field(struct _Tcm1_Texpr* _Lobj_0, bool _Larrow_1, _Tcm1_Tid _Lfield_name_2);
struct _Tcm1_Texpr* cm1_act_expr_index(struct _Tcm1_Texpr* _Lobj_0, struct _Tcm1_Texpr* _Lindex_1);
struct _Tcm1_Texpr* cm1_act_expr_unary(struct _Tcm1_Texpr* _Le_0, _Tcm1_Tunary_op _Lop_1);
struct _Tcm1_Texpr* cm1_act_expr_inc_dec(struct _Tcm1_Texpr* _Le_0, bool _Lincrement_1, bool _Lprefix_2);
struct _Tcm1_Texpr* cm1_act_expr_sizeof_expr(struct _Tcm1_Texpr* _Le_0);
struct _Tcm1_Texpr* cm1_act_expr_cast(struct _Tcm1_Texpr* _Le_0, struct _Tcm1_Ttype* _Ltype_1, _Tcm1_Tstars _Lstars_2, struct _Tcm1_Tline_info* _Lli_3);
struct _Tcm1_Texpr* cm1_act_expr_size_align_type(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, bool _Lalign_2, struct _Tcm1_Tline_info* _Lli_3);
struct _Tcm1_Texpr* cm1_act_expr_math(struct _Tcm1_Texpr* _Lop1_0, _Tcm1_Tmath_op _Lop_1, struct _Tcm1_Texpr* _Lop2_2);
struct _Tcm1_Texpr* cm1_act_expr_logical(struct _Tcm1_Texpr* _Lop1_0, bool _Lis_and_1, struct _Tcm1_Texpr* _Lop2_2);
struct _Tcm1_Texpr* cm1_act_expr_conditional(struct _Tcm1_Texpr* _Lcondition_0, struct _Tcm1_Texpr* _Lthen_expr_1, struct _Tcm1_Texpr* _Lfalse_expr_2);
struct _Tcm1_Texpr* cm1_act_expr_assign(struct _Tcm1_Texpr* _Ldes_0, _Tcm1_Tassign_op _Lop_1, struct _Tcm1_Texpr* _Lsrc_2);
struct _Tcm1_Texpr* cm1_act_expr_var(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Lli_1);
void cm1_act_func_begin(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2, bool _Lextern_3);
void cm1_act_func_prototype();
void cm1_act_func_code_c(const char* _Lstr_0, size_t _Llen_1);
void cm1_act_func_code_bc(struct _Tcm1_Tspace* _Lspace_0);
bool cm1_act_func_is_bytecode(const char* _Lstr_0, size_t _Llen_1);
void cm1_act_func_decl_arg(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, struct _Tcm1_Tline_info* _Lli_3);
struct _Tcm1_Tspace* cm1_act_space_begin();
void cm1_act_space_end();
void cp1_cm1_compile(char* _Lpath_0);
void* _Tcm1_Fstmt_alloc_3(size_t _Lsize_0, _Tcm1_Tstmt_type _Ltype_1, struct _Tcm1_Tline_info* _Lli_2);
void _Tcm1_Fspace_add_1(struct _Tcm1_Tstmt* _Ls_0);
static inline void _Tlibcp1_Fstdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(struct _Tcm1_Tline_info* _Lli_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cm1_line_info* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_cstr_4(struct _Tlibcp1_Tfmt* _Lfmt_0, const char* _Lstr_1, int32_t _Llen_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(struct _Tlibcp1_Tfmt_Tf_cm1_line_info* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Tf_cstr_Ff_2(struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Ff_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void gp_reject();
static inline void _Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(int32_t _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_i32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_i32_Ff_2(struct _Tlibcp1_Tfmt_Tf_i32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
void _Tcm1_Tline_info_Fcopy_from_2(struct _Tcm1_Tline_info* _Lli_0, struct _Tcm1_Tline_info* _Lsrc_1);
struct _Tcm1_Ttype* _Tcm1_Ttype_Ffinal_type_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tstars* _Lout_stars_2);
void _Tcm1_Farray_decl_7(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, uint32_t* _Larray_dims_2, uint32_t _Larray_dim_c_3, struct _Tcm1_Tline_info* _Lli_4, uint32_t* _Lout_start_5, uint32_t* _Lout_size_6);
uint32_t _Tcm1_Fnew_decl_0();
void _Tcm1_Ffield_6(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, uint32_t* _Larray_dims_3, uint32_t _Larray_dim_c_4, struct _Tcm1_Tline_info* _Lli_5);
void _Tcm1_Fspace_lvar_7(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, uint32_t* _Larray_dims_3, uint32_t _Larray_dim_c_4, struct _Tcm1_Texpr* _Lsrc_5, struct _Tcm1_Tline_info* _Lli_6);
struct _Tcm1_Ttype* _Tcm1_Fnew_type_0();
void _Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcm1_Tid _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void _Tcm1_Tfield_Fcopy_from_2(struct _Tcm1_Tfield* _Ldes_0, struct _Tcm1_Tfield* _Lsrc_1);
struct _Tcm1_Ttype* _Tcm1_Ttype_Ffinal_type_fast_1(struct _Tcm1_Ttype* _Ltype_0);
_Tcm1_Tstars _Tcm1_Ttype_Fstars_1(struct _Tcm1_Ttype* _Ltype_0);
uint32_t _Tcm1_Ftype_storage_size_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2);
void _Tcm1_Fclear_memory_0();
_Tcm1_Tid _Tcm1_Fid_get_2(const char* _Lptr_0, size_t _Llensz_1);
void _Tcm1_Fcommand_line_define_1(const char* _Lspec_0);
void _Tcm1_Fsetup_types_0();
void _Tcm1_Fparse_1(const char* _Lin_path_0);
static inline void _Tlibcp1_Tsprintf_Fadd_2(struct _Tlibcp1_Tsprintf* _Lsf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
#define _Tcm1_Fcm1_h_0() cm1_h
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(const char* _Lc_0, int32_t _Llen_1, struct _Tlibcp1_Tfmt* _Lfmt_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3);
#define _Tcm1_Fcm1_h_len_0() cm1_h_len
void _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_sprintf_add_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(char _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_char* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_char_Ff_2(struct _Tlibcp1_Tfmt_Tf_char* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
void _Tcm1_Foutput_type_name_2(struct _Tlibcp1_Tsprintf* _Lf_0, struct _Tcm1_Ttype* _Ltype_1);
void _Tcm1_Foutput_fields_2(struct _Tlibcp1_Tsprintf* _Lf_0, struct _Tcm1_Ttype* _Ltype_1);
void _Tcm1_Foutput_enum_members_2(struct _Tlibcp1_Tsprintf* _Lf_0, struct _Tcm1_Ttype* _Ltype_1);
bool _Tcm1_Ttype_Fis_aggregate_1(struct _Tcm1_Ttype* _Ltype_0);
void _Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Tstars _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void _Tcm1_Foutput_array_dims_3(struct _Tlibcp1_Tsprintf* _Lf_0, uint32_t _Larray_dim_start_1, uint32_t _Larray_dim_c_2);
bool _Tcm1_Ttype_Fis_integer_1(struct _Tcm1_Ttype* _Ltype_0);
bool _Tcm1_Ttype_Fis_signed_integer_1(struct _Tcm1_Ttype* _Ltype_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2(uint16_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_u32_Ff_2(struct _Tlibcp1_Tfmt_Tf_u32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(uint8_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
bool cm1_char_is_signed();
bool _Tcm1_Ttype_Fis_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0);
#define _Tcm1_Fcm1_c_0() cm1_c
#define _Tcm1_Fcm1_c_len_0() cm1_c_len
uint32_t crc32c(uint32_t _Lseed_0, void* _Lref_1, uint32_t _Llen_2);
void gp_cm1_c(void* _Ldata_0, size_t _Llen_1);
void gp_cm1_bytecode(void* _Ldata_0, size_t _Llen_1, void* _Lstrings_2, size_t _Lsize_3);
void _Tcm1_Fconstant_error_2(struct _Tcm1_Tline_info* _Lwhere_0, char* _Lmessage_1);
void* _Tcm1_Fexpr_alloc_3(size_t _Lsize_0, _Tcm1_Texpr_type _Ltype_1, struct _Tcm1_Tline_info* _Lli_2);
struct _Tcm1_Texpr* _Tcm1_Fexpr_printf_3(struct _Tcm1_Texpr** _Larg_v_0, uint8_t _Larg_c_1, struct _Tcm1_Tline_info* _Lli_2);
struct _Tcm1_Texpr* _Tcm1_Fexpr_call_fixed_4(_Tcm1_Tid _Lfunc_name_0, struct _Tcm1_Texpr** _Larg_v_1, uint8_t _Larg_c_2, struct _Tcm1_Tline_info* _Lli_3);
bool _Tcm1_Fexpr_is_zero_1(struct _Tcm1_Texpr* _Lexpr_0);
#define _Tcm1_Fexpr_from_num_1(num) (void*)num
uint16_t _Tcm1_Fspace_lvar_anonymous_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2);
struct _Tcm1_Texpr* _Tcm1_Fexpr_var_index_2(uint16_t _Lvar_idx_0, struct _Tcm1_Tline_info* _Lli_1);
void _Tcm1_Fcm1_string_decode_4(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2, uint32_t* _Lpos_3);
struct _Tcm1_Texpr_string* _Tcm1_Fexpr_string_alloc_1(struct _Tcm1_Tline_info* _Lli_0);
uint32_t _Tcm1_Fcm1_string_intern_candidate_4(uint32_t _Lstart_0, uint32_t _Lpos_1, struct _Tcm1_Tline_info* _Lli_2, uint32_t* _Lout_len_3);
struct _Tcm1_Tfunc* _Tcm1_Ffunc_add_1(bool _Lwith_code_0);
void _Tcm1_Fbc_n8_1(uint8_t _Lval_0);
void _Tcm1_Fbc_n16_1(uint16_t _Lval_0);
void _Tcm1_Fbc_n32_1(uint32_t _Lval_0);
void _Tcm1_Fbc_op_1(_Tcm1_Top _Lop_0);
void _Tcm1_Tspace_Foutput_1(struct _Tcm1_Tspace* _Lspace_0);
void _Tcm1_Fstmt_goto_resolve_0();
uint16_t _Tcm1_Fbind_local_2(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Lli_1);
void cp1_meta_global(uint32_t _Lindex_0, uint32_t _Lsize_1);
void cp1_meta_bind(uint16_t _Lindex_0, uint32_t _Lbuiltin_1);
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(const char* _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void cp1_meta_run(void* _Lbytecode_0, uint16_t _Lentry_1);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(uint32_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
uint32_t _Tcm1_Ftype_storage_align_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2);
uint32_t cm1_target_pointer_size();
void _Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2(_Tcm1_Ttype_kind _Lkind_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void _Tcm1_Fclear_memory_lexer_0();
void _Tcm1_Freset_ids_0();
void _Tcm1_Fbuiltin_type_3(const char* _Lname_0, uint32_t _Llen_1, _Tcm1_Ttype_kind _Lkind_2);
struct _Tcm1_Tparser* _Tcm1_Tparser_Falloc_0();
void _Tcm1_Tlexer_Finit_2(struct _Tcm1_Tlexer* _Llex_0, uint8_t* _Ldata_1);
void gp_position(uint32_t _Lrow_0, uint32_t _Lcol_1);
_Tcm1_Ttoken cm1_lexer_scan(struct _Tcm1_Tlexer* _Llex_0);
void gp_syntax(char* _Ltoken_0, uint32_t _Lbad_1, char** _Lexpected_2, uint32_t _Lcount_3);
struct _Tcm1_Ttype* _Tcm1_Fbuiltin_type_token_1(_Tcm1_Ttoken _Ltok_0);
void cm1Parse(struct _Tcm1_Tparser* _Lpsr_0, _Tcm1_Ttoken _Lt_1, union _Tcm1_Ttoken_data _Ltok_2);
struct _Tcm1_Ttype* _Tcm1_Ftag_type_get_2(_Tcm1_Tid _Lid_0, _Tcm1_Ttype_kind _Lkind_1);
void _Tcm1_Tline_info_Finit_4(struct _Tcm1_Tline_info* _Lli_0, const char* _Lpath_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
int32_t _Tcm1_Fcm1_char_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2);
uint32_t _Tcm1_Fcm1_u32_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2);
uint64_t _Tcm1_Fcm1_i64_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2);
uint64_t _Tcm1_Fcm1_u64_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2);
float cm1_parse_f32(const uint8_t* _Ltext_0);
double cm1_parse_f64(const uint8_t* _Ltext_0);
void _Tcm1_Tparser_Ffree_1(struct _Tcm1_Tparser* _Lpsr_0);
void* gp_resize(void* _Lptr_0, size_t _Lsize_1);
bool _Tcm1_Ttype_Fis_floating_1(struct _Tcm1_Ttype* _Ltype_0);
void _Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(struct _Tcm1_Texpr* _Lexpr_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cm1_line_info* _Lf_2);
_Tcm1_Tid _Tcm1_Fexpr_printf_helper_id_2(char _Lconversion_0, struct _Tcm1_Tline_info* _Lli_1);
struct _Tcm1_Texpr* _Tcm1_Fexpr_string_decoded_3(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Lli_2);
struct _Tcm1_Texpr* _Tcm1_Fexpr_string_printf_text_3(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Lli_2);
struct _Tcm1_Tfunc* _Tcm1_Flookup_func_1(_Tcm1_Tid _Lname_0);
uint16_t _Tcm1_Fnew_local_1(struct _Tcm1_Tline_info* _Lli_0);
void _Tcm1_Fcm1_string_put_3(uint32_t* _Lpos_0, uint32_t _Lvalue_1, struct _Tcm1_Tline_info* _Lli_2);
int32_t _Tcm1_Fcm1_string_hex_value_1(char _Lc_0);
void _Tcm1_Fcheck_signature_4(struct _Tcm1_Tfunc* _Lf_0, struct _Tcm1_Ttype* _Lresult_1, _Tcm1_Tstars _Lstars_2, uint8_t _Largc_3);
static inline void _Tcm1_Femit_2(void* _Ldata_0, size_t _Lsize_1);
struct _Tcm1_Ttype* _Tcm1_Texpr_Foutput_3(struct _Tcm1_Texpr* _Lexpr_base_0, _Tcm1_Tstars* _Lout_stars_c_1, _Tcm1_Tstars* _Lout_stars_bc_2);
static inline void _Tlibcp1_Fstdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tcm1_Fdescribe_2(struct _Tcm1_Ttype* _Lt_0, _Tcm1_Tstars _Lstars_1);
void _Tcm1_Fconvert_value_8(struct _Tcm1_Ttype* _Lsrc_type_0, _Tcm1_Tstars _Lsrc_stars_1, bool _Lsrc_null_2, struct _Tcm1_Ttype* _Ldes_type_3, _Tcm1_Tstars _Ldes_stars_4, struct _Tcm1_Tline_info* _Lli_5, struct _Tcm1_Tfunc* _Lfunc_6, int32_t _Lindex_7);
void _Tcm1_Fstmt_if_output_1(struct _Tcm1_Tstmt_if* _Lstmt_0);
void _Tcm1_Fstmt_if_patch_end_1(struct _Tcm1_Tstmt_if* _Lstmt_0);
void _Tcm1_Fstmt_while_output_1(struct _Tcm1_Tstmt_loop* _Lstmt_0);
void _Tcm1_Fstmt_do_while_output_1(struct _Tcm1_Tstmt_loop* _Lstmt_0);
void _Tcm1_Fstmt_for_output_1(struct _Tcm1_Tstmt_loop* _Lstmt_0);
void _Tcm1_Fstmt_switch_output_1(struct _Tcm1_Tstmt_switch* _Lstmt_0);
void _Tcm1_Fstmt_label_output_1(struct _Tcm1_Tstmt_label* _Lstmt_0);
void _Tcm1_Fcontrol_output_break_1(struct _Tcm1_Tline_info* _Lli_0);
void _Tcm1_Fcontrol_output_continue_1(struct _Tcm1_Tline_info* _Lli_0);
void _Tcm1_Fstmt_named_label_output_1(struct _Tcm1_Tstmt_named_label* _Lstmt_0);
void _Tcm1_Fstmt_goto_output_1(struct _Tcm1_Tstmt_goto* _Lstmt_0);
void _Tlibcp1_Tfmt_Ff_reserve_Tstmt_type_1_2(_Tcm1_Tstmt_type _Lkind_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void _Tcm1_Fbc_jump_set_2(uint32_t* _Lptr_0, size_t _Ltarget_1);
const char* _Tcm1_Ttype_kind_Fcp1_name_1(_Tcm1_Ttype_kind _Le_0) {
switch(_Le_0) {
case _Tcm1_Ttype_kind_Cvoid: return "void";
case _Tcm1_Ttype_kind_Cchar: return "char";
case _Tcm1_Ttype_kind_Ci8: return "i8";
case _Tcm1_Ttype_kind_Cu8: return "u8";
case _Tcm1_Ttype_kind_Ci16: return "i16";
case _Tcm1_Ttype_kind_Cu16: return "u16";
case _Tcm1_Ttype_kind_Ci32: return "i32";
case _Tcm1_Ttype_kind_Cu32: return "u32";
case _Tcm1_Ttype_kind_Ci64: return "i64";
case _Tcm1_Ttype_kind_Cu64: return "u64";
case _Tcm1_Ttype_kind_Cf32: return "f32";
case _Tcm1_Ttype_kind_Cf64: return "f64";
case _Tcm1_Ttype_kind_Cstruct: return "struct";
case _Tcm1_Ttype_kind_Ctypedef: return "typedef";
case _Tcm1_Ttype_kind_Cunion: return "union";
case _Tcm1_Ttype_kind_Cenum: return "enum";
}
return "(ERROR)";
}
char* _Tcm1_Ttoken_Fcp1_name_1(_Tcm1_Ttoken _Le_0) {
switch(_Le_0) {
case _Tcm1_Ttoken_Cnil: return "nil";
case _Tcm1_Ttoken_Cend: return "end";
case _Tcm1_Ttoken_Cpreprocessor: return "preprocessor";
case _Tcm1_Ttoken_Ctype: return "type";
case _Tcm1_Ttoken_Ctypedef: return "typedef";
case _Tcm1_Ttoken_Csemicolon: return "semicolon";
case _Tcm1_Ttoken_Cid: return "id";
case _Tcm1_Ttoken_Ccomma: return "comma";
case _Tcm1_Ttoken_Cclose_curly_brace: return "close-curly-brace";
case _Tcm1_Ttoken_Cstruct_space_id: return "struct-space-id";
case _Tcm1_Ttoken_Cunion_space_id: return "union-space-id";
case _Tcm1_Ttoken_Cstruct: return "struct";
case _Tcm1_Ttoken_Cunion: return "union";
case _Tcm1_Ttoken_Copen_curly_brace: return "open-curly-brace";
case _Tcm1_Ttoken_Cenum_space_id: return "enum-space-id";
case _Tcm1_Ttoken_Cenum: return "enum";
case _Tcm1_Ttoken_Cassign: return "assign";
case _Tcm1_Ttoken_Cint64: return "int64";
case _Tcm1_Ttoken_Cint32: return "int32";
case _Tcm1_Ttoken_Cint16: return "int16";
case _Tcm1_Ttoken_Cint8: return "int8";
case _Tcm1_Ttoken_Cuint64: return "uint64";
case _Tcm1_Ttoken_Cuint32: return "uint32";
case _Tcm1_Ttoken_Cuint16: return "uint16";
case _Tcm1_Ttoken_Cuint8: return "uint8";
case _Tcm1_Ttoken_Cf32: return "f32";
case _Tcm1_Ttoken_Cf64: return "f64";
case _Tcm1_Ttoken_Cvoid: return "void";
case _Tcm1_Ttoken_Cextern: return "extern";
case _Tcm1_Ttoken_Crparen: return "rparen";
case _Tcm1_Ttoken_Crparen_then_curly: return "rparen-then-curly";
case _Tcm1_Ttoken_Clbracket: return "lbracket";
case _Tcm1_Ttoken_Crbracket: return "rbracket";
case _Tcm1_Ttoken_Cstar: return "star";
case _Tcm1_Ttoken_Camp: return "amp";
case _Tcm1_Ttoken_Cshl: return "shl";
case _Tcm1_Ttoken_Cshr: return "shr";
case _Tcm1_Ttoken_Cplus: return "plus";
case _Tcm1_Ttoken_Cminus: return "minus";
case _Tcm1_Ttoken_Cslash: return "slash";
case _Tcm1_Ttoken_Czero: return "zero";
case _Tcm1_Ttoken_Ci32: return "i32";
case _Tcm1_Ttoken_Cu32: return "u32";
case _Tcm1_Ttoken_Ci64: return "i64";
case _Tcm1_Ttoken_Cu64: return "u64";
case _Tcm1_Ttoken_Csizeof: return "sizeof";
case _Tcm1_Ttoken_Clparen: return "lparen";
case _Tcm1_Ttoken_Cfunc_c: return "func-c";
case _Tcm1_Ttoken_Cc_code: return "c-code";
case _Tcm1_Ttoken_Cfunc_bc: return "func-bc";
case _Tcm1_Ttoken_Cfunc: return "func";
case _Tcm1_Ttoken_Creturn: return "return";
case _Tcm1_Ttoken_Cif: return "if";
case _Tcm1_Ttoken_Celse: return "else";
case _Tcm1_Ttoken_Cwhile: return "while";
case _Tcm1_Ttoken_Cdo: return "do";
case _Tcm1_Ttoken_Cfor: return "for";
case _Tcm1_Ttoken_Cswitch: return "switch";
case _Tcm1_Ttoken_Ccase: return "case";
case _Tcm1_Ttoken_Ccolon: return "colon";
case _Tcm1_Ttoken_Cdefault: return "default";
case _Tcm1_Ttoken_Cbreak: return "break";
case _Tcm1_Ttoken_Ccontinue: return "continue";
case _Tcm1_Ttoken_Cgoto: return "goto";
case _Tcm1_Ttoken_Cdot: return "dot";
case _Tcm1_Ttoken_Carrow: return "arrow";
case _Tcm1_Ttoken_Cstring: return "string";
case _Tcm1_Ttoken_Cf32_num: return "f32-num";
case _Tcm1_Ttoken_Cf64_num: return "f64-num";
case _Tcm1_Ttoken_Cinc: return "inc";
case _Tcm1_Ttoken_Cdec: return "dec";
case _Tcm1_Ttoken_Calignof: return "alignof";
case _Tcm1_Ttoken_Ctilde: return "tilde";
case _Tcm1_Ttoken_Cbang: return "bang";
case _Tcm1_Ttoken_Cpercent: return "percent";
case _Tcm1_Ttoken_Clt: return "lt";
case _Tcm1_Ttoken_Cle: return "le";
case _Tcm1_Ttoken_Cgt: return "gt";
case _Tcm1_Ttoken_Cge: return "ge";
case _Tcm1_Ttoken_Ceq: return "eq";
case _Tcm1_Ttoken_Cne: return "ne";
case _Tcm1_Ttoken_Ccaret: return "caret";
case _Tcm1_Ttoken_Cpipe: return "pipe";
case _Tcm1_Ttoken_Cland: return "land";
case _Tcm1_Ttoken_Clor: return "lor";
case _Tcm1_Ttoken_Cquestion: return "question";
case _Tcm1_Ttoken_Cadd_assign: return "add-assign";
case _Tcm1_Ttoken_Csub_assign: return "sub-assign";
case _Tcm1_Ttoken_Cmul_assign: return "mul-assign";
case _Tcm1_Ttoken_Cdiv_assign: return "div-assign";
case _Tcm1_Ttoken_Cmod_assign: return "mod-assign";
case _Tcm1_Ttoken_Cshl_assign: return "shl-assign";
case _Tcm1_Ttoken_Cshr_assign: return "shr-assign";
case _Tcm1_Ttoken_Cand_assign: return "and-assign";
case _Tcm1_Ttoken_Cxor_assign: return "xor-assign";
case _Tcm1_Ttoken_Cor_assign: return "or-assign";
case _Tcm1_Ttoken_Cspaces: return "spaces";
case _Tcm1_Ttoken_Cline_info: return "line-info";
case _Tcm1_Ttoken_Cconst: return "const";
case _Tcm1_Ttoken_Cstatic: return "static";
case _Tcm1_Ttoken_Cinline: return "inline";
case _Tcm1_Ttoken_Cchar: return "char";
}
return "(ERROR)";
}
void _Tcm1_Fcm1_char_literal_error_2(struct _Tcm1_Tline_info* _Lli_0, const char* _Lmessage_1);
uint64_t _Tcm1_Fcm1_integer_literal_value_6(const char* _Lraw_0, uint32_t _Lraw_len_1, uint64_t _Llimit_2, const char* _Lsignedness_3, const char* _Ltype_name_4, struct _Tcm1_Tline_info* _Lli_5);
uint32_t _Tcm1_Fcm1_string_intern_decoded_4(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Lli_2, uint32_t* _Lout_len_3);
uint32_t _Tcm1_Fcm1_string_intern_printf_text_4(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Lli_2, uint32_t* _Lout_len_3);
void _Tcm1_Fexpected_type_4(struct _Tcm1_Ttype* _Lexpected_0, _Tcm1_Tstars _Ldepth_1, struct _Tcm1_Ttype* _Lactual_2, _Tcm1_Tstars _Lgot_3);
void _Tcm1_Fbc_push_u32_1(uint32_t _Lval_0);
void _Tcm1_Fbc_push_i64_1(int64_t _Lval_0);
void _Tcm1_Fbc_push_u64_1(uint64_t _Lval_0);
void _Tcm1_Fbc_push_usz_1(size_t _Lval_0);
void _Tcm1_Fbc_push_f32_1(float _Lval_0);
void _Tcm1_Fbc_push_f64_1(double _Lval_0);
void _Tcm1_Fcheck_member_5(struct _Tcm1_Tline_info* _Lli_0, struct _Tcm1_Ttype* _Lt_1, _Tcm1_Tstars _Ldepth_2, _Tcm1_Tid _Lfield_3, bool _Larrow_4);
void _Tcm1_Fbc_push_i32_1(int32_t _Lval_0);
void _Tcm1_Funknown_member_3(struct _Tcm1_Tline_info* _Lli_0, struct _Tcm1_Ttype* _Lt_1, _Tcm1_Tid _Lname_2);
struct _Tcm1_Ttype* _Tcm1_Fexpr_index_address_2(struct _Tcm1_Texpr_index* _Lexpr_0, _Tcm1_Tstars* _Lout_stars_c_1);
void _Tcm1_Frequires_type_4(struct _Tcm1_Tline_info* _Lli_0, char* _Lreason_1, struct _Tcm1_Ttype* _Lt_2, _Tcm1_Tstars _Lstars_3);
void _Tcm1_Fbc_zero_0();
void _Tcm1_Fbc_push_mem_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0);
struct _Tcm1_Ttype* _Tcm1_Ttype_Finteger_promote_1(struct _Tcm1_Ttype* _Ltype_0);
void _Tcm1_Fbc_int_convert_1(struct _Tcm1_Ttype* _Ltype_0);
void _Tcm1_Fbc_scalar_to_bool_2(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1);
void _Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2(_Tcm1_Texpr_type _Ltype_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void _Tcm1_Fbc_inc_dec_arg_2(uint8_t _Lmode_0, struct _Tcm1_Ttype* _Ltype_1);
uint32_t _Tcm1_Fexpr_array_size_1(struct _Tcm1_Texpr* _Lexpr_0);
struct _Tcm1_Ttype* _Tcm1_Ftarget_size_type_0();
void _Tcm1_Fbc_number_convert_2(struct _Tcm1_Ttype* _Lsrc_type_0, struct _Tcm1_Ttype* _Ldes_type_1);
void _Tcm1_Fmismatch_6(struct _Tcm1_Tline_info* _Lli_0, char* _Lcontext_1, struct _Tcm1_Ttype* _Lexpected_2, _Tcm1_Tstars _Ldepth_3, struct _Tcm1_Ttype* _Lactual_4, _Tcm1_Tstars _Lgot_5);
void _Tcm1_Fscalar_convert_assignment_6(struct _Tcm1_Ttype* _Lsrc_type_0, _Tcm1_Tstars _Lsrc_stars_1, bool _Lsrc_null_2, struct _Tcm1_Ttype* _Ldes_type_3, _Tcm1_Tstars _Ldes_stars_4, struct _Tcm1_Tline_info* _Lli_5);
void _Tcm1_Fbc_arithmetic_compound_4(_Tcm1_Tassign_op _Lop_0, struct _Tcm1_Ttype* _Llhs_type_1, struct _Tcm1_Ttype* _Lrhs_type_2, struct _Tcm1_Tline_info* _Lli_3);
void _Tcm1_Fbc_set_mem_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0);
void _Tcm1_Finvalid_assignment_4(struct _Tcm1_Tline_info* _Lli_0, _Tcm1_Tassign_op _Lop_1, struct _Tcm1_Ttype* _Lt_2, _Tcm1_Tstars _Ldepth_3);
char* _Tcm1_Fassignment_symbol_1(_Tcm1_Tassign_op _Lop_0);
struct _Tcm1_Ttype* _Tcm1_Farithmetic_common_type_2(struct _Tcm1_Ttype* _Ltype1_0, struct _Tcm1_Ttype* _Ltype2_1);
uint32_t* _Tcm1_Fbc_jump_begin_1(_Tcm1_Top _Lop_0);
void _Tcm1_Fbc_jump_end_1(uint32_t* _Lptr_0);
void _Tcm1_Fmath_error_6(struct _Tcm1_Texpr_math* _Lexpr_0, char* _Lreason_1, struct _Tcm1_Ttype* _Lleft_2, _Tcm1_Tstars _Lls_3, struct _Tcm1_Ttype* _Lright_4, _Tcm1_Tstars _Lrs_5);
void _Tcm1_Fbc_float_binary_4(_Tcm1_Tmath_op _Lop_0, struct _Tcm1_Ttype* _Ltype1_1, struct _Tcm1_Ttype* _Ltype2_2, struct _Tcm1_Ttype* _Lresult_type_3);
struct _Tcm1_Ttype* _Tcm1_Finteger_common_type_2(struct _Tcm1_Ttype* _Ltype1_0, struct _Tcm1_Ttype* _Ltype2_1);
void _Tcm1_Fbc_int_binary_2(_Tcm1_Tmath_op _Lop_0, struct _Tcm1_Ttype* _Ltype_1);
void _Tcm1_Fcontrol_output_push_2(_Tcm1_Tcontrol_kind _Lkind_0, struct _Tcm1_Tline_info* _Lli_1);
void _Tcm1_Fstmt_loop_condition_output_1(struct _Tcm1_Texpr* _Lexpr_0);
void _Tcm1_Fbc_jump_to_2(_Tcm1_Top _Lop_0, size_t _Ltarget_1);
void _Tcm1_Fcontrol_output_pop_3(size_t _Lbreak_target_0, size_t _Lcontinue_target_1, bool _Lhas_continue_2);
const char* _Tcm1_Tstmt_type_Fcp1_name_1(_Tcm1_Tstmt_type _Le_0) {
switch(_Le_0) {
case _Tcm1_Tstmt_type_Cnone: return "none";
case _Tcm1_Tstmt_type_Cexpr: return "expr";
case _Tcm1_Tstmt_type_Creturn: return "return";
case _Tcm1_Tstmt_type_Cif: return "if";
case _Tcm1_Tstmt_type_Celif: return "elif";
case _Tcm1_Tstmt_type_Celse: return "else";
case _Tcm1_Tstmt_type_Cblock: return "block";
case _Tcm1_Tstmt_type_Cwhile: return "while";
case _Tcm1_Tstmt_type_Cdo_while: return "do-while";
case _Tcm1_Tstmt_type_Cfor: return "for";
case _Tcm1_Tstmt_type_Cswitch: return "switch";
case _Tcm1_Tstmt_type_Ccase: return "case";
case _Tcm1_Tstmt_type_Cdefault: return "default";
case _Tcm1_Tstmt_type_Cbreak: return "break";
case _Tcm1_Tstmt_type_Ccontinue: return "continue";
case _Tcm1_Tstmt_type_Cnamed_label: return "named-label";
case _Tcm1_Tstmt_type_Cgoto: return "goto";
}
return "(ERROR)";
}
void _Tcm1_Fbc_n64_1(uint64_t _Lval_0);
void _Tcm1_Fbc_f32_1(float _Lval_0);
void _Tcm1_Fbc_f64_1(double _Lval_0);
uint32_t _Tcm1_Fexpr_array_dim_c_1(struct _Tcm1_Texpr* _Lexpr_0);
uint32_t _Tcm1_Fexpr_array_dim_start_1(struct _Tcm1_Texpr* _Lexpr_0);
const char* _Tcm1_Texpr_type_Fcp1_name_1(_Tcm1_Texpr_type _Le_0) {
switch(_Le_0) {
case _Tcm1_Texpr_type_Cnone: return "none";
case _Tcm1_Texpr_type_Ccall: return "call";
case _Tcm1_Texpr_type_Ci32: return "i32";
case _Tcm1_Texpr_type_Cu32: return "u32";
case _Tcm1_Texpr_type_Ci64: return "i64";
case _Tcm1_Texpr_type_Cu64: return "u64";
case _Tcm1_Texpr_type_Cassign: return "assign";
case _Tcm1_Texpr_type_Cmath: return "math";
case _Tcm1_Texpr_type_Cunary: return "unary";
case _Tcm1_Texpr_type_Cvar: return "var";
case _Tcm1_Texpr_type_Cfield: return "field";
case _Tcm1_Texpr_type_Cindex: return "index";
case _Tcm1_Texpr_type_Cinc_dec: return "inc-dec";
case _Tcm1_Texpr_type_Csize_align: return "size-align";
case _Tcm1_Texpr_type_Ccast: return "cast";
case _Tcm1_Texpr_type_Clogical: return "logical";
case _Tcm1_Texpr_type_Cf32: return "f32";
case _Tcm1_Texpr_type_Cf64: return "f64";
case _Tcm1_Texpr_type_Cconditional: return "conditional";
case _Tcm1_Texpr_type_Cstring: return "string";
case _Tcm1_Texpr_type_Cinitializer: return "initializer";
}
return "(ERROR)";
}
char* _Tcm1_Fmath_symbol_1(_Tcm1_Tmath_op _Lop_0);
uint8_t _Tcm1_Finteger_rank_1(struct _Tcm1_Ttype* _Ltype_0);
struct _Tcm1_Ttype* _Tcm1_Finteger_unsigned_type_1(struct _Tcm1_Ttype* _Ltype_0);
void cm1_act_stmt_expr(struct _Tcm1_Texpr* _Le_0) {
struct _Tcm1_Tstmt_expr* _Lstmt_1;
_Lstmt_1 = ((struct _Tcm1_Tstmt_expr*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_expr), _Tcm1_Tstmt_type_Cexpr, &(*_Le_0)._Minfo)));
(*_Lstmt_1)._Mexpr = _Le_0;
_Tcm1_Fspace_add_1(&(*_Lstmt_1)._Mbase);
}
void cm1_act_gvar_decl(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, bool _Lextern_2, _Tcm1_Tid _Lname_3, uint32_t* _Larray_dims_4, uint32_t _Larray_dim_c_5, struct _Tcm1_Tline_info* _Lli_6) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
struct _Tcm1_Tgvar* _Lgvar_15;
uint32_t _Ld_16;
#ifdef __EMSCRIPTEN__
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_6, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": CM1 web builds do not support global variables. Move this declaration into a function.\012", 89u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
#endif
if(_Tcm1_Ggvar_c >= (_Tcm1_Cgvar_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_6, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Too many global variables (limit ", 35u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cgvar_limit, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ")\012", 2u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN((void)0, gp_reject,);
}
_Lgvar_15 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Ggvar_v[_Tcm1_Ggvar_c++])));
(*_Lgvar_15)._Mname = _Lname_3;
if(_Tcm1_Gglobal_slot[_Lname_3] == 0) {
_Tcm1_Gglobal_slot[_Lname_3] = _Tcm1_Ggvar_c;
}
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lgvar_15)._Minfo, _Lli_6);
(*_Lgvar_15)._Mtype_src = _Ltype_0;
(*_Lgvar_15)._Mstars_src = _Lstars_1;
(*_Lgvar_15)._Mtype_final = _Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &(*_Lgvar_15)._Mstars_final);
(*_Lgvar_15)._Marray_dim_c = _Larray_dim_c_5;
if(_Larray_dim_c_5 != 0) {
GP_TRY((void)0, _Tcm1_Farray_decl_7,(*_Lgvar_15)._Mtype_final, (*_Lgvar_15)._Mstars_final, _Larray_dims_4, _Larray_dim_c_5, _Lli_6, &(*_Lgvar_15)._Marray_dim_start, &(*_Lgvar_15)._Marray_size);
}
(*_Lgvar_15)._Mextern = _Lextern_2;
_Ld_16 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdecl_type_v[_Ld_16] = _Tcm1_Tdecl_type_Cgvar;
_Tcm1_Gdecl_ptr_v[_Ld_16] = _Lgvar_15;
}
void cm1_act_declarator_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Lextern_1) {
_Tcm1_Gdeclarator_type = _Ltype_0;
_Tcm1_Gdeclarator_extern = _Lextern_1;
}
void cm1_act_declarator_gvar(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Larray_dim_c_3, struct _Tcm1_Tline_info* _Lli_4) {
GP_TRY((void)0, cm1_act_gvar_decl,_Tcm1_Gdeclarator_type, _Lstars_0, _Tcm1_Gdeclarator_extern, _Lname_1, _Larray_dims_2, _Larray_dim_c_3, _Lli_4);
}
void cm1_act_declarator_field(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Larray_dim_c_3, struct _Tcm1_Tline_info* _Lli_4) {
GP_TRY((void)0, _Tcm1_Ffield_6,_Tcm1_Gdeclarator_type, _Lstars_0, _Lname_1, _Larray_dims_2, _Larray_dim_c_3, _Lli_4);
}
void cm1_act_declarator_lvar(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Larray_dim_c_3, struct _Tcm1_Texpr* _Lsrc_4, struct _Tcm1_Tline_info* _Lli_5) {
GP_TRY((void)0, _Tcm1_Fspace_lvar_7,_Tcm1_Gdeclarator_type, _Lstars_0, _Lname_1, _Larray_dims_2, _Larray_dim_c_3, _Lsrc_4, _Lli_5);
}
struct _Tcm1_Texpr* cm1_act_declarator_initializer(_Tcm1_Tstars _Lstars_0, uint32_t _Larray_dim_c_1, struct _Tcm1_Tline_info* _Lli_2) {
struct _Tcm1_Texpr* ret_734_4 = GP_VALUE(0, cm1_act_expr_initializer_final,_Tcm1_Gdeclarator_type, _Lstars_0, _Larray_dim_c_1, _Lli_2);
return ret_734_4;
}
void cm1_act_aggregate_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Lis_union_1, struct _Tcm1_Tline_info* _Lli_2, bool _Ltypedef_3) {
if(_Ltype_0 == NULL) {
uint32_t _Ld_4;
_Ltype_0 = GP_VALUE((void)0, _Tcm1_Fnew_type_0,);
(*_Ltype_0)._Mname = _Tcm1_Tid_Cnil;
if(_Lis_union_1) {
(*_Ltype_0)._Mkind = _Tcm1_Ttype_kind_Cunion;
} else {
(*_Ltype_0)._Mkind = _Tcm1_Ttype_kind_Cstruct;
}
current_type = _Ltype_0;
_Tcm1_Gcurrent_stars = _Tcm1_Tstars_C0;
_Ld_4 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdecl_type_v[_Ld_4] = _Tcm1_Tdecl_type_Ctypedef_aggregate;
_Tcm1_Gdecl_ptr_v[_Ld_4] = _Ltype_0;
} else {
uint32_t _Ld_10;
if((*_Ltype_0)._Mfield_v != NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_9, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": Redefining the struct or union '", 34u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_0)._Mname, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "'\012", 2u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
}
current_type = _Ltype_0;
_Tcm1_Gcurrent_stars = _Tcm1_Tstars_C0;
_Ld_10 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdecl_type_v[_Ld_10] = _Tcm1_Tdecl_type_Caggregate;
_Tcm1_Gdecl_ptr_v[_Ld_10] = _Ltype_0;
if(_Ltypedef_3) {
_Ld_10 = GP_VALUE((void)0, _Tcm1_Fnew_decl_0,);
_Tcm1_Gdecl_type_v[_Ld_10] = _Tcm1_Tdecl_type_Ctypedef_aggregate;
_Tcm1_Gdecl_ptr_v[_Ld_10] = _Ltype_0;
}
}
}
void cm1_act_aggregate_forward(struct _Tcm1_Ttype* _Ltype_0) {
uint32_t _Ld_1;
_Ld_1 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdecl_type_v[_Ld_1] = _Tcm1_Tdecl_type_Caggregate_forward;
_Tcm1_Gdecl_ptr_v[_Ld_1] = _Ltype_0;
}
void cm1_act_aggregate_end() {
uint16_t _Lfield_c_0;
struct _Tcm1_Ttype* _Ltype_1;
struct _Tcm1_Tfield* _Lfield_v_6;
_Lfield_c_0 = ((uint16_t)(_Tcm1_Gfield_c));
_Tcm1_Gfield_c = 0;
_Ltype_1 = ((struct _Tcm1_Ttype*)(current_type));
if(_Lfield_c_0 > ((_Tcm1_Cfield_mem_limit) - _Tcm1_Gfield_mem_c)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "Too many aggregate fields in this translation unit (limit ", 58u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cfield_mem_limit, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ")\012", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN((void)0, gp_reject,);
}
_Lfield_v_6 = ((struct _Tcm1_Tfield*)((void*)(&_Tcm1_Gfield_mem_v[_Tcm1_Gfield_mem_c])));
_Tcm1_Gfield_mem_c += _Lfield_c_0;
(*_Ltype_1)._Mfield_c = _Lfield_c_0;
(*_Ltype_1)._Malign = _Tcm1_Gfield_max_align;
if(_Tcm1_Gfield_max_align == 0) {
(*_Ltype_1)._Msize = 0;
} else if((*_Ltype_1)._Mkind == _Tcm1_Ttype_kind_Cunion) {
(*_Ltype_1)._Msize = ((_Tcm1_Gfield_max_size + (_Tcm1_Gfield_max_align - 1)) & (0xffffffff ^ (_Tcm1_Gfield_max_align - 1)));
} else {
(*_Ltype_1)._Msize = ((_Tcm1_Gfield_offset + (_Tcm1_Gfield_max_align - 1)) & (0xffffffff ^ (_Tcm1_Gfield_max_align - 1)));
}
_Tcm1_Gfield_offset = 0;
_Tcm1_Gfield_max_size = 0;
_Tcm1_Gfield_max_align = 0;
(*_Ltype_1)._Mfield_v = _Lfield_v_6;
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Lfield_c_0; i > 0; ) {
i --;
_Tcm1_Tfield_Fcopy_from_2(&_Lfield_v_6[_Li_7], &_Tcm1_Gfield_v[_Li_7]);
continue_0:;
_Li_7++;
}
break_0:;
}
void cm1_act_enum_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Ltypedef_1, struct _Tcm1_Tline_info* _Lli_2) {
if(_Ltype_0 == NULL) {
uint32_t _Ld_3;
_Ltype_0 = GP_VALUE((void)0, _Tcm1_Fnew_type_0,);
(*_Ltype_0)._Mname = _Tcm1_Tid_Cnil;
(*_Ltype_0)._Mkind = _Tcm1_Ttype_kind_Cenum;
_Ld_3 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdecl_type_v[_Ld_3] = _Tcm1_Tdecl_type_Ctypedef_enum;
_Tcm1_Gdecl_ptr_v[_Ld_3] = _Ltype_0;
} else {
uint32_t _Ld_14;
if((*_Ltype_0)._Mkind != _Tcm1_Ttype_kind_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Tag '", 7u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_0)._Mname, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "' is not an enum\012", 17u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
if((*_Ltype_0)._Mfield_v != NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_13, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ": Redefining enum '", 19u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_0)._Mname, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "'\012", 2u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_9, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
GP_RETURN((void)0, gp_reject,);
}
_Ld_14 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdecl_type_v[_Ld_14] = _Tcm1_Tdecl_type_Cenum;
_Tcm1_Gdecl_ptr_v[_Ld_14] = _Ltype_0;
if(_Ltypedef_1) {
_Ld_14 = GP_VALUE((void)0, _Tcm1_Fnew_decl_0,);
_Tcm1_Gdecl_type_v[_Ld_14] = _Tcm1_Tdecl_type_Ctypedef;
_Tcm1_Gdecl_ptr_v[_Ld_14] = _Ltype_0;
}
}
current_type = _Ltype_0;
_Tcm1_Gcurrent_stars = _Tcm1_Tstars_C0;
_Tcm1_Genum_member_start = _Tcm1_Genum_member_c;
_Tcm1_Genum_next_value = 0;
}
void cm1_act_enum_member(_Tcm1_Tid _Lname_0, int64_t _Lexplicit_value_1, bool _Lexplicit_2, struct _Tcm1_Tline_info* _Lli_3) {
int64_t _Lvalue_9;
struct _Tcm1_Tenum_member* _Lmember_20;
if(_Tcm1_Genum_slot[_Lname_0] != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Enumerator '", 14u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "' was already declared\012", 23u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Lvalue_9 = ((int64_t)(_Tcm1_Genum_next_value));
if(_Lexplicit_2) {
_Lvalue_9 = _Lexplicit_value_1;
}
if(((_Lvalue_9 < (((int64_t)(-2147483647)) - 1)) || (_Lvalue_9 > ((int64_t)(2147483647))))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Enumerator '", 14u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "' is outside the int32_t range\012", 31u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN((void)0, gp_reject,);
}
if(_Tcm1_Genum_member_c == (_Tcm1_Cenum_member_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_19, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ": Too many enumerators (limit ", 30u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cenum_member_limit, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ")\012", 2u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_15, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN((void)0, gp_reject,);
}
_Lmember_20 = ((struct _Tcm1_Tenum_member*)((&_Tcm1_Genum_member_v[_Tcm1_Genum_member_c++])));
_Tcm1_Genum_slot[_Lname_0] = _Tcm1_Genum_member_c;
(*_Lmember_20)._Mname = _Lname_0;
(*_Lmember_20)._Mvalue = ((int32_t)(_Lvalue_9));
_Tcm1_Genum_next_value = (_Lvalue_9 + 1);
}
void cm1_act_enum_end() {
struct _Tcm1_Ttype* _Ltype_0;
uint32_t _Lmember_c_1;
_Ltype_0 = ((struct _Tcm1_Ttype*)(current_type));
_Lmember_c_1 = ((uint32_t)((_Tcm1_Genum_member_c - _Tcm1_Genum_member_start)));
if(_Lmember_c_1 > 65535) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "Too many enumerators in one enum\012", 33u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
GP_RETURN((void)0, gp_reject,);
}
(*_Ltype_0)._Mfield_c = ((uint16_t)(_Lmember_c_1));
(*_Ltype_0)._Menum_member_start = _Tcm1_Genum_member_start;
(*_Ltype_0)._Malign = 4;
(*_Ltype_0)._Msize = 4;
(*_Ltype_0)._Mfield_v = _Tcm1_Gfield_v;
}
void cm1_act_typedef_name(_Tcm1_Tid _Lid_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2) {
struct _Tcm1_Ttype* _Ltype_8;
struct _Tcm1_Ttype* _Ltype2_9;
void* _Lref_10;
uint32_t _Ld_11;
if(_Tcm1_Gtypedef_slot[_Lid_0] != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ": Duplicate typedef for '", 25u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lid_0, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "'\012", 2u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_3, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN((void)0, gp_reject,);
}
_Ltype_8 = ((struct _Tcm1_Ttype*)(current_type));
_Ltype2_9 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Fnew_type_0,)));
(*_Ltype2_9)._Mname = _Lid_0;
(*_Ltype2_9)._Mkind = _Tcm1_Ttype_kind_Ctypedef;
(*_Ltype2_9)._Mfield_c = (((uint8_t)(_Lstars_1 + _Tcm1_Gcurrent_stars)));
_Lref_10 = ((void*)(_Ltype_8));
(*_Ltype2_9)._Mfield_v = _Lref_10;
_Tcm1_Gtypedef_slot[_Lid_0] = _Tcm1_Gtype_c;
_Ld_11 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdecl_type_v[_Ld_11] = _Tcm1_Tdecl_type_Ctypedef_name;
_Tcm1_Gdecl_ptr_v[_Ld_11] = _Ltype2_9;
}
void cm1_act_typedef_begin(struct _Tcm1_Ttype* _Ltype_0) {
uint32_t _Ld_1;
if((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Ctypedef) {
current_type = _Tcm1_Ttype_Ffinal_type_fast_1(_Ltype_0);
_Tcm1_Gcurrent_stars = _Tcm1_Ttype_Fstars_1(_Ltype_0);
} else {
current_type = _Ltype_0;
_Tcm1_Gcurrent_stars = _Tcm1_Tstars_C0;
}
_Ld_1 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdecl_type_v[_Ld_1] = _Tcm1_Tdecl_type_Ctypedef;
_Tcm1_Gdecl_ptr_v[_Ld_1] = _Ltype_0;
}
void cm1_act_stmt_return(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tline_info* _Lli_1) {
if(_Lexpr_0 == NULL) {
struct _Tcm1_Tstmt_return* _Lstmt_2;
_Lstmt_2 = ((struct _Tcm1_Tstmt_return*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_return), _Tcm1_Tstmt_type_Creturn, _Lli_1)));
_Tcm1_Fspace_add_1(&(*_Lstmt_2)._Mbase);
} else {
struct _Tcm1_Tstmt_return* _Lstmt_3;
_Lstmt_3 = ((struct _Tcm1_Tstmt_return*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_return), _Tcm1_Tstmt_type_Creturn, &(*_Lexpr_0)._Minfo)));
(*_Lstmt_3)._Mexpr = _Lexpr_0;
_Tcm1_Fspace_add_1(&(*_Lstmt_3)._Mbase);
}
}
void cm1_act_stmt_if_begin(struct _Tcm1_Texpr* _Lexpr_0) {
struct _Tcm1_Tstmt_if* _Lstmt_1;
_Lstmt_1 = ((struct _Tcm1_Tstmt_if*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_if), _Tcm1_Tstmt_type_Cif, &(*_Lexpr_0)._Minfo)));
(*_Lstmt_1)._Mexpr = _Lexpr_0;
_Tcm1_Gif_stack_v[_Tcm1_Gif_stack_c++] = _Lstmt_1;
_Tcm1_Fspace_add_1(&(*_Lstmt_1)._Mbase);
}
void cm1_act_stmt_if_space(struct _Tcm1_Tspace* _Lspace_0) {
(*_Tcm1_Gif_stack_v[(_Tcm1_Gif_stack_c - 1)])._Mspace = _Lspace_0;
}
void cm1_act_stmt_if_end() {
_Tcm1_Gif_stack_c--;
}
void cm1_act_stmt_elif_begin(struct _Tcm1_Texpr* _Lexpr_0) {
struct _Tcm1_Tstmt_if* _Lstmt_1;
_Lstmt_1 = ((struct _Tcm1_Tstmt_if*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_if), _Tcm1_Tstmt_type_Celif, &(*_Lexpr_0)._Minfo)));
(*_Lstmt_1)._Mexpr = _Lexpr_0;
(*_Tcm1_Gif_stack_v[(_Tcm1_Gif_stack_c - 1)])._Mnext = (&(*_Lstmt_1)._Mbase);
_Tcm1_Gif_stack_v[(_Tcm1_Gif_stack_c - 1)] = _Lstmt_1;
_Tcm1_Fspace_add_1(&(*_Lstmt_1)._Mbase);
}
void cm1_act_stmt_elif_end(struct _Tcm1_Tspace* _Lspace_0) {
(*_Tcm1_Gif_stack_v[(_Tcm1_Gif_stack_c - 1)])._Mspace = _Lspace_0;
}
void cm1_act_stmt_else(struct _Tcm1_Tspace* _Lspace_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Tstmt_else* _Lstmt_2;
_Lstmt_2 = ((struct _Tcm1_Tstmt_else*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_else), _Tcm1_Tstmt_type_Celse, _Lli_1)));
(*_Tcm1_Gif_stack_v[(_Tcm1_Gif_stack_c - 1)])._Mnext = (&(*_Lstmt_2)._Mbase);
(*_Lstmt_2)._Mspace = _Lspace_0;
_Tcm1_Fspace_add_1(&(*_Lstmt_2)._Mbase);
}
void cm1_act_stmt_while(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1) {
struct _Tcm1_Tstmt_loop* _Lstmt_2;
_Lstmt_2 = ((struct _Tcm1_Tstmt_loop*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_loop), _Tcm1_Tstmt_type_Cwhile, &(*_Lexpr_0)._Minfo)));
(*_Lstmt_2)._Mexpr = _Lexpr_0;
(*_Lstmt_2)._Mspace = _Lspace_1;
_Tcm1_Fspace_add_1(&(*_Lstmt_2)._Mbase);
}
void cm1_act_stmt_do_while(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1, struct _Tcm1_Tline_info* _Lli_2) {
struct _Tcm1_Tstmt_loop* _Lstmt_3;
_Lstmt_3 = ((struct _Tcm1_Tstmt_loop*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_loop), _Tcm1_Tstmt_type_Cdo_while, _Lli_2)));
(*_Lstmt_3)._Mexpr = _Lexpr_0;
(*_Lstmt_3)._Mspace = _Lspace_1;
_Tcm1_Fspace_add_1(&(*_Lstmt_3)._Mbase);
}
void cm1_act_stmt_for(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Texpr* _Lpost_1, struct _Tcm1_Tspace* _Lbody_2, struct _Tcm1_Tspace* _Lfor_space_3, struct _Tcm1_Tline_info* _Lli_4) {
struct _Tcm1_Tstmt_loop* _Lstmt_5;
struct _Tcm1_Tstmt_block* _Lblock_6;
_Lstmt_5 = ((struct _Tcm1_Tstmt_loop*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_loop), _Tcm1_Tstmt_type_Cfor, _Lli_4)));
(*_Lstmt_5)._Mexpr = _Lexpr_0;
(*_Lstmt_5)._Mpost = _Lpost_1;
(*_Lstmt_5)._Mspace = _Lbody_2;
_Tcm1_Fspace_add_1(&(*_Lstmt_5)._Mbase);
cm1_act_space_end();
_Lblock_6 = ((struct _Tcm1_Tstmt_block*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_block), _Tcm1_Tstmt_type_Cblock, _Lli_4)));
(*_Lblock_6)._Mspace = _Lfor_space_3;
_Tcm1_Fspace_add_1(&(*_Lblock_6)._Mbase);
}
void cm1_act_stmt_switch(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1, struct _Tcm1_Tline_info* _Lli_2) {
struct _Tcm1_Tstmt_switch* _Lstmt_3;
_Lstmt_3 = ((struct _Tcm1_Tstmt_switch*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_switch), _Tcm1_Tstmt_type_Cswitch, _Lli_2)));
(*_Lstmt_3)._Mexpr = _Lexpr_0;
(*_Lstmt_3)._Mspace = _Lspace_1;
_Tcm1_Fspace_add_1(&(*_Lstmt_3)._Mbase);
}
void cm1_act_stmt_case(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Tstmt_label* _Lstmt_2;
_Lstmt_2 = ((struct _Tcm1_Tstmt_label*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_label), _Tcm1_Tstmt_type_Ccase, _Lli_1)));
(*_Lstmt_2)._Mexpr = _Lexpr_0;
_Tcm1_Fspace_add_1(&(*_Lstmt_2)._Mbase);
}
void cm1_act_stmt_default(struct _Tcm1_Tline_info* _Lli_0) {
struct _Tcm1_Tstmt_label* _Lstmt_1;
_Lstmt_1 = ((struct _Tcm1_Tstmt_label*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_label), _Tcm1_Tstmt_type_Cdefault, _Lli_0)));
_Tcm1_Fspace_add_1(&(*_Lstmt_1)._Mbase);
}
void cm1_act_stmt_break(struct _Tcm1_Tline_info* _Lli_0) {
struct _Tcm1_Tstmt* _Lstmt_1;
_Lstmt_1 = ((struct _Tcm1_Tstmt*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt), _Tcm1_Tstmt_type_Cbreak, _Lli_0)));
_Tcm1_Fspace_add_1(_Lstmt_1);
}
void cm1_act_stmt_continue(struct _Tcm1_Tline_info* _Lli_0) {
struct _Tcm1_Tstmt* _Lstmt_1;
_Lstmt_1 = ((struct _Tcm1_Tstmt*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt), _Tcm1_Tstmt_type_Ccontinue, _Lli_0)));
_Tcm1_Fspace_add_1(_Lstmt_1);
}
void cm1_act_stmt_named_label(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Tstmt_named_label* _Lstmt_2;
_Lstmt_2 = ((struct _Tcm1_Tstmt_named_label*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_named_label), _Tcm1_Tstmt_type_Cnamed_label, _Lli_1)));
(*_Lstmt_2)._Mname = _Lname_0;
_Tcm1_Fspace_add_1(&(*_Lstmt_2)._Mbase);
}
void cm1_act_stmt_goto(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Tstmt_goto* _Lstmt_2;
_Lstmt_2 = ((struct _Tcm1_Tstmt_goto*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_goto), _Tcm1_Tstmt_type_Cgoto, _Lli_1)));
(*_Lstmt_2)._Mname = _Lname_0;
_Tcm1_Fspace_add_1(&(*_Lstmt_2)._Mbase);
}
void cm1_act_decl_preprocessor(char* _Lstr_0, uint32_t _Llen_1) {
uint32_t _Ld_2;
_Ld_2 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdecl_type_v[_Ld_2] = _Tcm1_Tdecl_type_Cpreprocessor;
_Lstr_0[-1] = _Llen_1;
_Tcm1_Gdecl_ptr_v[_Ld_2] = _Lstr_0;
}
uint32_t cm1_act_array_const_sizeof(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2) {
_Tcm1_Tstars _Lfinal_stars_3;
struct _Tcm1_Ttype* _Lfinal_type_4;
_Lfinal_stars_3 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
_Lfinal_type_4 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &_Lfinal_stars_3)));
uint32_t ret_1357_4 = GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Lfinal_type_4, _Lfinal_stars_3, _Lli_2);
return ret_1357_4;
}
void gp_cm1_build(char* _Lin_path_0, bool _Lbytecode_1, char** _Lnames_2, uint32_t _Lcount_3, char** _Lincludes_4, uint8_t _Linc_c_5, char** _Ldefines_6, uint8_t _Ldef_c_7) {
_Tcm1_Fclear_memory_0();
_Tcm1_Gcfg_has_cm1 = _Lbytecode_1;
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = _Lcount_3; i > 0; ) {
i --;
GP_VALUE((void)0, _Tcm1_Fid_get_2,_Lnames_2[_Li_8], strlen(_Lnames_2[_Li_8]));
continue_0:;
_Li_8++;
}
break_0:;
_Tcm1_Gcfg_func_list = _Tcm1_Gid_c;
GP_TRY((void)0, _Tcm1_Fcommand_line_define_1,"__CM1__=1");
GP_TRY((void)0, _Tcm1_Fcommand_line_define_1,"__STDC__=1");
GP_TRY((void)0, _Tcm1_Fcommand_line_define_1,"__STDC_VERSION__=199901");
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Ldef_c_7; i > 0; ) {
i --;
GP_TRY((void)0, _Tcm1_Fcommand_line_define_1,_Ldefines_6[_Li_9]);
continue_1:;
_Li_9++;
}
break_1:;
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Linc_c_5; i > 0; ) {
i --;
_Tcm1_Ginclude_v[_Tcm1_Ginclude_c++] = _Lincludes_4[_Li_10];
continue_2:;
_Li_10++;
}
break_2:;
GP_TRY((void)0, _Tcm1_Fsetup_types_0,);
GP_TRY((void)0, _Tcm1_Fparse_1,_Lin_path_0);
if(true) {
struct _Tlibcp1_Tsprintf _Lf_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
uint32_t _Ldecl_c_15;
struct _Tlibcp1_Tfmt_Tf_cstr _L_256 = {0};
struct _Tlibcp1_Tfmt _L_257 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_258 = {0};
struct _Tlibcp1_Tfmt _L_259 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_272 = {0};
struct _Tlibcp1_Tfmt _L_273 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_274 = {0};
struct _Tlibcp1_Tfmt _L_275 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_276 = {0};
struct _Tlibcp1_Tfmt _L_277 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_278 = {0};
struct _Tlibcp1_Tfmt _L_279 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_280 = {0};
struct _Tlibcp1_Tfmt _L_281 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_400 = {0};
struct _Tlibcp1_Tfmt _L_401 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_402 = {0};
struct _Tlibcp1_Tfmt _L_403 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_404 = {0};
struct _Tlibcp1_Tfmt _L_406 = {0};
uint32_t _Lf_len_407;
uint32_t _Lcrc32c_408;
uint8_t* _Lcrc32c_v_409;
_Lf_11._Mlen += 12;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Tcm1_Fcm1_h_0(), _Tcm1_Fcm1_h_len_0(), &_L_14, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_14);
_Ldecl_c_15 = ((uint32_t)(_Tcm1_Gdecl_c));
int32_t _Li_16;
_Li_16 = ((int32_t)(0));
while(_Li_16 < _Ldecl_c_15) {
switch(_Tcm1_Gdecl_type_v[_Li_16]) {
case _Tcm1_Tdecl_type_Cpreprocessor:;
char* _Lstr_17;
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_19 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Lstr_17 = ((char*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lstr_17, ((uint8_t)(_Lstr_17[-1])), &_L_21, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_21, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_21);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_19, &_L_21);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_21);
break;
case _Tcm1_Tdecl_type_Caggregate_forward:;
struct _Tcm1_Ttype* _Ltype_22;
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt _L_24 = {0};
_Ltype_22 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype_22);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_24, ";\012", 2u, &_L_23);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_24);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_24);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_24);
break;
case _Tcm1_Tdecl_type_Caggregate:;
struct _Tcm1_Ttype* _Ltype_25;
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt _L_29 = {0};
_Ltype_25 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype_25);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_27, " {\012", 3u, &_L_26);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_27);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_27);
GP_TRY((void)0, _Tcm1_Foutput_fields_2,&_Lf_11, _Ltype_25);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, "};\012", 3u, &_L_28);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_29);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_29);
break;
case _Tcm1_Tdecl_type_Cenum:;
struct _Tcm1_Ttype* _Ltype_30;
struct _Tlibcp1_Tfmt_Tf_cstr _L_31 = {0};
struct _Tlibcp1_Tfmt _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_33 = {0};
struct _Tlibcp1_Tfmt _L_34 = {0};
_Ltype_30 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype_30);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, " {\012", 3u, &_L_31);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_31, &_L_32);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_32);
GP_TRY((void)0, _Tcm1_Foutput_enum_members_2,&_Lf_11, _Ltype_30);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_34, "};\012", 3u, &_L_33);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_34);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_33, &_L_34);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_34);
break;
case _Tcm1_Tdecl_type_Cgvar:;
struct _Tcm1_Tgvar* _Lgvar_35;
struct _Tcm1_Ttype* _Ltype_36;
struct _Tlibcp1_Tfmt_Tf_cstr _L_64 = {0};
struct _Tlibcp1_Tfmt _L_65 = {0};
_Lgvar_35 = ((struct _Tcm1_Tgvar*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
_Ltype_36 = ((struct _Tcm1_Ttype*)((*_Lgvar_35)._Mtype_src));
if((*_Lgvar_35)._Mextern) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_37 = {0};
struct _Tlibcp1_Tfmt _L_38 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_38);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, "extern ", 7u, &_L_37);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_37, &_L_38);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_38);
}
if((_Tcm1_Ttype_Fis_aggregate_1(_Ltype_36) || ((*_Ltype_36)._Mkind == _Tcm1_Ttype_kind_Cenum))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_45 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt _L_47 = {0};
if((((*_Lgvar_35)._Mstars_final == _Tcm1_Tstars_C0) && ((*_Ltype_36)._Mfield_v == NULL))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_39 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt _L_43 = {0};
_Tlibcp1_Fstdout_1(&_L_43);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lgvar_35)._Minfo, &_L_43, &_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_43, ": Struct, union, or enum '", 26u, &_L_40);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_36)._Mname, &_L_43, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_43, "' was used but it was never defined\012", 36u, &_L_42);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_43);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_39, &_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_43);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_43);
GP_RETURN((void)0, gp_reject,);
}
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype_36);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_47);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2((*_Lgvar_35)._Mstars_src, &_L_47, &_L_44);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_47, &_L_45);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_35)._Mname, &_L_47, &_L_46);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_47);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_47);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_45, &_L_47);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_46, &_L_47);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_47);
} else if((*_Ltype_36)._Mkind == _Tcm1_Ttype_kind_Ctypedef) {
struct _Tcm1_Ttype* _Ltype2_48;
struct _Tlibcp1_Tfmt_Tf_cstr _L_54 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_55 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_56 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_57 = {0};
struct _Tlibcp1_Tfmt _L_58 = {0};
_Ltype2_48 = ((struct _Tcm1_Ttype*)((*_Lgvar_35)._Mtype_final));
if((_Tcm1_Ttype_Fis_aggregate_1(_Ltype2_48) && ((*_Lgvar_35)._Mstars_final == _Tcm1_Tstars_C0) && ((*_Ltype2_48)._Mfield_v == NULL))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_49 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_50 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_51 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_52 = {0};
struct _Tlibcp1_Tfmt _L_53 = {0};
_Tlibcp1_Fstdout_1(&_L_53);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lgvar_35)._Minfo, &_L_53, &_L_49);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_53, ": Struct or union '", 19u, &_L_50);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*(*_Lgvar_35)._Mtype_src)._Mname, &_L_53, &_L_51);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_53, "' was used but it was never defined\012", 36u, &_L_52);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_53);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_49, &_L_53);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_50, &_L_53);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_51, &_L_53);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_52, &_L_53);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_53);
GP_RETURN((void)0, gp_reject,);
}
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_58);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_36)._Mname, &_L_58, &_L_54);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2((*_Lgvar_35)._Mstars_src, &_L_58, &_L_55);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_58, &_L_56);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_35)._Mname, &_L_58, &_L_57);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_58);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_54, &_L_58);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_55, &_L_58);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_56, &_L_58);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_57, &_L_58);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_58);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_59 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_60 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_61 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_62 = {0};
struct _Tlibcp1_Tfmt _L_63 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_63);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_36)._Mname, &_L_63, &_L_59);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2((*_Lgvar_35)._Mstars_src, &_L_63, &_L_60);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_63, &_L_61);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_35)._Mname, &_L_63, &_L_62);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_59, &_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_60, &_L_63);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_61, &_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_62, &_L_63);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_63);
}
GP_TRY((void)0, _Tcm1_Foutput_array_dims_3,&_Lf_11, (*_Lgvar_35)._Marray_dim_start, (*_Lgvar_35)._Marray_dim_c);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_65);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_65, ";\012", 2u, &_L_64);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_65);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_64, &_L_65);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_65);
break;
case _Tcm1_Tdecl_type_Cfunc_forward:;
struct _Tcm1_Tfunc* _Lfunc_66;
struct _Tcm1_Ttype* _Ltype_67;
_Tcm1_Tstars _Lstars_68;
struct _Tlibcp1_Tfmt_Tf_cstr _L_69 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_70 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_71 = {0};
struct _Tlibcp1_Tfmt _L_72 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_73 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_74 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_75 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_76 = {0};
struct _Tlibcp1_Tfmt _L_77 = {0};
uint32_t _Larg_start_78;
struct _Tlibcp1_Tfmt_Tf_cstr _L_89 = {0};
struct _Tlibcp1_Tfmt _L_90 = {0};
_Lfunc_66 = ((struct _Tcm1_Tfunc*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
if((*_Lfunc_66)._Mextern) {
goto continue_3;
}
_Ltype_67 = ((struct _Tcm1_Ttype*)((*_Lfunc_66)._Mtype_src));
_Lstars_68 = ((_Tcm1_Tstars)((*_Lfunc_66)._Mstars_src));
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_72);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_72, "#ifndef ", 8u, &_L_69);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_66)._Mname, &_L_72, &_L_70);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_72, "\012", 1u, &_L_71);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_72);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_69, &_L_72);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_70, &_L_72);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_71, &_L_72);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_72);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype_67);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_77);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars_68, &_L_77, &_L_73);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_77, &_L_74);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_66)._Mname, &_L_77, &_L_75);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_77, &_L_76);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_77);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_73, &_L_77);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_74, &_L_77);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_75, &_L_77);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_76, &_L_77);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_77);
_Larg_start_78 = ((uint32_t)((*_Lfunc_66)._Marg_start));
int32_t _Lj_79;
_Lj_79 = ((int32_t)(0));
for(int i = (*_Lfunc_66)._Marg_c; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lfarg_82;
struct _Tcm1_Ttype* _Ltype2_83;
_Tcm1_Tstars _Lstars2_84;
struct _Tlibcp1_Tfmt_Tf_char _L_85 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_86 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_87 = {0};
struct _Tlibcp1_Tfmt _L_88 = {0};
if(_Lj_79 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_80 = {0};
struct _Tlibcp1_Tfmt _L_81 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_81);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_81, ", ", 2u, &_L_80);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_81);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_80, &_L_81);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_81);
}
_Lfarg_82 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gfunc_decl_arg_v[(_Larg_start_78 + _Lj_79)])));
_Ltype2_83 = ((struct _Tcm1_Ttype*)((*_Lfarg_82)._Mtype_src));
_Lstars2_84 = ((_Tcm1_Tstars)((*_Lfarg_82)._Mstars_src));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype2_83);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_88);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_88, &_L_85);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars2_84, &_L_88, &_L_86);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfarg_82)._Mname, &_L_88, &_L_87);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_88);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_85, &_L_88);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_86, &_L_88);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_87, &_L_88);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_88);
continue_4:;
_Lj_79++;
}
break_4:;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_90);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_90, ");\012#endif\012", 10u, &_L_89);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_90);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_89, &_L_90);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_90);
break;
case _Tcm1_Tdecl_type_Ctypedef_aggregate:;
struct _Tcm1_Ttype* _Ltype_91;
struct _Tlibcp1_Tfmt_Tf_cstr _L_92 = {0};
struct _Tlibcp1_Tfmt _L_93 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_98 = {0};
struct _Tlibcp1_Tfmt _L_99 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_100 = {0};
struct _Tlibcp1_Tfmt _L_101 = {0};
bool _Lfirst_102;
struct _Tlibcp1_Tfmt_Tf_cstr _L_112 = {0};
struct _Tlibcp1_Tfmt _L_113 = {0};
_Ltype_91 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_93);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_93, "typedef ", 8u, &_L_92);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_93);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_92, &_L_93);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_93);
if((*_Ltype_91)._Mkind == _Tcm1_Ttype_kind_Cunion) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_94 = {0};
struct _Tlibcp1_Tfmt _L_95 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_95);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_95, "union", 5u, &_L_94);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_95);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_94, &_L_95);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_95);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_96 = {0};
struct _Tlibcp1_Tfmt _L_97 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_97);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_97, "struct", 6u, &_L_96);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_97);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_96, &_L_97);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_97);
}
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_99);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_99, " {\012", 3u, &_L_98);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_99);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_98, &_L_99);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_99);
GP_TRY((void)0, _Tcm1_Foutput_fields_2,&_Lf_11, _Ltype_91);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_101);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_101, "}", 1u, &_L_100);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_101);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_100, &_L_101);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_101);
_Lfirst_102 = ((bool)(true));
while((_Li_16 + 1) < _Ldecl_c_15) {
struct _Tcm1_Ttype* _Ltype2_103;
if(_Tcm1_Gdecl_type_v[(_Li_16 + 1)] != _Tcm1_Tdecl_type_Ctypedef_name) {
goto break_5;
}
_Li_16++;
_Ltype2_103 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
if(_Lfirst_102) {
struct _Tlibcp1_Tfmt_Tf_char _L_104 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_105 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_106 = {0};
struct _Tlibcp1_Tfmt _L_107 = {0};
_Lfirst_102 = false;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_107);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_107, &_L_104);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_103), &_L_107, &_L_105);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_103)._Mname, &_L_107, &_L_106);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_107);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_104, &_L_107);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_105, &_L_107);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_106, &_L_107);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_107);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_108 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_109 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_110 = {0};
struct _Tlibcp1_Tfmt _L_111 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_111);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_111, ", ", 2u, &_L_108);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_103), &_L_111, &_L_109);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_103)._Mname, &_L_111, &_L_110);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_111);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_108, &_L_111);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_109, &_L_111);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_110, &_L_111);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_111);
}
continue_5:;
}
break_5:;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_113);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_113, ";\012", 2u, &_L_112);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_113);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_112, &_L_113);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_113);
break;
case _Tcm1_Tdecl_type_Ctypedef_enum:;
struct _Tcm1_Ttype* _Ltype_114;
struct _Tlibcp1_Tfmt_Tf_cstr _L_115 = {0};
struct _Tlibcp1_Tfmt _L_116 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_117 = {0};
struct _Tlibcp1_Tfmt _L_118 = {0};
bool _Lfirst_119;
struct _Tlibcp1_Tfmt_Tf_cstr _L_129 = {0};
struct _Tlibcp1_Tfmt _L_130 = {0};
_Ltype_114 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_116);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_116, "typedef enum {\012", 15u, &_L_115);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_116);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_115, &_L_116);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_116);
GP_TRY((void)0, _Tcm1_Foutput_enum_members_2,&_Lf_11, _Ltype_114);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_118);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_118, "}", 1u, &_L_117);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_118);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_117, &_L_118);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_118);
_Lfirst_119 = ((bool)(true));
while((_Li_16 + 1) < _Ldecl_c_15) {
struct _Tcm1_Ttype* _Ltype2_120;
if(_Tcm1_Gdecl_type_v[(_Li_16 + 1)] != _Tcm1_Tdecl_type_Ctypedef_name) {
goto break_6;
}
_Li_16++;
_Ltype2_120 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
if(_Lfirst_119) {
struct _Tlibcp1_Tfmt_Tf_char _L_121 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_122 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_123 = {0};
struct _Tlibcp1_Tfmt _L_124 = {0};
_Lfirst_119 = false;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_124);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_124, &_L_121);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_120), &_L_124, &_L_122);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_120)._Mname, &_L_124, &_L_123);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_124);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_121, &_L_124);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_122, &_L_124);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_123, &_L_124);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_124);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_125 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_126 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_127 = {0};
struct _Tlibcp1_Tfmt _L_128 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_128);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_128, ", ", 2u, &_L_125);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_120), &_L_128, &_L_126);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_120)._Mname, &_L_128, &_L_127);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_128);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_125, &_L_128);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_126, &_L_128);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_127, &_L_128);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_128);
}
continue_6:;
}
break_6:;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_130);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_130, ";\012", 2u, &_L_129);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_130);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_129, &_L_130);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_130);
break;
case _Tcm1_Tdecl_type_Ctypedef:;
struct _Tcm1_Ttype* _Ltype_131;
_Tcm1_Tstars _Lstars_minus_132;
bool _Lfirst_138;
struct _Tlibcp1_Tfmt_Tf_cstr _L_148 = {0};
struct _Tlibcp1_Tfmt _L_149 = {0};
_Ltype_131 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
_Lstars_minus_132 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
if((_Tcm1_Ttype_Fis_aggregate_1(_Ltype_131) || ((*_Ltype_131)._Mkind == _Tcm1_Ttype_kind_Cenum))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_133 = {0};
struct _Tlibcp1_Tfmt _L_134 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_134);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_134, "typedef ", 8u, &_L_133);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_134);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_133, &_L_134);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_134);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype_131);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_135 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_136 = {0};
struct _Tlibcp1_Tfmt _L_137 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_137);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_137, "typedef ", 8u, &_L_135);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_131)._Mname, &_L_137, &_L_136);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_137);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_135, &_L_137);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_136, &_L_137);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_137);
_Lstars_minus_132 = _Tcm1_Ttype_Fstars_1(_Ltype_131);
}
_Lfirst_138 = ((bool)(true));
while((_Li_16 + 1) < _Ldecl_c_15) {
struct _Tcm1_Ttype* _Ltype2_139;
if(_Tcm1_Gdecl_type_v[(_Li_16 + 1)] != _Tcm1_Tdecl_type_Ctypedef_name) {
goto break_7;
}
_Li_16++;
_Ltype2_139 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
if(_Lfirst_138) {
struct _Tlibcp1_Tfmt_Tf_char _L_140 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_141 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_142 = {0};
struct _Tlibcp1_Tfmt _L_143 = {0};
_Lfirst_138 = false;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_143);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_143, &_L_140);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_139) - _Lstars_minus_132, &_L_143, &_L_141);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_139)._Mname, &_L_143, &_L_142);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_143);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_140, &_L_143);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_141, &_L_143);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_142, &_L_143);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_143);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_144 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_145 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_146 = {0};
struct _Tlibcp1_Tfmt _L_147 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_147);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_147, ", ", 2u, &_L_144);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_139) - _Lstars_minus_132, &_L_147, &_L_145);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_139)._Mname, &_L_147, &_L_146);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_147);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_144, &_L_147);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_145, &_L_147);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_146, &_L_147);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_147);
}
continue_7:;
}
break_7:;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_149);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_149, ";\012", 2u, &_L_148);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_149);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_148, &_L_149);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_149);
break;
case _Tcm1_Tdecl_type_Cfunc:;
struct _Tcm1_Tfunc* _Lfunc_150;
const char* _Lcode_232;
struct _Tcm1_Ttype* _Ltype_233;
_Tcm1_Tstars _Lstars_234;
struct _Tlibcp1_Tfmt_Tf_cstr _L_235 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_236 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_237 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_238 = {0};
struct _Tlibcp1_Tfmt _L_239 = {0};
uint32_t _Larg_start_240;
struct _Tlibcp1_Tfmt_Tf_cstr _L_251 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_252 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_253 = {0};
struct _Tlibcp1_Tfmt _L_255 = {0};
_Lfunc_150 = ((struct _Tcm1_Tfunc*)(_Tcm1_Gdecl_ptr_v[_Li_16]));
if((*_Lfunc_150)._Mcm1) {
struct _Tcm1_Ttype* _Ltype_151;
_Tcm1_Tstars _Lstars_152;
struct _Tlibcp1_Tfmt_Tf_cstr _L_153 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_154 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_155 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_156 = {0};
struct _Tlibcp1_Tfmt _L_157 = {0};
uint32_t _Larg_start_158;
struct _Tlibcp1_Tfmt_Tf_cstr _L_169 = {0};
struct _Tlibcp1_Tfmt _L_170 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_199 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_200 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_201 = {0};
struct _Tlibcp1_Tfmt _L_202 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_211 = {0};
struct _Tlibcp1_Tfmt _L_212 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_230 = {0};
struct _Tlibcp1_Tfmt _L_231 = {0};
_Ltype_151 = ((struct _Tcm1_Ttype*)((*_Lfunc_150)._Mtype_src));
_Lstars_152 = ((_Tcm1_Tstars)((*_Lfunc_150)._Mstars_src));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype_151);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_157);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars_152, &_L_157, &_L_153);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_157, &_L_154);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_150)._Mname, &_L_157, &_L_155);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_157, &_L_156);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_157);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_153, &_L_157);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_154, &_L_157);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_155, &_L_157);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_156, &_L_157);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_157);
_Larg_start_158 = ((uint32_t)((*_Lfunc_150)._Marg_start));
int32_t _Lj_159;
_Lj_159 = ((int32_t)(0));
for(int i = (*_Lfunc_150)._Marg_c; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lfarg_162;
struct _Tcm1_Ttype* _Ltype2_163;
_Tcm1_Tstars _Lstars2_164;
struct _Tlibcp1_Tfmt_Tf_char _L_165 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_166 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_167 = {0};
struct _Tlibcp1_Tfmt _L_168 = {0};
if(_Lj_159 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_160 = {0};
struct _Tlibcp1_Tfmt _L_161 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_161);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_161, ", ", 2u, &_L_160);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_161);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_160, &_L_161);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_161);
}
_Lfarg_162 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gfunc_decl_arg_v[(_Larg_start_158 + _Lj_159)])));
_Ltype2_163 = ((struct _Tcm1_Ttype*)((*_Lfarg_162)._Mtype_src));
_Lstars2_164 = ((_Tcm1_Tstars)((*_Lfarg_162)._Mstars_src));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype2_163);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_168);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_168, &_L_165);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars2_164, &_L_168, &_L_166);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfarg_162)._Mname, &_L_168, &_L_167);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_168);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_165, &_L_168);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_166, &_L_168);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_167, &_L_168);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_168);
continue_8:;
_Lj_159++;
}
break_8:;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_170);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_170, ") {\012", 4u, &_L_169);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_170);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_169, &_L_170);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_170);
int32_t _Lj_171;
_Lj_171 = ((int32_t)(0));
for(int i = (*_Lfunc_150)._Marg_c; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lfarg_172;
struct _Tcm1_Ttype* _Ltype2_173;
_Tcm1_Tstars _Lstars2_174;
_Lfarg_172 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gfunc_decl_arg_v[(_Larg_start_158 + _Lj_171)])));
_Ltype2_173 = ((struct _Tcm1_Ttype*)((*_Lfarg_172)._Mtype_final));
_Lstars2_174 = ((_Tcm1_Tstars)((*_Lfarg_172)._Mstars_final));
if(_Lstars2_174 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype2_173)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_175 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_176 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_177 = {0};
struct _Tlibcp1_Tfmt _L_178 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_178);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_178, "   cm1_push_ptr(&", 17u, &_L_175);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfarg_172)._Mname, &_L_178, &_L_176);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_178, ");\012", 3u, &_L_177);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_178);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_175, &_L_178);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_176, &_L_178);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_177, &_L_178);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_178);
} else if(_Tcm1_Ttype_Fis_integer_1(_Ltype2_173)) {
if(_Tcm1_Ttype_Fis_signed_integer_1(_Ltype2_173)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_179 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_180 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_181 = {0};
struct _Tlibcp1_Tfmt _L_182 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_182);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_182, "   cm1_push_i(", 14u, &_L_179);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfarg_172)._Mname, &_L_182, &_L_180);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_182, ");\012", 3u, &_L_181);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_182);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_179, &_L_182);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_180, &_L_182);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_181, &_L_182);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_182);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_183 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_184 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_185 = {0};
struct _Tlibcp1_Tfmt _L_186 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_186);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_186, "   cm1_push_u(", 14u, &_L_183);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfarg_172)._Mname, &_L_186, &_L_184);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_186, ");\012", 3u, &_L_185);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_186);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_183, &_L_186);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_184, &_L_186);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_185, &_L_186);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_186);
}
} else if((*_Ltype2_173)._Mkind == _Tcm1_Ttype_kind_Cf32) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_187 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_188 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_189 = {0};
struct _Tlibcp1_Tfmt _L_190 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_190);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_190, "   cm1_push_f32(", 16u, &_L_187);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfarg_172)._Mname, &_L_190, &_L_188);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_190, ");\012", 3u, &_L_189);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_190);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_187, &_L_190);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_188, &_L_190);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_189, &_L_190);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_190);
} else if((*_Ltype2_173)._Mkind == _Tcm1_Ttype_kind_Cf64) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_191 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_192 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_193 = {0};
struct _Tlibcp1_Tfmt _L_194 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_194);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_194, "   cm1_push_f64(", 16u, &_L_191);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfarg_172)._Mname, &_L_194, &_L_192);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_194, ");\012", 3u, &_L_193);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_194);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_191, &_L_194);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_192, &_L_194);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_193, &_L_194);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_194);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_195 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_196 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_197 = {0};
struct _Tlibcp1_Tfmt _L_198 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_198);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_198, "   cm1_push_ptr(", 16u, &_L_195);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfarg_172)._Mname, &_L_198, &_L_196);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_198, ");\012", 3u, &_L_197);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_198);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_195, &_L_198);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_196, &_L_198);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_197, &_L_198);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_198);
}
continue_9:;
_Lj_171++;
}
break_9:;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_202);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_202, "   if (!cm1_run(", 16u, &_L_199);
_Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2((*_Lfunc_150)._Mfunc_idx, &_L_202, &_L_200);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_202, ")) return", 9u, &_L_201);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_202);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_199, &_L_202);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_200, &_L_202);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_201, &_L_202);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_202);
if((*_Lfunc_150)._Mstars_final != _Tcm1_Tstars_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_203 = {0};
struct _Tlibcp1_Tfmt _L_204 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_204);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_204, " NULL", 5u, &_L_203);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_204);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_203, &_L_204);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_204);
} else if(_Tcm1_Ttype_Fis_aggregate_1((*_Lfunc_150)._Mtype_final)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_205 = {0};
struct _Tlibcp1_Tfmt _L_206 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_207 = {0};
struct _Tlibcp1_Tfmt _L_208 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_206);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_206, " (", 2u, &_L_205);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_206);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_205, &_L_206);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_206);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, (*_Lfunc_150)._Mtype_final);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_208);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_208, "){0}", 4u, &_L_207);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_208);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_207, &_L_208);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_208);
} else if((*(*_Lfunc_150)._Mtype_final)._Mkind != _Tcm1_Ttype_kind_Cvoid) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_209 = {0};
struct _Tlibcp1_Tfmt _L_210 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_210);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_210, " 0", 2u, &_L_209);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_210);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_209, &_L_210);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_210);
}
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_212);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_212, ";\012", 2u, &_L_211);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_212);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_211, &_L_212);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_212);
if((*_Lfunc_150)._Mstars_final == _Tcm1_Tstars_C0) {
struct _Tcm1_Ttype* _Ltype2_213;
_Ltype2_213 = ((struct _Tcm1_Ttype*)((*_Lfunc_150)._Mtype_final));
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype2_213)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_214 = {0};
struct _Tlibcp1_Tfmt _L_215 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_216 = {0};
struct _Tlibcp1_Tfmt _L_217 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_215);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_215, "   return *(", 12u, &_L_214);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_215);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_214, &_L_215);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_215);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype2_213);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_217);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_217, "*)cm1_pop_ptr();\012", 17u, &_L_216);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_217);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_216, &_L_217);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_217);
} else if(_Tcm1_Ttype_Fis_integer_1(_Ltype2_213)) {
if(_Tcm1_Ttype_Fis_signed_integer_1(_Ltype2_213)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_218 = {0};
struct _Tlibcp1_Tfmt _L_219 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_219);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_219, "   return cm1_pop_i64();\012", 25u, &_L_218);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_219);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_218, &_L_219);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_219);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_220 = {0};
struct _Tlibcp1_Tfmt _L_221 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_221);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_221, "   return cm1_pop_u64();\012", 25u, &_L_220);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_221);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_220, &_L_221);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_221);
}
} else if((*_Ltype2_213)._Mkind == _Tcm1_Ttype_kind_Cf32) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_222 = {0};
struct _Tlibcp1_Tfmt _L_223 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_223);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_223, "   return cm1_pop_f32();\012", 25u, &_L_222);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_223);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_222, &_L_223);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_223);
} else if((*_Ltype2_213)._Mkind == _Tcm1_Ttype_kind_Cf64) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_224 = {0};
struct _Tlibcp1_Tfmt _L_225 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_225);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_225, "   return cm1_pop_f64();\012", 25u, &_L_224);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_225);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_224, &_L_225);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_225);
} else if((*_Ltype2_213)._Mkind == _Tcm1_Ttype_kind_Cvoid) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_226 = {0};
struct _Tlibcp1_Tfmt _L_227 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_227);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_227, "   (void)cm1_pop_ptr();\012", 24u, &_L_226);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_227);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_226, &_L_227);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_227);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_228 = {0};
struct _Tlibcp1_Tfmt _L_229 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_229);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_229, "   return cm1_pop_ptr();\012", 25u, &_L_228);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_229);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_228, &_L_229);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_229);
}
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_231);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_231, "}\012", 2u, &_L_230);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_231);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_230, &_L_231);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_231);
goto continue_3;
}
if((*_Lfunc_150)._Mcode == NULL) {
goto continue_3;
}
_Lcode_232 = ((const char*)((*_Lfunc_150)._Mcode));
_Ltype_233 = ((struct _Tcm1_Ttype*)((*_Lfunc_150)._Mtype_src));
_Lstars_234 = ((_Tcm1_Tstars)((*_Lfunc_150)._Mstars_src));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype_233);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_239);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars_234, &_L_239, &_L_235);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_239, &_L_236);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_150)._Mname, &_L_239, &_L_237);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_239, &_L_238);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_239);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_235, &_L_239);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_236, &_L_239);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_237, &_L_239);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_238, &_L_239);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_239);
_Larg_start_240 = ((uint32_t)((*_Lfunc_150)._Marg_start));
int32_t _Lj_241;
_Lj_241 = ((int32_t)(0));
for(int i = (*_Lfunc_150)._Marg_c; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lfarg_244;
struct _Tcm1_Ttype* _Ltype2_245;
_Tcm1_Tstars _Lstars2_246;
struct _Tlibcp1_Tfmt_Tf_char _L_247 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_248 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_249 = {0};
struct _Tlibcp1_Tfmt _L_250 = {0};
if(_Lj_241 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_242 = {0};
struct _Tlibcp1_Tfmt _L_243 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_243);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_243, ", ", 2u, &_L_242);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_243);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_242, &_L_243);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_243);
}
_Lfarg_244 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gfunc_decl_arg_v[(_Larg_start_240 + _Lj_241)])));
_Ltype2_245 = ((struct _Tcm1_Ttype*)((*_Lfarg_244)._Mtype_src));
_Lstars2_246 = ((_Tcm1_Tstars)((*_Lfarg_244)._Mstars_src));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, _Ltype2_245);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_250);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_250, &_L_247);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars2_246, &_L_250, &_L_248);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfarg_244)._Mname, &_L_250, &_L_249);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_250);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_247, &_L_250);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_248, &_L_250);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_249, &_L_250);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_250);
continue_10:;
_Lj_241++;
}
break_10:;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_255);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_255, ") ", 2u, &_L_251);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lcode_232, (*_Lfunc_150)._Mcode_len, &_L_255, &_L_252);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_255, "\012", 1u, &_L_253);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_255);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_251, &_L_255);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_252, &_L_255);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_253, &_L_255);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_255);
break;
}
continue_3:;
_Li_16++;
}
break_3:;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_257);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_257, "void* cm1_gvar(uint16_t var_idx) {\012", 35u, &_L_256);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_257);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_256, &_L_257);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_257);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_259);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_259, "   switch (var_idx) {\012", 22u, &_L_258);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_259);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_258, &_L_259);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_259);
int32_t _Li_260;
_Li_260 = ((int32_t)(0));
for(int i = _Tcm1_Ggvar_c; i > 0; ) {
i --;
struct _Tcm1_Tgvar* _Lgvar_261;
struct _Tlibcp1_Tfmt_Tf_cstr _L_262 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_263 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_264 = {0};
struct _Tlibcp1_Tfmt _L_265 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_266 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_267 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_268 = {0};
struct _Tlibcp1_Tfmt _L_269 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_270 = {0};
struct _Tlibcp1_Tfmt _L_271 = {0};
_Lgvar_261 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Ggvar_v[_Li_260])));
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_265);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_265, "      case ", 11u, &_L_262);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Li_260, &_L_265, &_L_263);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_265, ": {\012", 4u, &_L_264);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_265);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_262, &_L_265);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_263, &_L_265);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_264, &_L_265);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_265);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_269);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_269, "         return &", 17u, &_L_266);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_261)._Mname, &_L_269, &_L_267);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_269, ";\012", 2u, &_L_268);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_269);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_266, &_L_269);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_267, &_L_269);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_268, &_L_269);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_269);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_271);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_271, "      }\012", 8u, &_L_270);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_271);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_270, &_L_271);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_271);
continue_11:;
_Li_260++;
}
break_11:;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_273);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_273, "   }\012", 5u, &_L_272);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_273);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_272, &_L_273);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_273);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_275);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_275, "   return NULL;\012", 16u, &_L_274);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_275);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_274, &_L_275);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_275);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_277);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_277, "}\012", 2u, &_L_276);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_277);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_276, &_L_277);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_277);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_279);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_279, "void cm1_run_c(uint16_t func_idx) {\012", 36u, &_L_278);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_279);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_278, &_L_279);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_279);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_281);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_281, "   switch (func_idx) {\012", 23u, &_L_280);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_281);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_280, &_L_281);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_281);
int32_t _Li_282;
_Li_282 = ((int32_t)(0));
for(int i = _Tcm1_Gfunc_c; i > 0; ) {
i --;
struct _Tcm1_Tfunc* _Lfunc_283;
struct _Tlibcp1_Tfmt_Tf_cstr _L_284 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_285 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_286 = {0};
struct _Tlibcp1_Tfmt _L_287 = {0};
uint32_t _Larg_start_288;
uint8_t _Lfarg_c_289;
struct _Tcm1_Ttype* _Ltype_354;
_Tcm1_Ttype_kind _Lkind_355;
_Tcm1_Tstars _Lstars_356;
struct _Tlibcp1_Tfmt_Tf_cstr _L_371 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_372 = {0};
struct _Tlibcp1_Tfmt _L_373 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_380 = {0};
struct _Tlibcp1_Tfmt _L_381 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_396 = {0};
struct _Tlibcp1_Tfmt _L_397 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_398 = {0};
struct _Tlibcp1_Tfmt _L_399 = {0};
_Lfunc_283 = ((struct _Tcm1_Tfunc*)((&_Tcm1_Gfunc_v[_Li_282])));
if((*_Lfunc_283)._Mcm1) {
goto continue_12;
}
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_287);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_287, "      case ", 11u, &_L_284);
_Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2((*_Lfunc_283)._Mfunc_idx, &_L_287, &_L_285);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_287, ": {\012", 4u, &_L_286);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_287);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_284, &_L_287);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_285, &_L_287);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_286, &_L_287);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_287);
_Larg_start_288 = ((uint32_t)((*_Lfunc_283)._Marg_start));
_Lfarg_c_289 = ((uint8_t)((*_Lfunc_283)._Marg_c));
uint8_t _Lj_290;
_Lj_290 = ((uint8_t)(_Lfarg_c_289));
for(int i = _Lfarg_c_289; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lfarg_291;
struct _Tcm1_Ttype* _Ltype_292;
_Tcm1_Tstars _Lstars_293;
_Lj_290--;
_Lfarg_291 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gfunc_decl_arg_v[(_Larg_start_288 + _Lj_290)])));
_Ltype_292 = ((struct _Tcm1_Ttype*)((*_Lfarg_291)._Mtype_final));
_Lstars_293 = ((_Tcm1_Tstars)((*_Lfarg_291)._Mstars_final));
if(_Lstars_293 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_292)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_294 = {0};
struct _Tlibcp1_Tfmt _L_295 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_296 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_297 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_298 = {0};
struct _Tlibcp1_Tfmt _L_299 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_300 = {0};
struct _Tlibcp1_Tfmt _L_301 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_295);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_295, "         ", 9u, &_L_294);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_295);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_294, &_L_295);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_295);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, (*_Lfarg_291)._Mtype_src);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_299);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_299, " arg", 4u, &_L_296);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_299, &_L_297);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_299, " = *(", 5u, &_L_298);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_299);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_296, &_L_299);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_297, &_L_299);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_298, &_L_299);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_299);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, (*_Lfarg_291)._Mtype_src);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_301);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_301, "*)cm1_pop_ptr();\012", 17u, &_L_300);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_301);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_300, &_L_301);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_301);
} else {
switch((*_Ltype_292)._Mkind) {
case _Tcm1_Ttype_kind_Ci8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_302 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_303 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_304 = {0};
struct _Tlibcp1_Tfmt _L_305 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_305);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_305, "         int8_t arg", 19u, &_L_302);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_305, &_L_303);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_305, " = cm1_pop_i64();\012", 18u, &_L_304);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_305);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_302, &_L_305);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_303, &_L_305);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_304, &_L_305);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_305);
break;
case _Tcm1_Ttype_kind_Ci16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_306 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_307 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_308 = {0};
struct _Tlibcp1_Tfmt _L_309 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_309);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_309, "         int16_t arg", 20u, &_L_306);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_309, &_L_307);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_309, " = cm1_pop_i64();\012", 18u, &_L_308);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_309);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_306, &_L_309);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_307, &_L_309);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_308, &_L_309);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_309);
break;
case _Tcm1_Ttype_kind_Ci32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_310 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_311 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_312 = {0};
struct _Tlibcp1_Tfmt _L_313 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_313);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_313, "         int32_t arg", 20u, &_L_310);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_313, &_L_311);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_313, " = cm1_pop_i64();\012", 18u, &_L_312);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_313);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_310, &_L_313);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_311, &_L_313);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_312, &_L_313);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_313);
break;
case _Tcm1_Ttype_kind_Ci64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_314 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_315 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_316 = {0};
struct _Tlibcp1_Tfmt _L_317 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_317);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_317, "         int64_t arg", 20u, &_L_314);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_317, &_L_315);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_317, " = cm1_pop_i64();\012", 18u, &_L_316);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_317);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_314, &_L_317);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_315, &_L_317);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_316, &_L_317);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_317);
break;
case _Tcm1_Ttype_kind_Cu8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_318 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_319 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_320 = {0};
struct _Tlibcp1_Tfmt _L_321 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_321);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_321, "         uint8_t arg", 20u, &_L_318);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_321, &_L_319);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_321, " = cm1_pop_u64();\012", 18u, &_L_320);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_321);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_318, &_L_321);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_319, &_L_321);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_320, &_L_321);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_321);
break;
case _Tcm1_Ttype_kind_Cu16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_322 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_323 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_324 = {0};
struct _Tlibcp1_Tfmt _L_325 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_325);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_325, "         uint16_t arg", 21u, &_L_322);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_325, &_L_323);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_325, " = cm1_pop_u64();\012", 18u, &_L_324);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_325);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_322, &_L_325);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_323, &_L_325);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_324, &_L_325);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_325);
break;
case _Tcm1_Ttype_kind_Cu32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_326 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_327 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_328 = {0};
struct _Tlibcp1_Tfmt _L_329 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_329);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_329, "         uint32_t arg", 21u, &_L_326);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_329, &_L_327);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_329, " = cm1_pop_u64();\012", 18u, &_L_328);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_329);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_326, &_L_329);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_327, &_L_329);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_328, &_L_329);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_329);
break;
case _Tcm1_Ttype_kind_Cu64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_330 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_331 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_332 = {0};
struct _Tlibcp1_Tfmt _L_333 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_333);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_333, "         uint64_t arg", 21u, &_L_330);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_333, &_L_331);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_333, " = cm1_pop_u64();\012", 18u, &_L_332);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_333);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_330, &_L_333);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_331, &_L_333);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_332, &_L_333);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_333);
break;
case _Tcm1_Ttype_kind_Cchar:;
if(cm1_char_is_signed()) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_334 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_335 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_336 = {0};
struct _Tlibcp1_Tfmt _L_337 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_337);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_337, "         char arg", 17u, &_L_334);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_337, &_L_335);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_337, " = cm1_pop_i64();\012", 18u, &_L_336);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_337);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_334, &_L_337);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_335, &_L_337);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_336, &_L_337);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_337);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_338 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_339 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_340 = {0};
struct _Tlibcp1_Tfmt _L_341 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_341);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_341, "         char arg", 17u, &_L_338);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_341, &_L_339);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_341, " = cm1_pop_u64();\012", 18u, &_L_340);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_341);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_338, &_L_341);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_339, &_L_341);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_340, &_L_341);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_341);
}
break;
case _Tcm1_Ttype_kind_Cf32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_342 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_343 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_344 = {0};
struct _Tlibcp1_Tfmt _L_345 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_345);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_345, "         float arg", 18u, &_L_342);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_345, &_L_343);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_345, " = cm1_pop_f32();\012", 18u, &_L_344);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_345);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_342, &_L_345);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_343, &_L_345);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_344, &_L_345);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_345);
break;
case _Tcm1_Ttype_kind_Cf64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_346 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_347 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_348 = {0};
struct _Tlibcp1_Tfmt _L_349 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_349);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_349, "         double arg", 19u, &_L_346);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_349, &_L_347);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_349, " = cm1_pop_f64();\012", 18u, &_L_348);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_349);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_346, &_L_349);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_347, &_L_349);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_348, &_L_349);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_349);
break;
}
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_350 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_351 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_352 = {0};
struct _Tlibcp1_Tfmt _L_353 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_353);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_353, "         void* arg", 18u, &_L_350);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_290, &_L_353, &_L_351);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_353, " = cm1_pop_ptr();\012", 18u, &_L_352);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_353);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_350, &_L_353);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_351, &_L_353);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_352, &_L_353);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_353);
}
continue_13:;
}
break_13:;
_Ltype_354 = ((struct _Tcm1_Ttype*)((*_Lfunc_283)._Mtype_final));
_Lkind_355 = ((_Tcm1_Ttype_kind)((*_Ltype_354)._Mkind));
_Lstars_356 = ((_Tcm1_Tstars)((*_Lfunc_283)._Mstars_final));
if(_Lstars_356 == _Tcm1_Tstars_C0) {
if(_Lkind_355 == _Tcm1_Ttype_kind_Cvoid) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_357 = {0};
struct _Tlibcp1_Tfmt _L_358 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_358);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_358, "         ", 9u, &_L_357);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_358);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_357, &_L_358);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_358);
} else if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_354)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_359 = {0};
struct _Tlibcp1_Tfmt _L_360 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_361 = {0};
struct _Tlibcp1_Tfmt _L_362 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_360);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_360, "         ", 9u, &_L_359);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_360);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_359, &_L_360);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_360);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, (*_Lfunc_283)._Mtype_src);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_362);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_362, " ret = ", 7u, &_L_361);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_362);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_361, &_L_362);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_362);
} else if(_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_354)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_363 = {0};
struct _Tlibcp1_Tfmt _L_364 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_365 = {0};
struct _Tlibcp1_Tfmt _L_366 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_364);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_364, "         ", 9u, &_L_363);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_364);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_363, &_L_364);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_364);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,&_Lf_11, (*_Lfunc_283)._Mtype_src);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_366);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_366, " ret = ", 7u, &_L_365);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_366);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_365, &_L_366);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_366);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_367 = {0};
struct _Tlibcp1_Tfmt _L_368 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_368);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_368, "         int32_t ret = ", 23u, &_L_367);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_368);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_367, &_L_368);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_368);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_369 = {0};
struct _Tlibcp1_Tfmt _L_370 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_370);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_370, "         void* ret = ", 21u, &_L_369);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_370);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_369, &_L_370);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_370);
}
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_373);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_283)._Mname, &_L_373, &_L_371);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_373, &_L_372);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_373);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_371, &_L_373);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_372, &_L_373);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_373);
int32_t _Lj_374;
_Lj_374 = ((int32_t)(0));
for(int i = _Lfarg_c_289; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_377 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_378 = {0};
struct _Tlibcp1_Tfmt _L_379 = {0};
if(_Lj_374 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_375 = {0};
struct _Tlibcp1_Tfmt _L_376 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_376);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_376, ", ", 2u, &_L_375);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_376);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_375, &_L_376);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_376);
}
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_379);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_379, "arg", 3u, &_L_377);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lj_374, &_L_379, &_L_378);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_379);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_377, &_L_379);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_378, &_L_379);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_379);
continue_14:;
_Lj_374++;
}
break_14:;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_381);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_381, ");\012", 3u, &_L_380);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_381);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_380, &_L_381);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_381);
if(_Lstars_356 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_354)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_382 = {0};
struct _Tlibcp1_Tfmt _L_383 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_383);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_383, "         cm1_push_ptr(&ret);\012", 29u, &_L_382);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_383);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_382, &_L_383);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_383);
} else if(_Lkind_355 == _Tcm1_Ttype_kind_Cvoid) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_384 = {0};
struct _Tlibcp1_Tfmt _L_385 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_385);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_385, "         cm1_push_ptr(0);\012", 26u, &_L_384);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_385);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_384, &_L_385);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_385);
} else if(_Tcm1_Ttype_Fis_signed_integer_1(_Ltype_354)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_386 = {0};
struct _Tlibcp1_Tfmt _L_387 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_387);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_387, "         cm1_push_i(ret);\012", 26u, &_L_386);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_387);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_386, &_L_387);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_387);
} else if(_Tcm1_Ttype_Fis_integer_1(_Ltype_354)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_388 = {0};
struct _Tlibcp1_Tfmt _L_389 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_389);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_389, "         cm1_push_u(ret);\012", 26u, &_L_388);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_389);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_388, &_L_389);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_389);
} else if(_Lkind_355 == _Tcm1_Ttype_kind_Cf32) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_390 = {0};
struct _Tlibcp1_Tfmt _L_391 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_391);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_391, "         cm1_push_f32(ret);\012", 28u, &_L_390);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_391);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_390, &_L_391);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_391);
} else if(_Lkind_355 == _Tcm1_Ttype_kind_Cf64) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_392 = {0};
struct _Tlibcp1_Tfmt _L_393 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_393);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_393, "         cm1_push_f64(ret);\012", 28u, &_L_392);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_393);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_392, &_L_393);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_393);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_394 = {0};
struct _Tlibcp1_Tfmt _L_395 = {0};
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_395);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_395, "         cm1_push_ptr(ret);\012", 28u, &_L_394);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_395);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_394, &_L_395);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_395);
}
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_397);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_397, "         break;\012", 16u, &_L_396);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_397);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_396, &_L_397);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_397);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_399);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_399, "      }\012", 8u, &_L_398);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_399);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_398, &_L_399);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_399);
continue_12:;
_Li_282++;
}
break_12:;
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_401);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_401, "   }\012", 5u, &_L_400);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_401);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_400, &_L_401);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_401);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_403);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_403, "}\012", 2u, &_L_402);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_403);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_402, &_L_403);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_403);
_Tlibcp1_Tsprintf_Fadd_2(&_Lf_11, &_L_406);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Tcm1_Fcm1_c_0(), _Tcm1_Fcm1_c_len_0(), &_L_406, &_L_404);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_406);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_404, &_L_406);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_406);
_Lf_len_407 = ((uint32_t)(_Lf_11._Mlen));
_Lcrc32c_408 = ((uint32_t)(crc32c(0, &_Lf_11._Mmem[12], _Lf_len_407 - 12)));
_Lf_11._Mmem[0] = '/';
_Lf_11._Mmem[1] = '/';
_Lf_11._Mmem[2] = ((char)(32));
_Lcrc32c_v_409 = ((uint8_t*)((void*)(&_Lcrc32c_408)));
int32_t _Li_410;
int32_t _Lj_411;
_Li_410 = ((int32_t)(3));
_Lj_411 = ((int32_t)(3));
for(int i = 4; i > 0; ) {
i --;
uint8_t _Ln_412;
uint8_t _La_413;
_Ln_412 = ((uint8_t)(_Lcrc32c_v_409[_Li_410--]));
_La_413 = ((uint8_t)((_Ln_412 >> 4)));
if(_La_413 < 10) {
_Lf_11._Mmem[_Lj_411++] = ('0' + _La_413);
} else {
_Lf_11._Mmem[_Lj_411++] = ('a' + (_La_413 - 10));
}
_La_413 = (_Ln_412 & 15);
if(_La_413 < 10) {
_Lf_11._Mmem[_Lj_411++] = ('0' + _La_413);
} else {
_Lf_11._Mmem[_Lj_411++] = ('a' + (_La_413 - 10));
}
continue_15:;
}
break_15:;
_Lf_11._Mmem[(3 + 8)] = '\012';
gp_cm1_c(_Lf_11._Mmem, _Lf_len_407);
}
if(true) {
union _Tcm1_Trdr _Lr1_414;
uint32_t _Loffset_start_415;
union _Tcm1_Trdr _Lr2_416;
uint32_t* _Loffset_v_417;
size_t _Lbc_len_431;
uint32_t _Lstring_start_432;
uint32_t _Lcrc32c_new_435;
_Lr1_414._Mref = _Tcm1_Gcm1_bytecode._Mbuf;
_Loffset_start_415 = ((uint32_t)((_Tcm1_Gfunc_bc_idx * 4)));
_Lr2_416._Mref = _Tcm1_Gcm1_bytecode._Mbuf;
_Lr2_416._Mpos -= (_Loffset_start_415 + 4);
_Loffset_v_417 = ((uint32_t*)(_Lr2_416._Mref));
int32_t _Li_418;
int32_t _Lj_419;
_Li_418 = ((int32_t)(0));
_Lj_419 = ((int32_t)(1));
for(int i = _Tcm1_Gfunc_c; i > 0; ) {
i --;
struct _Tcm1_Tfunc* _Lfunc_420;
_Lfunc_420 = ((struct _Tcm1_Tfunc*)((&_Tcm1_Gfunc_v[_Li_418])));
if(!(*_Lfunc_420)._Mcm1) {
goto continue_16;
}
if((*_Lfunc_420)._Mcode == NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_421 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_422 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_423 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_424 = {0};
struct _Tlibcp1_Tfmt _L_425 = {0};
_Tlibcp1_Fstdout_1(&_L_425);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lfunc_420)._Minfo, &_L_425, &_L_421);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_425, ": Function '", 12u, &_L_422);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_420)._Mname, &_L_425, &_L_423);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_425, "' is selected for CM1 bytecode but has no definition. Provide a function body or configure it as a C function.\012", 111u, &_L_424);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_425);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_421, &_L_425);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_422, &_L_425);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_423, &_L_425);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_424, &_L_425);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_425);
_Li_418++;
while(_Li_418 < _Tcm1_Gfunc_c) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_426 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_427 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_428 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_429 = {0};
struct _Tlibcp1_Tfmt _L_430 = {0};
_Lfunc_420 = (&_Tcm1_Gfunc_v[_Li_418]);
if(!(*_Lfunc_420)._Mcm1) {
goto continue_17;
}
if((*_Lfunc_420)._Mcode != NULL) {
goto continue_17;
}
_Tlibcp1_Fstdout_1(&_L_430);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lfunc_420)._Minfo, &_L_430, &_L_426);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_430, ": Function '", 12u, &_L_427);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_420)._Mname, &_L_430, &_L_428);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_430, "' is selected for CM1 bytecode but has no definition. Provide a function body or configure it as a C function.\012", 111u, &_L_429);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_430);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_426, &_L_430);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_427, &_L_430);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_428, &_L_430);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_429, &_L_430);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_430);
continue_17:;
_Li_418++;
}
break_17:;
GP_RETURN((void)0, gp_reject,);
}
_Lr2_416._Mref = (*_Lfunc_420)._Mcode;
_Loffset_v_417[_Lj_419++] = ((_Lr2_416._Mpos - _Lr1_414._Mpos) + _Loffset_start_415);
continue_16:;
_Li_418++;
}
break_16:;
_Lr2_416._Mref = _Tcm1_Gcm1_bytecode_wtr._Mref;
_Lbc_len_431 = ((size_t)((_Lr2_416._Mpos - _Lr1_414._Mpos)));
_Lstring_start_432 = ((uint32_t)((_Loffset_start_415 + _Lbc_len_431)));
int32_t _Li_433;
_Li_433 = ((int32_t)(0));
for(int i = _Tcm1_Gexpr_str_c; i > 0; ) {
i --;
struct _Tcm1_Texpr_string* _Lexpr_434;
_Lexpr_434 = ((struct _Tcm1_Texpr_string*)((&_Tcm1_Gexpr_str_v[_Li_433])));
if((*_Lexpr_434)._Mbytecode_offset != NULL) {
(*_Lexpr_434)._Mbytecode_offset[0] = (_Lstring_start_432 + (*_Lexpr_434)._Mstr_offset);
}
continue_18:;
_Li_433++;
}
break_18:;
_Lcrc32c_new_435 = ((uint32_t)(crc32c(0, &_Loffset_v_417[1], _Loffset_start_415 + _Lbc_len_431)));
_Lcrc32c_new_435 = crc32c(_Lcrc32c_new_435, _Tcm1_Gcm1_bytecode._Mstr, _Tcm1_Gcm1_string_pos);
_Loffset_v_417[0] = _Lcrc32c_new_435;
gp_cm1_bytecode(_Loffset_v_417, _Loffset_start_415 + 4 + _Lbc_len_431, _Tcm1_Gcm1_bytecode._Mstr, _Tcm1_Gcm1_string_pos);
}
}
uint32_t cm1_act_dimension_mark() {
uint32_t ret_9_61 = _Tcm1_Gdimension_c;
return ret_9_61;
}
uint32_t* cm1_act_dimensions(uint32_t _Lstart_0) {
void** ret_11_7 = &_Tcm1_Gdimension_v[_Lstart_0];
return ret_11_7;
}
void cm1_act_release_dimensions(uint32_t _Lstart_0) {
_Tcm1_Gdimension_c = _Lstart_0;
}
void cm1_act_push_dimension(int64_t _Ln_0, struct _Tcm1_Tline_info* _Lwhere_1) {
if(_Ln_0 <= 0) {
GP_TRY((void)0, _Tcm1_Fconstant_error_2,_Lwhere_1, "Array length must be greater than zero");
}
if(((uint64_t)(_Ln_0)) > UINT64_C(4294967295)) {
GP_TRY((void)0, _Tcm1_Fconstant_error_2,_Lwhere_1, "Array length exceeds 32 bits");
}
if(_Tcm1_Gdimension_c >= _Tcm1_Cdimension_limit) {
GP_TRY((void)0, _Tcm1_Fconstant_error_2,_Lwhere_1, "Too many array dimensions");
}
_Tcm1_Gdimension_v[_Tcm1_Gdimension_c++] = _Ln_0;
}
int64_t cm1_act_constant(int64_t _La_0, _Tcm1_Tmath_op _Lop_1, int64_t _Lb_2, struct _Tcm1_Tline_info* _Lwhere_3) {
int64_t _Lvalue_4 = {0};
switch(_Lop_1) {
case _Tcm1_Tmath_op_Cadd:;
if(!__builtin_add_overflow(_La_0, _Lb_2, &_Lvalue_4)) {
int64_t ret_37_54 = _Lvalue_4;
return ret_37_54;
}
break;
case _Tcm1_Tmath_op_Csub:;
if(!__builtin_sub_overflow(_La_0, _Lb_2, &_Lvalue_4)) {
int64_t ret_38_54 = _Lvalue_4;
return ret_38_54;
}
break;
case _Tcm1_Tmath_op_Cmul:;
if(!__builtin_mul_overflow(_La_0, _Lb_2, &_Lvalue_4)) {
int64_t ret_39_54 = _Lvalue_4;
return ret_39_54;
}
break;
case _Tcm1_Tmath_op_Cdiv:;
case _Tcm1_Tmath_op_Cmod:;
if(_Lb_2 == 0) {
GP_TRY(0, _Tcm1_Fconstant_error_2,_Lwhere_3, "Division by zero in constant expression");
}
if(((_La_0 != ((int64_t)(UINT64_C(9223372036854775808)))) || (_Lb_2 != -1))) {
if(_Lop_1 == _Tcm1_Tmath_op_Cmod) {
int64_t ret_43_32 = _La_0 % _Lb_2;
return ret_43_32;
}
int64_t ret_44_16 = _La_0 / _Lb_2;
return ret_44_16;
}
break;
case _Tcm1_Tmath_op_Cshl:;
case _Tcm1_Tmath_op_Cshr:;
if(((_La_0 < 0) || (_Lb_2 < 0) || (_Lb_2 >= 32))) {
GP_TRY(0, _Tcm1_Fconstant_error_2,_Lwhere_3, "Constant shifts need a nonnegative value and a shift from 0 to 31");
}
if(_Lop_1 == _Tcm1_Tmath_op_Cshr) {
int64_t ret_51_29 = _La_0 >> _Lb_2;
return ret_51_29;
}
if(((uint64_t)(_La_0)) <= (UINT64_C(4294967295) >> _Lb_2)) {
int64_t ret_52_50 = _La_0 << _Lb_2;
return ret_52_50;
}
break;
case _Tcm1_Tmath_op_Cand:;
int64_t ret_54_22 = _La_0 & _Lb_2;
return ret_54_22;
break;
case _Tcm1_Tmath_op_Cor:;
int64_t ret_55_21 = _La_0 | _Lb_2;
return ret_55_21;
break;
case _Tcm1_Tmath_op_Cxor:;
int64_t ret_56_22 = _La_0 ^ _Lb_2;
return ret_56_22;
break;
default:;
GP_TRY(0, _Tcm1_Fconstant_error_2,_Lwhere_3, "Unsupported constant operator");
break;
}
GP_TRY(0, _Tcm1_Fconstant_error_2,_Lwhere_3, "Integer overflow in constant expression");
int32_t ret_60_7 = 0;
return ret_60_7;
}
void cm1_act_expr_call_begin(struct _Tcm1_Tline_info* _Lli_0) {
uint8_t _Ldepth_6;
if(_Tcm1_Gexpr_call_stack_depth >= _Tcm1_Cexpr_call_stack_depth_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_5, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": Function calls nested too deeply (limit ", 42u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cexpr_call_stack_depth_limit, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ")\012", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_1, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN((void)0, gp_reject,);
}
_Ldepth_6 = ((uint8_t)(_Tcm1_Gexpr_call_stack_depth++));
_Tcm1_Gexpr_call_stack_c[_Ldepth_6] = 0;
}
void cm1_act_expr_call_arg(struct _Tcm1_Texpr* _Lexpr_0) {
uint8_t _Ldepth_1;
_Ldepth_1 = ((uint8_t)((_Tcm1_Gexpr_call_stack_depth - 1)));
if(_Tcm1_Gexpr_call_stack_c[_Ldepth_1] >= _Tcm1_Cexpr_call_arg_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lexpr_0)._Minfo, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Too many function arguments (limit ", 37u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cexpr_call_arg_limit, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ")\012", 2u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcm1_Gexpr_call_stack_v[_Ldepth_1][_Tcm1_Gexpr_call_stack_c[_Ldepth_1]++] = _Lexpr_0;
}
void cm1_act_expr_initializer_begin(struct _Tcm1_Tline_info* _Lli_0) {
if(_Tcm1_Gexpr_initializer_stack_depth == _Tcm1_Cexpr_initializer_stack_depth_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_5, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": Initializer lists are nested too deeply (limit ", 49u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cexpr_initializer_stack_depth_limit, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ")\012", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_1, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN((void)0, gp_reject,);
}
_Tcm1_Gexpr_initializer_stack_start_v[_Tcm1_Gexpr_initializer_stack_depth++] = _Tcm1_Gexpr_initializer_item_c;
}
void cm1_act_expr_initializer_arg(struct _Tcm1_Texpr* _Lexpr_0) {
if(_Tcm1_Gexpr_initializer_item_c == _Tcm1_Cexpr_initializer_item_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lexpr_0)._Minfo, &_L_5, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": Too many expressions in initializer lists (limit ", 51u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cexpr_initializer_item_limit, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ")\012", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_1, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN((void)0, gp_reject,);
}
_Tcm1_Gexpr_initializer_item_v[_Tcm1_Gexpr_initializer_item_c++] = _Lexpr_0;
}
struct _Tcm1_Texpr* cm1_act_expr_i32(int32_t _Li32_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Texpr_i32* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_i32*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_i32), _Tcm1_Texpr_type_Ci32, _Lli_1)));
(*_Lexpr_2)._Mi32 = _Li32_0;
struct _Tcm1_Texpr_i32* ret_49_4 = _Lexpr_2;
return ret_49_4;
}
struct _Tcm1_Texpr* cm1_act_expr_u32(uint32_t _Lu32_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Texpr_u32* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_u32*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_u32), _Tcm1_Texpr_type_Cu32, _Lli_1)));
(*_Lexpr_2)._Mu32 = _Lu32_0;
struct _Tcm1_Texpr_u32* ret_54_4 = _Lexpr_2;
return ret_54_4;
}
struct _Tcm1_Texpr* cm1_act_expr_i64(int64_t _Li64_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Texpr_i64* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_i64*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_i64), _Tcm1_Texpr_type_Ci64, _Lli_1)));
(*_Lexpr_2)._Mi64 = _Li64_0;
struct _Tcm1_Texpr_i64* ret_59_4 = _Lexpr_2;
return ret_59_4;
}
struct _Tcm1_Texpr* cm1_act_expr_u64(uint64_t _Lu64_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Texpr_u64* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_u64*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_u64), _Tcm1_Texpr_type_Cu64, _Lli_1)));
(*_Lexpr_2)._Mu64 = _Lu64_0;
struct _Tcm1_Texpr_u64* ret_64_4 = _Lexpr_2;
return ret_64_4;
}
struct _Tcm1_Texpr* cm1_act_expr_call(_Tcm1_Tid _Lfunc_name_0, struct _Tcm1_Tline_info* _Lli_1) {
uint8_t _Ldepth_2;
uint8_t _Larg_c_3;
_Ldepth_2 = ((uint8_t)((_Tcm1_Gexpr_call_stack_depth -= 1)));
_Larg_c_3 = ((uint8_t)(_Tcm1_Gexpr_call_stack_c[_Ldepth_2]));
if(_Lfunc_name_0 == _Tcm1_Gid_printf) {
struct _Tcm1_Texpr* ret_104_7 = GP_VALUE(0, _Tcm1_Fexpr_printf_3,_Tcm1_Gexpr_call_stack_v[_Ldepth_2], _Larg_c_3, _Lli_1);
return ret_104_7;
}
struct _Tcm1_Texpr* ret_106_4 = GP_VALUE(0, _Tcm1_Fexpr_call_fixed_4,_Lfunc_name_0, _Tcm1_Gexpr_call_stack_v[_Ldepth_2], _Larg_c_3, _Lli_1);
return ret_106_4;
}
struct _Tcm1_Texpr* cm1_act_expr_initializer_final(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, uint32_t _Larray_dim_c_2, struct _Tcm1_Tline_info* _Lli_3) {
uint8_t _Ldepth_4;
uint16_t _Lstart_5;
uint16_t _Litem_c_6;
struct _Tcm1_Texpr** _Litem_v_7;
_Tcm1_Tstars _Lfinal_stars_8 = {0};
struct _Tcm1_Ttype* _Lfinal_type_9;
uint16_t _Lmax_item_c_21;
uint16_t _Lvar_idx_29;
struct _Tcm1_Texpr_initializer* _Lexpr_30;
uint16_t _Lfield_idx_31;
_Ldepth_4 = ((uint8_t)((_Tcm1_Gexpr_initializer_stack_depth -= 1)));
_Lstart_5 = ((uint16_t)(_Tcm1_Gexpr_initializer_stack_start_v[_Ldepth_4]));
_Litem_c_6 = ((uint16_t)((_Tcm1_Gexpr_initializer_item_c - _Lstart_5)));
_Tcm1_Gexpr_initializer_item_c = _Lstart_5;
_Litem_v_7 = ((struct _Tcm1_Texpr**)((void*)(&_Tcm1_Gexpr_initializer_item_v[_Lstart_5])));
_Lfinal_type_9 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &_Lfinal_stars_8)));
if(_Larray_dim_c_2 != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
if(((_Litem_c_6 == 0) || ((_Litem_c_6 == 1) && _Tcm1_Fexpr_is_zero_1(_Litem_v_7[0])))) {
struct _Tcm1_Texpr* ret_129_10 = _Tcm1_Fexpr_from_num_1(1);
return ret_129_10;
}
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Array initializer lists currently support only {} or {0}\012", 59u, &_L_11);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN(0, gp_reject,);
}
if(((_Lfinal_stars_8 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_aggregate_1(_Lfinal_type_9))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
if(_Litem_c_6 == 0) {
struct _Tcm1_Texpr* ret_136_10 = GP_VALUE(0, cm1_act_expr_i32,0, _Lli_3);
return ret_136_10;
}
if(_Litem_c_6 == 1) {
struct _Tcm1_Texpr* ret_139_10 = _Litem_v_7[0];
return ret_139_10;
}
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, ": A scalar initializer list must contain only one expression\012", 61u, &_L_14);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_15);
GP_RETURN(0, gp_reject,);
}
if((*_Lfinal_type_9)._Mfield_v == NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tlibcp1_Fstdout_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_20, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, ": Struct or union '", 19u, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfinal_type_9)._Mname, &_L_20, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "' was used but it was never defined.\012", 37u, &_L_19);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_16, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_20);
GP_RETURN(0, gp_reject,);
}
if(((_Litem_c_6 == 1) && _Tcm1_Fexpr_is_zero_1(_Litem_v_7[0]))) {
_Litem_c_6 = 0;
}
_Lmax_item_c_21 = ((uint16_t)(0));
if((*_Lfinal_type_9)._Mkind == _Tcm1_Ttype_kind_Cunion) {
if((*_Lfinal_type_9)._Mfield_c != 0) {
_Lmax_item_c_21 = 1;
}
} else {
int32_t _Li_22;
_Li_22 = ((int32_t)(0));
for(int i = (*_Lfinal_type_9)._Mfield_c; i > 0; ) {
i --;
struct _Tcm1_Tfield* _Lfield_23;
_Lfield_23 = ((struct _Tcm1_Tfield*)((&(*_Lfinal_type_9)._Mfield_v[_Li_22])));
if((((*_Lfield_23)._Marray_dim_c == 0) && ((*_Lfield_23)._Mstars_final == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_aggregate_1((*_Lfield_23)._Mtype_final) && ((*(*_Lfield_23)._Mtype_final)._Msize == 0))) {
goto continue_0;
}
_Lmax_item_c_21++;
continue_0:;
_Li_22++;
}
break_0:;
}
if(_Litem_c_6 > _Lmax_item_c_21) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Tlibcp1_Fstdout_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_28, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ": Too many expressions in initializer for struct or union '", 59u, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfinal_type_9)._Mname, &_L_28, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, "'\012", 2u, &_L_27);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_24, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_28);
GP_RETURN(0, gp_reject,);
}
_Lvar_idx_29 = ((uint16_t)(GP_VALUE(0, _Tcm1_Fspace_lvar_anonymous_3,_Ltype_0, _Lstars_1, _Lli_3)));
_Lexpr_30 = ((struct _Tcm1_Texpr_initializer*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,(sizeof(struct _Tcm1_Texpr_initializer) - sizeof(size_t)) + (sizeof(size_t) * _Litem_c_6), _Tcm1_Texpr_type_Cinitializer, _Lli_3)));
(*_Lexpr_30)._Mvar_idx = _Lvar_idx_29;
(*_Lexpr_30)._Massignment_c = _Litem_c_6;
_Lfield_idx_31 = ((uint16_t)(0));
int32_t _Li_32;
_Li_32 = ((int32_t)(0));
for(int i = _Litem_c_6; i > 0; ) {
i --;
struct _Tcm1_Texpr* _Lvar_expr_34;
struct _Tcm1_Texpr* _Lfield_expr_35;
if((*_Lfinal_type_9)._Mkind != _Tcm1_Ttype_kind_Cunion) {
while(1) {
struct _Tcm1_Tfield* _Lfield_33;
_Lfield_33 = ((struct _Tcm1_Tfield*)((&(*_Lfinal_type_9)._Mfield_v[_Lfield_idx_31])));
if((((*_Lfield_33)._Marray_dim_c == 0) && ((*_Lfield_33)._Mstars_final == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_aggregate_1((*_Lfield_33)._Mtype_final) && ((*(*_Lfield_33)._Mtype_final)._Msize == 0))) {
_Lfield_idx_31++;
goto continue_2;
}
goto break_2;
continue_2:;
}
break_2:;
}
_Lvar_expr_34 = ((struct _Tcm1_Texpr*)(GP_VALUE(0, _Tcm1_Fexpr_var_index_2,_Lvar_idx_29, _Lli_3)));
_Lfield_expr_35 = ((struct _Tcm1_Texpr*)(GP_VALUE(0, cm1_act_expr_field,_Lvar_expr_34, false, (*_Lfinal_type_9)._Mfield_v[_Lfield_idx_31]._Mname)));
(*_Lexpr_30)._Massignment_v[_Li_32] = GP_VALUE(0, cm1_act_expr_assign,_Lfield_expr_35, _Tcm1_Tassign_op_Cset, _Litem_v_7[_Li_32]);
if((*_Lfinal_type_9)._Mkind != _Tcm1_Ttype_kind_Cunion) {
_Lfield_idx_31++;
}
continue_1:;
_Li_32++;
}
break_1:;
struct _Tcm1_Texpr_initializer* ret_200_4 = _Lexpr_30;
return ret_200_4;
}
uint64_t cm1_act_expr_string_concat_begin(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2) {
uint32_t _Lstart_3;
uint32_t _Lpos_4;
_Lstart_3 = ((uint32_t)(_Tcm1_Gcm1_string_pos));
_Lpos_4 = ((uint32_t)(_Lstart_3));
GP_TRY(0, _Tcm1_Fcm1_string_decode_4,_Lraw_0, _Lraw_len_1, _Lli_2, &_Lpos_4);
uint64_t ret_238_4 = (((uint64_t)(_Lstart_3)) << 32) | _Lpos_4;
return ret_238_4;
}
uint64_t cm1_act_expr_string_concat_append(uint64_t _Lstate_0, const char* _Lraw_1, uint32_t _Lraw_len_2, struct _Tcm1_Tline_info* _Lli_3) {
uint32_t _Lstart_4;
uint32_t _Lpos_5;
_Lstart_4 = ((uint32_t)((((uint32_t)(_Lstate_0 >> 32)))));
_Lpos_5 = ((uint32_t)(((uint32_t)(_Lstate_0))));
GP_TRY(0, _Tcm1_Fcm1_string_decode_4,_Lraw_1, _Lraw_len_2, _Lli_3, &_Lpos_5);
uint64_t ret_245_4 = (((uint64_t)(_Lstart_4)) << 32) | _Lpos_5;
return ret_245_4;
}
struct _Tcm1_Texpr* cm1_act_expr_string_concat_end(uint64_t _Lstate_0, struct _Tcm1_Tline_info* _Lli_1) {
uint32_t _Lstart_2;
uint32_t _Lpos_3;
struct _Tcm1_Texpr_string* _Lexpr_4;
_Lstart_2 = ((uint32_t)((((uint32_t)(_Lstate_0 >> 32)))));
_Lpos_3 = ((uint32_t)(((uint32_t)(_Lstate_0))));
_Lexpr_4 = ((struct _Tcm1_Texpr_string*)(GP_VALUE(0, _Tcm1_Fexpr_string_alloc_1,_Lli_1)));
(*_Lexpr_4)._Mraw = NULL;
(*_Lexpr_4)._Mraw_len = 0;
(*_Lexpr_4)._Mstr_offset = GP_VALUE(0, _Tcm1_Fcm1_string_intern_candidate_4,_Lstart_2, _Lpos_3, _Lli_1, &(*_Lexpr_4)._Mstr_len);
struct _Tcm1_Texpr_string* ret_254_4 = _Lexpr_4;
return ret_254_4;
}
struct _Tcm1_Texpr* cm1_act_expr_f32(float _Lvalue_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Texpr_f32* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_f32*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_f32), _Tcm1_Texpr_type_Cf32, _Lli_1)));
(*_Lexpr_2)._Mvalue = _Lvalue_0;
struct _Tcm1_Texpr_f32* ret_385_4 = _Lexpr_2;
return ret_385_4;
}
struct _Tcm1_Texpr* cm1_act_expr_f64(double _Lvalue_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Texpr_f64* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_f64*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_f64), _Tcm1_Texpr_type_Cf64, _Lli_1)));
(*_Lexpr_2)._Mvalue = _Lvalue_0;
struct _Tcm1_Texpr_f64* ret_391_4 = _Lexpr_2;
return ret_391_4;
}
struct _Tcm1_Texpr* cm1_act_expr_field(struct _Tcm1_Texpr* _Lobj_0, bool _Larrow_1, _Tcm1_Tid _Lfield_name_2) {
struct _Tcm1_Texpr_field* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_field*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_field), _Tcm1_Texpr_type_Cfield, &(*_Lobj_0)._Minfo)));
(*_Lexpr_3)._Mobj = _Lobj_0;
(*_Lexpr_3)._Mfield_name = _Lfield_name_2;
(*_Lexpr_3)._Marrow = _Larrow_1;
struct _Tcm1_Texpr_field* ret_400_4 = _Lexpr_3;
return ret_400_4;
}
struct _Tcm1_Texpr* cm1_act_expr_index(struct _Tcm1_Texpr* _Lobj_0, struct _Tcm1_Texpr* _Lindex_1) {
struct _Tcm1_Texpr_index* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_index*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_index), _Tcm1_Texpr_type_Cindex, &(*_Lobj_0)._Minfo)));
(*_Lexpr_2)._Mobj = _Lobj_0;
(*_Lexpr_2)._Mindex = _Lindex_1;
struct _Tcm1_Texpr_index* ret_407_4 = _Lexpr_2;
return ret_407_4;
}
struct _Tcm1_Texpr* cm1_act_expr_unary(struct _Tcm1_Texpr* _Le_0, _Tcm1_Tunary_op _Lop_1) {
struct _Tcm1_Texpr_unary* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_unary*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_unary), _Tcm1_Texpr_type_Cunary, &(*_Le_0)._Minfo)));
(*_Lexpr_2)._Mexpr = _Le_0;
(*_Lexpr_2)._Mop = _Lop_1;
if(((_Le_0 != NULL) && (_Lop_1 == _Tcm1_Tunary_op_Camp) && ((*_Le_0)._Mtype == _Tcm1_Texpr_type_Cvar))) {
struct _Tcm1_Texpr_var* _Lvar_3;
_Lvar_3 = ((struct _Tcm1_Texpr_var*)(_Le_0));
if(!(*_Lvar_3)._Mglobal) {
_Tcm1_Glvar_v[(*_Lvar_3)._Mvar_idx]._Maddress_taken = true;
}
}
struct _Tcm1_Texpr_unary* ret_419_4 = _Lexpr_2;
return ret_419_4;
}
struct _Tcm1_Texpr* cm1_act_expr_inc_dec(struct _Tcm1_Texpr* _Le_0, bool _Lincrement_1, bool _Lprefix_2) {
struct _Tcm1_Texpr_inc_dec* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_inc_dec*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_inc_dec), _Tcm1_Texpr_type_Cinc_dec, &(*_Le_0)._Minfo)));
(*_Lexpr_3)._Mexpr = _Le_0;
(*_Lexpr_3)._Mincrement = _Lincrement_1;
(*_Lexpr_3)._Mprefix = _Lprefix_2;
struct _Tcm1_Texpr_inc_dec* ret_427_4 = _Lexpr_3;
return ret_427_4;
}
struct _Tcm1_Texpr* cm1_act_expr_sizeof_expr(struct _Tcm1_Texpr* _Le_0) {
struct _Tcm1_Texpr_size_align* _Lexpr_1;
_Lexpr_1 = ((struct _Tcm1_Texpr_size_align*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_size_align), _Tcm1_Texpr_type_Csize_align, &(*_Le_0)._Minfo)));
(*_Lexpr_1)._Moperand = _Le_0;
struct _Tcm1_Texpr_size_align* ret_433_4 = _Lexpr_1;
return ret_433_4;
}
struct _Tcm1_Texpr* cm1_act_expr_cast(struct _Tcm1_Texpr* _Le_0, struct _Tcm1_Ttype* _Ltype_1, _Tcm1_Tstars _Lstars_2, struct _Tcm1_Tline_info* _Lli_3) {
struct _Tcm1_Texpr_cast* _Lexpr_4;
_Lexpr_4 = ((struct _Tcm1_Texpr_cast*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_cast), _Tcm1_Texpr_type_Ccast, _Lli_3)));
(*_Lexpr_4)._Moperand = _Le_0;
(*_Lexpr_4)._Mtype_src = _Ltype_1;
(*_Lexpr_4)._Mstars_src = _Lstars_2;
struct _Tcm1_Texpr_cast* ret_441_4 = _Lexpr_4;
return ret_441_4;
}
struct _Tcm1_Texpr* cm1_act_expr_size_align_type(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, bool _Lalign_2, struct _Tcm1_Tline_info* _Lli_3) {
struct _Tcm1_Texpr_size_align* _Lexpr_4;
_Lexpr_4 = ((struct _Tcm1_Texpr_size_align*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_size_align), _Tcm1_Texpr_type_Csize_align, _Lli_3)));
(*_Lexpr_4)._Mtype_src = _Ltype_0;
(*_Lexpr_4)._Mstars_src = _Lstars_1;
(*_Lexpr_4)._Malign = _Lalign_2;
struct _Tcm1_Texpr_size_align* ret_448_4 = _Lexpr_4;
return ret_448_4;
}
struct _Tcm1_Texpr* cm1_act_expr_math(struct _Tcm1_Texpr* _Lop1_0, _Tcm1_Tmath_op _Lop_1, struct _Tcm1_Texpr* _Lop2_2) {
struct _Tcm1_Texpr_math* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_math*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_math), _Tcm1_Texpr_type_Cmath, &(*_Lop1_0)._Minfo)));
(*_Lexpr_3)._Mop = _Lop_1;
(*_Lexpr_3)._Mop1 = _Lop1_0;
(*_Lexpr_3)._Mop2 = _Lop2_2;
struct _Tcm1_Texpr_math* ret_457_4 = _Lexpr_3;
return ret_457_4;
}
struct _Tcm1_Texpr* cm1_act_expr_logical(struct _Tcm1_Texpr* _Lop1_0, bool _Lis_and_1, struct _Tcm1_Texpr* _Lop2_2) {
struct _Tcm1_Texpr_logical* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_logical*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_logical), _Tcm1_Texpr_type_Clogical, &(*_Lop1_0)._Minfo)));
(*_Lexpr_3)._Mop1 = _Lop1_0;
(*_Lexpr_3)._Mop2 = _Lop2_2;
(*_Lexpr_3)._Mis_and = _Lis_and_1;
struct _Tcm1_Texpr_logical* ret_465_4 = _Lexpr_3;
return ret_465_4;
}
struct _Tcm1_Texpr* cm1_act_expr_conditional(struct _Tcm1_Texpr* _Lcondition_0, struct _Tcm1_Texpr* _Lthen_expr_1, struct _Tcm1_Texpr* _Lfalse_expr_2) {
struct _Tcm1_Texpr_conditional* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_conditional*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_conditional), _Tcm1_Texpr_type_Cconditional, &(*_Lcondition_0)._Minfo)));
(*_Lexpr_3)._Mcondition = _Lcondition_0;
(*_Lexpr_3)._Mthen_expr = _Lthen_expr_1;
(*_Lexpr_3)._Mfalse_expr = _Lfalse_expr_2;
struct _Tcm1_Texpr_conditional* ret_473_4 = _Lexpr_3;
return ret_473_4;
}
struct _Tcm1_Texpr* cm1_act_expr_assign(struct _Tcm1_Texpr* _Ldes_0, _Tcm1_Tassign_op _Lop_1, struct _Tcm1_Texpr* _Lsrc_2) {
struct _Tcm1_Texpr_assign* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_assign*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_assign), _Tcm1_Texpr_type_Cassign, &(*_Ldes_0)._Minfo)));
(*_Lexpr_3)._Mop = _Lop_1;
(*_Lexpr_3)._Mdes = _Ldes_0;
(*_Lexpr_3)._Msrc = _Lsrc_2;
struct _Tcm1_Texpr_assign* ret_498_4 = _Lexpr_3;
return ret_498_4;
}
struct _Tcm1_Texpr* cm1_act_expr_var(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Lli_1) {
uint16_t _Lslot_2;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Lslot_2 = ((uint16_t)(_Tcm1_Glocal_slot[_Lname_0]));
if(_Lslot_2 != 0) {
struct _Tcm1_Texpr* ret_503_19 = GP_VALUE(0, _Tcm1_Fexpr_var_index_2,_Tcm1_Gbindings[(_Lslot_2 - 1)]._Mindex, _Lli_1);
return ret_503_19;
}
if(_Tcm1_Gglobal_slot[_Lname_0] != 0) {
struct _Tcm1_Texpr_var* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_var*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_var), _Tcm1_Texpr_type_Cvar, _Lli_1)));
(*_Lexpr_3)._Mglobal = true;
(*_Lexpr_3)._Mvar_idx = (_Tcm1_Gglobal_slot[_Lname_0] - 1);
struct _Tcm1_Texpr_var* ret_508_7 = _Lexpr_3;
return ret_508_7;
}
if(_Tcm1_Genum_slot[_Lname_0] != 0) {
struct _Tcm1_Texpr* ret_510_31 = GP_VALUE(0, cm1_act_expr_i32,_Tcm1_Genum_member_v[(_Tcm1_Genum_slot[_Lname_0] - 1)]._Mvalue, _Lli_1);
return ret_510_31;
}
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_1, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Unknown variable '", 20u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. Declare it before use in this scope.\012", 40u, &_L_7);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN(0, gp_reject,);
void* ret_513_4 = NULL;
return ret_513_4;
}
void cm1_act_func_begin(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2, bool _Lextern_3) {
_Tcm1_Gfunc_extern = _Lextern_3;
_Tcm1_Gfunc_type = _Ltype_0;
_Tcm1_Gfunc_stars = _Lstars_1;
_Tcm1_Tline_info_Fcopy_from_2(&_Tcm1_Gfunc_info, _Lli_2);
_Tcm1_Gfunc_arg_start = _Tcm1_Gfunc_decl_arg_c;
}
void cm1_act_func_prototype() {
GP_VALUE((void)0, _Tcm1_Ffunc_add_1,false);
}
void cm1_act_func_code_c(const char* _Lstr_0, size_t _Llen_1) {
struct _Tcm1_Tfunc* _Lfunc_2;
_Lfunc_2 = ((struct _Tcm1_Tfunc*)(GP_VALUE((void)0, _Tcm1_Ffunc_add_1,true)));
(*_Lfunc_2)._Mcode = _Lstr_0;
(*_Lfunc_2)._Mcode_len = _Llen_1;
}
void cm1_act_func_code_bc(struct _Tcm1_Tspace* _Lspace_0) {
struct _Tcm1_Tfunc* _Lfunc_1;
_Lfunc_1 = ((struct _Tcm1_Tfunc*)(GP_VALUE((void)0, _Tcm1_Ffunc_add_1,true)));
(*_Lfunc_1)._Mcode = _Tcm1_Gcm1_bytecode_wtr._Mref;
GP_TRY((void)0, _Tcm1_Fbc_n8_1,(*_Lfunc_1)._Marg_c);
GP_TRY((void)0, _Tcm1_Fbc_n16_1,_Tcm1_Glvar_c - (*_Lfunc_1)._Marg_c);
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_Lfunc_1)._Marg_c; i > 0; ) {
i --;
struct _Tcm1_Tlvar* _Llvar_3;
struct _Tcm1_Ttype* _Ltype_4;
_Llvar_3 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glvar_v[_Li_2])));
_Ltype_4 = ((struct _Tcm1_Ttype*)((*_Llvar_3)._Mtype_final));
if((*_Llvar_3)._Mstars_final == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_4)) {
GP_TRY((void)0, _Tcm1_Fbc_n8_1,_Li_2);
GP_TRY((void)0, _Tcm1_Fbc_n32_1,((*_Ltype_4)._Msize + 7) >> 3);
}
}
continue_0:;
_Li_2++;
}
break_0:;
GP_TRY((void)0, _Tcm1_Fbc_n8_1,0xff);
uint16_t _Li_5;
_Li_5 = ((uint16_t)((*_Lfunc_1)._Marg_c));
for(int i = _Tcm1_Glvar_c - (*_Lfunc_1)._Marg_c; i > 0; ) {
i --;
struct _Tcm1_Tlvar* _Llvar_6;
struct _Tcm1_Ttype* _Ltype_7;
_Llvar_6 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glvar_v[_Li_5])));
_Ltype_7 = ((struct _Tcm1_Ttype*)((*_Llvar_6)._Mtype_final));
if((*_Llvar_6)._Marray_dim_c != 0) {
GP_TRY((void)0, _Tcm1_Fbc_n16_1,_Li_5);
GP_TRY((void)0, _Tcm1_Fbc_n32_1,((*_Llvar_6)._Marray_size + 7) >> 3);
} else if((*_Llvar_6)._Mstars_final == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_7)) {
GP_TRY((void)0, _Tcm1_Fbc_n16_1,_Li_5);
GP_TRY((void)0, _Tcm1_Fbc_n32_1,((*_Ltype_7)._Msize + 7) >> 3);
}
}
continue_1:;
_Li_5++;
}
break_1:;
GP_TRY((void)0, _Tcm1_Fbc_n16_1,0xffff);
_Tcm1_Gfunc = _Lfunc_1;
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = _Tcm1_Glvar_c; i > 0; ) {
i --;
struct _Tcm1_Tlvar* _Llvar_9;
_Llvar_9 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glvar_v[_Li_8])));
if((*_Llvar_9)._Maddress_taken) {
if((((*_Llvar_9)._Marray_dim_c == 0) && (((*_Llvar_9)._Mstars_final != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_aggregate_1((*_Llvar_9)._Mtype_final)))) {
uint8_t _Lsize_mode_10;
_Lsize_mode_10 = ((uint8_t)(((uint8_t)(GP_VALUE((void)0, _Tcm1_Ftype_storage_size_3,(*_Llvar_9)._Mtype_final, (*_Llvar_9)._Mstars_final, &(*_Llvar_9)._Minfo)))));
if(_Li_8 < (*_Lfunc_1)._Marg_c) {
_Lsize_mode_10 = (_Lsize_mode_10 | 0x80);
}
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_spill);
GP_TRY((void)0, _Tcm1_Fbc_n16_1,_Li_8);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,_Lsize_mode_10);
}
}
continue_2:;
_Li_8++;
}
break_2:;
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,_Lspace_0);
GP_TRY((void)0, _Tcm1_Fstmt_goto_resolve_0,);
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Creturn);
memset(_Tcm1_Gcm1_data_mem, 0, _Tcm1_Gcm1_data_pos);
_Tcm1_Gcm1_data_pos = 0;
memset(_Tcm1_Gspace_v, 0, _Tcm1_Gspace_c * sizeof(struct _Tcm1_Tspace));
_Tcm1_Gspace_c = 0;
memset(_Tcm1_Glvar_v, 0, _Tcm1_Glvar_c * sizeof(struct _Tcm1_Tlvar));
_Tcm1_Glvar_c = 0;
}
bool cm1_act_func_is_bytecode(const char* _Lstr_0, size_t _Llen_1) {
_Tcm1_Gfunc_name = GP_VALUE(0, _Tcm1_Fid_get_2,_Lstr_0, _Llen_1);
_Tcm1_Gfunc_is_bytecode = _Tcm1_Gcfg_has_cm1;
if(_Tcm1_Gfunc_name >= _Tcm1_Gcfg_func_list) {
_Tcm1_Gfunc_is_bytecode = !_Tcm1_Gcfg_has_cm1;
if(((_Llen_1 >= 5) && (memcmp(_Lstr_0, "cm1_", 4) == 0))) {
_Tcm1_Gfunc_is_bytecode = false;
}
}
bool ret_175_4 = _Tcm1_Gfunc_is_bytecode;
return ret_175_4;
}
void cm1_act_func_decl_arg(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, struct _Tcm1_Tline_info* _Lli_3) {
struct _Tcm1_Tfunc_decl_arg* _Lda_12;
if(_Tcm1_Gfunc_arg_c >= _Tcm1_Cexpr_call_arg_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Too many function parameters (limit ", 38u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cexpr_call_arg_limit, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ")\012", 2u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
if(_Tcm1_Gfunc_decl_arg_c >= (_Tcm1_Cexpr_call_arg_limit * (_Tcm1_Cfunc_limit))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Function parameter table is full\012", 35u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN((void)0, gp_reject,);
}
_Tcm1_Gfunc_arg_c++;
_Lda_12 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gfunc_decl_arg_v[_Tcm1_Gfunc_decl_arg_c++])));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lda_12)._Minfo, _Lli_3);
(*_Lda_12)._Mtype_src = _Ltype_0;
(*_Lda_12)._Mstars_src = _Lstars_1;
(*_Lda_12)._Mtype_final = _Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &(*_Lda_12)._Mstars_final);
(*_Lda_12)._Mname = _Lname_2;
}
struct _Tcm1_Tspace* cm1_act_space_begin() {
struct _Tcm1_Tspace* _Lspace_6;
if(((_Tcm1_Gspace_c >= _Tcm1_Cspace_limit) || (_Tcm1_Gspace_stack_c >= _Tcm1_Cspace_stack_limit))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "Function exceeds ", 17u, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cspace_limit, &_L_5, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, " blocks or ", 11u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cspace_stack_limit, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, " nested scopes\012", 15u, &_L_4);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_1, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN(0, gp_reject,);
}
_Lspace_6 = ((struct _Tcm1_Tspace*)((&_Tcm1_Gspace_v[_Tcm1_Gspace_c++])));
(*_Lspace_6)._Mmark = _Tcm1_Gbinding_c;
_Tcm1_Gspace_stack_v[_Tcm1_Gspace_stack_c++] = _Lspace_6;
if(_Tcm1_Gspace_c == 1) {
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Tcm1_Gfunc_arg_c; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Larg_8;
uint16_t _Lindex_9;
struct _Tcm1_Tlvar* _Llocal_10;
_Larg_8 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gfunc_decl_arg_v[(_Tcm1_Gfunc_arg_start + _Li_7)])));
_Lindex_9 = ((uint16_t)(GP_VALUE(0, _Tcm1_Fbind_local_2,(*_Larg_8)._Mname, &(*_Larg_8)._Minfo)));
_Llocal_10 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glvar_v[_Lindex_9])));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Llocal_10)._Minfo, &(*_Larg_8)._Minfo);
(*_Llocal_10)._Mtype_src = (*_Larg_8)._Mtype_src;
(*_Llocal_10)._Mtype_final = (*_Larg_8)._Mtype_final;
(*_Llocal_10)._Mstars_src = (*_Larg_8)._Mstars_src;
(*_Llocal_10)._Mstars_final = (*_Larg_8)._Mstars_final;
continue_0:;
_Li_7++;
}
break_0:;
}
struct _Tcm1_Tspace* ret_415_4 = _Lspace_6;
return ret_415_4;
}
void cm1_act_space_end() {
struct _Tcm1_Tspace* _Lspace_0;
_Tcm1_Gspace_stack_c--;
_Lspace_0 = ((struct _Tcm1_Tspace*)(_Tcm1_Gspace_stack_v[_Tcm1_Gspace_stack_c]));
while(_Tcm1_Gbinding_c > (*_Lspace_0)._Mmark) {
struct _Tcm1_Tbinding* _Lentry_1;
_Tcm1_Gbinding_c--;
_Lentry_1 = ((struct _Tcm1_Tbinding*)((&_Tcm1_Gbindings[_Tcm1_Gbinding_c])));
_Tcm1_Glocal_slot[(*_Lentry_1)._Mname] = (*_Lentry_1)._Mprevious;
continue_0:;
}
break_0:;
}
void cp1_cm1_compile(char* _Lpath_0) {
union _Tcm1_Trdr _Lstart_4;
int32_t _Lentry_5;
_Tcm1_Tid _Lmain_id_6;
union _Tcm1_Trdr _Lstrings_24;
_Tcm1_Fclear_memory_0();
GP_VALUE((void)0, _Tcm1_Fid_get_2,"_FO_2", 5u);
GP_VALUE((void)0, _Tcm1_Fid_get_2,"_FL_0", 5u);
GP_VALUE((void)0, _Tcm1_Fid_get_2,"_FR_2", 5u);
GP_VALUE((void)0, _Tcm1_Fid_get_2,"_FD_4", 5u);
GP_VALUE((void)0, _Tcm1_Fid_get_2,"_FD_is_4", 8u);
_Tcm1_Gcfg_func_list = _Tcm1_Gid_c;
GP_TRY((void)0, _Tcm1_Fsetup_types_0,);
GP_TRY((void)0, _Tcm1_Fparse_1,_Lpath_0);
int32_t _Li_1;
_Li_1 = ((int32_t)(0));
for(int i = _Tcm1_Ggvar_c; i > 0; ) {
i --;
struct _Tcm1_Tgvar* _Lg_2;
uint32_t _Lsize_3;
_Lg_2 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Ggvar_v[_Li_1])));
_Lsize_3 = ((uint32_t)((*_Lg_2)._Marray_size));
if((*_Lg_2)._Marray_dim_c == 0) {
_Lsize_3 = GP_VALUE((void)0, _Tcm1_Ftype_storage_size_3,(*_Lg_2)._Mtype_final, (*_Lg_2)._Mstars_final, &(*_Lg_2)._Minfo);
}
GP_TRY((void)0, cp1_meta_global,_Li_1, _Lsize_3);
continue_0:;
_Li_1++;
}
break_0:;
_Lstart_4._Mref = _Tcm1_Gcm1_bytecode._Mbuf;
_Lstart_4._Mpos -= (_Tcm1_Gfunc_bc_idx * 4);
_Lentry_5 = ((int32_t)(-1));
_Lmain_id_6 = ((_Tcm1_Tid)(GP_VALUE((void)0, _Tcm1_Fid_get_2,"main", 4u)));
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Tcm1_Gfunc_c; i > 0; ) {
i --;
struct _Tcm1_Tfunc* _Lf_8;
_Tcm1_Tid _Lname_9;
union _Tcm1_Trdr _Lcode_20;
_Lf_8 = ((struct _Tcm1_Tfunc*)((&_Tcm1_Gfunc_v[_Li_7])));
_Lname_9 = ((_Tcm1_Tid)((*_Lf_8)._Mname));
if(!(*_Lf_8)._Mcm1) {
if(_Lname_9 >= _Tcm1_Gcfg_func_list) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lf_8)._Minfo, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Unsupported meta function '", 29u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_9, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "'\012", 2u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN((void)0, gp_reject,);
}
GP_TRY((void)0, cp1_meta_bind,(*_Lf_8)._Mfunc_idx, ((uint32_t)(_Lname_9)));
goto continue_1;
}
if((*_Lf_8)._Mcode == NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lf_8)._Minfo, &_L_19, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ": Missing definition of '", 25u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_9, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "'\012", 2u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_15, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN((void)0, gp_reject,);
}
if(_Lname_9 == _Lmain_id_6) {
_Lentry_5 = (*_Lf_8)._Mfunc_idx;
}
_Lcode_20._Mref = (*_Lf_8)._Mcode;
_Lstart_4._Mp4[(*_Lf_8)._Mfunc_idx] = (_Lcode_20._Mpos - _Lstart_4._Mpos);
continue_1:;
_Li_7++;
}
break_1:;
if(_Lentry_5 == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
_Tlibcp1_Fstdout_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lpath_0, &_L_23, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, ": Missing meta entry point\012", 27u, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_23);
GP_RETURN((void)0, gp_reject,);
}
_Lstrings_24._Mref = _Tcm1_Gcm1_bytecode._Mstr;
int32_t _Li_25;
_Li_25 = ((int32_t)(0));
for(int i = _Tcm1_Gexpr_str_c; i > 0; ) {
i --;
struct _Tcm1_Texpr_string* _Lexpr_26;
_Lexpr_26 = ((struct _Tcm1_Texpr_string*)((&_Tcm1_Gexpr_str_v[_Li_25])));
if((*_Lexpr_26)._Mbytecode_offset != NULL) {
(*_Lexpr_26)._Mbytecode_offset[0] = ((_Lstrings_24._Mpos - _Lstart_4._Mpos) + (*_Lexpr_26)._Mstr_offset);
}
continue_2:;
_Li_25++;
}
break_2:;
GP_TRY((void)0, cp1_meta_run,_Lstart_4._Mref, _Lentry_5);
}
void* _Tcm1_Fstmt_alloc_3(size_t _Lsize_0, _Tcm1_Tstmt_type _Ltype_1, struct _Tcm1_Tline_info* _Lli_2) {
union _Tcm1_Trdr _Lr_3;
struct _Tcm1_Tstmt* _Lstmt_7;
_Lr_3._Mref = _Tcm1_Gcm1_data_mem;
_Lr_3._Mpos += _Tcm1_Gcm1_data_pos;
if((_Lsize_0 + 7) > ((32 * 1024 * 1024) - _Tcm1_Gcm1_data_pos)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": CM1 function exceeds the 32 MiB syntax tree limit\012", 52u, &_L_5);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN(0, gp_reject,);
}
_Tcm1_Gcm1_data_pos += ((_Lsize_0 + 7) & (0xffffffff ^ 7));
_Lstmt_7 = ((struct _Tcm1_Tstmt*)(_Lr_3._Mref));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lstmt_7)._Minfo, _Lli_2);
(*_Lstmt_7)._Mtype = _Ltype_1;
void* ret_658_4 = _Lr_3._Mref;
return ret_658_4;
}
void _Tcm1_Fspace_add_1(struct _Tcm1_Tstmt* _Ls_0) {
struct _Tcm1_Tspace* _Lspace_1;
_Lspace_1 = ((struct _Tcm1_Tspace*)(_Tcm1_Gspace_stack_v[(_Tcm1_Gspace_stack_c - 1)]));
if((*_Lspace_1)._Mfirst == NULL) {
(*_Lspace_1)._Mfirst = _Ls_0;
(*_Lspace_1)._Mlast = _Ls_0;
} else {
(*(*_Lspace_1)._Mlast)._Mnext = _Ls_0;
(*_Lspace_1)._Mlast = _Ls_0;
}
}
static inline void _Tlibcp1_Fstdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
}
void _Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(struct _Tcm1_Tline_info* _Lli_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cm1_line_info* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2((*_Lli_0)._Mpath, _Lfmt_1, &(*_Lf_2)._Mpath);
(*_Lfmt_1)._Mcap++;
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lli_0)._Mrow, _Lfmt_1, &(*_Lf_2)._Mrow);
(*_Lfmt_1)._Mcap++;
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lli_0)._Mcol, _Lfmt_1, &(*_Lf_2)._Mcol);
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
void _Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(struct _Tlibcp1_Tfmt_Tf_cm1_line_info* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&(*_Lf_0)._Mpath, _Lfmt_1);
(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen++] = ':';
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&(*_Lf_0)._Mrow, _Lfmt_1);
(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen++] = ':';
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&(*_Lf_0)._Mcol, _Lfmt_1);
}
static inline void _Tlibcp1_Tfmt_Tf_cstr_Ff_2(struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
memcpy(&(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen], (*_Lf_0)._Mstr, (*_Lf_0)._Mlen);
(*_Lfmt_1)._Mlen += (*_Lf_0)._Mlen;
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
void _Tcm1_Tline_info_Fcopy_from_2(struct _Tcm1_Tline_info* _Lli_0, struct _Tcm1_Tline_info* _Lsrc_1) {
(*_Lli_0)._Mpath = (*_Lsrc_1)._Mpath;
(*_Lli_0)._Mrow = (*_Lsrc_1)._Mrow;
(*_Lli_0)._Mcol = (*_Lsrc_1)._Mcol;
}
struct _Tcm1_Ttype* _Tcm1_Ttype_Ffinal_type_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tstars* _Lout_stars_2) {
if((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Ctypedef) {
struct _Tcm1_Ttype* _Ltype2_3;
(*_Lout_stars_2) = (_Lstars_1 + ((_Tcm1_Tstars)((*_Ltype_0)._Mfield_c)));
_Ltype2_3 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_fast_1(_Ltype_0)));
if((*_Ltype2_3)._Mkind == _Tcm1_Ttype_kind_Cenum) {
struct _Tcm1_Ttype* ret_1117_13 = &_Tcm1_Gtype_v[5];
return ret_1117_13;
}
struct _Tcm1_Ttype* ret_1119_10 = _Ltype2_3;
return ret_1119_10;
} else if((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cenum) {
(*_Lout_stars_2) = _Lstars_1;
struct _Tcm1_Ttype* ret_1122_10 = &_Tcm1_Gtype_v[5];
return ret_1122_10;
} else {
(*_Lout_stars_2) = _Lstars_1;
struct _Tcm1_Ttype* ret_1125_10 = _Ltype_0;
return ret_1125_10;
}
}
void _Tcm1_Farray_decl_7(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, uint32_t* _Larray_dims_2, uint32_t _Larray_dim_c_3, struct _Tcm1_Tline_info* _Lli_4, uint32_t* _Lout_start_5, uint32_t* _Lout_size_6) {
if(_Larray_dim_c_3 > ((_Tcm1_Carray_dim_limit) - _Tcm1_Garray_dim_count)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_4, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Too many array dimensions (limit ", 35u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Carray_dim_limit, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ")\012", 2u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN((void)0, gp_reject,);
}
(*_Lout_start_5) = _Tcm1_Garray_dim_count;
(*_Lout_size_6) = GP_VALUE((void)0, _Tcm1_Ftype_storage_size_3,_Ltype_0, _Lstars_1, _Lli_4);
if((*_Lout_size_6) == 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_4, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Cannot declare an array of a zero-size type\012", 46u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN((void)0, gp_reject,);
}
int32_t _Li_15;
_Li_15 = ((int32_t)(0));
for(int i = _Larray_dim_c_3; i > 0; ) {
i --;
uint32_t _Ldim_16;
_Ldim_16 = ((uint32_t)(_Larray_dims_2[_Li_15]));
_Tcm1_Garray_dim_v[_Tcm1_Garray_dim_count++] = _Ldim_16;
if(_Ldim_16 > (0xffffffff / (*_Lout_size_6))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_4, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ": Array size is too large\012", 26u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN((void)0, gp_reject,);
}
(*_Lout_size_6) *= _Ldim_16;
continue_0:;
_Li_15++;
}
break_0:;
}
uint32_t _Tcm1_Fnew_decl_0() {
if(_Tcm1_Gdecl_c >= _Tcm1_Cdecl_limit) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "Too many declarations in this translation unit (limit ", 54u, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cdecl_limit, &_L_3, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, ")\012", 2u, &_L_2);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_3);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_1, &_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
GP_RETURN(0, gp_reject,);
}
uint32_t ret_670_4 = _Tcm1_Gdecl_c++;
return ret_670_4;
}
void _Tcm1_Ffield_6(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, uint32_t* _Larray_dims_3, uint32_t _Larray_dim_c_4, struct _Tcm1_Tline_info* _Lli_5) {
struct _Tcm1_Tfield* _Lfield_11;
uint32_t _Lelement_size_12;
uint32_t _Lfield_size_13;
uint32_t _Lfield_align_14;
if(_Tcm1_Gfield_c >= _Tcm1_Cfield_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_5, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Too many fields in one struct or union (limit ", 48u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cfield_limit, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ")\012", 2u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN((void)0, gp_reject,);
}
_Lfield_11 = ((struct _Tcm1_Tfield*)((&_Tcm1_Gfield_v[_Tcm1_Gfield_c++])));
(*_Lfield_11)._Mtype_src = _Ltype_0;
(*_Lfield_11)._Mstars_src = _Lstars_1;
(*_Lfield_11)._Mtype_final = _Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &(*_Lfield_11)._Mstars_final);
(*_Lfield_11)._Mname = _Lname_2;
(*_Lfield_11)._Marray_dim_c = _Larray_dim_c_4;
_Lelement_size_12 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Ftype_storage_size_3,(*_Lfield_11)._Mtype_final, (*_Lfield_11)._Mstars_final, _Lli_5)));
_Lfield_size_13 = ((uint32_t)(_Lelement_size_12));
if(_Larray_dim_c_4 != 0) {
GP_TRY((void)0, _Tcm1_Farray_decl_7,(*_Lfield_11)._Mtype_final, (*_Lfield_11)._Mstars_final, _Larray_dims_3, _Larray_dim_c_4, _Lli_5, &(*_Lfield_11)._Marray_dim_start, &(*_Lfield_11)._Marray_size);
_Lfield_size_13 = (*_Lfield_11)._Marray_size;
}
_Lfield_align_14 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Ftype_storage_align_3,(*_Lfield_11)._Mtype_final, (*_Lfield_11)._Mstars_final, _Lli_5)));
if(_Tcm1_Gfield_max_size < _Lfield_size_13) {
_Tcm1_Gfield_max_size = _Lfield_size_13;
}
if(_Tcm1_Gfield_max_align < _Lfield_align_14) {
_Tcm1_Gfield_max_align = _Lfield_align_14;
}
if((*current_type)._Mkind == _Tcm1_Ttype_kind_Cunion) {
(*_Lfield_11)._Moffset = 0;
} else {
uint32_t _Lfield_offset_15;
_Lfield_offset_15 = ((uint32_t)(((_Tcm1_Gfield_offset + (_Lfield_align_14 - 1)) & (0xffffffff ^ (_Lfield_align_14 - 1)))));
_Tcm1_Gfield_offset = (_Lfield_offset_15 + _Lfield_size_13);
(*_Lfield_11)._Moffset = _Lfield_offset_15;
}
}
void _Tcm1_Fspace_lvar_7(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, uint32_t* _Larray_dims_3, uint32_t _Larray_dim_c_4, struct _Tcm1_Texpr* _Lsrc_5, struct _Tcm1_Tline_info* _Lli_6) {
uint16_t _Lindex_7;
struct _Tcm1_Tlvar* _Llvar_8;
_Lindex_7 = ((uint16_t)(GP_VALUE((void)0, _Tcm1_Fbind_local_2,_Lname_2, _Lli_6)));
_Llvar_8 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glvar_v[_Lindex_7])));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Llvar_8)._Minfo, _Lli_6);
(*_Llvar_8)._Mtype_src = _Ltype_0;
(*_Llvar_8)._Mstars_src = _Lstars_1;
(*_Llvar_8)._Mtype_final = _Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &(*_Llvar_8)._Mstars_final);
(*_Llvar_8)._Marray_dim_c = _Larray_dim_c_4;
if((_Tcm1_Ttype_Fis_aggregate_1((*_Llvar_8)._Mtype_final) && ((*_Llvar_8)._Mstars_final == _Tcm1_Tstars_C0) && ((*(*_Llvar_8)._Mtype_final)._Mfield_v == NULL))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_6, &_L_13, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ": Struct or union '", 19u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_0)._Mname, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "' was used but it was never defined.\012", 37u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_9, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
GP_RETURN((void)0, gp_reject,);
}
if(_Larray_dim_c_4 != 0) {
GP_TRY((void)0, _Tcm1_Farray_decl_7,(*_Llvar_8)._Mtype_final, (*_Llvar_8)._Mstars_final, _Larray_dims_3, _Larray_dim_c_4, _Lli_6, &(*_Llvar_8)._Marray_dim_start, &(*_Llvar_8)._Marray_size);
}
if(_Lsrc_5 == _Tcm1_Fexpr_from_num_1(1)) {
GP_TRY((void)0, cm1_act_stmt_expr,GP_VALUE((void)0, cm1_act_expr_assign,GP_VALUE((void)0, cm1_act_expr_var,_Lname_2, _Lli_6), _Tcm1_Tassign_op_Cset, NULL));
} else if(_Lsrc_5 != NULL) {
GP_TRY((void)0, cm1_act_stmt_expr,GP_VALUE((void)0, cm1_act_expr_assign,GP_VALUE((void)0, cm1_act_expr_var,_Lname_2, _Lli_6), _Tcm1_Tassign_op_Cset, _Lsrc_5));
}
}
struct _Tcm1_Ttype* _Tcm1_Fnew_type_0() {
if(_Tcm1_Gtype_c >= (_Tcm1_Ctype_limit)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "Too many types in one translation unit (limit ", 46u, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Ctype_limit, &_L_3, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, ")\012", 2u, &_L_2);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_3);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_1, &_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
GP_RETURN(0, gp_reject,);
}
struct _Tcm1_Ttype* ret_684_4 = &_Tcm1_Gtype_v[_Tcm1_Gtype_c++];
return ret_684_4;
}
void _Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcm1_Tid _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
if(_Lid_0 == _Tcm1_Tid_Cnil) {
const char* _Lnil_3;
_Lnil_3 = ((const char*)("<nil>"));
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lnil_3, 5, _Lfmt_1, _Lf_2);
} else {
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Gid_soa._Mptr[_Lid_0], _Gid_soa._Mlen[_Lid_0], _Lfmt_1, _Lf_2);
}
}
void _Tcm1_Tfield_Fcopy_from_2(struct _Tcm1_Tfield* _Ldes_0, struct _Tcm1_Tfield* _Lsrc_1) {
(*_Ldes_0)._Mname = (*_Lsrc_1)._Mname;
(*_Ldes_0)._Mstars_src = (*_Lsrc_1)._Mstars_src;
(*_Ldes_0)._Mstars_final = (*_Lsrc_1)._Mstars_final;
(*_Ldes_0)._Mtype_src = (*_Lsrc_1)._Mtype_src;
(*_Ldes_0)._Mtype_final = (*_Lsrc_1)._Mtype_final;
(*_Ldes_0)._Moffset = (*_Lsrc_1)._Moffset;
(*_Ldes_0)._Marray_dim_start = (*_Lsrc_1)._Marray_dim_start;
(*_Ldes_0)._Marray_dim_c = (*_Lsrc_1)._Marray_dim_c;
(*_Ldes_0)._Marray_size = (*_Lsrc_1)._Marray_size;
}
struct _Tcm1_Ttype* _Tcm1_Ttype_Ffinal_type_fast_1(struct _Tcm1_Ttype* _Ltype_0) {
void* _Lref_1;
_Lref_1 = ((void*)((*_Ltype_0)._Mfield_v));
void* ret_1110_7 = _Lref_1;
return ret_1110_7;
}
_Tcm1_Tstars _Tcm1_Ttype_Fstars_1(struct _Tcm1_Ttype* _Ltype_0) {
uint16_t ret_1106_7 = (*_Ltype_0)._Mfield_c;
return ret_1106_7;
}
uint32_t _Tcm1_Ftype_storage_size_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
if(_Lstars_1 != _Tcm1_Tstars_C0) {
uint32_t ret_1327_7 = cm1_target_pointer_size();
return ret_1327_7;
}
switch((*_Ltype_0)._Mkind) {
case _Tcm1_Ttype_kind_Ci8:;
int32_t ret_1330_18 = 1;
return ret_1330_18;
break;
case _Tcm1_Ttype_kind_Cu8:;
int32_t ret_1331_18 = 1;
return ret_1331_18;
break;
case _Tcm1_Ttype_kind_Cchar:;
int32_t ret_1332_20 = 1;
return ret_1332_20;
break;
case _Tcm1_Ttype_kind_Ci16:;
int32_t ret_1333_19 = 2;
return ret_1333_19;
break;
case _Tcm1_Ttype_kind_Cu16:;
int32_t ret_1334_19 = 2;
return ret_1334_19;
break;
case _Tcm1_Ttype_kind_Ci32:;
int32_t ret_1335_19 = 4;
return ret_1335_19;
break;
case _Tcm1_Ttype_kind_Cu32:;
int32_t ret_1336_19 = 4;
return ret_1336_19;
break;
case _Tcm1_Ttype_kind_Cf32:;
int32_t ret_1337_19 = 4;
return ret_1337_19;
break;
case _Tcm1_Ttype_kind_Ci64:;
int32_t ret_1338_19 = 8;
return ret_1338_19;
break;
case _Tcm1_Ttype_kind_Cu64:;
int32_t ret_1339_19 = 8;
return ret_1339_19;
break;
case _Tcm1_Ttype_kind_Cf64:;
int32_t ret_1340_19 = 8;
return ret_1340_19;
break;
case _Tcm1_Ttype_kind_Cenum:;
int32_t ret_1341_20 = 4;
return ret_1341_20;
break;
}
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_0)) {
if((*_Ltype_0)._Mfield_v == NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": Struct or union type is incomplete\012", 37u, &_L_4);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN(0, gp_reject,);
}
uint32_t ret_1348_7 = (*_Ltype_0)._Msize;
return ret_1348_7;
}
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Type '", 8u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_0)._Mkind, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "' does not have a size\012", 23u, &_L_9);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN(0, gp_reject,);
int32_t ret_1352_4 = 0;
return ret_1352_4;
}
void _Tcm1_Fclear_memory_0() {
union _Tcm1_Trdr _Lbytecode_start_0;
uint32_t _Loffset_byte_c_1;
union _Tcm1_Trdr _Loffset_start_2;
_Tcm1_Gdimension_c = 0;
_Tcm1_Fclear_memory_lexer_0();
_Tcm1_Ginclude_c = 0;
_Tcm1_Gdefine_c = 0;
_Tcm1_Gdefine_arg_pos = 0;
memset(_Tcm1_Gcm1_data_mem, 0, _Tcm1_Gcm1_data_pos);
memset(_Tcm1_Gdecl_type_v, 0, _Tcm1_Gdecl_c * sizeof(_Tcm1_Tdecl_type));
memset(_Tcm1_Gtype_v, 0, _Tcm1_Gtype_c * sizeof(struct _Tcm1_Ttype));
memset(_Tcm1_Ggvar_v, 0, _Tcm1_Ggvar_c * sizeof(struct _Tcm1_Tgvar));
memset(_Tcm1_Garray_dim_v, 0, _Tcm1_Garray_dim_count * sizeof(uint32_t));
memset(_Tcm1_Gfield_v, 0, _Tcm1_Gfield_c * sizeof(struct _Tcm1_Tfield));
memset(_Tcm1_Gfield_mem_v, 0, _Tcm1_Gfield_mem_c * sizeof(struct _Tcm1_Tfield));
memset(_Tcm1_Genum_member_v, 0, _Tcm1_Genum_member_c * sizeof(struct _Tcm1_Tenum_member));
memset(_Tcm1_Gfunc_v, 0, _Tcm1_Gfunc_c * sizeof(struct _Tcm1_Tfunc));
memset(_Tcm1_Gfunc_decl_arg_v, 0, _Tcm1_Gfunc_decl_arg_c * sizeof(struct _Tcm1_Tfunc_decl_arg));
memset(_Tcm1_Gexpr_str_v, 0, _Tcm1_Gexpr_str_c * sizeof(struct _Tcm1_Texpr_string));
memset(_Tcm1_Gexpr_call_stack_c, 0, _Tcm1_Gexpr_call_stack_depth * sizeof(uint8_t));
memset(_Tcm1_Gspace_v, 0, _Tcm1_Gspace_c * sizeof(struct _Tcm1_Tspace));
memset(_Tcm1_Glvar_v, 0, _Tcm1_Glvar_c * sizeof(struct _Tcm1_Tlvar));
memset(_Tcm1_Gnamed_label_v, 0, _Tcm1_Gnamed_label_c * sizeof(struct _Tcm1_Tnamed_label_entry));
memset(_Tcm1_Ggoto_jump_v, 0, _Tcm1_Ggoto_jump_c * sizeof(struct _Tcm1_Tgoto_jump_entry));
memset(_Tcm1_Gcontrol_stack_v, 0, _Tcm1_Gcontrol_stack_c * sizeof(struct _Tcm1_Tcontrol_frame));
_Lbytecode_start_0._Mref = _Tcm1_Gcm1_bytecode._Mbuf;
if(_Tcm1_Gcm1_bytecode_wtr._Mpos > _Lbytecode_start_0._Mpos) {
memset(_Tcm1_Gcm1_bytecode._Mbuf, 0, _Tcm1_Gcm1_bytecode_wtr._Mpos - _Lbytecode_start_0._Mpos);
}
_Loffset_byte_c_1 = ((uint32_t)(((_Tcm1_Gfunc_bc_idx + 1) * sizeof(uint32_t))));
_Loffset_start_2._Mref = _Tcm1_Gcm1_bytecode._Mbuf;
_Loffset_start_2._Mpos -= _Loffset_byte_c_1;
memset(_Loffset_start_2._Mref, 0, _Loffset_byte_c_1);
_Tlibcp1_Gstdout_buf_len = 0;
_Tcm1_Gcfg_has_cm1 = false;
_Tcm1_Gcfg_func_list = _Tcm1_Tid_Cnil;
_Tcm1_Gid_printf = _Tcm1_Tid_Cnil;
_Tcm1_Freset_ids_0();
_Tcm1_Gcm1_data_pos = 0;
_Tcm1_Gdecl_c = 0;
_Tcm1_Gtype_c = 0;
_Tcm1_Ggvar_c = 0;
_Tcm1_Garray_dim_count = 0;
_Tcm1_Gfield_c = 0;
_Tcm1_Gfield_mem_c = 0;
_Tcm1_Gfield_offset = 0;
_Tcm1_Gfield_max_size = 0;
_Tcm1_Gfield_max_align = 0;
_Tcm1_Genum_member_c = 0;
_Tcm1_Genum_member_start = 0;
_Tcm1_Genum_next_value = 0;
_Tcm1_Gfunc_c = 0;
_Tcm1_Gfunc_decl_arg_c = 0;
_Tcm1_Gfunc_c_idx = 0;
_Tcm1_Gfunc_bc_idx = 0;
_Tcm1_Gfunc_arg_start = 0;
_Tcm1_Gfunc_arg_c = 0;
_Tcm1_Gfunc = NULL;
_Tcm1_Gfunc_type = NULL;
_Tcm1_Gfunc_name = _Tcm1_Tid_Cnil;
_Tcm1_Gfunc_is_bytecode = false;
_Tcm1_Gdeclarator_type = NULL;
_Tcm1_Gdeclarator_extern = false;
current_type = NULL;
_Tcm1_Gcurrent_stars = _Tcm1_Tstars_C0;
_Tcm1_Gexpr_str_c = 0;
_Tcm1_Gexpr_discard_bytecode_depth = 0;
_Tcm1_Gexpr_call_stack_depth = 0;
_Tcm1_Gexpr_initializer_stack_depth = 0;
_Tcm1_Gexpr_initializer_item_c = 0;
_Tcm1_Gspace_c = 0;
_Tcm1_Gspace_stack_c = 0;
_Tcm1_Glvar_c = 0;
_Tcm1_Gbinding_c = 0;
_Tcm1_Gif_stack_c = 0;
_Tcm1_Gnamed_label_c = 0;
_Tcm1_Ggoto_jump_c = 0;
_Tcm1_Gcontrol_stack_c = 0;
_Tcm1_Gbreak_jump_c = 0;
_Tcm1_Gcontinue_jump_c = 0;
_Tcm1_Gswitch_stack_c = 0;
_Tcm1_Gcm1_bytecode_wtr._Mref = NULL;
_Tcm1_Gcm1_string_pos = 0;
_Tcm1_Gcm1_string_count = 0;
}
_Tcm1_Tid _Tcm1_Fid_get_2(const char* _Lptr_0, size_t _Llensz_1) {
uint8_t _Llen_4;
uint32_t _Lhash_5;
uint32_t _Lslot_6;
_Tcm1_Tid _Lid_12;
if(_Llensz_1 > 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "Identifier exceeds 255 bytes\012", 29u, &_L_2);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
GP_RETURN(0, gp_reject,);
}
_Llen_4 = ((uint8_t)(((uint8_t)(_Llensz_1))));
_Lhash_5 = ((uint32_t)(crc32c(0, _Lptr_0, _Llen_4)));
_Lslot_6 = ((uint32_t)((_Lhash_5 & (_Tcm1_Cslot_count - 1))));
while(_Tcm1_Gslots[_Lslot_6] != 0) {
_Tcm1_Tid _Li_7;
_Li_7 = ((_Tcm1_Tid)((((_Tcm1_Tid)(_Tcm1_Gslots[_Lslot_6] - 1)))));
if(((_Gid_soa._Mcrc32c[_Li_7] == _Lhash_5) && (_Gid_soa._Mlen[_Li_7] == _Llen_4) && (memcmp(_Gid_soa._Mptr[_Li_7], _Lptr_0, _Llen_4) == 0))) {
_Tcm1_Tid ret_26_10 = _Li_7;
return ret_26_10;
}
_Lslot_6 = ((_Lslot_6 + 1) & (_Tcm1_Cslot_count - 1));
continue_0:;
}
break_0:;
if(((uint32_t)(_Tcm1_Gid_c)) == _Cid_limit) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "Too many identifiers in one translation unit (limit ", 52u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Cid_limit, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ")\012", 2u, &_L_10);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN(0, gp_reject,);
}
_Lid_12 = ((_Tcm1_Tid)(_Tcm1_Gid_c++));
_Tcm1_Gfunc_slot[_Lid_12] = 0;
_Tcm1_Gtypedef_slot[_Lid_12] = 0;
_Tcm1_Gtag_slot[_Lid_12] = 0;
_Tcm1_Genum_slot[_Lid_12] = 0;
_Tcm1_Gglobal_slot[_Lid_12] = 0;
_Tcm1_Glocal_slot[_Lid_12] = 0;
_Gid_soa._Mcrc32c[_Lid_12] = _Lhash_5;
_Gid_soa._Mlen[_Lid_12] = _Llen_4;
_Gid_soa._Mptr[_Lid_12] = _Lptr_0;
_Tcm1_Gused_slot[_Lid_12] = _Lslot_6;
_Tcm1_Gslots[_Lslot_6] = ((uint32_t)(_Tcm1_Gid_c));
_Tcm1_Tid ret_48_4 = _Lid_12;
return ret_48_4;
}
void _Tcm1_Fcommand_line_define_1(const char* _Lspec_0) {
uint32_t _Lspec_len_1;
uint32_t _Lname_len_2;
bool _Lvalid_4;
char* _Lname_20;
uint8_t _Ld_21;
_Lspec_len_1 = ((uint32_t)(((uint32_t)(strlen(_Lspec_0)))));
_Lname_len_2 = ((uint32_t)(_Lspec_len_1));
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = _Lspec_len_1; i > 0; ) {
i --;
if(_Lspec_0[_Li_3] == '=') {
_Lname_len_2 = _Li_3;
goto break_0;
}
continue_0:;
_Li_3++;
}
break_0:;
_Lvalid_4 = ((bool)((_Lname_len_2 != 0)));
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = _Lname_len_2; i > 0; ) {
i --;
char _Lc_6;
bool _Lchar_valid_7;
_Lc_6 = ((char)(_Lspec_0[_Li_5]));
if(_Li_5 == 0) {
_Lchar_valid_7 = (((_Lc_6 >= 'a') && (_Lc_6 <= 'z')) || ((_Lc_6 >= 'A') && (_Lc_6 <= 'Z')) || (_Lc_6 == '_'));
} else {
_Lchar_valid_7 = (((_Lc_6 >= 'a') && (_Lc_6 <= 'z')) || ((_Lc_6 >= 'A') && (_Lc_6 <= 'Z')) || ((_Lc_6 >= '0') && (_Lc_6 <= '9')) || (_Lc_6 == '_'));
}
if(!_Lchar_valid_7) {
_Lvalid_4 = false;
}
continue_1:;
_Li_5++;
}
break_1:;
if(!_Lvalid_4) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "Invalid -D macro name: ", 23u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lspec_0, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "\012", 1u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN((void)0, gp_reject,);
}
if(_Tcm1_Gdefine_c == _Tcm1_Cdefine_limit) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "Too many -D arguments; limit is ", 32u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cdefine_limit - 3, &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "\012", 1u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_15);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_15);
GP_RETURN((void)0, gp_reject,);
}
if((_Lname_len_2 + 1) > ((_Tcm1_Cdefine_arg_byte_limit) - _Tcm1_Gdefine_arg_pos)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "The total size of -D macro names exceeds ", 41u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cdefine_arg_byte_limit, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, " bytes\012", 7u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN((void)0, gp_reject,);
}
_Lname_20 = ((char*)((void*)(&_Tcm1_Gdefine_arg_mem[_Tcm1_Gdefine_arg_pos])));
memcpy(_Lname_20, _Lspec_0, _Lname_len_2);
_Lname_20[_Lname_len_2] = '\000';
_Tcm1_Gdefine_arg_pos += (_Lname_len_2 + 1);
_Ld_21 = ((uint8_t)(_Tcm1_Gdefine_c++));
_Tcm1_Gdefine_name_v[_Ld_21] = _Lname_20;
if(_Lname_len_2 < _Lspec_len_1) {
_Tcm1_Gdefine_value_v[_Ld_21] = ((void*)&_Lspec_0[(_Lname_len_2 + 1)]);
} else {
_Tcm1_Gdefine_value_v[_Ld_21] = "1";
}
}
void _Tcm1_Fsetup_types_0() {
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"void", 4u, _Tcm1_Ttype_kind_Cvoid);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"int8_t", 6u, _Tcm1_Ttype_kind_Ci8);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"uint8_t", 7u, _Tcm1_Ttype_kind_Cu8);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"int16_t", 7u, _Tcm1_Ttype_kind_Ci16);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"uint16_t", 8u, _Tcm1_Ttype_kind_Cu16);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"int32_t", 7u, _Tcm1_Ttype_kind_Ci32);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"uint32_t", 8u, _Tcm1_Ttype_kind_Cu32);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"int64_t", 7u, _Tcm1_Ttype_kind_Ci64);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"uint64_t", 8u, _Tcm1_Ttype_kind_Cu64);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"float", 5u, _Tcm1_Ttype_kind_Cf32);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"double", 6u, _Tcm1_Ttype_kind_Cf64);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"char", 4u, _Tcm1_Ttype_kind_Cchar);
_Tcm1_Gtypedef_slot[GP_VALUE((void)0, _Tcm1_Fid_get_2,"bool", 4u)] = 3;
_Tcm1_Gid_printf = GP_VALUE((void)0, _Tcm1_Fid_get_2,"printf", 6u);
_Tcm1_Gcm1_bytecode_wtr._Mref = _Tcm1_Gcm1_bytecode._Mbuf;
_Tcm1_Gcode_end = (_Tcm1_Gcm1_bytecode_wtr._Mpos + (_Tcm1_Ccode_limit));
}
void _Tcm1_Fparse_1(const char* _Lin_path_0) {
size_t _Lin_size_1;
char* _Lin_data_4;
union _Tcm1_Trdr _Lr_end_5;
struct _Tcm1_Tparser* _Lpsr_6;
struct _Tcm1_Tlexer _Llex_7;
int32_t _Lnext_row_8;
int32_t _Lnext_col_9;
union _Tcm1_Ttoken_data _Ltok_10 = {0};
_Lin_size_1 = ((size_t)(preprocess(_Lin_path_0, _Tcm1_Ginclude_c, _Tcm1_Ginclude_v, _Tcm1_Gdefine_c, _Tcm1_Gdefine_name_v, _Tcm1_Gdefine_value_v)));
if(_Lin_size_1 == 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(preprocess_error_message(), &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
GP_RETURN((void)0, gp_reject,);
}
_Lin_data_4 = ((char*)(output_mem));
_Lr_end_5._Mref = _Lin_data_4;
_Lr_end_5._Mpos += _Lin_size_1;
input_path = _Lin_path_0;
_Lpsr_6 = ((struct _Tcm1_Tparser*)(GP_VALUE((void)0, _Tcm1_Tparser_Falloc_0,)));
_Tcm1_Tlexer_Finit_2(&_Llex_7, _Lin_data_4);
_Lnext_row_8 = ((int32_t)(1));
_Lnext_col_9 = ((int32_t)(1));
_Tcm1_Grow = 1;
_Tcm1_Gcol = 1;
while(1) {
_Tcm1_Ttoken _Lt_11;
char* _Lpos_59;
_Ltok_10.basic.row = _Lnext_row_8;
_Ltok_10.basic.col = _Lnext_col_9;
gp_position(_Lnext_row_8, _Lnext_col_9);
_Lt_11 = ((_Tcm1_Ttoken)(GP_VALUE((void)0, cm1_lexer_scan,&_Llex_7)));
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
_Tcm1_Glast_row = _Tcm1_Grow;
_Tcm1_Glast_col = _Tcm1_Gcol;
_Tcm1_Grow = _Ltok_10.basic.row;
_Tcm1_Gcol = _Ltok_10.basic.col;
gp_position(_Tcm1_Grow, _Tcm1_Gcol);
if(((_Lt_11 == _Tcm1_Ttoken_Cend) && (_Llex_7.start[0] != 0))) {
GP_TRY((void)0, gp_syntax,NULL, ((uint8_t)(_Llex_7.start[0])), NULL, 0);
}
if((((_Lt_11 >= _Tcm1_Ttoken_Cint64) && (_Lt_11 < _Tcm1_Ttoken_Cvoid)) || (_Lt_11 == _Tcm1_Ttoken_Cchar))) {
_Ltok_10.ptr.ptr = GP_VALUE((void)0, _Tcm1_Fbuiltin_type_token_1,_Lt_11);
_Ltok_10.ptr.ptr2 = NULL;
_Lt_11 = _Tcm1_Ttoken_Ctype;
} else if(_Lt_11 == _Tcm1_Ttoken_Cvoid) {
_Ltok_10.ptr.ptr = GP_VALUE((void)0, _Tcm1_Fbuiltin_type_token_1,_Lt_11);
_Ltok_10.ptr.ptr2 = NULL;
}
switch(_Lt_11) {
case _Tcm1_Ttoken_Cspaces:;
case _Tcm1_Ttoken_Cconst:;
case _Tcm1_Ttoken_Cstatic:;
case _Tcm1_Ttoken_Cinline:;
break;
case _Tcm1_Ttoken_Cpreprocessor:;
union _Tcm1_Trdr _Lr1_13;
union _Tcm1_Trdr _Lr2_14;
_Ltok_10.ptr.ptr = _Llex_7.start;
_Lr1_13._Mref = _Llex_7.start;
_Lr2_14._Mref = _Llex_7.cursor;
_Ltok_10.u64.id2 = (_Lr2_14._Mpos - _Lr1_13._Mpos);
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cline_info:;
union _Tcm1_Trdr _Lr1_15;
int32_t _Lnum_16;
uint8_t _Lc_17;
union _Tcm1_Trdr _Lr2_20;
const char* _Lpath_21;
_Lr1_15._Mref = _Llex_7.start;
_Lr1_15._Mpos += 2;
_Lnum_16 = ((int32_t)(0));
_Lc_17 = ((uint8_t)(_Lr1_15._Mp1[0]));
while(1) {
_Lnum_16 = ((_Lnum_16 * 10) + (_Lc_17 - '0'));
_Lr1_15._Mpos++;
_Lc_17 = _Lr1_15._Mp1[0];
if(((_Lc_17 < '0') || (_Lc_17 > '9'))) {
goto break_2;
}
continue_2:;
}
break_2:;
if(_Lr1_15._Mp1[0] != ' ') {
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
line_number_error:;
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "Invalid line marker. Expected a line number and a quoted file name after '#'.\012", 78u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN((void)0, gp_reject,);
}
_Lr1_15._Mpos++;
if(_Lr1_15._Mp1[0] != '"') {
goto line_number_error;
}
_Lr1_15._Mpos++;
_Lr2_20._Mref = _Lr1_15._Mref;
_Lpath_21 = ((const char*)(_Lr2_20._Mref));
while(1) {
if(_Lr2_20._Mp1[0] == '"') {
goto break_3;
}
if(_Lr2_20._Mp1[0] == '\000') {
goto line_number_error;
}
_Lr2_20._Mpos++;
continue_3:;
}
break_3:;
_Lr2_20._Mp1[0] = '\000';
gp_location(_Lpath_21, _Lnum_16, 1);
input_path = _Lpath_21;
_Ltok_10.id.path = _Lpath_21;
_Lnext_row_8 = (_Lnum_16 - 1);
_Lnext_col_9 = 1;
break;
case _Tcm1_Ttoken_Cfunc_c:;
_Ltok_10.id.id = _Tcm1_Gfunc_name;
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cfunc_bc:;
_Ltok_10.id.id = _Tcm1_Gfunc_name;
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cfunc:;
union _Tcm1_Trdr _Lr1_22;
union _Tcm1_Trdr _Lr2_23;
_Lr1_22._Mref = _Llex_7.start;
_Lr2_23._Mref = _Llex_7.cursor;
_Ltok_10.id.id = GP_VALUE((void)0, _Tcm1_Fid_get_2,_Llex_7.start, _Lr2_23._Mpos - _Lr1_22._Mpos - 1);
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cstruct_space_id:;
union _Tcm1_Trdr _Lr1_24;
union _Tcm1_Trdr _Lr2_25;
_Tcm1_Tid _Lid_26;
_Lr1_24._Mref = _Llex_7.start;
_Lr1_24._Mpos += 6;
while(1) {
if(((_Lr1_24._Mp1[0] != ' ') && (_Lr1_24._Mp1[0] != '\012') && (_Lr1_24._Mp1[0] != '\011'))) {
goto break_4;
}
_Lr1_24._Mpos++;
continue_4:;
}
break_4:;
_Lr2_25._Mref = _Llex_7.cursor;
_Lid_26 = ((_Tcm1_Tid)(GP_VALUE((void)0, _Tcm1_Fid_get_2,_Lr1_24._Mref, _Lr2_25._Mpos - _Lr1_24._Mpos)));
_Ltok_10.ptr.ptr = GP_VALUE((void)0, _Tcm1_Ftag_type_get_2,_Lid_26, _Tcm1_Ttype_kind_Cstruct);
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cunion_space_id:;
union _Tcm1_Trdr _Lr1_27;
union _Tcm1_Trdr _Lr2_28;
_Tcm1_Tid _Lid_29;
_Lr1_27._Mref = _Llex_7.start;
_Lr1_27._Mpos += 5;
while(1) {
if(((_Lr1_27._Mp1[0] != ' ') && (_Lr1_27._Mp1[0] != '\012') && (_Lr1_27._Mp1[0] != '\011'))) {
goto break_5;
}
_Lr1_27._Mpos++;
continue_5:;
}
break_5:;
_Lr2_28._Mref = _Llex_7.cursor;
_Lid_29 = ((_Tcm1_Tid)(GP_VALUE((void)0, _Tcm1_Fid_get_2,_Lr1_27._Mref, _Lr2_28._Mpos - _Lr1_27._Mpos)));
_Ltok_10.ptr.ptr = GP_VALUE((void)0, _Tcm1_Ftag_type_get_2,_Lid_29, _Tcm1_Ttype_kind_Cunion);
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cenum_space_id:;
union _Tcm1_Trdr _Lr1_30;
union _Tcm1_Trdr _Lr2_31;
_Tcm1_Tid _Lid_32;
_Lr1_30._Mref = _Llex_7.start;
_Lr1_30._Mpos += 4;
while(1) {
if(((_Lr1_30._Mp1[0] != ' ') && (_Lr1_30._Mp1[0] != '\012') && (_Lr1_30._Mp1[0] != '\011'))) {
goto break_6;
}
_Lr1_30._Mpos++;
continue_6:;
}
break_6:;
_Lr2_31._Mref = _Llex_7.cursor;
_Lid_32 = ((_Tcm1_Tid)(GP_VALUE((void)0, _Tcm1_Fid_get_2,_Lr1_30._Mref, _Lr2_31._Mpos - _Lr1_30._Mpos)));
_Ltok_10.ptr.ptr = GP_VALUE((void)0, _Tcm1_Ftag_type_get_2,_Lid_32, _Tcm1_Ttype_kind_Cenum);
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cid:;
union _Tcm1_Trdr _Lr1_33;
union _Tcm1_Trdr _Lr2_34;
_Tcm1_Tid _Lid_35;
uint16_t _Lslot_36;
_Lr1_33._Mref = _Llex_7.start;
_Lr2_34._Mref = _Llex_7.cursor;
_Lid_35 = ((_Tcm1_Tid)(GP_VALUE((void)0, _Tcm1_Fid_get_2,_Llex_7.start, _Lr2_34._Mpos - _Lr1_33._Mpos)));
_Lslot_36 = ((uint16_t)(_Tcm1_Gtypedef_slot[_Lid_35]));
if(_Lslot_36 != 0) {
_Ltok_10.ptr.ptr = (&_Tcm1_Gtype_v[(_Lslot_36 - 1)]);
_Ltok_10.ptr.ptr2 = NULL;
_Lt_11 = _Tcm1_Ttoken_Ctype;
} else {
_Ltok_10.id.id = _Lid_35;
}
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Ci32:;
char* _Lstr_37;
_Lstr_37 = ((char*)(_Llex_7.start));
if(_Lstr_37[0] == 39) {
union _Tcm1_Trdr _Lchar_start_38;
union _Tcm1_Trdr _Lchar_end_39;
struct _Tcm1_Tline_info _Lli_40;
_Lchar_start_38._Mref = _Llex_7.start;
_Lchar_end_39._Mref = _Llex_7.cursor;
_Tcm1_Tline_info_Finit_4(&_Lli_40, input_path, _Ltok_10.basic.row, _Ltok_10.basic.col);
_Ltok_10.basic.id = GP_VALUE((void)0, _Tcm1_Fcm1_char_literal_value_3,_Lstr_37, ((uint32_t)(_Lchar_end_39._Mpos - _Lchar_start_38._Mpos)), &_Lli_40);
} else {
uint32_t _Lnum_41;
uint32_t _Lbase_42;
int32_t _Lstart_43;
_Lnum_41 = ((uint32_t)(0));
_Lbase_42 = ((uint32_t)(10));
_Lstart_43 = ((int32_t)(0));
if(((_Lstr_37[0] == '0') && ((_Lstr_37[1] == 'x') || (_Lstr_37[1] == 'X')))) {
_Lbase_42 = 16;
_Lstart_43 = 2;
} else if(_Lstr_37[0] == '0') {
_Lbase_42 = 8;
_Lstart_43 = 1;
}
int32_t _Li_44;
_Li_44 = ((int32_t)(_Lstart_43));
while(1) {
char _Lc_45;
uint32_t _Ldigit_46;
_Lc_45 = ((char)(_Lstr_37[_Li_44]));
_Ldigit_46 = ((uint32_t)(16));
if(((_Lc_45 >= '0') && (_Lc_45 <= '9'))) {
_Ldigit_46 = (_Lc_45 - '0');
} else if(((_Lc_45 >= 'a') && (_Lc_45 <= 'f'))) {
_Ldigit_46 = ((_Lc_45 - 'a') + 10);
} else if(((_Lc_45 >= 'A') && (_Lc_45 <= 'F'))) {
_Ldigit_46 = ((_Lc_45 - 'A') + 10);
}
if(_Ldigit_46 >= _Lbase_42) {
goto break_7;
}
_Lnum_41 = ((_Lnum_41 * _Lbase_42) + _Ldigit_46);
continue_7:;
_Li_44++;
}
break_7:;
_Ltok_10.basic.id = _Lnum_41;
}
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cu32:;
char* _Lstr_47;
union _Tcm1_Trdr _Lstr_end_48;
union _Tcm1_Trdr _Lstr_begin_49;
struct _Tcm1_Tline_info _Lli_50;
_Lstr_47 = ((char*)(_Llex_7.start));
_Lstr_end_48._Mref = _Llex_7.cursor;
_Lstr_begin_49._Mref = _Llex_7.start;
_Tcm1_Tline_info_Finit_4(&_Lli_50, input_path, _Ltok_10.u64.row, _Ltok_10.u64.col);
_Ltok_10.u64.path = input_path;
_Ltok_10.u64.u64 = GP_VALUE((void)0, _Tcm1_Fcm1_u32_literal_value_3,_Lstr_47, ((uint32_t)(_Lstr_end_48._Mpos - _Lstr_begin_49._Mpos)), &_Lli_50);
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Ci64:;
char* _Lstr_51;
union _Tcm1_Trdr _Lstr_end_52;
union _Tcm1_Trdr _Lstr_begin_53;
struct _Tcm1_Tline_info _Lli_54;
_Lstr_51 = ((char*)(_Llex_7.start));
_Lstr_end_52._Mref = _Llex_7.cursor;
_Lstr_begin_53._Mref = _Llex_7.start;
_Tcm1_Tline_info_Finit_4(&_Lli_54, input_path, _Ltok_10.u64.row, _Ltok_10.u64.col);
_Ltok_10.u64.path = input_path;
_Ltok_10.u64.u64 = GP_VALUE((void)0, _Tcm1_Fcm1_i64_literal_value_3,_Lstr_51, ((uint32_t)(_Lstr_end_52._Mpos - _Lstr_begin_53._Mpos)), &_Lli_54);
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cu64:;
char* _Lstr_55;
union _Tcm1_Trdr _Lstr_end_56;
union _Tcm1_Trdr _Lstr_begin_57;
struct _Tcm1_Tline_info _Lli_58;
_Lstr_55 = ((char*)(_Llex_7.start));
_Lstr_end_56._Mref = _Llex_7.cursor;
_Lstr_begin_57._Mref = _Llex_7.start;
_Tcm1_Tline_info_Finit_4(&_Lli_58, input_path, _Ltok_10.u64.row, _Ltok_10.u64.col);
_Ltok_10.u64.path = input_path;
_Ltok_10.u64.u64 = GP_VALUE((void)0, _Tcm1_Fcm1_u64_literal_value_3,_Lstr_55, ((uint32_t)(_Lstr_end_56._Mpos - _Lstr_begin_57._Mpos)), &_Lli_58);
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cf32_num:;
_Ltok_10.f32.f32 = cm1_parse_f32(_Llex_7.start);
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cf64_num:;
_Ltok_10.f64.f64 = cm1_parse_f64(_Llex_7.start);
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cstring:;
_Ltok_10.ptr.ptr = _Llex_7.start;
_Ltok_10.ptr.ptr2 = _Llex_7.cursor;
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
case _Tcm1_Ttoken_Cc_code:;
_Ltok_10.ptr.ptr = _Llex_7.start;
_Ltok_10.ptr.ptr2 = _Llex_7.cursor;
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
default:;
_Tcm1_Glast_token = _Lt_11;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Lt_11, _Ltok_10);
break;
}
if(_Lt_11 == _Tcm1_Ttoken_Cend) {
goto break_0;
}
_Lpos_59 = ((char*)(_Llex_7.start));
while(_Lpos_59 < _Llex_7.cursor) {
if((_Lpos_59[0] & 128) == 0) {
if(_Lpos_59[0] == '\012') {
_Lnext_row_8++;
_Lnext_col_9 = 1;
} else {
_Lnext_col_9++;
}
}
_Lpos_59++;
continue_8:;
}
break_8:;
continue_0:;
}
break_0:;
_Tcm1_Glast_token = _Tcm1_Ttoken_Cnil;
GP_TRY((void)0, cm1Parse,_Lpsr_6, _Tcm1_Ttoken_Cnil, _Ltok_10);
_Tcm1_Tparser_Ffree_1(_Lpsr_6);
}
static inline void _Tlibcp1_Tsprintf_Fadd_2(struct _Tlibcp1_Tsprintf* _Lsf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
(*_Lfmt_1)._Mlen = 0;
(*_Lfmt_1)._Mcap = 0;
(*_Lfmt_1)._Muser_data = _Lsf_0;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(const char* _Lc_0, int32_t _Llen_1, struct _Tlibcp1_Tfmt* _Lfmt_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3) {
(*_Lf_3)._Mstr = _Lc_0;
(*_Lf_3)._Mlen = _Llen_1;
(*_Lfmt_2)._Mcap += _Llen_1;
}
void _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
struct _Tlibcp1_Tsprintf* _Lsf_1;
_Lsf_1 = ((struct _Tlibcp1_Tsprintf*)((*_Lfmt_0)._Muser_data));
if(((*_Lsf_1)._Mlen + (*_Lfmt_0)._Mcap) >= (*_Lsf_1)._Mcapacity) {
if((*_Lsf_1)._Mcapacity == 0) {
(*_Lsf_1)._Mcapacity = 8192;
}
while(((*_Lsf_1)._Mlen + (*_Lfmt_0)._Mcap) >= (*_Lsf_1)._Mcapacity) {
(*_Lsf_1)._Mcapacity *= 2;
continue_0:;
}
break_0:;
(*_Lsf_1)._Mmem = GP_VALUE((void)0, gp_resize,(*_Lsf_1)._Mmem, (*_Lsf_1)._Mcapacity);
}
(*_Lfmt_0)._Mptr = ((void*)&(*_Lsf_1)._Mmem[(*_Lsf_1)._Mlen]);
}
static inline void _Tlibcp1_Tfmt_Ff_sprintf_add_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
struct _Tlibcp1_Tsprintf* _Lsf_1;
_Lsf_1 = ((struct _Tlibcp1_Tsprintf*)((*_Lfmt_0)._Muser_data));
(*_Lsf_1)._Mlen += (*_Lfmt_0)._Mlen;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(char _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_char* _Lf_2) {
(*_Lf_2)._Mchar = _Lc_0;
(*_Lfmt_1)._Mcap += 1;
}
static inline void _Tlibcp1_Tfmt_Tf_char_Ff_2(struct _Tlibcp1_Tfmt_Tf_char* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen++] = (*_Lf_0)._Mchar;
}
void _Tcm1_Foutput_type_name_2(struct _Tlibcp1_Tsprintf* _Lf_0, struct _Tcm1_Ttype* _Ltype_1) {
if((*_Ltype_1)._Mkind == _Tcm1_Ttype_kind_Cstruct) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lf_0, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "struct ", 7u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_1)._Mname, &_L_4, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_4);
} else if((*_Ltype_1)._Mkind == _Tcm1_Ttype_kind_Cunion) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lf_0, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "union ", 6u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_1)._Mname, &_L_7, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_7);
} else if((*_Ltype_1)._Mkind == _Tcm1_Ttype_kind_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lf_0, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "enum ", 5u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_1)._Mname, &_L_10, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_10);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lf_0, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_1)._Mname, &_L_12, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_12);
}
}
void _Tcm1_Foutput_fields_2(struct _Tlibcp1_Tsprintf* _Lf_0, struct _Tcm1_Ttype* _Ltype_1) {
struct _Tcm1_Tfield* _Lfield_v_2;
_Lfield_v_2 = ((struct _Tcm1_Tfield*)((*_Ltype_1)._Mfield_v));
int32_t _Lj_3;
_Lj_3 = ((int32_t)(0));
for(int i = (*_Ltype_1)._Mfield_c; i > 0; ) {
i --;
struct _Tcm1_Tfield* _Lfield_4;
struct _Tcm1_Ttype* _Ltype2_5;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Lfield_4 = ((struct _Tcm1_Tfield*)((&_Lfield_v_2[_Lj_3])));
_Ltype2_5 = ((struct _Tcm1_Ttype*)((*_Lfield_4)._Mtype_src));
_Tlibcp1_Tsprintf_Fadd_2(_Lf_0, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "   ", 3u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_7);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lf_0, _Ltype2_5);
_Tlibcp1_Tsprintf_Fadd_2(_Lf_0, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2((*_Lfield_4)._Mstars_src, &_L_11, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfield_4)._Mname, &_L_11, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_11);
GP_TRY((void)0, _Tcm1_Foutput_array_dims_3,_Lf_0, (*_Lfield_4)._Marray_dim_start, (*_Lfield_4)._Marray_dim_c);
_Tlibcp1_Tsprintf_Fadd_2(_Lf_0, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ";\012", 2u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_13);
continue_0:;
_Lj_3++;
}
break_0:;
}
void _Tcm1_Foutput_enum_members_2(struct _Tlibcp1_Tsprintf* _Lf_0, struct _Tcm1_Ttype* _Ltype_1) {
uint32_t _Lstart_2;
_Lstart_2 = ((uint32_t)((*_Ltype_1)._Menum_member_start));
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Ltype_1)._Mfield_c; i > 0; ) {
i --;
struct _Tcm1_Tenum_member* _Lmember_4;
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Lmember_4 = ((struct _Tcm1_Tenum_member*)((&_Tcm1_Genum_member_v[(_Lstart_2 + _Li_3)])));
_Tlibcp1_Tsprintf_Fadd_2(_Lf_0, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "   ", 3u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lmember_4)._Mname, &_L_9, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, " = ", 3u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2((*_Lmember_4)._Mvalue, &_L_9, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_9);
if((_Li_3 + 1) != (*_Ltype_1)._Mfield_c) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lf_0, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ",", 1u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_11);
}
_Tlibcp1_Tsprintf_Fadd_2(_Lf_0, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "\012", 1u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_13);
continue_0:;
_Li_3++;
}
break_0:;
}
bool _Tcm1_Ttype_Fis_aggregate_1(struct _Tcm1_Ttype* _Ltype_0) {
bool ret_1082_7 = (((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cstruct) || ((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cunion));
return ret_1082_7;
}
void _Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Tstars _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
const char* _Lstars_3;
_Lstars_3 = ((const char*)("***************************************************************************************************************************************************************************************************************************************************************"));
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lstars_3, ((uint8_t)(_Lid_0)), _Lfmt_1, _Lf_2);
}
void _Tcm1_Foutput_array_dims_3(struct _Tlibcp1_Tsprintf* _Lf_0, uint32_t _Larray_dim_start_1, uint32_t _Larray_dim_c_2) {
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = _Larray_dim_c_2; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lf_0, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "[", 1u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcm1_Garray_dim_v[(_Larray_dim_start_1 + _Li_3)], &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "]", 1u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_7);
continue_0:;
_Li_3++;
}
break_0:;
}
bool _Tcm1_Ttype_Fis_integer_1(struct _Tcm1_Ttype* _Ltype_0) {
bool ret_1085_7 = (((*_Ltype_0)._Mkind >= _Tcm1_Ttype_kind_Cchar) && ((*_Ltype_0)._Mkind <= _Tcm1_Ttype_kind_Cu64));
return ret_1085_7;
}
bool _Tcm1_Ttype_Fis_signed_integer_1(struct _Tcm1_Ttype* _Ltype_0) {
if((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cchar) {
bool ret_1094_31 = cm1_char_is_signed();
return ret_1094_31;
}
bool ret_1095_7 = (((*_Ltype_0)._Mkind >= _Tcm1_Ttype_kind_Ci8) && ((*_Ltype_0)._Mkind <= _Tcm1_Ttype_kind_Cu64) && ((((uint8_t)((*_Ltype_0)._Mkind)) & 1) == 0));
return ret_1095_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2(uint16_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 5;
(*_Lf_2)._Mu32 = _Lu_0;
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
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(uint8_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 3;
(*_Lf_2)._Mu32 = _Lu_0;
}
bool _Tcm1_Ttype_Fis_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0) {
bool ret_1091_7 = (_Tcm1_Ttype_Fis_integer_1(_Ltype_0) || _Tcm1_Ttype_Fis_floating_1(_Ltype_0));
return ret_1091_7;
}
void _Tcm1_Fconstant_error_2(struct _Tcm1_Tline_info* _Lwhere_0, char* _Lmessage_1) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lwhere_0, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": ", 2u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lmessage_1, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
void* _Tcm1_Fexpr_alloc_3(size_t _Lsize_0, _Tcm1_Texpr_type _Ltype_1, struct _Tcm1_Tline_info* _Lli_2) {
union _Tcm1_Trdr _Lr_3;
struct _Tcm1_Texpr* _Lexpr_7;
_Lr_3._Mref = _Tcm1_Gcm1_data_mem;
_Lr_3._Mpos += _Tcm1_Gcm1_data_pos;
if((_Lsize_0 + 7) > ((32 * 1024 * 1024) - _Tcm1_Gcm1_data_pos)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": CM1 function exceeds the 32 MiB syntax tree limit\012", 52u, &_L_5);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN(0, gp_reject,);
}
_Tcm1_Gcm1_data_pos += ((_Lsize_0 + 7) & (0xffffffff ^ 7));
_Lexpr_7 = ((struct _Tcm1_Texpr*)(_Lr_3._Mref));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lexpr_7)._Minfo, _Lli_2);
(*_Lexpr_7)._Mtype = _Ltype_1;
void* ret_78_4 = _Lr_3._Mref;
return ret_78_4;
}
struct _Tcm1_Texpr* _Tcm1_Fexpr_printf_3(struct _Tcm1_Texpr** _Larg_v_0, uint8_t _Larg_c_1, struct _Tcm1_Tline_info* _Lli_2) {
struct _Tcm1_Texpr* _Lformat_base_6;
struct _Tcm1_Texpr_string* _Lformat_10;
const char* _Lformat_str_11;
uint32_t _Lformat_len_12;
struct _Tcm1_Texpr* _Lcurrent_17;
struct _Tcm1_Texpr* _Lhelper_arg_v_18[3] = {0};
int32_t _Larg_i_19;
int32_t _Lsegment_begin_20;
int32_t _Lpos_21;
if(_Larg_c_1 == 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": printf requires a format string\012", 34u, &_L_4);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN(0, gp_reject,);
}
_Lformat_base_6 = ((struct _Tcm1_Texpr*)(_Larg_v_0[0]));
if((*_Lformat_base_6)._Mtype != _Tcm1_Texpr_type_Cstring) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lformat_base_6, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": printf format must be a string literal\012", 41u, &_L_8);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN(0, gp_reject,);
}
_Lformat_10 = ((struct _Tcm1_Texpr_string*)(_Lformat_base_6));
_Lformat_str_11 = ((const char*)((void*)(&_Tcm1_Gcm1_bytecode._Mstr[(*_Lformat_10)._Mstr_offset])));
_Lformat_len_12 = ((uint32_t)((*_Lformat_10)._Mstr_len));
int32_t _Li_13;
_Li_13 = ((int32_t)(0));
for(int i = _Lformat_len_12; i > 0; ) {
i --;
if(_Lformat_str_11[_Li_13] == '\000') {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lformat_base_6, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ": Embedded null bytes are not supported in printf formats\012", 58u, &_L_15);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
GP_RETURN(0, gp_reject,);
}
continue_0:;
_Li_13++;
}
break_0:;
_Lcurrent_17 = ((struct _Tcm1_Texpr*)(GP_VALUE(0, _Tcm1_Fexpr_call_fixed_4,GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_begin", 16), NULL, 0, _Lli_2)));
_Larg_i_19 = ((int32_t)(1));
_Lsegment_begin_20 = ((int32_t)(0));
_Lpos_21 = ((int32_t)(0));
while(_Lpos_21 < _Lformat_len_12) {
char _Lconversion_33;
_Tcm1_Tid _Lhelper_id_34;
if(_Lformat_str_11[_Lpos_21] != '%') {
_Lpos_21++;
goto continue_1;
}
_Lpos_21++;
if(((_Lpos_21 < _Lformat_len_12) && (_Lformat_str_11[_Lpos_21] == '%'))) {
_Lpos_21++;
goto continue_1;
}
while(_Lpos_21 < _Lformat_len_12) {
char _Lc_22;
_Lc_22 = ((char)(_Lformat_str_11[_Lpos_21]));
if(((_Lc_22 == '-') || (_Lc_22 == '+') || (_Lc_22 == ' ') || (_Lc_22 == '#') || (_Lc_22 == '0') || (_Lc_22 == 39))) {
_Lpos_21++;
} else {
goto break_2;
}
continue_2:;
}
break_2:;
if(((_Lpos_21 < _Lformat_len_12) && (_Lformat_str_11[_Lpos_21] == '*'))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
_Tlibcp1_Fstdout_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lformat_base_6, &_L_25, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, ": printf '*' width arguments are not supported\012", 47u, &_L_24);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_25);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_23, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_25);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_25);
GP_RETURN(0, gp_reject,);
}
while(((_Lpos_21 < _Lformat_len_12) && (_Lformat_str_11[_Lpos_21] >= '0') && (_Lformat_str_11[_Lpos_21] <= '9'))) {
_Lpos_21++;
continue_3:;
}
break_3:;
if(((_Lpos_21 < _Lformat_len_12) && (_Lformat_str_11[_Lpos_21] == '.'))) {
_Lpos_21++;
if(((_Lpos_21 < _Lformat_len_12) && (_Lformat_str_11[_Lpos_21] == '*'))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Tlibcp1_Fstdout_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lformat_base_6, &_L_28, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ": printf '*' precision arguments are not supported\012", 51u, &_L_27);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_26, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_28);
GP_RETURN(0, gp_reject,);
}
while(((_Lpos_21 < _Lformat_len_12) && (_Lformat_str_11[_Lpos_21] >= '0') && (_Lformat_str_11[_Lpos_21] <= '9'))) {
_Lpos_21++;
continue_4:;
}
break_4:;
}
if(((_Lpos_21 < _Lformat_len_12) && ((_Lformat_str_11[_Lpos_21] == 'h') || (_Lformat_str_11[_Lpos_21] == 'l')))) {
char _Llength_char_29;
_Llength_char_29 = ((char)(_Lformat_str_11[_Lpos_21++]));
if(((_Lpos_21 < _Lformat_len_12) && (_Lformat_str_11[_Lpos_21] == _Llength_char_29))) {
_Lpos_21++;
}
} else if(((_Lpos_21 < _Lformat_len_12) && ((_Lformat_str_11[_Lpos_21] == 'j') || (_Lformat_str_11[_Lpos_21] == 'z') || (_Lformat_str_11[_Lpos_21] == 't') || (_Lformat_str_11[_Lpos_21] == 'L')))) {
_Lpos_21++;
}
if(_Lpos_21 == _Lformat_len_12) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_31 = {0};
struct _Tlibcp1_Tfmt _L_32 = {0};
_Tlibcp1_Fstdout_1(&_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lformat_base_6, &_L_32, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, ": Incomplete printf conversion\012", 31u, &_L_31);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_32);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_30, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_31, &_L_32);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_32);
GP_RETURN(0, gp_reject,);
}
_Lconversion_33 = ((char)(_Lformat_str_11[_Lpos_21++]));
_Lhelper_id_34 = ((_Tcm1_Tid)(GP_VALUE(0, _Tcm1_Fexpr_printf_helper_id_2,_Lconversion_33, &(*_Lformat_base_6)._Minfo)));
if(_Larg_i_19 == _Larg_c_1) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
_Tlibcp1_Fstdout_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lformat_base_6, &_L_37, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, ": Not enough printf arguments for the format string\012", 52u, &_L_36);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_35, &_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_37);
GP_RETURN(0, gp_reject,);
}
_Lhelper_arg_v_18[0] = _Lcurrent_17;
_Lhelper_arg_v_18[1] = GP_VALUE(0, _Tcm1_Fexpr_string_decoded_3,&_Lformat_str_11[_Lsegment_begin_20], _Lpos_21 - _Lsegment_begin_20, &(*_Lformat_base_6)._Minfo);
_Lhelper_arg_v_18[2] = _Larg_v_0[_Larg_i_19++];
_Lcurrent_17 = GP_VALUE(0, _Tcm1_Fexpr_call_fixed_4,_Lhelper_id_34, _Lhelper_arg_v_18, 3, _Lli_2);
_Lsegment_begin_20 = _Lpos_21;
continue_1:;
}
break_1:;
if(_Larg_i_19 != _Larg_c_1) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_38 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_39 = {0};
struct _Tlibcp1_Tfmt _L_40 = {0};
_Tlibcp1_Fstdout_1(&_L_40);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lformat_base_6, &_L_40, &_L_38);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_40, ": Too many printf arguments for the format string\012", 50u, &_L_39);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_40);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_38, &_L_40);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_39, &_L_40);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_40);
GP_RETURN(0, gp_reject,);
}
_Lhelper_arg_v_18[0] = _Lcurrent_17;
_Lhelper_arg_v_18[1] = GP_VALUE(0, _Tcm1_Fexpr_string_printf_text_3,&_Lformat_str_11[_Lsegment_begin_20], _Lformat_len_12 - _Lsegment_begin_20, &(*_Lformat_base_6)._Minfo);
struct _Tcm1_Texpr* ret_379_4 = GP_VALUE(0, _Tcm1_Fexpr_call_fixed_4,GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_end", 14), _Lhelper_arg_v_18, 2, _Lli_2);
return ret_379_4;
}
struct _Tcm1_Texpr* _Tcm1_Fexpr_call_fixed_4(_Tcm1_Tid _Lfunc_name_0, struct _Tcm1_Texpr** _Larg_v_1, uint8_t _Larg_c_2, struct _Tcm1_Tline_info* _Lli_3) {
struct _Tcm1_Tfunc* _Ltarget_4;
size_t _Lsize_21;
struct _Tcm1_Texpr_call* _Lexpr_22;
_Ltarget_4 = ((struct _Tcm1_Tfunc*)(_Tcm1_Flookup_func_1(_Lfunc_name_0)));
if(_Ltarget_4 == NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_9, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": Unknown function '", 20u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunc_name_0, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "'. Declare it before calling it or include its header.\012", 55u, &_L_8);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN(0, gp_reject,);
}
if((*_Ltarget_4)._Marg_c != _Larg_c_2) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tlibcp1_Fstdout_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_20, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, ": '", 3u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunc_name_0, &_L_20, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "' expects ", 10u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2((*_Ltarget_4)._Marg_c, &_L_20, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, " arguments, got ", 16u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Larg_c_2, &_L_20, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, ". Declared at ", 14u, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Ltarget_4)._Minfo, &_L_20, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_20, &_L_19);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_14, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_20);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_18, &_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_20);
GP_RETURN(0, gp_reject,);
}
_Lsize_21 = ((size_t)(((sizeof(struct _Tcm1_Texpr_call) - sizeof(size_t)) + (sizeof(size_t) * _Larg_c_2))));
_Lexpr_22 = ((struct _Tcm1_Texpr_call*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,_Lsize_21, _Tcm1_Texpr_type_Ccall, _Lli_3)));
(*_Lexpr_22)._Mfunc = _Ltarget_4;
(*_Lexpr_22)._Marg_c = _Larg_c_2;
int32_t _Lj_23;
_Lj_23 = ((int32_t)(0));
for(int i = _Larg_c_2; i > 0; ) {
i --;
(*_Lexpr_22)._Marg_v[_Lj_23] = _Larg_v_1[_Lj_23];
continue_0:;
_Lj_23++;
}
break_0:;
struct _Tcm1_Texpr_call* ret_98_4 = _Lexpr_22;
return ret_98_4;
}
bool _Tcm1_Fexpr_is_zero_1(struct _Tcm1_Texpr* _Lexpr_0) {
if((*_Lexpr_0)._Mtype == _Tcm1_Texpr_type_Ci32) {
struct _Tcm1_Texpr_i32* _Linteger_1;
_Linteger_1 = ((struct _Tcm1_Texpr_i32*)(_Lexpr_0));
bool ret_478_7 = (*_Linteger_1)._Mi32 == 0;
return ret_478_7;
} else if((*_Lexpr_0)._Mtype == _Tcm1_Texpr_type_Cu32) {
struct _Tcm1_Texpr_u32* _Linteger_2;
_Linteger_2 = ((struct _Tcm1_Texpr_u32*)(_Lexpr_0));
bool ret_481_7 = (*_Linteger_2)._Mu32 == 0;
return ret_481_7;
} else if((*_Lexpr_0)._Mtype == _Tcm1_Texpr_type_Ci64) {
struct _Tcm1_Texpr_i64* _Linteger_3;
_Linteger_3 = ((struct _Tcm1_Texpr_i64*)(_Lexpr_0));
bool ret_484_7 = (*_Linteger_3)._Mi64 == 0;
return ret_484_7;
} else if((*_Lexpr_0)._Mtype == _Tcm1_Texpr_type_Cu64) {
struct _Tcm1_Texpr_u64* _Linteger_4;
_Linteger_4 = ((struct _Tcm1_Texpr_u64*)(_Lexpr_0));
bool ret_487_7 = (*_Linteger_4)._Mu64 == 0;
return ret_487_7;
}
bool ret_489_4 = false;
return ret_489_4;
}
uint16_t _Tcm1_Fspace_lvar_anonymous_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2) {
uint16_t _Lvar_idx_3;
struct _Tcm1_Tlvar* _Llvar_4;
_Lvar_idx_3 = ((uint16_t)(GP_VALUE(0, _Tcm1_Fnew_local_1,_Lli_2)));
_Llvar_4 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glvar_v[_Lvar_idx_3])));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Llvar_4)._Minfo, _Lli_2);
(*_Llvar_4)._Mtype_src = _Ltype_0;
(*_Llvar_4)._Mstars_src = _Lstars_1;
(*_Llvar_4)._Mtype_final = _Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &(*_Llvar_4)._Mstars_final);
if((_Tcm1_Ttype_Fis_aggregate_1((*_Llvar_4)._Mtype_final) && ((*_Llvar_4)._Mstars_final == _Tcm1_Tstars_C0) && ((*(*_Llvar_4)._Mtype_final)._Mfield_v == NULL))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_9, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": Struct or union '", 19u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_0)._Mname, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "' was used but it was never defined.\012", 37u, &_L_8);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN(0, gp_reject,);
}
uint16_t ret_461_4 = _Lvar_idx_3;
return ret_461_4;
}
struct _Tcm1_Texpr* _Tcm1_Fexpr_var_index_2(uint16_t _Lvar_idx_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Texpr_var* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_var*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_var), _Tcm1_Texpr_type_Cvar, _Lli_1)));
(*_Lexpr_2)._Mvar_idx = _Lvar_idx_0;
struct _Tcm1_Texpr_var* ret_117_4 = _Lexpr_2;
return ret_117_4;
}
void _Tcm1_Fcm1_string_decode_4(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2, uint32_t* _Lpos_3) {
uint32_t _Lend_7;
if(((_Lraw_len_1 < 2) || (_Lraw_0[0] != ((char)(34))) || (_Lraw_0[(_Lraw_len_1 - 1)] != ((char)(34))))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Invalid string literal\012", 25u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Lend_7 = ((uint32_t)((_Lraw_len_1 - 1)));
int32_t _Li_8;
_Li_8 = ((int32_t)(1));
while(_Li_8 < _Lend_7) {
uint8_t _Lc_9;
uint8_t _Lescaped_13;
_Lc_9 = ((uint8_t)(((const uint8_t)(_Lraw_0[_Li_8++]))));
if(_Lc_9 != 92) {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, _Lc_9, _Lli_2);
goto continue_0;
}
if(_Li_8 == _Lend_7) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Incomplete escape sequence in string literal\012", 47u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN((void)0, gp_reject,);
}
_Lescaped_13 = ((uint8_t)(((const uint8_t)(_Lraw_0[_Li_8++]))));
if(_Lescaped_13 == 'a') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 7, _Lli_2);
} else if(_Lescaped_13 == 'b') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 8, _Lli_2);
} else if(_Lescaped_13 == 'f') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 12, _Lli_2);
} else if(_Lescaped_13 == 'n') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 10, _Lli_2);
} else if(_Lescaped_13 == 'r') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 13, _Lli_2);
} else if(_Lescaped_13 == 't') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 9, _Lli_2);
} else if(_Lescaped_13 == 'v') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 11, _Lli_2);
} else if(((_Lescaped_13 == 34) || (_Lescaped_13 == 39) || (_Lescaped_13 == 63) || (_Lescaped_13 == 92))) {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, _Lescaped_13, _Lli_2);
} else if(((_Lescaped_13 >= '0') && (_Lescaped_13 <= '7'))) {
uint32_t _Lvalue_14;
int32_t _Ldigit_c_15;
_Lvalue_14 = ((uint32_t)((_Lescaped_13 - '0')));
_Ldigit_c_15 = ((int32_t)(1));
while(((_Ldigit_c_15 < 3) && (_Li_8 < _Lend_7))) {
uint8_t _Ldigit_16;
_Ldigit_16 = ((uint8_t)(((const uint8_t)(_Lraw_0[_Li_8]))));
if(((_Ldigit_16 < '0') || (_Ldigit_16 > '7'))) {
goto break_1;
}
_Lvalue_14 = ((_Lvalue_14 * 8) + (_Ldigit_16 - '0'));
_Ldigit_c_15++;
_Li_8++;
continue_1:;
}
break_1:;
if(_Lvalue_14 > 255) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ": Octal escape is too large for a byte\012", 39u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN((void)0, gp_reject,);
}
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, _Lvalue_14, _Lli_2);
} else if(_Lescaped_13 == 'x') {
uint32_t _Lvalue_23;
int32_t _Ldigit_c_24;
if(_Li_8 == _Lend_7) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
_Tlibcp1_Fstdout_1(&_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_22, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, ": Hexadecimal escape requires at least one digit\012", 49u, &_L_21);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_22);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_20, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_22);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_22);
GP_RETURN((void)0, gp_reject,);
}
_Lvalue_23 = ((uint32_t)(0));
_Ldigit_c_24 = ((int32_t)(0));
while(_Li_8 < _Lend_7) {
int32_t _Ldigit_25;
_Ldigit_25 = ((int32_t)(_Tcm1_Fcm1_string_hex_value_1(_Lraw_0[_Li_8])));
if(_Ldigit_25 < 0) {
goto break_2;
}
if(_Lvalue_23 > ((255 - _Ldigit_25) / 16)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Tlibcp1_Fstdout_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_28, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ": Hexadecimal escape is too large for a byte\012", 45u, &_L_27);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_26, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_28);
GP_RETURN((void)0, gp_reject,);
}
_Lvalue_23 = ((_Lvalue_23 * 16) + _Ldigit_25);
_Ldigit_c_24++;
_Li_8++;
continue_2:;
}
break_2:;
if(_Ldigit_c_24 == 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tlibcp1_Fstdout_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_31, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, ": Hexadecimal escape requires at least one digit\012", 49u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_29, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_31);
GP_RETURN((void)0, gp_reject,);
}
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, _Lvalue_23, _Lli_2);
} else if(((_Lescaped_13 == 'u') || (_Lescaped_13 == 'U'))) {
int32_t _Lhex_c_32;
uint32_t _Lcodepoint_36;
_Lhex_c_32 = ((int32_t)(4));
if(_Lescaped_13 == 'U') {
_Lhex_c_32 = 8;
}
if(_Lhex_c_32 > (_Lend_7 - _Li_8)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tlibcp1_Fstdout_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_35, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, ": Incomplete universal character escape\012", 40u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_33, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_35);
GP_RETURN((void)0, gp_reject,);
}
_Lcodepoint_36 = ((uint32_t)(0));
int32_t _Lj_37;
_Lj_37 = ((int32_t)(0));
for(int i = _Lhex_c_32; i > 0; ) {
i --;
int32_t _Ldigit_38;
_Ldigit_38 = ((int32_t)(_Tcm1_Fcm1_string_hex_value_1(_Lraw_0[_Li_8++])));
if(_Ldigit_38 < 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_39 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
_Tlibcp1_Fstdout_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_41, &_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, ": Invalid universal character escape\012", 37u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_39, &_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_41);
GP_RETURN((void)0, gp_reject,);
}
_Lcodepoint_36 = ((_Lcodepoint_36 * 16) + _Ldigit_38);
continue_3:;
_Lj_37++;
}
break_3:;
if(((_Lcodepoint_36 > 0x10ffff) || ((_Lcodepoint_36 >= 0xd800) && (_Lcodepoint_36 <= 0xdfff)))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt _L_44 = {0};
_Tlibcp1_Fstdout_1(&_L_44);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_44, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, ": Invalid Unicode code point in string literal\012", 47u, &_L_43);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_44);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_42, &_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_44);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_44);
GP_RETURN((void)0, gp_reject,);
}
if(_Lcodepoint_36 <= 0x7f) {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, _Lcodepoint_36, _Lli_2);
} else if(_Lcodepoint_36 <= 0x7ff) {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0xc0 | (_Lcodepoint_36 >> 6), _Lli_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | (_Lcodepoint_36 & 0x3f), _Lli_2);
} else if(_Lcodepoint_36 <= 0xffff) {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0xe0 | (_Lcodepoint_36 >> 12), _Lli_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | ((_Lcodepoint_36 >> 6) & 0x3f), _Lli_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | (_Lcodepoint_36 & 0x3f), _Lli_2);
} else {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0xf0 | (_Lcodepoint_36 >> 18), _Lli_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | ((_Lcodepoint_36 >> 12) & 0x3f), _Lli_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | ((_Lcodepoint_36 >> 6) & 0x3f), _Lli_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | (_Lcodepoint_36 & 0x3f), _Lli_2);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_45 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt _L_47 = {0};
_Tlibcp1_Fstdout_1(&_L_47);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_47, &_L_45);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_47, ": Unsupported escape sequence in string literal\012", 48u, &_L_46);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_47);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_45, &_L_47);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_46, &_L_47);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_47);
GP_RETURN((void)0, gp_reject,);
}
continue_0:;
}
break_0:;
}
struct _Tcm1_Texpr_string* _Tcm1_Fexpr_string_alloc_1(struct _Tcm1_Tline_info* _Lli_0) {
struct _Tcm1_Texpr_string* _Lexpr_6;
if(_Tcm1_Gexpr_str_c == (_Tcm1_Cstring_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_5, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": Too many string literal expressions (limit ", 45u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cstring_limit, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ")\012", 2u, &_L_4);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_1, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN(0, gp_reject,);
}
_Lexpr_6 = ((struct _Tcm1_Texpr_string*)((&_Tcm1_Gexpr_str_v[_Tcm1_Gexpr_str_c++])));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lexpr_6)._Mbase._Minfo, _Lli_0);
(*_Lexpr_6)._Mbase._Mtype = _Tcm1_Texpr_type_Cstring;
(*_Lexpr_6)._Mbytecode_offset = NULL;
struct _Tcm1_Texpr_string* ret_225_4 = _Lexpr_6;
return ret_225_4;
}
uint32_t _Tcm1_Fcm1_string_intern_candidate_4(uint32_t _Lstart_0, uint32_t _Lpos_1, struct _Tcm1_Tline_info* _Lli_2, uint32_t* _Lout_len_3) {
uint32_t _Llen_4;
uint32_t _Lcrc_5;
uint32_t _Lindex_12;
_Llen_4 = ((uint32_t)((_Lpos_1 - _Lstart_0)));
_Lcrc_5 = ((uint32_t)(crc32c(0, &_Tcm1_Gcm1_bytecode._Mstr[_Lstart_0], _Llen_4)));
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Tcm1_Gcm1_string_count; i > 0; ) {
i --;
if(((_Tcm1_Gcm1_string_crc32c_v[_Li_6] == _Lcrc_5) && (_Tcm1_Gcm1_string_len_v[_Li_6] == _Llen_4) && (memcmp(&_Tcm1_Gcm1_bytecode._Mstr[_Tcm1_Gcm1_string_offset_v[_Li_6]], &_Tcm1_Gcm1_bytecode._Mstr[_Lstart_0], _Llen_4) == 0))) {
(*_Lout_len_3) = _Llen_4;
uint32_t ret_1585_10 = _Tcm1_Gcm1_string_offset_v[_Li_6];
return ret_1585_10;
}
continue_0:;
_Li_6++;
}
break_0:;
if(_Tcm1_Gcm1_string_count == (_Tcm1_Cstring_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Too many unique string literals (limit ", 41u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cstring_limit, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ")\012", 2u, &_L_10);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN(0, gp_reject,);
}
_Tcm1_Gcm1_bytecode._Mstr[_Lpos_1++] = '\000';
_Lindex_12 = ((uint32_t)(_Tcm1_Gcm1_string_count++));
_Tcm1_Gcm1_string_offset_v[_Lindex_12] = _Lstart_0;
_Tcm1_Gcm1_string_len_v[_Lindex_12] = _Llen_4;
_Tcm1_Gcm1_string_crc32c_v[_Lindex_12] = _Lcrc_5;
_Tcm1_Gcm1_string_pos = _Lpos_1;
(*_Lout_len_3) = _Llen_4;
uint32_t ret_1599_4 = _Lstart_0;
return ret_1599_4;
}
struct _Tcm1_Tfunc* _Tcm1_Ffunc_add_1(bool _Lwith_code_0) {
uint8_t _Largc_1;
_Tcm1_Tstars _Lstars_2 = {0};
struct _Tcm1_Ttype* _Lresult_3;
struct _Tcm1_Tfunc* _Lf_4;
uint32_t _Ld_17;
_Largc_1 = ((uint8_t)(_Tcm1_Gfunc_arg_c));
_Tcm1_Gfunc_arg_c = 0;
_Lresult_3 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_3(_Tcm1_Gfunc_type, _Tcm1_Gfunc_stars, &_Lstars_2)));
_Lf_4 = ((struct _Tcm1_Tfunc*)(_Tcm1_Flookup_func_1(_Tcm1_Gfunc_name)));
if(_Lf_4 != NULL) {
GP_TRY(0, _Tcm1_Fcheck_signature_4,_Lf_4, _Lresult_3, _Lstars_2, _Largc_1);
if(!_Lwith_code_0) {
_Tcm1_Gfunc_decl_arg_c = _Tcm1_Gfunc_arg_start;
struct _Tcm1_Tfunc* ret_67_10 = _Lf_4;
return ret_67_10;
}
if((*_Lf_4)._Mcode != NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&_Tcm1_Gfunc_info, &_L_11, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Duplicate definition of '", 27u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_4)._Mname, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "'. First defined at ", 20u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lf_4)._Minfo, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_11, &_L_10);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_5, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN(0, gp_reject,);
}
} else {
if(_Tcm1_Gfunc_c >= (_Tcm1_Cfunc_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&_Tcm1_Gfunc_info, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ": Too many functions in this translation unit (limit ", 53u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cfunc_limit, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ")\012", 2u, &_L_15);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_12, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_16);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
GP_RETURN(0, gp_reject,);
}
_Lf_4 = (&_Tcm1_Gfunc_v[_Tcm1_Gfunc_c++]);
(*_Lf_4)._Mname = _Tcm1_Gfunc_name;
_Tcm1_Gfunc_slot[(*_Lf_4)._Mname] = _Tcm1_Gfunc_c;
(*_Lf_4)._Mcm1 = (_Tcm1_Gfunc_is_bytecode && !_Tcm1_Gfunc_extern);
if((*_Lf_4)._Mcm1) {
(*_Lf_4)._Mfunc_idx = _Tcm1_Gfunc_bc_idx++;
} else {
(*_Lf_4)._Mfunc_idx = _Tcm1_Gfunc_c_idx++;
}
(*_Lf_4)._Mtype_final = _Lresult_3;
(*_Lf_4)._Mstars_final = _Lstars_2;
(*_Lf_4)._Marg_c = _Largc_1;
(*_Lf_4)._Mextern = _Tcm1_Gfunc_extern;
}
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lf_4)._Minfo, &_Tcm1_Gfunc_info);
(*_Lf_4)._Mtype_src = _Tcm1_Gfunc_type;
(*_Lf_4)._Mstars_src = _Tcm1_Gfunc_stars;
(*_Lf_4)._Marg_start = _Tcm1_Gfunc_arg_start;
_Ld_17 = ((uint32_t)(GP_VALUE(0, _Tcm1_Fnew_decl_0,)));
if(_Lwith_code_0) {
_Tcm1_Gdecl_type_v[_Ld_17] = _Tcm1_Tdecl_type_Cfunc;
} else {
_Tcm1_Gdecl_type_v[_Ld_17] = _Tcm1_Tdecl_type_Cfunc_forward;
}
_Tcm1_Gdecl_ptr_v[_Ld_17] = _Lf_4;
struct _Tcm1_Tfunc* ret_96_4 = _Lf_4;
return ret_96_4;
}
void _Tcm1_Fbc_n8_1(uint8_t _Lval_0) {
GP_TRY((void)0, _Tcm1_Femit_2,&_Lval_0, 1);
}
void _Tcm1_Fbc_n16_1(uint16_t _Lval_0) {
GP_TRY((void)0, _Tcm1_Femit_2,&_Lval_0, 2);
}
void _Tcm1_Fbc_n32_1(uint32_t _Lval_0) {
GP_TRY((void)0, _Tcm1_Femit_2,&_Lval_0, 4);
}
void _Tcm1_Fbc_op_1(_Tcm1_Top _Lop_0) {
GP_TRY((void)0, _Tcm1_Femit_2,&_Lop_0, 1);
}
void _Tcm1_Tspace_Foutput_1(struct _Tcm1_Tspace* _Lspace_0) {
struct _Tcm1_Tstmt_if* _Lfirst_if_1;
struct _Tcm1_Tstmt* _Lstmt_base_2;
_Tcm1_Gspace_stack_v[_Tcm1_Gspace_stack_c++] = _Lspace_0;
_Lfirst_if_1 = ((struct _Tcm1_Tstmt_if*)(NULL));
_Lstmt_base_2 = ((struct _Tcm1_Tstmt*)((*_Lspace_0)._Mfirst));
while(_Lstmt_base_2 != NULL) {
switch((*_Lstmt_base_2)._Mtype) {
case _Tcm1_Tstmt_type_Cexpr:;
struct _Tcm1_Tstmt_expr* _Lstmt_3;
_Tcm1_Tstars _Lstars_c_4;
_Tcm1_Tstars _Lstars_bc_5;
_Lstmt_3 = ((struct _Tcm1_Tstmt_expr*)(_Lstmt_base_2));
GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Lstmt_3)._Mexpr, &_Lstars_c_4, &_Lstars_bc_5);
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
break;
case _Tcm1_Tstmt_type_Creturn:;
struct _Tcm1_Tstmt_return* _Lstmt_6;
_Lstmt_6 = ((struct _Tcm1_Tstmt_return*)(_Lstmt_base_2));
if((*_Lstmt_6)._Mexpr == NULL) {
if((((*(*_Tcm1_Gfunc)._Mtype_final)._Mkind == _Tcm1_Ttype_kind_Cvoid) && ((*_Tcm1_Gfunc)._Mstars_final == _Tcm1_Tstars_C0))) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Creturn);
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdbuf_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lstmt_base_2)._Minfo, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Function '", 12u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Tcm1_Gfunc)._Mname, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "' must return a value of type ", 30u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_11);
GP_TRY((void)0, _Tcm1_Fdescribe_2,(*_Tcm1_Gfunc)._Mtype_final, (*_Tcm1_Gfunc)._Mstars_final);
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_13, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
GP_RETURN((void)0, gp_reject,);
}
} else {
if((((*(*_Tcm1_Gfunc)._Mtype_final)._Mkind == _Tcm1_Ttype_kind_Cvoid) && ((*_Tcm1_Gfunc)._Mstars_final == _Tcm1_Tstars_C0))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Tlibcp1_Fstdout_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lstmt_base_2)._Minfo, &_L_18, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, ": Function '", 12u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Tcm1_Gfunc)._Mname, &_L_18, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, "' returns void. Remove the value after 'return'.\012", 49u, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_14, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_18);
GP_RETURN((void)0, gp_reject,);
} else {
_Tcm1_Tstars _Lstars_c_19;
_Tcm1_Tstars _Lstars_bc_20;
struct _Tcm1_Ttype* _Ltype_21;
_Ltype_21 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Lstmt_6)._Mexpr, &_Lstars_c_19, &_Lstars_bc_20)));
GP_TRY((void)0, _Tcm1_Fconvert_value_8,_Ltype_21, _Lstars_c_19, _Tcm1_Fexpr_is_zero_1((*_Lstmt_6)._Mexpr), (*_Tcm1_Gfunc)._Mtype_final, (*_Tcm1_Gfunc)._Mstars_final, &(*_Lstmt_base_2)._Minfo, _Tcm1_Gfunc, -1);
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop_return);
}
}
break;
case _Tcm1_Tstmt_type_Cif:;
struct _Tcm1_Tstmt_if* _Lstmt_22;
_Lstmt_22 = ((struct _Tcm1_Tstmt_if*)(_Lstmt_base_2));
_Lfirst_if_1 = _Lstmt_22;
GP_TRY((void)0, _Tcm1_Fstmt_if_output_1,_Lstmt_22);
if((*_Lstmt_22)._Mnext == NULL) {
_Tcm1_Fstmt_if_patch_end_1(_Lfirst_if_1);
_Lfirst_if_1 = NULL;
}
break;
case _Tcm1_Tstmt_type_Celif:;
struct _Tcm1_Tstmt_if* _Lstmt_23;
_Lstmt_23 = ((struct _Tcm1_Tstmt_if*)(_Lstmt_base_2));
GP_TRY((void)0, _Tcm1_Fstmt_if_output_1,_Lstmt_23);
if((*_Lstmt_23)._Mnext == NULL) {
_Tcm1_Fstmt_if_patch_end_1(_Lfirst_if_1);
_Lfirst_if_1 = NULL;
}
break;
case _Tcm1_Tstmt_type_Celse:;
struct _Tcm1_Tstmt_else* _Lstmt_24;
_Lstmt_24 = ((struct _Tcm1_Tstmt_else*)(_Lstmt_base_2));
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,(*_Lstmt_24)._Mspace);
_Tcm1_Fstmt_if_patch_end_1(_Lfirst_if_1);
_Lfirst_if_1 = NULL;
break;
case _Tcm1_Tstmt_type_Cblock:;
struct _Tcm1_Tstmt_block* _Lstmt_25;
_Lstmt_25 = ((struct _Tcm1_Tstmt_block*)(_Lstmt_base_2));
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,(*_Lstmt_25)._Mspace);
break;
case _Tcm1_Tstmt_type_Cwhile:;
struct _Tcm1_Tstmt_loop* _Lstmt_26;
_Lstmt_26 = ((struct _Tcm1_Tstmt_loop*)(_Lstmt_base_2));
GP_TRY((void)0, _Tcm1_Fstmt_while_output_1,_Lstmt_26);
break;
case _Tcm1_Tstmt_type_Cdo_while:;
struct _Tcm1_Tstmt_loop* _Lstmt_27;
_Lstmt_27 = ((struct _Tcm1_Tstmt_loop*)(_Lstmt_base_2));
GP_TRY((void)0, _Tcm1_Fstmt_do_while_output_1,_Lstmt_27);
break;
case _Tcm1_Tstmt_type_Cfor:;
struct _Tcm1_Tstmt_loop* _Lstmt_28;
_Lstmt_28 = ((struct _Tcm1_Tstmt_loop*)(_Lstmt_base_2));
GP_TRY((void)0, _Tcm1_Fstmt_for_output_1,_Lstmt_28);
break;
case _Tcm1_Tstmt_type_Cswitch:;
struct _Tcm1_Tstmt_switch* _Lstmt_29;
_Lstmt_29 = ((struct _Tcm1_Tstmt_switch*)(_Lstmt_base_2));
GP_TRY((void)0, _Tcm1_Fstmt_switch_output_1,_Lstmt_29);
break;
case _Tcm1_Tstmt_type_Ccase:;
struct _Tcm1_Tstmt_label* _Lstmt_30;
_Lstmt_30 = ((struct _Tcm1_Tstmt_label*)(_Lstmt_base_2));
GP_TRY((void)0, _Tcm1_Fstmt_label_output_1,_Lstmt_30);
break;
case _Tcm1_Tstmt_type_Cdefault:;
struct _Tcm1_Tstmt_label* _Lstmt_31;
_Lstmt_31 = ((struct _Tcm1_Tstmt_label*)(_Lstmt_base_2));
GP_TRY((void)0, _Tcm1_Fstmt_label_output_1,_Lstmt_31);
break;
case _Tcm1_Tstmt_type_Cbreak:;
GP_TRY((void)0, _Tcm1_Fcontrol_output_break_1,&(*_Lstmt_base_2)._Minfo);
break;
case _Tcm1_Tstmt_type_Ccontinue:;
GP_TRY((void)0, _Tcm1_Fcontrol_output_continue_1,&(*_Lstmt_base_2)._Minfo);
break;
case _Tcm1_Tstmt_type_Cnamed_label:;
struct _Tcm1_Tstmt_named_label* _Lstmt_32;
_Lstmt_32 = ((struct _Tcm1_Tstmt_named_label*)(_Lstmt_base_2));
GP_TRY((void)0, _Tcm1_Fstmt_named_label_output_1,_Lstmt_32);
break;
case _Tcm1_Tstmt_type_Cgoto:;
struct _Tcm1_Tstmt_goto* _Lstmt_33;
_Lstmt_33 = ((struct _Tcm1_Tstmt_goto*)(_Lstmt_base_2));
GP_TRY((void)0, _Tcm1_Fstmt_goto_output_1,_Lstmt_33);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_37 = {0};
struct _Tlibcp1_Tfmt _L_38 = {0};
_Tlibcp1_Fstdout_1(&_L_38);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lstmt_base_2)._Minfo, &_L_38, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, ": CM1 cannot generate bytecode for a '", 38u, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_Tstmt_type_1_2((*_Lstmt_base_2)._Mtype, &_L_38, &_L_36);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, "' statement.\012", 13u, &_L_37);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_38);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_34, &_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_37, &_L_38);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_38);
GP_RETURN((void)0, gp_reject,);
break;
}
_Lstmt_base_2 = (*_Lstmt_base_2)._Mnext;
continue_0:;
}
break_0:;
_Tcm1_Gspace_stack_c--;
}
void _Tcm1_Fstmt_goto_resolve_0() {
int32_t _Li_0;
_Li_0 = ((int32_t)(0));
for(int i = _Tcm1_Ggoto_jump_c; i > 0; ) {
i --;
struct _Tcm1_Tgoto_jump_entry* _Ljump_1;
bool _Lfound_2;
_Ljump_1 = ((struct _Tcm1_Tgoto_jump_entry*)((&_Tcm1_Ggoto_jump_v[_Li_0])));
_Lfound_2 = ((bool)(false));
int32_t _Lj_3;
_Lj_3 = ((int32_t)(0));
for(int i = _Tcm1_Gnamed_label_c; i > 0; ) {
i --;
struct _Tcm1_Tnamed_label_entry* _Llabel_4;
_Llabel_4 = ((struct _Tcm1_Tnamed_label_entry*)((&_Tcm1_Gnamed_label_v[_Lj_3])));
if((*_Llabel_4)._Mname == (*_Ljump_1)._Mname) {
_Tcm1_Fbc_jump_set_2((*_Ljump_1)._Mjump_ptr, (*_Llabel_4)._Mbytecode_pos);
_Lfound_2 = true;
goto break_1;
}
continue_1:;
_Lj_3++;
}
break_1:;
if(!_Lfound_2) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Ljump_1)._Minfo, &_L_9, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": Goto references undefined label '", 35u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ljump_1)._Mname, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "'\012", 2u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
}
continue_0:;
_Li_0++;
}
break_0:;
_Tcm1_Gnamed_label_c = 0;
_Tcm1_Ggoto_jump_c = 0;
}
uint16_t _Tcm1_Fbind_local_2(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Lli_1) {
uint16_t _Lprior_2;
struct _Tcm1_Tspace* _Lspace_3;
uint16_t _Lindex_12;
struct _Tcm1_Tbinding* _Lentry_13;
_Lprior_2 = ((uint16_t)(_Tcm1_Glocal_slot[_Lname_0]));
_Lspace_3 = ((struct _Tcm1_Tspace*)(_Tcm1_Gspace_stack_v[(_Tcm1_Gspace_stack_c - 1)]));
if(_Lprior_2 > (*_Lspace_3)._Mmark) {
struct _Tcm1_Tbinding* _Lfirst_4;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Lfirst_4 = ((struct _Tcm1_Tbinding*)((&_Tcm1_Gbindings[(_Lprior_2 - 1)])));
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_1, &_L_11, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Variable '", 12u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "' was already declared at ", 26u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&_Tcm1_Glvar_v[(*_Lfirst_4)._Mindex]._Minfo, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_11, &_L_10);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_5, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN(0, gp_reject,);
}
_Lindex_12 = ((uint16_t)(GP_VALUE(0, _Tcm1_Fnew_local_1,_Lli_1)));
_Lentry_13 = ((struct _Tcm1_Tbinding*)((&_Tcm1_Gbindings[_Tcm1_Gbinding_c++])));
(*_Lentry_13)._Mname = _Lname_0;
(*_Lentry_13)._Mindex = _Lindex_12;
(*_Lentry_13)._Mprevious = _Lprior_2;
_Tcm1_Glocal_slot[_Lname_0] = _Tcm1_Gbinding_c;
uint16_t ret_447_4 = _Lindex_12;
return ret_447_4;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(const char* _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
(*_Lf_2)._Mstr = _Lc_0;
(*_Lf_2)._Mlen = strlen(_Lc_0);
(*_Lfmt_1)._Mcap += (*_Lf_2)._Mlen;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(uint32_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 10;
(*_Lf_2)._Mu32 = _Lu_0;
}
uint32_t _Tcm1_Ftype_storage_align_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Lli_2) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
if(_Lstars_1 != _Tcm1_Tstars_C0) {
uint32_t ret_1361_7 = cm1_target_pointer_size();
return ret_1361_7;
}
switch((*_Ltype_0)._Mkind) {
case _Tcm1_Ttype_kind_Ci8:;
int32_t ret_1364_18 = 1;
return ret_1364_18;
break;
case _Tcm1_Ttype_kind_Cu8:;
int32_t ret_1365_18 = 1;
return ret_1365_18;
break;
case _Tcm1_Ttype_kind_Cchar:;
int32_t ret_1366_20 = 1;
return ret_1366_20;
break;
case _Tcm1_Ttype_kind_Ci16:;
int32_t ret_1367_19 = 2;
return ret_1367_19;
break;
case _Tcm1_Ttype_kind_Cu16:;
int32_t ret_1368_19 = 2;
return ret_1368_19;
break;
case _Tcm1_Ttype_kind_Ci32:;
int32_t ret_1369_19 = 4;
return ret_1369_19;
break;
case _Tcm1_Ttype_kind_Cu32:;
int32_t ret_1370_19 = 4;
return ret_1370_19;
break;
case _Tcm1_Ttype_kind_Cf32:;
int32_t ret_1371_19 = 4;
return ret_1371_19;
break;
case _Tcm1_Ttype_kind_Ci64:;
int32_t ret_1372_19 = 8;
return ret_1372_19;
break;
case _Tcm1_Ttype_kind_Cu64:;
int32_t ret_1373_19 = 8;
return ret_1373_19;
break;
case _Tcm1_Ttype_kind_Cf64:;
int32_t ret_1374_19 = 8;
return ret_1374_19;
break;
case _Tcm1_Ttype_kind_Cenum:;
int32_t ret_1375_20 = 4;
return ret_1375_20;
break;
}
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_0)) {
if((*_Ltype_0)._Mfield_v == NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": Struct or union type is incomplete\012", 37u, &_L_4);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN(0, gp_reject,);
}
uint8_t ret_1382_7 = (*_Ltype_0)._Malign;
return ret_1382_7;
}
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Type '", 8u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_0)._Mkind, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "' does not have an alignment\012", 29u, &_L_9);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN(0, gp_reject,);
int32_t ret_1386_4 = 0;
return ret_1386_4;
}
void _Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2(_Tcm1_Ttype_kind _Lkind_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Ttype_kind_Fcp1_name_1(_Lkind_0), _Lfmt_1, _Lf_2);
}
void _Tcm1_Freset_ids_0() {
int32_t _Li_0;
_Li_0 = ((int32_t)(0));
for(int i = ((uint32_t)(_Tcm1_Gid_c)); i > 0; ) {
i --;
_Tcm1_Gslots[_Tcm1_Gused_slot[_Li_0]] = 0;
continue_0:;
_Li_0++;
}
break_0:;
_Tcm1_Gid_c = ((_Tcm1_Tid)(0));
}
void _Tcm1_Fbuiltin_type_3(const char* _Lname_0, uint32_t _Llen_1, _Tcm1_Ttype_kind _Lkind_2) {
struct _Tcm1_Ttype* _Ltype_3;
_Ltype_3 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Fnew_type_0,)));
(*_Ltype_3)._Mname = GP_VALUE((void)0, _Tcm1_Fid_get_2,_Lname_0, _Llen_1);
(*_Ltype_3)._Mkind = _Lkind_2;
}
void _Tcm1_Tlexer_Finit_2(struct _Tcm1_Tlexer* _Llex_0, uint8_t* _Ldata_1) {
(*_Llex_0).start = _Ldata_1;
(*_Llex_0).cursor = _Ldata_1;
}
struct _Tcm1_Ttype* _Tcm1_Fbuiltin_type_token_1(_Tcm1_Ttoken _Ltok_0) {
switch(_Ltok_0) {
case _Tcm1_Ttoken_Cint64:;
struct _Tcm1_Ttype* ret_1306_21 = &_Tcm1_Gtype_v[7];
return ret_1306_21;
break;
case _Tcm1_Ttoken_Cint32:;
struct _Tcm1_Ttype* ret_1307_21 = &_Tcm1_Gtype_v[5];
return ret_1307_21;
break;
case _Tcm1_Ttoken_Cint16:;
struct _Tcm1_Ttype* ret_1308_21 = &_Tcm1_Gtype_v[3];
return ret_1308_21;
break;
case _Tcm1_Ttoken_Cint8:;
struct _Tcm1_Ttype* ret_1309_20 = &_Tcm1_Gtype_v[1];
return ret_1309_20;
break;
case _Tcm1_Ttoken_Cuint64:;
struct _Tcm1_Ttype* ret_1310_22 = &_Tcm1_Gtype_v[8];
return ret_1310_22;
break;
case _Tcm1_Ttoken_Cuint32:;
struct _Tcm1_Ttype* ret_1311_22 = &_Tcm1_Gtype_v[6];
return ret_1311_22;
break;
case _Tcm1_Ttoken_Cuint16:;
struct _Tcm1_Ttype* ret_1312_22 = &_Tcm1_Gtype_v[4];
return ret_1312_22;
break;
case _Tcm1_Ttoken_Cuint8:;
struct _Tcm1_Ttype* ret_1313_21 = &_Tcm1_Gtype_v[2];
return ret_1313_21;
break;
case _Tcm1_Ttoken_Cf32:;
struct _Tcm1_Ttype* ret_1314_19 = &_Tcm1_Gtype_v[9];
return ret_1314_19;
break;
case _Tcm1_Ttoken_Cf64:;
struct _Tcm1_Ttype* ret_1315_19 = &_Tcm1_Gtype_v[10];
return ret_1315_19;
break;
case _Tcm1_Ttoken_Cchar:;
struct _Tcm1_Ttype* ret_1316_20 = &_Tcm1_Gtype_v[11];
return ret_1316_20;
break;
case _Tcm1_Ttoken_Cvoid:;
struct _Tcm1_Ttype* ret_1317_20 = &_Tcm1_Gtype_v[0];
return ret_1317_20;
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tlibcp1_Fstdout_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "Internal error: Token '", 23u, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Ttoken_Fcp1_name_1(_Ltok_0), &_L_4, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "' is not an integer type\012", 25u, &_L_3);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_4);
GP_RETURN(0, gp_reject,);
break;
}
void* ret_1323_4 = NULL;
return ret_1323_4;
}
struct _Tcm1_Ttype* _Tcm1_Ftag_type_get_2(_Tcm1_Tid _Lid_0, _Tcm1_Ttype_kind _Lkind_1) {
uint16_t _Lslot_2;
struct _Tcm1_Ttype* _Ltype_8;
_Lslot_2 = ((uint16_t)(_Tcm1_Gtag_slot[_Lid_0]));
if(_Lslot_2 != 0) {
struct _Tcm1_Ttype* _Ltype_3;
_Ltype_3 = ((struct _Tcm1_Ttype*)((&_Tcm1_Gtype_v[(_Lslot_2 - 1)])));
if((*_Ltype_3)._Mkind != _Lkind_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Tag '", 5u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lid_0, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "' was used with conflicting struct, union, or enum kinds\012", 57u, &_L_6);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN(0, gp_reject,);
}
struct _Tcm1_Ttype* ret_1417_7 = _Ltype_3;
return ret_1417_7;
}
_Ltype_8 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Fnew_type_0,)));
_Tcm1_Gtag_slot[_Lid_0] = _Tcm1_Gtype_c;
(*_Ltype_8)._Mname = _Lid_0;
(*_Ltype_8)._Mkind = _Lkind_1;
struct _Tcm1_Ttype* ret_1423_4 = _Ltype_8;
return ret_1423_4;
}
void _Tcm1_Tline_info_Finit_4(struct _Tcm1_Tline_info* _Lli_0, const char* _Lpath_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
(*_Lli_0)._Mpath = _Lpath_1;
(*_Lli_0)._Mrow = _Lrow_2;
(*_Lli_0)._Mcol = _Lcol_3;
}
int32_t _Tcm1_Fcm1_char_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2) {
uint32_t _Lvalue_3;
uint32_t _Lchar_c_4;
uint32_t _Lend_5;
if(((_Lraw_len_1 < 3) || (_Lraw_0[0] != ((char)(39))) || (_Lraw_0[(_Lraw_len_1 - 1)] != ((char)(39))))) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Lli_2, "Invalid character literal");
}
_Lvalue_3 = ((uint32_t)(0));
_Lchar_c_4 = ((uint32_t)(0));
_Lend_5 = ((uint32_t)((_Lraw_len_1 - 1)));
int32_t _Li_6;
_Li_6 = ((int32_t)(1));
while(_Li_6 < _Lend_5) {
uint32_t _Lc_7;
_Lc_7 = ((uint32_t)(((const uint8_t)(_Lraw_0[_Li_6++]))));
if(_Lc_7 == 92) {
uint8_t _Lescaped_8;
if(_Li_6 == _Lend_5) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Lli_2, "Incomplete escape sequence in character literal");
}
_Lescaped_8 = ((uint8_t)(((const uint8_t)(_Lraw_0[_Li_6++]))));
if(_Lescaped_8 == 'a') {
_Lc_7 = 7;
} else if(_Lescaped_8 == 'b') {
_Lc_7 = 8;
} else if(_Lescaped_8 == 'f') {
_Lc_7 = 12;
} else if(_Lescaped_8 == 'n') {
_Lc_7 = 10;
} else if(_Lescaped_8 == 'r') {
_Lc_7 = 13;
} else if(_Lescaped_8 == 't') {
_Lc_7 = 9;
} else if(_Lescaped_8 == 'v') {
_Lc_7 = 11;
} else if(((_Lescaped_8 == 34) || (_Lescaped_8 == 39) || (_Lescaped_8 == 63) || (_Lescaped_8 == 92))) {
_Lc_7 = _Lescaped_8;
} else if(((_Lescaped_8 >= '0') && (_Lescaped_8 <= '7'))) {
int32_t _Ldigit_c_9;
_Lc_7 = (_Lescaped_8 - '0');
_Ldigit_c_9 = ((int32_t)(1));
while(((_Ldigit_c_9 < 3) && (_Li_6 < _Lend_5))) {
uint8_t _Ldigit_10;
_Ldigit_10 = ((uint8_t)(((const uint8_t)(_Lraw_0[_Li_6]))));
if(((_Ldigit_10 < '0') || (_Ldigit_10 > '7'))) {
goto break_1;
}
_Lc_7 = ((_Lc_7 * 8) + (_Ldigit_10 - '0'));
_Ldigit_c_9++;
_Li_6++;
continue_1:;
}
break_1:;
if(_Lc_7 > 255) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Lli_2, "Octal escape is too large for a character");
}
} else if(_Lescaped_8 == 'x') {
int32_t _Ldigit_c_11;
_Lc_7 = 0;
_Ldigit_c_11 = ((int32_t)(0));
while(_Li_6 < _Lend_5) {
int32_t _Ldigit_12;
_Ldigit_12 = ((int32_t)(_Tcm1_Fcm1_string_hex_value_1(_Lraw_0[_Li_6])));
if(_Ldigit_12 < 0) {
goto break_2;
}
if(_Lc_7 > ((255 - _Ldigit_12) / 16)) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Lli_2, "Hexadecimal escape is too large for a character");
}
_Lc_7 = ((_Lc_7 * 16) + _Ldigit_12);
_Ldigit_c_11++;
_Li_6++;
continue_2:;
}
break_2:;
if(_Ldigit_c_11 == 0) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Lli_2, "Hexadecimal escape requires at least one digit");
}
} else {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Lli_2, "Unsupported escape sequence in character literal");
}
}
_Lvalue_3 = ((_Lvalue_3 << 8) | _Lc_7);
_Lchar_c_4++;
continue_0:;
}
break_0:;
if(_Lchar_c_4 == 0) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Lli_2, "Empty character literal");
}
if(((_Lchar_c_4 == 1) && cm1_char_is_signed() && ((_Lvalue_3 & 0x80) != 0))) {
_Lvalue_3 |= 0xffffff00;
}
int32_t ret_1576_4 = ((int32_t)(_Lvalue_3));
return ret_1576_4;
}
uint32_t _Tcm1_Fcm1_u32_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2) {
uint32_t ret_1489_4 = ((uint32_t)(GP_VALUE(0, _Tcm1_Fcm1_integer_literal_value_6,_Lraw_0, _Lraw_len_1, UINT64_C(4294967295), "Unsigned", "uint32_t", _Lli_2)));
return ret_1489_4;
}
uint64_t _Tcm1_Fcm1_i64_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2) {
uint64_t ret_1493_4 = GP_VALUE(0, _Tcm1_Fcm1_integer_literal_value_6,_Lraw_0, _Lraw_len_1, UINT64_C(9223372036854775807), "Signed", "int64_t", _Lli_2);
return ret_1493_4;
}
uint64_t _Tcm1_Fcm1_u64_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Lli_2) {
uint64_t ret_1497_4 = GP_VALUE(0, _Tcm1_Fcm1_integer_literal_value_6,_Lraw_0, _Lraw_len_1, UINT64_C(18446744073709551615), "Unsigned", "uint64_t", _Lli_2);
return ret_1497_4;
}
bool _Tcm1_Ttype_Fis_floating_1(struct _Tcm1_Ttype* _Ltype_0) {
bool ret_1088_7 = (((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cf32) || ((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cf64));
return ret_1088_7;
}
void _Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(struct _Tcm1_Texpr* _Lexpr_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cm1_line_info* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lexpr_0)._Minfo, _Lfmt_1, _Lf_2);
}
_Tcm1_Tid _Tcm1_Fexpr_printf_helper_id_2(char _Lconversion_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
if(((_Lconversion_0 == 'd') || (_Lconversion_0 == 'i'))) {
_Tcm1_Tid ret_272_7 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_d", 12);
return ret_272_7;
}
if(_Lconversion_0 == 'u') {
_Tcm1_Tid ret_274_27 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_u", 12);
return ret_274_27;
}
if(_Lconversion_0 == 'o') {
_Tcm1_Tid ret_275_27 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_o", 12);
return ret_275_27;
}
if(((_Lconversion_0 == 'x') || (_Lconversion_0 == 'X'))) {
_Tcm1_Tid ret_277_7 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_x", 12);
return ret_277_7;
}
if(((_Lconversion_0 == 'f') || (_Lconversion_0 == 'F') || (_Lconversion_0 == 'e') || (_Lconversion_0 == 'E') || (_Lconversion_0 == 'g') || (_Lconversion_0 == 'G') || (_Lconversion_0 == 'a') || (_Lconversion_0 == 'A'))) {
_Tcm1_Tid ret_283_7 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_f", 12);
return ret_283_7;
}
if(_Lconversion_0 == 'c') {
_Tcm1_Tid ret_285_27 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_c", 12);
return ret_285_27;
}
if(_Lconversion_0 == 's') {
_Tcm1_Tid ret_286_27 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_s", 12);
return ret_286_27;
}
if(_Lconversion_0 == 'p') {
_Tcm1_Tid ret_287_27 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_p", 12);
return ret_287_27;
}
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_1, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Unsupported printf conversion '%", 34u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(_Lconversion_0, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "'\012", 2u, &_L_5);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN(0, gp_reject,);
_Tcm1_Tid ret_290_4 = _Tcm1_Tid_Cnil;
return ret_290_4;
}
struct _Tcm1_Texpr* _Tcm1_Fexpr_string_decoded_3(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Lli_2) {
struct _Tcm1_Texpr_string* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_string*)(GP_VALUE(0, _Tcm1_Fexpr_string_alloc_1,_Lli_2)));
(*_Lexpr_3)._Mraw = NULL;
(*_Lexpr_3)._Mraw_len = 0;
(*_Lexpr_3)._Mstr_offset = GP_VALUE(0, _Tcm1_Fcm1_string_intern_decoded_4,_Ldecoded_0, _Llen_1, _Lli_2, &(*_Lexpr_3)._Mstr_len);
struct _Tcm1_Texpr_string* ret_261_4 = _Lexpr_3;
return ret_261_4;
}
struct _Tcm1_Texpr* _Tcm1_Fexpr_string_printf_text_3(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Lli_2) {
struct _Tcm1_Texpr_string* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_string*)(GP_VALUE(0, _Tcm1_Fexpr_string_alloc_1,_Lli_2)));
(*_Lexpr_3)._Mraw = NULL;
(*_Lexpr_3)._Mraw_len = 0;
(*_Lexpr_3)._Mstr_offset = GP_VALUE(0, _Tcm1_Fcm1_string_intern_printf_text_4,_Ldecoded_0, _Llen_1, _Lli_2, &(*_Lexpr_3)._Mstr_len);
struct _Tcm1_Texpr_string* ret_268_4 = _Lexpr_3;
return ret_268_4;
}
struct _Tcm1_Tfunc* _Tcm1_Flookup_func_1(_Tcm1_Tid _Lname_0) {
uint16_t _Lslot_1;
_Lslot_1 = ((uint16_t)(_Tcm1_Gfunc_slot[_Lname_0]));
if(_Lslot_1 == 0) {
void* ret_17_19 = NULL;
return ret_17_19;
}
struct _Tcm1_Tfunc* ret_18_4 = &_Tcm1_Gfunc_v[(_Lslot_1 - 1)];
return ret_18_4;
}
uint16_t _Tcm1_Fnew_local_1(struct _Tcm1_Tline_info* _Lli_0) {
if(_Tcm1_Glvar_c >= _Tcm1_Clvar_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_5, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": Too many local variables in this function (limit ", 51u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Clvar_limit, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ")\012", 2u, &_L_4);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_1, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN(0, gp_reject,);
}
uint16_t ret_431_4 = _Tcm1_Glvar_c++;
return ret_431_4;
}
void _Tcm1_Fcm1_string_put_3(uint32_t* _Lpos_0, uint32_t _Lvalue_1, struct _Tcm1_Tline_info* _Lli_2) {
if((*_Lpos_0) >= ((_Tcm1_Ccm1_string_byte_limit) - 1)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_2, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": String literal storage limit exceeded\012", 40u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN((void)0, gp_reject,);
}
_Tcm1_Gcm1_bytecode._Mstr[(*_Lpos_0)++] = ((char)(_Lvalue_1));
}
int32_t _Tcm1_Fcm1_string_hex_value_1(char _Lc_0) {
if(((_Lc_0 >= '0') && (_Lc_0 <= '9'))) {
char ret_1448_34 = _Lc_0 - '0';
return ret_1448_34;
}
if(((_Lc_0 >= 'a') && (_Lc_0 <= 'f'))) {
char ret_1449_34 = (_Lc_0 - 'a') + 10;
return ret_1449_34;
}
if(((_Lc_0 >= 'A') && (_Lc_0 <= 'F'))) {
char ret_1450_34 = (_Lc_0 - 'A') + 10;
return ret_1450_34;
}
int32_t ret_1451_4 = -1;
return ret_1451_4;
}
void _Tcm1_Fcheck_signature_4(struct _Tcm1_Tfunc* _Lf_0, struct _Tcm1_Ttype* _Lresult_1, _Tcm1_Tstars _Lstars_2, uint8_t _Largc_3) {
if(((_Lresult_1 != (*_Lf_0)._Mtype_final) || (_Lstars_2 != (*_Lf_0)._Mstars_final))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdbuf_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&_Tcm1_Gfunc_info, &_L_10, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Conflicting return type for '", 31u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_0)._Mname, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "'. Previous declaration at ", 27u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lf_0)._Minfo, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, " expects ", 9u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_10);
GP_TRY((void)0, _Tcm1_Fexpected_type_4,(*_Lf_0)._Mtype_final, (*_Lf_0)._Mstars_final, _Lresult_1, _Lstars_2);
}
if(_Largc_3 != (*_Lf_0)._Marg_c) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tlibcp1_Fstdout_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&_Tcm1_Gfunc_info, &_L_21, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, ": '", 3u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_0)._Mname, &_L_21, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "' has ", 6u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Largc_3, &_L_21, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, " parameters, expected ", 22u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2((*_Lf_0)._Marg_c, &_L_21, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, " from ", 6u, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lf_0)._Minfo, &_L_21, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_21, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_11, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_21);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_15, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_21);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_17, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_21);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_19, &_L_21);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_21);
GP_RETURN((void)0, gp_reject,);
}
int32_t _Li_22;
_Li_22 = ((int32_t)(0));
for(int i = _Largc_3; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lold_23;
struct _Tcm1_Tfunc_decl_arg* _Larg_24;
_Lold_23 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gfunc_decl_arg_v[((*_Lf_0)._Marg_start + _Li_22)])));
_Larg_24 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gfunc_decl_arg_v[(_Tcm1_Gfunc_arg_start + _Li_22)])));
if((((*_Larg_24)._Mtype_final != (*_Lold_23)._Mtype_final) || ((*_Larg_24)._Mstars_final != (*_Lold_23)._Mstars_final))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
_Tlibcp1_Fstdbuf_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Larg_24)._Minfo, &_L_33, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, ": Conflicting type for parameter ", 33u, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Li_22 + 1, &_L_33, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, " of '", 5u, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_0)._Mname, &_L_33, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, "'. Previous declaration at ", 27u, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lold_23)._Minfo, &_L_33, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, " expects ", 9u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_25, &_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_33);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_27, &_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_33);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_31, &_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_33);
GP_TRY((void)0, _Tcm1_Fexpected_type_4,(*_Lold_23)._Mtype_final, (*_Lold_23)._Mstars_final, (*_Larg_24)._Mtype_final, (*_Larg_24)._Mstars_final);
}
continue_0:;
_Li_22++;
}
break_0:;
}
static inline void _Tcm1_Femit_2(void* _Ldata_0, size_t _Lsize_1) {
if(_Lsize_1 > (_Tcm1_Gcode_end - _Tcm1_Gcm1_bytecode_wtr._Mpos)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "CM1 bytecode exceeds 16 MiB\012", 28u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
GP_RETURN((void)0, gp_reject,);
}
memcpy(_Tcm1_Gcm1_bytecode_wtr._Mref, _Ldata_0, _Lsize_1);
_Tcm1_Gcm1_bytecode_wtr._Mpos += _Lsize_1;
}
struct _Tcm1_Ttype* _Tcm1_Texpr_Foutput_3(struct _Tcm1_Texpr* _Lexpr_base_0, _Tcm1_Tstars* _Lout_stars_c_1, _Tcm1_Tstars* _Lout_stars_bc_2) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_404 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_405 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_406 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_407 = {0};
struct _Tlibcp1_Tfmt _L_408 = {0};
switch((*_Lexpr_base_0)._Mtype) {
case _Tcm1_Texpr_type_Ccall:;
struct _Tcm1_Texpr_call* _Lexpr_3;
struct _Tcm1_Tfunc* _Lfunc_4;
uint32_t _Lfunc_arg_start_5;
struct _Tcm1_Ttype* _Ltype_11;
_Lexpr_3 = ((struct _Tcm1_Texpr_call*)(_Lexpr_base_0));
_Lfunc_4 = ((struct _Tcm1_Tfunc*)((*_Lexpr_3)._Mfunc));
_Lfunc_arg_start_5 = ((uint32_t)((*_Lfunc_4)._Marg_start));
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = (*_Lexpr_3)._Marg_c; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lfarg_7;
_Tcm1_Tstars _Lstars_c_8;
_Tcm1_Tstars _Lstars_bc_9;
struct _Tcm1_Ttype* _Ltype_10;
_Lfarg_7 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gfunc_decl_arg_v[(_Lfunc_arg_start_5 + _Li_6)])));
_Ltype_10 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Marg_v[_Li_6], &_Lstars_c_8, &_Lstars_bc_9)));
GP_TRY(0, _Tcm1_Fconvert_value_8,_Ltype_10, _Lstars_c_8, _Tcm1_Fexpr_is_zero_1((*_Lexpr_3)._Marg_v[_Li_6]), (*_Lfarg_7)._Mtype_final, (*_Lfarg_7)._Mstars_final, &(*(*_Lexpr_3)._Marg_v[_Li_6])._Minfo, _Lfunc_4, _Li_6);
continue_0:;
_Li_6++;
}
break_0:;
if((*_Lfunc_4)._Mcm1) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccall_cm1);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccall_c);
}
GP_TRY(0, _Tcm1_Fbc_n16_1,(*_Lfunc_4)._Mfunc_idx);
_Ltype_11 = ((struct _Tcm1_Ttype*)((*_Lfunc_4)._Mtype_final));
if((_Tcm1_Ttype_Fis_aggregate_1(_Ltype_11) && ((*_Lfunc_4)._Mstars_final == _Tcm1_Tstars_C0))) {
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
} else {
(*_Lout_stars_c_1) = (*_Lfunc_4)._Mstars_final;
(*_Lout_stars_bc_2) = (*_Lfunc_4)._Mstars_final;
}
struct _Tcm1_Ttype* ret_642_13 = (*_Lfunc_4)._Mtype_final;
return ret_642_13;
break;
case _Tcm1_Texpr_type_Ci32:;
struct _Tcm1_Texpr_i32* _Lexpr_12;
_Lexpr_12 = ((struct _Tcm1_Texpr_i32*)(_Lexpr_base_0));
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_i32);
GP_TRY(0, _Tcm1_Fbc_n32_1,(*_Lexpr_12)._Mi32);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_650_13 = &_Tcm1_Gtype_v[5];
return ret_650_13;
break;
case _Tcm1_Texpr_type_Cu32:;
struct _Tcm1_Texpr_u32* _Lexpr_13;
_Lexpr_13 = ((struct _Tcm1_Texpr_u32*)(_Lexpr_base_0));
GP_TRY(0, _Tcm1_Fbc_push_u32_1,(*_Lexpr_13)._Mu32);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_657_13 = &_Tcm1_Gtype_v[6];
return ret_657_13;
break;
case _Tcm1_Texpr_type_Ci64:;
struct _Tcm1_Texpr_i64* _Lexpr_14;
_Lexpr_14 = ((struct _Tcm1_Texpr_i64*)(_Lexpr_base_0));
GP_TRY(0, _Tcm1_Fbc_push_i64_1,(*_Lexpr_14)._Mi64);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_664_13 = &_Tcm1_Gtype_v[7];
return ret_664_13;
break;
case _Tcm1_Texpr_type_Cu64:;
struct _Tcm1_Texpr_u64* _Lexpr_15;
_Lexpr_15 = ((struct _Tcm1_Texpr_u64*)(_Lexpr_base_0));
GP_TRY(0, _Tcm1_Fbc_push_u64_1,(*_Lexpr_15)._Mu64);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_671_13 = &_Tcm1_Gtype_v[8];
return ret_671_13;
break;
case _Tcm1_Texpr_type_Cstring:;
struct _Tcm1_Texpr_string* _Lexpr_16;
_Lexpr_16 = ((struct _Tcm1_Texpr_string*)(_Lexpr_base_0));
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_string);
if(_Tcm1_Gexpr_discard_bytecode_depth == 0) {
(*_Lexpr_16)._Mbytecode_offset = _Tcm1_Gcm1_bytecode_wtr._Mp4;
}
GP_TRY(0, _Tcm1_Fbc_n32_1,(*_Lexpr_16)._Mstr_offset);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C1;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_682_13 = &_Tcm1_Gtype_v[11];
return ret_682_13;
break;
case _Tcm1_Texpr_type_Cinitializer:;
struct _Tcm1_Texpr_initializer* _Lexpr_17;
struct _Tcm1_Tlvar* _Llvar_18;
struct _Tcm1_Ttype* _Ltype_19;
_Lexpr_17 = ((struct _Tcm1_Texpr_initializer*)(_Lexpr_base_0));
_Llvar_18 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glvar_v[(*_Lexpr_17)._Mvar_idx])));
_Ltype_19 = ((struct _Tcm1_Ttype*)((*_Llvar_18)._Mtype_final));
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,(*_Lexpr_17)._Mvar_idx);
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Ltype_19)._Msize);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Czero_mem);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
int32_t _Li_20;
_Li_20 = ((int32_t)(0));
for(int i = (*_Lexpr_17)._Massignment_c; i > 0; ) {
i --;
_Tcm1_Tstars _Lstars_c_21;
_Tcm1_Tstars _Lstars_bc_22;
GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_17)._Massignment_v[_Li_20], &_Lstars_c_21, &_Lstars_bc_22);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
continue_1:;
_Li_20++;
}
break_1:;
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,(*_Lexpr_17)._Mvar_idx);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_701_13 = _Ltype_19;
return ret_701_13;
break;
case _Tcm1_Texpr_type_Cf32:;
struct _Tcm1_Texpr_f32* _Lexpr_23;
_Lexpr_23 = ((struct _Tcm1_Texpr_f32*)(_Lexpr_base_0));
GP_TRY(0, _Tcm1_Fbc_push_f32_1,(*_Lexpr_23)._Mvalue);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_708_13 = &_Tcm1_Gtype_v[9];
return ret_708_13;
break;
case _Tcm1_Texpr_type_Cf64:;
struct _Tcm1_Texpr_f64* _Lexpr_24;
_Lexpr_24 = ((struct _Tcm1_Texpr_f64*)(_Lexpr_base_0));
GP_TRY(0, _Tcm1_Fbc_push_f64_1,(*_Lexpr_24)._Mvalue);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_715_13 = &_Tcm1_Gtype_v[10];
return ret_715_13;
break;
case _Tcm1_Texpr_type_Cunary:;
struct _Tcm1_Texpr_unary* _Lexpr_25;
struct _Tcm1_Texpr* _Le_base_26;
_Lexpr_25 = ((struct _Tcm1_Texpr_unary*)(_Lexpr_base_0));
_Le_base_26 = ((struct _Tcm1_Texpr*)((*_Lexpr_25)._Mexpr));
switch((*_Lexpr_25)._Mop) {
case _Tcm1_Tunary_op_Camp:;
switch((*_Le_base_26)._Mtype) {
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Lvar_27;
_Lvar_27 = ((struct _Tcm1_Texpr_var*)(_Le_base_26));
if((*_Lvar_27)._Mglobal) {
struct _Tcm1_Tgvar* _Lgvar_28;
_Lgvar_28 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Ggvar_v[(*_Lvar_27)._Mvar_idx])));
if((*_Lgvar_28)._Marray_dim_c != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tlibcp1_Fstdout_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_31, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, ": Taking the address of an array is not supported\012", 50u, &_L_30);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_29, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_31);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cgvar_push);
GP_TRY(0, _Tcm1_Fbc_n32_1,(*_Lvar_27)._Mvar_idx);
(*_Lout_stars_c_1) = ((*_Lgvar_28)._Mstars_final + ((_Tcm1_Tstars)(1)));
(*_Lout_stars_bc_2) = ((*_Lgvar_28)._Mstars_final + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_735_28 = (*_Lgvar_28)._Mtype_final;
return ret_735_28;
} else {
struct _Tcm1_Tlvar* _Llvar_32;
_Llvar_32 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glvar_v[(*_Lvar_27)._Mvar_idx])));
if((*_Llvar_32)._Marray_dim_c != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tlibcp1_Fstdout_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_35, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, ": Taking the address of an array is not supported\012", 50u, &_L_34);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_33, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_35);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,(*_Lvar_27)._Mvar_idx);
(*_Lout_stars_c_1) = ((*_Llvar_32)._Mstars_final + ((_Tcm1_Tstars)(1)));
(*_Lout_stars_bc_2) = ((*_Llvar_32)._Mstars_final + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_749_28 = (*_Llvar_32)._Mtype_final;
return ret_749_28;
}
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Lfield_expr_36;
_Tcm1_Tstars _Lobj_stars_c_37;
_Tcm1_Tstars _Lobj_stars_bc_38;
struct _Tcm1_Ttype* _Lobj_type_39;
struct _Tcm1_Tfield* _Lfield_v_40;
_Lfield_expr_36 = ((struct _Tcm1_Texpr_field*)(_Le_base_26));
_Lobj_type_39 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lfield_expr_36)._Mobj, &_Lobj_stars_c_37, &_Lobj_stars_bc_38)));
GP_TRY(0, _Tcm1_Fcheck_member_5,&(*_Lexpr_base_0)._Minfo, _Lobj_type_39, _Lobj_stars_c_37, (*_Lfield_expr_36)._Mfield_name, (*_Lfield_expr_36)._Marrow);
_Lfield_v_40 = ((struct _Tcm1_Tfield*)((*_Lobj_type_39)._Mfield_v));
int32_t _Li_41;
_Li_41 = ((int32_t)(0));
for(int i = (*_Lobj_type_39)._Mfield_c; i > 0; ) {
i --;
struct _Tcm1_Tfield* _Lfield_42;
_Lfield_42 = ((struct _Tcm1_Tfield*)((&_Lfield_v_40[_Li_41])));
if((*_Lfield_42)._Mname == (*_Lfield_expr_36)._Mfield_name) {
if((*_Lfield_42)._Marray_dim_c != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_43 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
_Tlibcp1_Fstdout_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_45, &_L_43);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, ": Taking the address of an array member is not supported\012", 57u, &_L_44);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_43, &_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_45);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_push_i32_1,(*_Lfield_42)._Moffset);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
(*_Lout_stars_c_1) = ((*_Lfield_42)._Mstars_final + ((_Tcm1_Tstars)(1)));
(*_Lout_stars_bc_2) = ((*_Lfield_42)._Mstars_final + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_768_31 = (*_Lfield_42)._Mtype_final;
return ret_768_31;
}
continue_2:;
_Li_41++;
}
break_2:;
GP_TRY(0, _Tcm1_Funknown_member_3,&(*_Lexpr_base_0)._Minfo, _Lobj_type_39, (*_Lfield_expr_36)._Mfield_name);
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Lindex_46;
_Tcm1_Tstars _Lstars_c_47;
struct _Tcm1_Ttype* _Ltype_48;
_Lindex_46 = ((struct _Tcm1_Texpr_index*)(_Le_base_26));
_Ltype_48 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Fexpr_index_address_2,_Lindex_46, &_Lstars_c_47)));
(*_Lout_stars_c_1) = (_Lstars_c_47 + ((_Tcm1_Tstars)(1)));
(*_Lout_stars_bc_2) = (_Lstars_c_47 + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_778_25 = _Ltype_48;
return ret_778_25;
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_49 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_50 = {0};
struct _Tlibcp1_Tfmt _L_51 = {0};
_Tlibcp1_Fstdout_1(&_L_51);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_51, &_L_49);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_51, ": Operator '&' needs an addressable variable, member or array element.\012", 71u, &_L_50);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_51);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_49, &_L_51);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_50, &_L_51);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_51);
GP_RETURN(0, gp_reject,);
break;
}
break;
case _Tcm1_Tunary_op_Cstar:;
_Tcm1_Tstars _Lstars_c_52;
_Tcm1_Tstars _Lstars_bc_53;
struct _Tcm1_Ttype* _Ltype_54;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_55 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_56 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_57 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_58 = {0};
struct _Tlibcp1_Tfmt _L_59 = {0};
_Ltype_54 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,_Le_base_26, &_Lstars_c_52, &_Lstars_bc_53)));
if(_Lstars_c_52 == _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lexpr_base_0)._Minfo, "Cannot dereference this value. '*' requires a pointer", _Ltype_54, _Lstars_c_52);
}
_Lstars_c_52--;
if(_Lstars_c_52 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_54)) {
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_796_25 = _Ltype_54;
return ret_796_25;
} else if(_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_54)) {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Ltype_54);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_802_25 = _Ltype_54;
return ret_802_25;
}
} else {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_ptr);
(*_Lout_stars_c_1) = _Lstars_c_52;
(*_Lout_stars_bc_2) = _Lstars_c_52;
struct _Tcm1_Ttype* ret_809_22 = _Ltype_54;
return ret_809_22;
}
_Tlibcp1_Fstdout_1(&_L_59);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_59, &_L_55);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_59, ": Cannot read a value through a pointer to ", 43u, &_L_56);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_54)._Mkind, &_L_59, &_L_57);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_59, ".\012", 2u, &_L_58);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_59);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_55, &_L_59);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_56, &_L_59);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_57, &_L_59);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_58, &_L_59);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_59);
GP_RETURN(0, gp_reject,);
break;
case _Tcm1_Tunary_op_Cplus:;
_Tcm1_Tstars _Lstars_c_60;
_Tcm1_Tstars _Lstars_bc_61;
struct _Tcm1_Ttype* _Ltype_62;
_Ltype_62 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,_Le_base_26, &_Lstars_c_60, &_Lstars_bc_61)));
if(((_Lstars_c_60 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_62))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lexpr_base_0)._Minfo, "Unary '+' requires an arithmetic operand", _Ltype_62, _Lstars_c_60);
}
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_62)) {
_Ltype_62 = _Tcm1_Ttype_Finteger_promote_1(_Ltype_62);
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ltype_62);
}
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_825_19 = _Ltype_62;
return ret_825_19;
break;
case _Tcm1_Tunary_op_Cminus:;
_Tcm1_Tstars _Lstars_c_63;
_Tcm1_Tstars _Lstars_bc_64;
struct _Tcm1_Ttype* _Ltype_65;
_Ltype_65 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,_Le_base_26, &_Lstars_c_63, &_Lstars_bc_64)));
if(((_Lstars_c_63 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_65))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lexpr_base_0)._Minfo, "Unary '-' requires an arithmetic operand", _Ltype_65, _Lstars_c_63);
}
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_65)) {
_Ltype_65 = _Tcm1_Ttype_Finteger_promote_1(_Ltype_65);
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ltype_65);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cineg);
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ltype_65);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cfneg);
GP_TRY(0, _Tcm1_Fbc_n8_1,((uint8_t)((*_Ltype_65)._Mkind)));
}
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_843_19 = _Ltype_65;
return ret_843_19;
break;
case _Tcm1_Tunary_op_Ctilde:;
_Tcm1_Tstars _Lstars_c_66;
_Tcm1_Tstars _Lstars_bc_67;
struct _Tcm1_Ttype* _Ltype_68;
_Ltype_68 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,_Le_base_26, &_Lstars_c_66, &_Lstars_bc_67)));
if(((_Lstars_c_66 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_integer_1(_Ltype_68))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lexpr_base_0)._Minfo, "Unary '~' requires an integer operand", _Ltype_68, _Lstars_c_66);
}
_Ltype_68 = _Tcm1_Ttype_Finteger_promote_1(_Ltype_68);
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ltype_68);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cbit_not);
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ltype_68);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_856_19 = _Ltype_68;
return ret_856_19;
break;
case _Tcm1_Tunary_op_Cbang:;
_Tcm1_Tstars _Lstars_c_69;
_Tcm1_Tstars _Lstars_bc_70;
struct _Tcm1_Ttype* _Ltype_71;
_Ltype_71 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,_Le_base_26, &_Lstars_c_69, &_Lstars_bc_70)));
if(((_Lstars_c_69 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_71))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lexpr_base_0)._Minfo, "Unary '!' requires a scalar operand", _Ltype_71, _Lstars_c_69);
}
GP_TRY(0, _Tcm1_Fbc_scalar_to_bool_2,_Ltype_71, _Lstars_c_69);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clogical_not);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_867_19 = &_Tcm1_Gtype_v[5];
return ret_867_19;
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_72 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_73 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_74 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_75 = {0};
struct _Tlibcp1_Tfmt _L_76 = {0};
_Tlibcp1_Fstdout_1(&_L_76);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_76, &_L_72);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_76, ": Unsupported unary operator on a '", 35u, &_L_73);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2((*_Le_base_26)._Mtype, &_L_76, &_L_74);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_76, "' expression.\012", 14u, &_L_75);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_76);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_72, &_L_76);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_73, &_L_76);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_74, &_L_76);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_75, &_L_76);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_76);
GP_RETURN(0, gp_reject,);
break;
}
break;
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Lexpr_77;
uint32_t _Lvar_idx_78;
_Lexpr_77 = ((struct _Tcm1_Texpr_var*)(_Lexpr_base_0));
_Lvar_idx_78 = ((uint32_t)((*_Lexpr_77)._Mvar_idx));
if((*_Lexpr_77)._Mglobal) {
struct _Tcm1_Tgvar* _Lgvar_79;
struct _Tcm1_Ttype* _Lgvar_type_80;
_Tcm1_Tstars _Lstars_81;
_Lgvar_79 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Ggvar_v[_Lvar_idx_78])));
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cgvar_push);
GP_TRY(0, _Tcm1_Fbc_n32_1,_Lvar_idx_78);
_Lgvar_type_80 = ((struct _Tcm1_Ttype*)((*_Lgvar_79)._Mtype_final));
_Lstars_81 = ((_Tcm1_Tstars)((*_Lgvar_79)._Mstars_final));
if((*_Lgvar_79)._Marray_dim_c != 0) {
(*_Lout_stars_c_1) = (_Lstars_81 + ((_Tcm1_Tstars)(1)));
(*_Lout_stars_bc_2) = (_Lstars_81 + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_887_19 = _Lgvar_type_80;
return ret_887_19;
} else if(_Lstars_81 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Lgvar_type_80)) {
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_892_22 = _Lgvar_type_80;
return ret_892_22;
} else if(_Tcm1_Ttype_Fis_arithmetic_1(_Lgvar_type_80)) {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Lgvar_type_80);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_898_22 = _Lgvar_type_80;
return ret_898_22;
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_82 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_83 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_84 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_85 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_86 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_87 = {0};
struct _Tlibcp1_Tfmt _L_88 = {0};
_Tlibcp1_Fstdout_1(&_L_88);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_88, &_L_82);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_88, ": Cannot read global variable '", 31u, &_L_83);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_79)._Mname, &_L_88, &_L_84);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_88, "' of type ", 10u, &_L_85);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lgvar_type_80)._Mkind, &_L_88, &_L_86);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_88, ".\012", 2u, &_L_87);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_88);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_82, &_L_88);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_83, &_L_88);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_84, &_L_88);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_85, &_L_88);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_86, &_L_88);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_87, &_L_88);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_88);
GP_RETURN(0, gp_reject,);
}
} else {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_ptr);
(*_Lout_stars_c_1) = _Lstars_81;
(*_Lout_stars_bc_2) = _Lstars_81;
struct _Tcm1_Ttype* ret_908_19 = _Lgvar_type_80;
return ret_908_19;
}
} else {
struct _Tcm1_Tlvar* _Llvar_89;
struct _Tcm1_Ttype* _Llvar_type_90;
_Llvar_89 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glvar_v[_Lvar_idx_78])));
_Llvar_type_90 = ((struct _Tcm1_Ttype*)((*_Llvar_89)._Mtype_final));
if((*_Llvar_89)._Marray_dim_c != 0) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_78);
(*_Lout_stars_c_1) = ((*_Llvar_89)._Mstars_final + ((_Tcm1_Tstars)(1)));
(*_Lout_stars_bc_2) = ((*_Llvar_89)._Mstars_final + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_918_19 = _Llvar_type_90;
return ret_918_19;
} else if(((*_Llvar_89)._Maddress_taken && (((*_Llvar_89)._Mstars_final != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_aggregate_1(_Llvar_type_90)))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_91 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_92 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_93 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_94 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_95 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_96 = {0};
struct _Tlibcp1_Tfmt _L_97 = {0};
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_78);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if((*_Llvar_89)._Mstars_final == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_arithmetic_1(_Llvar_type_90)) {
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Llvar_type_90);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_929_25 = _Llvar_type_90;
return ret_929_25;
}
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_ptr);
(*_Lout_stars_c_1) = (*_Llvar_89)._Mstars_final;
(*_Lout_stars_bc_2) = (*_Llvar_89)._Mstars_final;
struct _Tcm1_Ttype* ret_935_22 = _Llvar_type_90;
return ret_935_22;
}
_Tlibcp1_Fstdout_1(&_L_97);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_97, &_L_91);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_97, ": Cannot load an address-taken local of type ", 45u, &_L_92);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Llvar_type_90)._Mkind, &_L_97, &_L_93);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_97, " declared at ", 13u, &_L_94);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Llvar_89)._Minfo, &_L_97, &_L_95);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_97, ".\012", 2u, &_L_96);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_97);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_91, &_L_97);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_92, &_L_97);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_93, &_L_97);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_94, &_L_97);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_95, &_L_97);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_96, &_L_97);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_97);
GP_RETURN(0, gp_reject,);
} else if((*_Llvar_89)._Mstars_final == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Llvar_type_90)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_78);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_945_22 = _Llvar_type_90;
return ret_945_22;
} else if(_Tcm1_Ttype_Fis_arithmetic_1(_Llvar_type_90)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_78);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_951_22 = _Llvar_type_90;
return ret_951_22;
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_98 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_99 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_100 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_101 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_102 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_103 = {0};
struct _Tlibcp1_Tfmt _L_104 = {0};
_Tlibcp1_Fstdout_1(&_L_104);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_104, &_L_98);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_104, ": Cannot read a local of type ", 30u, &_L_99);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Llvar_type_90)._Mkind, &_L_104, &_L_100);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_104, " declared at ", 13u, &_L_101);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Llvar_89)._Minfo, &_L_104, &_L_102);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_104, ".\012", 2u, &_L_103);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_104);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_98, &_L_104);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_99, &_L_104);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_100, &_L_104);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_101, &_L_104);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_102, &_L_104);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_103, &_L_104);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_104);
GP_RETURN(0, gp_reject,);
}
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_78);
(*_Lout_stars_c_1) = (*_Llvar_89)._Mstars_final;
(*_Lout_stars_bc_2) = (*_Llvar_89)._Mstars_final;
struct _Tcm1_Ttype* ret_961_19 = _Llvar_type_90;
return ret_961_19;
}
}
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Lexpr_105;
_Tcm1_Tstars _Lstars_c_106;
_Tcm1_Tstars _Lstars_bc_107;
struct _Tcm1_Ttype* _Ltype_108;
struct _Tcm1_Tfield* _Lfield_v_109;
_Tcm1_Tid _Lfield_name_110;
_Lexpr_105 = ((struct _Tcm1_Texpr_field*)(_Lexpr_base_0));
_Ltype_108 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_105)._Mobj, &_Lstars_c_106, &_Lstars_bc_107)));
GP_TRY(0, _Tcm1_Fcheck_member_5,&(*_Lexpr_base_0)._Minfo, _Ltype_108, _Lstars_c_106, (*_Lexpr_105)._Mfield_name, (*_Lexpr_105)._Marrow);
_Lfield_v_109 = ((struct _Tcm1_Tfield*)((*_Ltype_108)._Mfield_v));
_Lfield_name_110 = ((_Tcm1_Tid)((*_Lexpr_105)._Mfield_name));
int32_t _Li_111;
_Li_111 = ((int32_t)(0));
for(int i = (*_Ltype_108)._Mfield_c; i > 0; ) {
i --;
struct _Tcm1_Tfield* _Lfield_112;
_Lfield_112 = ((struct _Tcm1_Tfield*)((&_Lfield_v_109[_Li_111])));
if((*_Lfield_112)._Mname == _Lfield_name_110) {
struct _Tcm1_Ttype* _Lfield_type_113;
_Lfield_type_113 = ((struct _Tcm1_Ttype*)((*_Lfield_112)._Mtype_final));
GP_TRY(0, _Tcm1_Fbc_push_i32_1,(*_Lfield_112)._Moffset);
(*_Lexpr_105)._Marray_dim_start = (*_Lfield_112)._Marray_dim_start;
(*_Lexpr_105)._Marray_dim_c = (*_Lfield_112)._Marray_dim_c;
(*_Lexpr_105)._Marray_size = (*_Lfield_112)._Marray_size;
if((*_Lfield_112)._Marray_dim_c != 0) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
(*_Lout_stars_c_1) = ((*_Lfield_112)._Mstars_final + ((_Tcm1_Tstars)(1)));
(*_Lout_stars_bc_2) = ((*_Lfield_112)._Mstars_final + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_983_22 = _Lfield_type_113;
return ret_983_22;
} else if((*_Lfield_112)._Mstars_final == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_arithmetic_1(_Lfield_type_113)) {
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Lfield_type_113);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_989_25 = _Lfield_type_113;
return ret_989_25;
}
switch((*_Lfield_type_113)._Mkind) {
case _Tcm1_Ttype_kind_Cstruct:;
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_996_28 = _Lfield_type_113;
return ret_996_28;
break;
case _Tcm1_Ttype_kind_Cunion:;
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_1002_28 = _Lfield_type_113;
return ret_1002_28;
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_114 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_115 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_116 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_117 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_118 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_119 = {0};
struct _Tlibcp1_Tfmt _L_120 = {0};
_Tlibcp1_Fstdout_1(&_L_120);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_120, &_L_114);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_120, ": Cannot read member '", 22u, &_L_115);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfield_name_110, &_L_120, &_L_116);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_120, "' of type ", 10u, &_L_117);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lfield_type_113)._Mkind, &_L_120, &_L_118);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_120, ".\012", 2u, &_L_119);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_120);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_114, &_L_120);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_115, &_L_120);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_116, &_L_120);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_117, &_L_120);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_118, &_L_120);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_119, &_L_120);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_120);
GP_RETURN(0, gp_reject,);
break;
}
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_ptr);
(*_Lout_stars_c_1) = (*_Lfield_112)._Mstars_final;
(*_Lout_stars_bc_2) = (*_Lfield_112)._Mstars_final;
struct _Tcm1_Ttype* ret_1013_22 = _Lfield_type_113;
return ret_1013_22;
}
}
continue_3:;
_Li_111++;
}
break_3:;
GP_TRY(0, _Tcm1_Funknown_member_3,&(*_Lexpr_base_0)._Minfo, _Ltype_108, _Lfield_name_110);
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Lexpr_121;
_Tcm1_Tstars _Lstars_c_122;
struct _Tcm1_Ttype* _Ltype_123;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_124 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_125 = {0};
struct _Tlibcp1_Tfmt _L_126 = {0};
_Lexpr_121 = ((struct _Tcm1_Texpr_index*)(_Lexpr_base_0));
_Ltype_123 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Fexpr_index_address_2,_Lexpr_121, &_Lstars_c_122)));
if((*_Lexpr_121)._Marray_dim_c != 0) {
(*_Lout_stars_c_1) = _Lstars_c_122;
(*_Lout_stars_bc_2) = _Lstars_c_122;
struct _Tcm1_Ttype* ret_1025_16 = _Ltype_123;
return ret_1025_16;
}
if(_Lstars_c_122 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_123)) {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Ltype_123);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1033_19 = _Ltype_123;
return ret_1033_19;
} else if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_123)) {
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_1037_19 = _Ltype_123;
return ret_1037_19;
}
} else {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_ptr);
(*_Lout_stars_c_1) = _Lstars_c_122;
(*_Lout_stars_bc_2) = _Lstars_c_122;
struct _Tcm1_Ttype* ret_1044_16 = _Ltype_123;
return ret_1044_16;
}
_Tlibcp1_Fstdout_1(&_L_126);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_126, &_L_124);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_126, ": Array element type cannot be loaded\012", 38u, &_L_125);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_126);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_124, &_L_126);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_125, &_L_126);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_126);
GP_RETURN(0, gp_reject,);
break;
case _Tcm1_Texpr_type_Cinc_dec:;
struct _Tcm1_Texpr_inc_dec* _Lexpr_127;
struct _Tcm1_Texpr* _Ldes_base_128;
uint8_t _Lmode_129;
_Lexpr_127 = ((struct _Tcm1_Texpr_inc_dec*)(_Lexpr_base_0));
_Ldes_base_128 = ((struct _Tcm1_Texpr*)((*_Lexpr_127)._Mexpr));
_Lmode_129 = ((uint8_t)(0));
if((*_Lexpr_127)._Mincrement) {
_Lmode_129 = 1;
}
if((*_Lexpr_127)._Mprefix) {
_Lmode_129 += 2;
}
switch((*_Ldes_base_128)._Mtype) {
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Ldes_130;
uint32_t _Lvar_idx_131;
_Ldes_130 = ((struct _Tcm1_Texpr_var*)(_Ldes_base_128));
_Lvar_idx_131 = ((uint32_t)((*_Ldes_130)._Mvar_idx));
if((*_Ldes_130)._Mglobal) {
struct _Tcm1_Tgvar* _Lgvar_132;
struct _Tcm1_Ttype* _Ltype_133;
_Lgvar_132 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Ggvar_v[_Lvar_idx_131])));
_Ltype_133 = ((struct _Tcm1_Ttype*)((*_Lgvar_132)._Mtype_final));
if((((*_Lgvar_132)._Marray_dim_c != 0) || ((*_Lgvar_132)._Mstars_final != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_133))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_134 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_135 = {0};
struct _Tlibcp1_Tfmt _L_136 = {0};
_Tlibcp1_Fstdout_1(&_L_136);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_136, &_L_134);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_136, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_135);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_136);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_134, &_L_136);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_135, &_L_136);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_136);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cgvar_push);
GP_TRY(0, _Tcm1_Fbc_n32_1,_Lvar_idx_131);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_133)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_int);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_float);
}
GP_TRY(0, _Tcm1_Fbc_inc_dec_arg_2,_Lmode_129, _Ltype_133);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1081_22 = _Ltype_133;
return ret_1081_22;
} else {
struct _Tcm1_Tlvar* _Llvar_137;
struct _Tcm1_Ttype* _Ltype_138;
_Llvar_137 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glvar_v[_Lvar_idx_131])));
_Ltype_138 = ((struct _Tcm1_Ttype*)((*_Llvar_137)._Mtype_final));
if((*_Llvar_137)._Marray_dim_c != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_139 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_140 = {0};
struct _Tlibcp1_Tfmt _L_141 = {0};
_Tlibcp1_Fstdout_1(&_L_141);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_141, &_L_139);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_141, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_140);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_141);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_139, &_L_141);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_140, &_L_141);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_141);
GP_RETURN(0, gp_reject,);
}
if((*_Llvar_137)._Maddress_taken) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_131);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if((*_Llvar_137)._Mstars_final != _Tcm1_Tstars_C0) {
uint32_t _Lelement_size_142;
_Lelement_size_142 = ((uint32_t)(GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Ltype_138, (*_Llvar_137)._Mstars_final - ((_Tcm1_Tstars)(1)), &(*_Lexpr_base_0)._Minfo)));
GP_TRY(0, _Tcm1_Fbc_push_usz_1,_Lelement_size_142);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_ptr);
GP_TRY(0, _Tcm1_Fbc_n8_1,_Lmode_129);
(*_Lout_stars_c_1) = (*_Llvar_137)._Mstars_final;
(*_Lout_stars_bc_2) = (*_Llvar_137)._Mstars_final;
struct _Tcm1_Ttype* ret_1101_28 = _Ltype_138;
return ret_1101_28;
}
if(!_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_138)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_143 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_144 = {0};
struct _Tlibcp1_Tfmt _L_145 = {0};
_Tlibcp1_Fstdout_1(&_L_145);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_145, &_L_143);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_145, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_144);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_145);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_143, &_L_145);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_144, &_L_145);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_145);
GP_RETURN(0, gp_reject,);
}
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_138)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_int);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_float);
}
GP_TRY(0, _Tcm1_Fbc_inc_dec_arg_2,_Lmode_129, _Ltype_138);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1115_25 = _Ltype_138;
return ret_1115_25;
}
if((*_Llvar_137)._Mstars_final != _Tcm1_Tstars_C0) {
uint32_t _Lelement_size_146;
_Lelement_size_146 = ((uint32_t)(GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Ltype_138, (*_Llvar_137)._Mstars_final - ((_Tcm1_Tstars)(1)), &(*_Lexpr_base_0)._Minfo)));
if(!(*_Lexpr_127)._Mprefix) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_131);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_131);
GP_TRY(0, _Tcm1_Fbc_push_usz_1,_Lelement_size_146);
if((*_Lexpr_127)._Mincrement) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_sub);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_set);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_131);
if(!(*_Lexpr_127)._Mprefix) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
}
(*_Lout_stars_c_1) = (*_Llvar_137)._Mstars_final;
(*_Lout_stars_bc_2) = (*_Llvar_137)._Mstars_final;
struct _Tcm1_Ttype* ret_1138_25 = _Ltype_138;
return ret_1138_25;
}
if(!_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_138)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_147 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_148 = {0};
struct _Tlibcp1_Tfmt _L_149 = {0};
_Tlibcp1_Fstdout_1(&_L_149);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_149, &_L_147);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_149, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_148);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_149);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_147, &_L_149);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_148, &_L_149);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_149);
GP_RETURN(0, gp_reject,);
}
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_138)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_inc_dec_int);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_inc_dec_float);
}
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_131);
GP_TRY(0, _Tcm1_Fbc_inc_dec_arg_2,_Lmode_129, _Ltype_138);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1153_22 = _Ltype_138;
return ret_1153_22;
}
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Ldes_150;
_Tcm1_Tstars _Lobj_stars_c_151;
_Tcm1_Tstars _Lobj_stars_bc_152;
struct _Tcm1_Ttype* _Lobj_type_153;
struct _Tcm1_Tfield* _Lfield_v_154;
_Tcm1_Tid _Lfield_name_155;
_Ldes_150 = ((struct _Tcm1_Texpr_field*)(_Ldes_base_128));
_Lobj_type_153 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Ldes_150)._Mobj, &_Lobj_stars_c_151, &_Lobj_stars_bc_152)));
GP_TRY(0, _Tcm1_Fcheck_member_5,&(*_Ldes_base_128)._Minfo, _Lobj_type_153, _Lobj_stars_c_151, (*_Ldes_150)._Mfield_name, (*_Ldes_150)._Marrow);
_Lfield_v_154 = ((struct _Tcm1_Tfield*)((*_Lobj_type_153)._Mfield_v));
_Lfield_name_155 = ((_Tcm1_Tid)((*_Ldes_150)._Mfield_name));
int32_t _Li_156;
_Li_156 = ((int32_t)(0));
for(int i = (*_Lobj_type_153)._Mfield_c; i > 0; ) {
i --;
struct _Tcm1_Tfield* _Lfield_157;
_Lfield_157 = ((struct _Tcm1_Tfield*)((&_Lfield_v_154[_Li_156])));
if((*_Lfield_157)._Mname == _Lfield_name_155) {
struct _Tcm1_Ttype* _Lfield_type_158;
_Lfield_type_158 = ((struct _Tcm1_Ttype*)((*_Lfield_157)._Mtype_final));
if((((*_Lfield_157)._Marray_dim_c != 0) || ((*_Lfield_157)._Mstars_final != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_arithmetic_1(_Lfield_type_158))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_159 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_160 = {0};
struct _Tlibcp1_Tfmt _L_161 = {0};
_Tlibcp1_Fstdout_1(&_L_161);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_161, &_L_159);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_161, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_160);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_161);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_159, &_L_161);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_160, &_L_161);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_161);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_push_i32_1,(*_Lfield_157)._Moffset);
if(_Tcm1_Ttype_Fis_integer_1(_Lfield_type_158)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_int);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_float);
}
GP_TRY(0, _Tcm1_Fbc_inc_dec_arg_2,_Lmode_129, _Lfield_type_158);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1179_25 = _Lfield_type_158;
return ret_1179_25;
}
continue_4:;
_Li_156++;
}
break_4:;
GP_TRY(0, _Tcm1_Funknown_member_3,&(*_Ldes_base_128)._Minfo, _Lobj_type_153, _Lfield_name_155);
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Ldes_162;
_Tcm1_Tstars _Lstars_c_163;
struct _Tcm1_Ttype* _Ltype_164;
_Ldes_162 = ((struct _Tcm1_Texpr_index*)(_Ldes_base_128));
_Ltype_164 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Fexpr_index_address_2,_Ldes_162, &_Lstars_c_163)));
if(((_Lstars_c_163 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_164))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_165 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_166 = {0};
struct _Tlibcp1_Tfmt _L_167 = {0};
_Tlibcp1_Fstdout_1(&_L_167);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_167, &_L_165);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_167, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_166);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_167);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_165, &_L_167);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_166, &_L_167);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_167);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_164)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_int);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_float);
}
GP_TRY(0, _Tcm1_Fbc_inc_dec_arg_2,_Lmode_129, _Ltype_164);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1200_19 = _Ltype_164;
return ret_1200_19;
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_168 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_169 = {0};
struct _Tlibcp1_Tfmt _L_170 = {0};
_Tlibcp1_Fstdout_1(&_L_170);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_170, &_L_168);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_170, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_169);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_170);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_168, &_L_170);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_169, &_L_170);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_170);
GP_RETURN(0, gp_reject,);
break;
}
break;
case _Tcm1_Texpr_type_Csize_align:;
struct _Tcm1_Texpr_size_align* _Lexpr_171;
struct _Tcm1_Ttype* _Ltype_172;
_Tcm1_Tstars _Lstars_c_173;
_Tcm1_Tstars _Lstars_bc_174;
uint32_t _Larray_size_175;
uint32_t _Lvalue_177;
_Lexpr_171 = ((struct _Tcm1_Texpr_size_align*)(_Lexpr_base_0));
_Ltype_172 = ((struct _Tcm1_Ttype*)(NULL));
_Lstars_c_173 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
_Lstars_bc_174 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
_Larray_size_175 = ((uint32_t)(0));
if((*_Lexpr_171)._Moperand == NULL) {
_Ltype_172 = _Tcm1_Ttype_Ffinal_type_3((*_Lexpr_171)._Mtype_src, (*_Lexpr_171)._Mstars_src, &_Lstars_c_173);
} else {
size_t _Lbc_pos_176;
_Lbc_pos_176 = ((size_t)(_Tcm1_Gcm1_bytecode_wtr._Mpos));
_Tcm1_Gexpr_discard_bytecode_depth++;
_Ltype_172 = GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_171)._Moperand, &_Lstars_c_173, &_Lstars_bc_174);
_Tcm1_Gexpr_discard_bytecode_depth--;
_Tcm1_Gcm1_bytecode_wtr._Mpos = _Lbc_pos_176;
_Larray_size_175 = _Tcm1_Fexpr_array_size_1((*_Lexpr_171)._Moperand);
}
_Lvalue_177 = ((uint32_t)(0));
if(_Larray_size_175 != 0) {
_Lvalue_177 = _Larray_size_175;
} else if(_Lstars_c_173 != _Tcm1_Tstars_C0) {
_Lvalue_177 = cm1_target_pointer_size();
} else if((*_Lexpr_171)._Malign) {
_Lvalue_177 = GP_VALUE(0, _Tcm1_Ftype_storage_align_3,_Ltype_172, _Tcm1_Tstars_C0, &(*_Lexpr_base_0)._Minfo);
} else {
_Lvalue_177 = GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Ltype_172, _Tcm1_Tstars_C0, &(*_Lexpr_base_0)._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_push_usz_1,_Lvalue_177);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1238_13 = _Tcm1_Ftarget_size_type_0();
return ret_1238_13;
break;
case _Tcm1_Texpr_type_Ccast:;
struct _Tcm1_Texpr_cast* _Lexpr_178;
_Tcm1_Tstars _Lsrc_stars_c_179;
_Tcm1_Tstars _Lsrc_stars_bc_180;
struct _Tcm1_Ttype* _Lsrc_type_181;
_Tcm1_Tstars _Ldes_stars_c_182;
struct _Tcm1_Ttype* _Ldes_type_183;
_Lexpr_178 = ((struct _Tcm1_Texpr_cast*)(_Lexpr_base_0));
_Lsrc_type_181 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_178)._Moperand, &_Lsrc_stars_c_179, &_Lsrc_stars_bc_180)));
_Ldes_type_183 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_3((*_Lexpr_178)._Mtype_src, (*_Lexpr_178)._Mstars_src, &_Ldes_stars_c_182)));
if(((_Lsrc_stars_c_179 == _Tcm1_Tstars_C0) && (_Ldes_stars_c_182 == _Tcm1_Tstars_C0))) {
if((_Tcm1_Ttype_Fis_arithmetic_1(_Lsrc_type_181) && _Tcm1_Ttype_Fis_arithmetic_1(_Ldes_type_183))) {
GP_TRY(0, _Tcm1_Fbc_number_convert_2,_Lsrc_type_181, _Ldes_type_183);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1249_19 = _Ldes_type_183;
return ret_1249_19;
}
}
if(((_Lsrc_stars_c_179 != _Tcm1_Tstars_C0) && (_Ldes_stars_c_182 != _Tcm1_Tstars_C0))) {
(*_Lout_stars_c_1) = _Ldes_stars_c_182;
(*_Lout_stars_bc_2) = _Ldes_stars_c_182;
struct _Tcm1_Ttype* ret_1256_16 = _Ldes_type_183;
return ret_1256_16;
}
if(((_Lsrc_stars_c_179 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_integer_1(_Lsrc_type_181) && (_Ldes_stars_c_182 != _Tcm1_Tstars_C0))) {
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Tcm1_Ftarget_size_type_0());
(*_Lout_stars_c_1) = _Ldes_stars_c_182;
(*_Lout_stars_bc_2) = _Ldes_stars_c_182;
struct _Tcm1_Ttype* ret_1262_16 = _Ldes_type_183;
return ret_1262_16;
}
if(((_Lsrc_stars_c_179 != _Tcm1_Tstars_C0) && (_Ldes_stars_c_182 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_integer_1(_Ldes_type_183))) {
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ldes_type_183);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1268_16 = _Ldes_type_183;
return ret_1268_16;
}
if(((_Lsrc_type_181 != _Ldes_type_183) || (_Lsrc_stars_c_179 != _Ldes_stars_c_182))) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "cast", _Ldes_type_183, _Ldes_stars_c_182, _Lsrc_type_181, _Lsrc_stars_c_179);
}
(*_Lout_stars_c_1) = _Ldes_stars_c_182;
(*_Lout_stars_bc_2) = _Ldes_stars_c_182;
struct _Tcm1_Ttype* ret_1275_13 = _Ldes_type_183;
return ret_1275_13;
break;
case _Tcm1_Texpr_type_Cassign:;
struct _Tcm1_Texpr_assign* _Lexpr_184;
struct _Tcm1_Texpr* _Ldes_base_185;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_326 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_327 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_328 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_329 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_330 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_331 = {0};
struct _Tlibcp1_Tfmt _L_332 = {0};
_Lexpr_184 = ((struct _Tcm1_Texpr_assign*)(_Lexpr_base_0));
_Ldes_base_185 = ((struct _Tcm1_Texpr*)((*_Lexpr_184)._Mdes));
switch((*_Ldes_base_185)._Mtype) {
case _Tcm1_Texpr_type_Cunary:;
struct _Tcm1_Texpr_unary* _Ldes_186;
_Tcm1_Tstars _Lstars_c_190;
_Tcm1_Tstars _Lstars_bc_191;
struct _Tcm1_Ttype* _Ltype_192;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_207 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_208 = {0};
struct _Tlibcp1_Tfmt _L_209 = {0};
_Ldes_186 = ((struct _Tcm1_Texpr_unary*)(_Ldes_base_185));
if((*_Ldes_186)._Mop != _Tcm1_Tunary_op_Cstar) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_187 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_188 = {0};
struct _Tlibcp1_Tfmt _L_189 = {0};
_Tlibcp1_Fstdout_1(&_L_189);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_189, &_L_187);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_189, ": The left side of an assignment must be writable. Use a variable, member, array element or dereferenced pointer.\012", 114u, &_L_188);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_189);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_187, &_L_189);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_188, &_L_189);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_189);
GP_RETURN(0, gp_reject,);
}
_Ltype_192 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Ldes_186)._Mexpr, &_Lstars_c_190, &_Lstars_bc_191)));
if(_Lstars_c_190 == _Tcm1_Tstars_C0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_193 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_194 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_195 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_196 = {0};
struct _Tlibcp1_Tfmt _L_197 = {0};
_Tlibcp1_Fstdout_1(&_L_197);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_197, &_L_193);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_197, ": Cannot assign through '*' because ", 36u, &_L_194);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_192)._Mkind, &_L_197, &_L_195);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_197, " is not a pointer.\012", 19u, &_L_196);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_197);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_193, &_L_197);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_194, &_L_197);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_195, &_L_197);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_196, &_L_197);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_197);
GP_RETURN(0, gp_reject,);
}
_Lstars_c_190--;
if(_Lstars_c_190 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_192)) {
_Tcm1_Tstars _Lstars2_c_198;
_Tcm1_Tstars _Lstars2_bc_199;
struct _Tcm1_Ttype* _Ltype2_200;
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cdup_pair);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Ltype_192);
}
_Ltype2_200 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_198, &_Lstars2_bc_199)));
if(_Lstars2_c_198 != _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "assignment", _Ltype_192, _Tcm1_Tstars_C0, _Ltype2_200, _Lstars2_c_198);
}
if((*_Lexpr_184)._Mop == _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype2_200, _Lstars2_c_198, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Ltype_192, _Tcm1_Tstars_C0, &(*_Lexpr_base_0)._Minfo);
} else {
GP_TRY(0, _Tcm1_Fbc_arithmetic_compound_4,(*_Lexpr_184)._Mop, _Ltype_192, _Ltype2_200, &(*_Lexpr_base_0)._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_set_mem_arithmetic_1,_Ltype_192);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1313_25 = _Ltype_192;
return ret_1313_25;
} else if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_192)) {
_Tcm1_Tstars _Lstars2_c_201;
_Tcm1_Tstars _Lstars2_bc_202;
struct _Tcm1_Ttype* _Ltype2_203;
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lexpr_base_0)._Minfo, (*_Lexpr_184)._Mop, _Ltype_192, _Tcm1_Tstars_C0);
}
_Ltype2_203 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_201, &_Lstars2_bc_202)));
if(((_Ltype2_203 != _Ltype_192) || (_Lstars2_c_201 != _Tcm1_Tstars_C0))) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "assignment", _Ltype_192, _Tcm1_Tstars_C0, _Ltype2_203, _Lstars2_c_201);
}
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Ltype_192)._Msize);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccopy_mem);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_1326_25 = _Ltype_192;
return ret_1326_25;
}
} else {
_Tcm1_Tstars _Lstars2_c_204;
_Tcm1_Tstars _Lstars2_bc_205;
struct _Tcm1_Ttype* _Ltype2_206;
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lexpr_base_0)._Minfo, (*_Lexpr_184)._Mop, _Ltype_192, _Lstars_c_190);
}
GP_TRY(0, _Tcm1_Fbc_zero_0,);
_Ltype2_206 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_204, &_Lstars2_bc_205)));
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype2_206, _Lstars2_c_204, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Ltype_192, _Lstars_c_190, &(*_Lexpr_base_0)._Minfo);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_ptr);
(*_Lout_stars_c_1) = _Lstars_c_190;
(*_Lout_stars_bc_2) = _Lstars_c_190;
struct _Tcm1_Ttype* ret_1339_22 = _Ltype_192;
return ret_1339_22;
}
_Tlibcp1_Fstdout_1(&_L_209);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_209, &_L_207);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_209, ": Dereferenced value cannot be assigned\012", 40u, &_L_208);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_209);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_207, &_L_209);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_208, &_L_209);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_209);
GP_RETURN(0, gp_reject,);
break;
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Ldes_210;
uint32_t _Lvar_idx_211;
_Ldes_210 = ((struct _Tcm1_Texpr_var*)(_Ldes_base_185));
_Lvar_idx_211 = ((uint32_t)((*_Ldes_210)._Mvar_idx));
if((*_Ldes_210)._Mglobal) {
struct _Tcm1_Tgvar* _Lgvar_212;
struct _Tcm1_Ttype* _Ltype_216;
_Tcm1_Tstars _Lstars_217;
_Lgvar_212 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Ggvar_v[_Lvar_idx_211])));
if((*_Lgvar_212)._Marray_dim_c != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_213 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_214 = {0};
struct _Tlibcp1_Tfmt _L_215 = {0};
_Tlibcp1_Fstdout_1(&_L_215);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_215, &_L_213);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_215, ": Arrays are not assignable\012", 28u, &_L_214);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_215);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_213, &_L_215);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_214, &_L_215);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_215);
GP_RETURN(0, gp_reject,);
}
_Ltype_216 = ((struct _Tcm1_Ttype*)((*_Lgvar_212)._Mtype_final));
_Lstars_217 = ((_Tcm1_Tstars)((*_Lgvar_212)._Mstars_final));
if(_Lstars_217 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_216)) {
_Tcm1_Tstars _Lstars2_c_218;
_Tcm1_Tstars _Lstars2_bc_219;
struct _Tcm1_Ttype* _Ltype2_220;
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lexpr_base_0)._Minfo, (*_Lexpr_184)._Mop, _Ltype_216, _Tcm1_Tstars_C0);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cgvar_push);
GP_TRY(0, _Tcm1_Fbc_n32_1,_Lvar_idx_211);
_Ltype2_220 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_218, &_Lstars2_bc_219)));
if(((_Ltype2_220 != _Ltype_216) || (_Lstars2_c_218 != _Lstars_217))) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "assignment", _Ltype_216, _Tcm1_Tstars_C0, _Ltype2_220, _Lstars2_c_218);
}
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Ltype_216)._Msize);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccopy_mem);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_1370_28 = _Ltype_216;
return ret_1370_28;
} else if(_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_216)) {
_Tcm1_Tstars _Lstars2_c_221;
_Tcm1_Tstars _Lstars2_bc_222;
struct _Tcm1_Ttype* _Ltype2_223;
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cgvar_push);
GP_TRY(0, _Tcm1_Fbc_n32_1,_Lvar_idx_211);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cdup_pair);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Ltype_216);
}
_Ltype2_223 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_221, &_Lstars2_bc_222)));
if(_Lstars2_c_221 != _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "assignment", _Ltype_216, _Tcm1_Tstars_C0, _Ltype2_223, _Lstars2_c_221);
}
if((*_Lexpr_184)._Mop == _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype2_223, _Lstars2_c_221, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Ltype_216, _Tcm1_Tstars_C0, &(*_Lexpr_base_0)._Minfo);
} else {
GP_TRY(0, _Tcm1_Fbc_arithmetic_compound_4,(*_Lexpr_184)._Mop, _Ltype_216, _Ltype2_223, &(*_Lexpr_base_0)._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_set_mem_arithmetic_1,_Ltype_216);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1392_28 = _Ltype_216;
return ret_1392_28;
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_224 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_225 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_226 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_227 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_228 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_229 = {0};
struct _Tlibcp1_Tfmt _L_230 = {0};
_Tlibcp1_Fstdout_1(&_L_230);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_230, &_L_224);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_230, ": Cannot assign to global variable '", 36u, &_L_225);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_212)._Mname, &_L_230, &_L_226);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_230, "' of type ", 10u, &_L_227);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_216)._Mkind, &_L_230, &_L_228);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_230, ".\012", 2u, &_L_229);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_230);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_224, &_L_230);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_225, &_L_230);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_226, &_L_230);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_227, &_L_230);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_228, &_L_230);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_229, &_L_230);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_230);
GP_RETURN(0, gp_reject,);
}
} else {
_Tcm1_Tstars _Lstars2_c_231;
_Tcm1_Tstars _Lstars2_bc_232;
struct _Tcm1_Ttype* _Ltype2_233;
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lexpr_base_0)._Minfo, (*_Lexpr_184)._Mop, _Ltype_216, _Lstars_217);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cgvar_push);
GP_TRY(0, _Tcm1_Fbc_n32_1,_Lvar_idx_211);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
_Ltype2_233 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_231, &_Lstars2_bc_232)));
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype2_233, _Lstars2_c_231, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Ltype_216, _Lstars_217, &(*_Lexpr_base_0)._Minfo);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_ptr);
(*_Lout_stars_c_1) = _Lstars_217;
(*_Lout_stars_bc_2) = _Lstars_217;
struct _Tcm1_Ttype* ret_1410_25 = _Ltype_216;
return ret_1410_25;
}
} else {
struct _Tcm1_Tlvar* _Llvar_234;
struct _Tcm1_Ttype* _Ltype_238;
_Tcm1_Tstars _Lstars_239;
_Llvar_234 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glvar_v[_Lvar_idx_211])));
if((*_Llvar_234)._Marray_dim_c != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_235 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_236 = {0};
struct _Tlibcp1_Tfmt _L_237 = {0};
if((*_Lexpr_184)._Msrc == NULL) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_211);
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Llvar_234)._Marray_size);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Czero_mem);
(*_Lout_stars_c_1) = ((*_Llvar_234)._Mstars_final + ((_Tcm1_Tstars)(1)));
(*_Lout_stars_bc_2) = ((*_Llvar_234)._Mstars_final + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_1422_28 = (*_Llvar_234)._Mtype_final;
return ret_1422_28;
}
_Tlibcp1_Fstdout_1(&_L_237);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_237, &_L_235);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_237, ": Arrays are not assignable\012", 28u, &_L_236);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_237);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_235, &_L_237);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_236, &_L_237);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_237);
GP_RETURN(0, gp_reject,);
}
_Ltype_238 = ((struct _Tcm1_Ttype*)((*_Llvar_234)._Mtype_final));
_Lstars_239 = ((_Tcm1_Tstars)((*_Llvar_234)._Mstars_final));
if(((*_Llvar_234)._Maddress_taken && ((_Lstars_239 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_aggregate_1(_Ltype_238)))) {
_Tcm1_Tstars _Lstars2_c_257;
_Tcm1_Tstars _Lstars2_bc_258;
struct _Tcm1_Ttype* _Ltype2_259;
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_211);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if((*_Lexpr_184)._Msrc == NULL) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_zero);
if(_Lstars_239 == _Tcm1_Tstars_C0) {
if(!_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_238)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_240 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_241 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_242 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_243 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_244 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_245 = {0};
struct _Tlibcp1_Tfmt _L_246 = {0};
_Tlibcp1_Fstdout_1(&_L_246);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_246, &_L_240);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_246, ": Cannot assign to an address-taken local of type ", 50u, &_L_241);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_238)._Mkind, &_L_246, &_L_242);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_246, " declared at ", 13u, &_L_243);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Llvar_234)._Minfo, &_L_246, &_L_244);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_246, ".\012", 2u, &_L_245);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_246);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_240, &_L_246);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_241, &_L_246);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_242, &_L_246);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_243, &_L_246);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_244, &_L_246);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_245, &_L_246);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_246);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_set_mem_arithmetic_1,_Ltype_238);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_ptr);
(*_Lout_stars_c_1) = _Lstars_239;
(*_Lout_stars_bc_2) = _Lstars_239;
}
struct _Tcm1_Ttype* ret_1449_28 = _Ltype_238;
return ret_1449_28;
}
if(_Lstars_239 == _Tcm1_Tstars_C0) {
_Tcm1_Tstars _Lstars2_c_254;
_Tcm1_Tstars _Lstars2_bc_255;
struct _Tcm1_Ttype* _Ltype2_256;
if(!_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_238)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_247 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_248 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_249 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_250 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_251 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_252 = {0};
struct _Tlibcp1_Tfmt _L_253 = {0};
_Tlibcp1_Fstdout_1(&_L_253);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_253, &_L_247);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_253, ": Cannot assign to an address-taken local of type ", 50u, &_L_248);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_238)._Mkind, &_L_253, &_L_249);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_253, " declared at ", 13u, &_L_250);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Llvar_234)._Minfo, &_L_253, &_L_251);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_253, ".\012", 2u, &_L_252);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_253);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_247, &_L_253);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_248, &_L_253);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_249, &_L_253);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_250, &_L_253);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_251, &_L_253);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_252, &_L_253);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_253);
GP_RETURN(0, gp_reject,);
}
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cdup_pair);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Ltype_238);
}
_Ltype2_256 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_254, &_Lstars2_bc_255)));
if(_Lstars2_c_254 != _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "assignment", _Ltype_238, _Tcm1_Tstars_C0, _Ltype2_256, _Lstars2_c_254);
}
if((*_Lexpr_184)._Mop == _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype2_256, _Lstars2_c_254, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Ltype_238, _Tcm1_Tstars_C0, &(*_Lexpr_base_0)._Minfo);
} else {
GP_TRY(0, _Tcm1_Fbc_arithmetic_compound_4,(*_Lexpr_184)._Mop, _Ltype_238, _Ltype2_256, &(*_Lexpr_base_0)._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_set_mem_arithmetic_1,_Ltype_238);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1473_28 = _Ltype_238;
return ret_1473_28;
}
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lexpr_base_0)._Minfo, (*_Lexpr_184)._Mop, _Ltype_238, _Lstars_239);
}
_Ltype2_259 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_257, &_Lstars2_bc_258)));
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype2_259, _Lstars2_c_257, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Ltype_238, _Lstars_239, &(*_Lexpr_base_0)._Minfo);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_ptr);
(*_Lout_stars_c_1) = _Lstars_239;
(*_Lout_stars_bc_2) = _Lstars_239;
struct _Tcm1_Ttype* ret_1484_25 = _Ltype_238;
return ret_1484_25;
}
if((*_Lexpr_184)._Msrc == NULL) {
if(((_Lstars_239 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_aggregate_1(_Ltype_238))) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_211);
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Ltype_238)._Msize);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Czero_mem);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_1495_28 = _Ltype_238;
return ret_1495_28;
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_zero);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_set);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_211);
(*_Lout_stars_c_1) = _Lstars_239;
(*_Lout_stars_bc_2) = _Lstars_239;
struct _Tcm1_Ttype* ret_1502_28 = _Ltype_238;
return ret_1502_28;
}
}
if(_Lstars_239 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_238)) {
_Tcm1_Tstars _Lstars2_c_260;
_Tcm1_Tstars _Lstars2_bc_261;
struct _Tcm1_Ttype* _Ltype2_262;
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lexpr_base_0)._Minfo, (*_Lexpr_184)._Mop, _Ltype_238, _Tcm1_Tstars_C0);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_211);
_Ltype2_262 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_260, &_Lstars2_bc_261)));
if(((_Ltype2_262 != _Ltype_238) || (_Lstars2_c_260 != _Tcm1_Tstars_C0))) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "assignment", _Ltype_238, _Tcm1_Tstars_C0, _Ltype2_262, _Lstars2_c_260);
}
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Ltype_238)._Msize);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccopy_mem);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_1520_28 = _Ltype_238;
return ret_1520_28;
} else if(_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_238)) {
if((*_Lexpr_184)._Mop == _Tcm1_Tassign_op_Cset) {
_Tcm1_Tstars _Lstars2_c_263;
_Tcm1_Tstars _Lstars2_bc_264;
struct _Tcm1_Ttype* _Ltype2_265;
_Ltype2_265 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_263, &_Lstars2_bc_264)));
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype2_265, _Lstars2_c_263, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Ltype_238, _Tcm1_Tstars_C0, &(*_Lexpr_base_0)._Minfo);
} else {
_Tcm1_Tstars _Lstars2_c_266;
_Tcm1_Tstars _Lstars2_bc_267;
struct _Tcm1_Ttype* _Ltype2_268;
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_211);
_Ltype2_268 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_266, &_Lstars2_bc_267)));
if(_Lstars2_c_266 != _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "assignment", _Ltype_238, _Tcm1_Tstars_C0, _Ltype2_268, _Lstars2_c_266);
}
GP_TRY(0, _Tcm1_Fbc_arithmetic_compound_4,(*_Lexpr_184)._Mop, _Ltype_238, _Ltype2_268, &(*_Lexpr_base_0)._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_set);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_211);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1539_28 = _Ltype_238;
return ret_1539_28;
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_269 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_270 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_271 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_272 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_273 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_274 = {0};
struct _Tlibcp1_Tfmt _L_275 = {0};
_Tlibcp1_Fstdout_1(&_L_275);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_275, &_L_269);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_275, ": Cannot assign to a local of type ", 35u, &_L_270);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_238)._Mkind, &_L_275, &_L_271);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_275, " declared at ", 13u, &_L_272);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Llvar_234)._Minfo, &_L_275, &_L_273);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_275, ".\012", 2u, &_L_274);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_275);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_269, &_L_275);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_270, &_L_275);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_271, &_L_275);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_272, &_L_275);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_273, &_L_275);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_274, &_L_275);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_275);
GP_RETURN(0, gp_reject,);
}
} else {
switch((*_Lexpr_184)._Mop) {
case _Tcm1_Tassign_op_Cset:;
_Tcm1_Tstars _Lstars2_c_276;
_Tcm1_Tstars _Lstars2_bc_277;
struct _Tcm1_Ttype* _Ltype2_278;
_Ltype2_278 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_276, &_Lstars2_bc_277)));
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype2_278, _Lstars2_c_276, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Ltype_238, _Lstars_239, &(*_Lexpr_base_0)._Minfo);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_set);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvar_idx_211);
(*_Lout_stars_c_1) = _Lstars_239;
(*_Lout_stars_bc_2) = _Lstars_239;
struct _Tcm1_Ttype* ret_1554_31 = _Ltype_238;
return ret_1554_31;
break;
default:;
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lexpr_base_0)._Minfo, (*_Lexpr_184)._Mop, _Ltype_238, _Lstars_239);
break;
}
}
}
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Ldes_279;
_Tcm1_Tstars _Lobj_stars_c_280;
_Tcm1_Tstars _Lobj_stars_bc_281;
struct _Tcm1_Ttype* _Lobj_type_282;
struct _Tcm1_Tfield* _Lfield_v_283;
_Tcm1_Tid _Lfield_name_284;
_Ldes_279 = ((struct _Tcm1_Texpr_field*)(_Ldes_base_185));
_Lobj_type_282 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Ldes_279)._Mobj, &_Lobj_stars_c_280, &_Lobj_stars_bc_281)));
GP_TRY(0, _Tcm1_Fcheck_member_5,&(*_Ldes_base_185)._Minfo, _Lobj_type_282, _Lobj_stars_c_280, (*_Ldes_279)._Mfield_name, (*_Ldes_279)._Marrow);
_Lfield_v_283 = ((struct _Tcm1_Tfield*)((*_Lobj_type_282)._Mfield_v));
_Lfield_name_284 = ((_Tcm1_Tid)((*_Ldes_279)._Mfield_name));
int32_t _Li_285;
_Li_285 = ((int32_t)(0));
for(int i = (*_Lobj_type_282)._Mfield_c; i > 0; ) {
i --;
struct _Tcm1_Tfield* _Lfield_286;
_Lfield_286 = ((struct _Tcm1_Tfield*)((&_Lfield_v_283[_Li_285])));
if((*_Lfield_286)._Mname == _Lfield_name_284) {
struct _Tcm1_Ttype* _Lfield_type_290;
_Tcm1_Tstars _Lfield_stars_291;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_301 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_302 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_303 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_304 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_305 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_306 = {0};
struct _Tlibcp1_Tfmt _L_307 = {0};
if((*_Lfield_286)._Marray_dim_c != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_287 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_288 = {0};
struct _Tlibcp1_Tfmt _L_289 = {0};
_Tlibcp1_Fstdout_1(&_L_289);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_289, &_L_287);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_289, ": Arrays are not assignable\012", 28u, &_L_288);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_289);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_287, &_L_289);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_288, &_L_289);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_289);
GP_RETURN(0, gp_reject,);
}
_Lfield_type_290 = ((struct _Tcm1_Ttype*)((*_Lfield_286)._Mtype_final));
_Lfield_stars_291 = ((_Tcm1_Tstars)((*_Lfield_286)._Mstars_final));
GP_TRY(0, _Tcm1_Fbc_push_i32_1,(*_Lfield_286)._Moffset);
if(((_Lfield_stars_291 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_arithmetic_1(_Lfield_type_290))) {
_Tcm1_Tstars _Lstars_c_292;
_Tcm1_Tstars _Lstars_bc_293;
struct _Tcm1_Ttype* _Ltype_294;
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cdup_pair);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Lfield_type_290);
}
_Ltype_294 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars_c_292, &_Lstars_bc_293)));
if(_Lstars_c_292 != _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "assignment", _Lfield_type_290, _Tcm1_Tstars_C0, _Ltype_294, _Lstars_c_292);
}
if((*_Lexpr_184)._Mop == _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype_294, _Lstars_c_292, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Lfield_type_290, _Tcm1_Tstars_C0, &(*_Lexpr_base_0)._Minfo);
} else {
GP_TRY(0, _Tcm1_Fbc_arithmetic_compound_4,(*_Lexpr_184)._Mop, _Lfield_type_290, _Ltype_294, &(*_Lexpr_base_0)._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_set_mem_arithmetic_1,_Lfield_type_290);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1598_28 = _Lfield_type_290;
return ret_1598_28;
}
if(((_Lfield_stars_291 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_aggregate_1(_Lfield_type_290))) {
_Tcm1_Tstars _Lstars_c_295;
_Tcm1_Tstars _Lstars_bc_296;
struct _Tcm1_Ttype* _Ltype_297;
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lexpr_base_0)._Minfo, (*_Lexpr_184)._Mop, _Lfield_type_290, _Lfield_stars_291);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
_Ltype_297 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars_c_295, &_Lstars_bc_296)));
if(((_Ltype_297 != _Lfield_type_290) || (_Lstars_c_295 != _Tcm1_Tstars_C0))) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "assignment", _Lfield_type_290, _Tcm1_Tstars_C0, _Ltype_297, _Lstars_c_295);
}
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Lfield_type_290)._Msize);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccopy_mem);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_1613_28 = _Lfield_type_290;
return ret_1613_28;
}
if(_Lfield_stars_291 != _Tcm1_Tstars_C0) {
_Tcm1_Tstars _Lstars_c_298;
_Tcm1_Tstars _Lstars_bc_299;
struct _Tcm1_Ttype* _Ltype_300;
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lexpr_base_0)._Minfo, (*_Lexpr_184)._Mop, _Lfield_type_290, _Lfield_stars_291);
}
_Ltype_300 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars_c_298, &_Lstars_bc_299)));
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype_300, _Lstars_c_298, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Lfield_type_290, _Lfield_stars_291, &(*_Lexpr_base_0)._Minfo);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_ptr);
(*_Lout_stars_c_1) = _Lfield_stars_291;
(*_Lout_stars_bc_2) = _Lfield_stars_291;
struct _Tcm1_Ttype* ret_1625_28 = _Lfield_type_290;
return ret_1625_28;
}
_Tlibcp1_Fstdout_1(&_L_307);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_307, &_L_301);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_307, ": Cannot assign to member '", 27u, &_L_302);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfield_name_284, &_L_307, &_L_303);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_307, "' of type ", 10u, &_L_304);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lfield_type_290)._Mkind, &_L_307, &_L_305);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_307, ".\012", 2u, &_L_306);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_307);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_301, &_L_307);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_302, &_L_307);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_303, &_L_307);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_304, &_L_307);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_305, &_L_307);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_306, &_L_307);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_307);
GP_RETURN(0, gp_reject,);
}
continue_5:;
_Li_285++;
}
break_5:;
GP_TRY(0, _Tcm1_Funknown_member_3,&(*_Ldes_base_185)._Minfo, _Lobj_type_282, _Lfield_name_284);
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Ldes_308;
_Tcm1_Tstars _Lstars_c_309;
struct _Tcm1_Ttype* _Ltype_310;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_323 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_324 = {0};
struct _Tlibcp1_Tfmt _L_325 = {0};
_Ldes_308 = ((struct _Tcm1_Texpr_index*)(_Ldes_base_185));
_Ltype_310 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Fexpr_index_address_2,_Ldes_308, &_Lstars_c_309)));
if((*_Ldes_308)._Marray_dim_c != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_311 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_312 = {0};
struct _Tlibcp1_Tfmt _L_313 = {0};
_Tlibcp1_Fstdout_1(&_L_313);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_313, &_L_311);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_313, ": Arrays are not assignable\012", 28u, &_L_312);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_313);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_311, &_L_313);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_312, &_L_313);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_313);
GP_RETURN(0, gp_reject,);
}
if(_Lstars_c_309 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_310)) {
_Tcm1_Tstars _Lstars2_c_314;
_Tcm1_Tstars _Lstars2_bc_315;
struct _Tcm1_Ttype* _Ltype2_316;
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cdup_pair);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Ltype_310);
}
_Ltype2_316 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_314, &_Lstars2_bc_315)));
if(_Lstars2_c_314 != _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "assignment", _Ltype_310, _Tcm1_Tstars_C0, _Ltype2_316, _Lstars2_c_314);
}
if((*_Lexpr_184)._Mop == _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype2_316, _Lstars2_c_314, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Ltype_310, _Tcm1_Tstars_C0, &(*_Lexpr_base_0)._Minfo);
} else {
GP_TRY(0, _Tcm1_Fbc_arithmetic_compound_4,(*_Lexpr_184)._Mop, _Ltype_310, _Ltype2_316, &(*_Lexpr_base_0)._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_set_mem_arithmetic_1,_Ltype_310);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1660_25 = _Ltype_310;
return ret_1660_25;
} else if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_310)) {
_Tcm1_Tstars _Lstars2_c_317;
_Tcm1_Tstars _Lstars2_bc_318;
struct _Tcm1_Ttype* _Ltype2_319;
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lexpr_base_0)._Minfo, (*_Lexpr_184)._Mop, _Ltype_310, _Tcm1_Tstars_C0);
}
_Ltype2_319 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_317, &_Lstars2_bc_318)));
if(((_Ltype2_319 != _Ltype_310) || (_Lstars2_c_317 != _Tcm1_Tstars_C0))) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lexpr_base_0)._Minfo, "assignment", _Ltype_310, _Tcm1_Tstars_C0, _Ltype2_319, _Lstars2_c_317);
}
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Ltype_310)._Msize);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccopy_mem);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_1673_25 = _Ltype_310;
return ret_1673_25;
}
} else {
_Tcm1_Tstars _Lstars2_c_320;
_Tcm1_Tstars _Lstars2_bc_321;
struct _Tcm1_Ttype* _Ltype2_322;
if((*_Lexpr_184)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lexpr_base_0)._Minfo, (*_Lexpr_184)._Mop, _Ltype_310, _Lstars_c_309);
}
GP_TRY(0, _Tcm1_Fbc_zero_0,);
_Ltype2_322 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_184)._Msrc, &_Lstars2_c_320, &_Lstars2_bc_321)));
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Ltype2_322, _Lstars2_c_320, _Tcm1_Fexpr_is_zero_1((*_Lexpr_184)._Msrc), _Ltype_310, _Lstars_c_309, &(*_Lexpr_base_0)._Minfo);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_ptr);
(*_Lout_stars_c_1) = _Lstars_c_309;
(*_Lout_stars_bc_2) = _Lstars_c_309;
struct _Tcm1_Ttype* ret_1686_22 = _Ltype_310;
return ret_1686_22;
}
_Tlibcp1_Fstdout_1(&_L_325);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_325, &_L_323);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_325, ": Array element type cannot be assigned\012", 40u, &_L_324);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_325);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_323, &_L_325);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_324, &_L_325);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_325);
GP_RETURN(0, gp_reject,);
break;
}
_Tlibcp1_Fstdout_1(&_L_332);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_332, &_L_326);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_332, ": The left side of '", 20u, &_L_327);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Fassignment_symbol_1((*_Lexpr_184)._Mop), &_L_332, &_L_328);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_332, "' must be writable. A '", 23u, &_L_329);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2((*_Ldes_base_185)._Mtype, &_L_332, &_L_330);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_332, "' expression is not a valid destination.\012", 41u, &_L_331);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_332);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_326, &_L_332);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_327, &_L_332);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_328, &_L_332);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_329, &_L_332);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_330, &_L_332);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_331, &_L_332);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_332);
GP_RETURN(0, gp_reject,);
break;
case _Tcm1_Texpr_type_Cconditional:;
struct _Tcm1_Texpr_conditional* _Lexpr_333;
size_t _Lsaved_pos_334;
_Tcm1_Tstars _Lthen_stars_c_335;
_Tcm1_Tstars _Lthen_stars_bc_336;
struct _Tcm1_Ttype* _Lthen_type_337;
_Tcm1_Tstars _Lfalse_stars_c_338;
_Tcm1_Tstars _Lfalse_stars_bc_339;
struct _Tcm1_Ttype* _Lfalse_type_340;
struct _Tcm1_Ttype* _Lresult_type_341;
_Tcm1_Tstars _Lresult_stars_c_342;
_Tcm1_Tstars _Lresult_stars_bc_343;
bool _Larithmetic_result_344;
bool _Lthen_null_345;
bool _Lfalse_null_346;
_Tcm1_Tstars _Lcondition_stars_c_354;
_Tcm1_Tstars _Lcondition_stars_bc_355;
struct _Tcm1_Ttype* _Lcondition_type_356;
uint32_t* _Lfalse_jump_ptr_357;
_Tcm1_Tstars _Lactual_then_stars_c_358;
_Tcm1_Tstars _Lactual_then_stars_bc_359;
struct _Tcm1_Ttype* _Lactual_then_type_360;
uint32_t* _Lend_jump_ptr_361;
_Tcm1_Tstars _Lactual_false_stars_c_362;
_Tcm1_Tstars _Lactual_false_stars_bc_363;
struct _Tcm1_Ttype* _Lactual_false_type_364;
_Lexpr_333 = ((struct _Tcm1_Texpr_conditional*)(_Lexpr_base_0));
_Lsaved_pos_334 = ((size_t)(_Tcm1_Gcm1_bytecode_wtr._Mpos));
_Tcm1_Gexpr_discard_bytecode_depth++;
_Lthen_type_337 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_333)._Mthen_expr, &_Lthen_stars_c_335, &_Lthen_stars_bc_336)));
_Tcm1_Gcm1_bytecode_wtr._Mpos = _Lsaved_pos_334;
_Lfalse_type_340 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_333)._Mfalse_expr, &_Lfalse_stars_c_338, &_Lfalse_stars_bc_339)));
_Tcm1_Gexpr_discard_bytecode_depth--;
_Tcm1_Gcm1_bytecode_wtr._Mpos = _Lsaved_pos_334;
_Lresult_type_341 = ((struct _Tcm1_Ttype*)(NULL));
_Lresult_stars_c_342 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
_Lresult_stars_bc_343 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
_Larithmetic_result_344 = ((bool)(false));
_Lthen_null_345 = ((bool)(_Tcm1_Fexpr_is_zero_1((*_Lexpr_333)._Mthen_expr)));
_Lfalse_null_346 = ((bool)(_Tcm1_Fexpr_is_zero_1((*_Lexpr_333)._Mfalse_expr)));
if(((_Lthen_stars_c_335 == _Tcm1_Tstars_C0) && (_Lfalse_stars_c_338 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_arithmetic_1(_Lthen_type_337) && _Tcm1_Ttype_Fis_arithmetic_1(_Lfalse_type_340))) {
_Lresult_type_341 = _Tcm1_Farithmetic_common_type_2(_Lthen_type_337, _Lfalse_type_340);
_Larithmetic_result_344 = true;
} else if(((_Lthen_type_337 == _Lfalse_type_340) && (_Lthen_stars_c_335 == _Lfalse_stars_c_338) && (_Lthen_stars_bc_336 == _Lfalse_stars_bc_339))) {
_Lresult_type_341 = _Lthen_type_337;
_Lresult_stars_c_342 = _Lthen_stars_c_335;
_Lresult_stars_bc_343 = _Lthen_stars_bc_336;
} else if(((_Lthen_stars_c_335 != _Tcm1_Tstars_C0) && (_Lfalse_stars_c_338 == _Tcm1_Tstars_C0) && _Lfalse_null_346)) {
_Lresult_type_341 = _Lthen_type_337;
_Lresult_stars_c_342 = _Lthen_stars_c_335;
_Lresult_stars_bc_343 = _Lthen_stars_bc_336;
} else if(((_Lfalse_stars_c_338 != _Tcm1_Tstars_C0) && (_Lthen_stars_c_335 == _Tcm1_Tstars_C0) && _Lthen_null_345)) {
_Lresult_type_341 = _Lfalse_type_340;
_Lresult_stars_c_342 = _Lfalse_stars_c_338;
_Lresult_stars_bc_343 = _Lfalse_stars_bc_339;
} else if(((_Lthen_stars_c_335 != _Tcm1_Tstars_C0) && (_Lthen_stars_c_335 == _Lfalse_stars_c_338) && (((*_Lthen_type_337)._Mkind == _Tcm1_Ttype_kind_Cvoid) || ((*_Lfalse_type_340)._Mkind == _Tcm1_Ttype_kind_Cvoid)))) {
if((*_Lthen_type_337)._Mkind == _Tcm1_Ttype_kind_Cvoid) {
_Lresult_type_341 = _Lthen_type_337;
_Lresult_stars_bc_343 = _Lthen_stars_bc_336;
} else {
_Lresult_type_341 = _Lfalse_type_340;
_Lresult_stars_bc_343 = _Lfalse_stars_bc_339;
}
_Lresult_stars_c_342 = _Lthen_stars_c_335;
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_347 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_348 = {0};
struct _Tlibcp1_Tfmt _L_349 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_350 = {0};
struct _Tlibcp1_Tfmt _L_351 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_352 = {0};
struct _Tlibcp1_Tfmt _L_353 = {0};
_Tlibcp1_Fstdbuf_1(&_L_349);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_349, &_L_347);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_349, ": Incompatible types in '?:' branches: ", 39u, &_L_348);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_349);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_347, &_L_349);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_348, &_L_349);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_349);
GP_TRY(0, _Tcm1_Fdescribe_2,_Lthen_type_337, _Lthen_stars_c_335);
_Tlibcp1_Fstdbuf_1(&_L_351);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_351, " and ", 5u, &_L_350);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_351);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_350, &_L_351);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_351);
GP_TRY(0, _Tcm1_Fdescribe_2,_Lfalse_type_340, _Lfalse_stars_c_338);
_Tlibcp1_Fstdout_1(&_L_353);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_353, &_L_352);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_353);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_352, &_L_353);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_353);
GP_RETURN(0, gp_reject,);
}
_Lcondition_type_356 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_333)._Mcondition, &_Lcondition_stars_c_354, &_Lcondition_stars_bc_355)));
if(((_Lcondition_stars_c_354 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Lcondition_type_356))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*(*_Lexpr_333)._Mcondition)._Minfo, "Ternary condition requires a number or pointer", _Lcondition_type_356, _Lcondition_stars_c_354);
}
GP_TRY(0, _Tcm1_Fbc_scalar_to_bool_2,_Lcondition_type_356, _Lcondition_stars_c_354);
_Lfalse_jump_ptr_357 = ((uint32_t*)(GP_VALUE(0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero)));
_Lactual_then_type_360 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_333)._Mthen_expr, &_Lactual_then_stars_c_358, &_Lactual_then_stars_bc_359)));
if(_Larithmetic_result_344) {
GP_TRY(0, _Tcm1_Fbc_number_convert_2,_Lactual_then_type_360, _Lresult_type_341);
}
_Lend_jump_ptr_361 = ((uint32_t*)(GP_VALUE(0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump)));
_Tcm1_Fbc_jump_end_1(_Lfalse_jump_ptr_357);
_Lactual_false_type_364 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_333)._Mfalse_expr, &_Lactual_false_stars_c_362, &_Lactual_false_stars_bc_363)));
if(_Larithmetic_result_344) {
GP_TRY(0, _Tcm1_Fbc_number_convert_2,_Lactual_false_type_364, _Lresult_type_341);
}
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_361);
(*_Lout_stars_c_1) = _Lresult_stars_c_342;
(*_Lout_stars_bc_2) = _Lresult_stars_bc_343;
struct _Tcm1_Ttype* ret_1773_13 = _Lresult_type_341;
return ret_1773_13;
break;
case _Tcm1_Texpr_type_Clogical:;
struct _Tcm1_Texpr_logical* _Lexpr_365;
_Tcm1_Tstars _Lstars1_c_366;
_Tcm1_Tstars _Lstars1_bc_367;
struct _Tcm1_Ttype* _Ltype1_368;
uint32_t* _Lshort_jump_ptr_372;
_Lexpr_365 = ((struct _Tcm1_Texpr_logical*)(_Lexpr_base_0));
_Ltype1_368 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_365)._Mop1, &_Lstars1_c_366, &_Lstars1_bc_367)));
if(((_Lstars1_c_366 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype1_368))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_369 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_370 = {0};
struct _Tlibcp1_Tfmt _L_371 = {0};
_Tlibcp1_Fstdout_1(&_L_371);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2((*_Lexpr_365)._Mop1, &_L_371, &_L_369);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_371, ": Logical operator requires scalar operands\012", 44u, &_L_370);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_371);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_369, &_L_371);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_370, &_L_371);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_371);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_scalar_to_bool_2,_Ltype1_368, _Lstars1_c_366);
_Lshort_jump_ptr_372 = ((uint32_t*)(GP_VALUE(0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero)));
if((*_Lexpr_365)._Mis_and) {
_Tcm1_Tstars _Lstars2_c_373;
_Tcm1_Tstars _Lstars2_bc_374;
struct _Tcm1_Ttype* _Ltype2_375;
uint32_t* _Lend_jump_ptr_379;
_Ltype2_375 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_365)._Mop2, &_Lstars2_c_373, &_Lstars2_bc_374)));
if(((_Lstars2_c_373 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype2_375))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_376 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_377 = {0};
struct _Tlibcp1_Tfmt _L_378 = {0};
_Tlibcp1_Fstdout_1(&_L_378);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2((*_Lexpr_365)._Mop2, &_L_378, &_L_376);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_378, ": Logical operator requires scalar operands\012", 44u, &_L_377);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_378);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_376, &_L_378);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_377, &_L_378);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_378);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_scalar_to_bool_2,_Ltype2_375, _Lstars2_c_373);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clogical_not);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clogical_not);
_Lend_jump_ptr_379 = ((uint32_t*)(GP_VALUE(0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump)));
_Tcm1_Fbc_jump_end_1(_Lshort_jump_ptr_372);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_379);
} else {
uint32_t* _Lend_jump_ptr_380;
_Tcm1_Tstars _Lstars2_c_381;
_Tcm1_Tstars _Lstars2_bc_382;
struct _Tcm1_Ttype* _Ltype2_383;
GP_TRY(0, _Tcm1_Fbc_push_i32_1,1);
_Lend_jump_ptr_380 = ((uint32_t*)(GP_VALUE(0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump)));
_Tcm1_Fbc_jump_end_1(_Lshort_jump_ptr_372);
_Ltype2_383 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_365)._Mop2, &_Lstars2_c_381, &_Lstars2_bc_382)));
if(((_Lstars2_c_381 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype2_383))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_384 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_385 = {0};
struct _Tlibcp1_Tfmt _L_386 = {0};
_Tlibcp1_Fstdout_1(&_L_386);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2((*_Lexpr_365)._Mop2, &_L_386, &_L_384);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_386, ": Logical operator requires scalar operands\012", 44u, &_L_385);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_386);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_384, &_L_386);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_385, &_L_386);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_386);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_scalar_to_bool_2,_Ltype2_383, _Lstars2_c_381);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clogical_not);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clogical_not);
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_380);
}
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1813_13 = &_Tcm1_Gtype_v[5];
return ret_1813_13;
break;
case _Tcm1_Texpr_type_Cmath:;
struct _Tcm1_Texpr_math* _Lexpr_387;
_Tcm1_Tstars _Lstars1_c_388;
_Tcm1_Tstars _Lstars1_bc_389;
struct _Tcm1_Ttype* _Ltype1_390;
_Tcm1_Tstars _Lstars2_c_391;
_Tcm1_Tstars _Lstars2_bc_392;
struct _Tcm1_Ttype* _Ltype2_393;
bool _Lcomparison_394;
_Lexpr_387 = ((struct _Tcm1_Texpr_math*)(_Lexpr_base_0));
_Ltype1_390 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_387)._Mop1, &_Lstars1_c_388, &_Lstars1_bc_389)));
_Ltype2_393 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_387)._Mop2, &_Lstars2_c_391, &_Lstars2_bc_392)));
_Lcomparison_394 = ((bool)((((*_Lexpr_387)._Mop >= _Tcm1_Tmath_op_Clt) && ((*_Lexpr_387)._Mop <= _Tcm1_Tmath_op_Cne))));
if(((_Lstars1_c_388 == _Tcm1_Tstars_C0) && (_Lstars2_c_391 == _Tcm1_Tstars_C0))) {
if((_Tcm1_Ttype_Fis_arithmetic_1(_Ltype1_390) && _Tcm1_Ttype_Fis_arithmetic_1(_Ltype2_393))) {
struct _Tcm1_Ttype* _Lresult_type_396;
if((_Tcm1_Ttype_Fis_floating_1(_Ltype1_390) || _Tcm1_Ttype_Fis_floating_1(_Ltype2_393))) {
struct _Tcm1_Ttype* _Lresult_type_395;
if((((*_Lexpr_387)._Mop > _Tcm1_Tmath_op_Cdiv) && !_Lcomparison_394)) {
GP_TRY(0, _Tcm1_Fmath_error_6,_Lexpr_387, "requires integer operands", _Ltype1_390, _Lstars1_c_388, _Ltype2_393, _Lstars2_c_391);
}
_Lresult_type_395 = ((struct _Tcm1_Ttype*)(_Tcm1_Farithmetic_common_type_2(_Ltype1_390, _Ltype2_393)));
GP_TRY(0, _Tcm1_Fbc_float_binary_4,(*_Lexpr_387)._Mop, _Ltype1_390, _Ltype2_393, _Lresult_type_395);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
if(_Lcomparison_394) {
struct _Tcm1_Ttype* ret_1830_38 = &_Tcm1_Gtype_v[5];
return ret_1830_38;
}
struct _Tcm1_Ttype* ret_1831_22 = _Lresult_type_395;
return ret_1831_22;
}
_Lresult_type_396 = ((struct _Tcm1_Ttype*)(_Tcm1_Finteger_common_type_2(_Ltype1_390, _Ltype2_393)));
if((((*_Lexpr_387)._Mop == _Tcm1_Tmath_op_Cshl) || ((*_Lexpr_387)._Mop == _Tcm1_Tmath_op_Cshr))) {
_Lresult_type_396 = _Tcm1_Ttype_Finteger_promote_1(_Ltype1_390);
}
GP_TRY(0, _Tcm1_Fbc_int_binary_2,(*_Lexpr_387)._Mop, _Lresult_type_396);
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
if(_Lcomparison_394) {
struct _Tcm1_Ttype* ret_1840_35 = &_Tcm1_Gtype_v[5];
return ret_1840_35;
}
struct _Tcm1_Ttype* ret_1841_19 = _Lresult_type_396;
return ret_1841_19;
}
GP_TRY(0, _Tcm1_Fmath_error_6,_Lexpr_387, "requires arithmetic operands", _Ltype1_390, _Lstars1_c_388, _Ltype2_393, _Lstars2_c_391);
}
if(_Lcomparison_394) {
bool _Lpointers_compatible_397;
_Lpointers_compatible_397 = ((bool)(((_Lstars1_c_388 == _Lstars2_c_391) && (_Lstars1_c_388 != _Tcm1_Tstars_C0) && (_Ltype1_390 == _Ltype2_393))));
if(((((*_Lexpr_387)._Mop == _Tcm1_Tmath_op_Ceq) || ((*_Lexpr_387)._Mop == _Tcm1_Tmath_op_Cne)) && (((_Lstars1_c_388 == _Tcm1_Tstars_C1) && ((*_Ltype1_390)._Mkind == _Tcm1_Ttype_kind_Cvoid) && (_Lstars2_c_391 != _Tcm1_Tstars_C0)) || ((_Lstars2_c_391 == _Tcm1_Tstars_C1) && ((*_Ltype2_393)._Mkind == _Tcm1_Ttype_kind_Cvoid) && (_Lstars1_c_388 != _Tcm1_Tstars_C0)) || ((_Lstars1_c_388 != _Tcm1_Tstars_C0) && (_Lstars2_c_391 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_integer_1(_Ltype2_393) && _Tcm1_Fexpr_is_zero_1((*_Lexpr_387)._Mop2)) || ((_Lstars2_c_391 != _Tcm1_Tstars_C0) && (_Lstars1_c_388 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_integer_1(_Ltype1_390) && _Tcm1_Fexpr_is_zero_1((*_Lexpr_387)._Mop1))))) {
_Lpointers_compatible_397 = true;
}
if(!_Lpointers_compatible_397) {
GP_TRY(0, _Tcm1_Fmath_error_6,_Lexpr_387, "cannot compare these pointer types", _Ltype1_390, _Lstars1_c_388, _Ltype2_393, _Lstars2_c_391);
}
GP_TRY(0, _Tcm1_Fbc_int_binary_2,(*_Lexpr_387)._Mop, _Tcm1_Ftarget_size_type_0());
(*_Lout_stars_c_1) = _Tcm1_Tstars_C0;
(*_Lout_stars_bc_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_1864_16 = &_Tcm1_Gtype_v[5];
return ret_1864_16;
}
if(((_Lstars1_c_388 != _Tcm1_Tstars_C0) && (_Lstars2_c_391 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_integer_1(_Ltype2_393))) {
uint32_t _Lelement_size_398;
_Lelement_size_398 = ((uint32_t)(GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Ltype1_390, _Lstars1_c_388 - ((_Tcm1_Tstars)(1)), &(*_Lexpr_base_0)._Minfo)));
GP_TRY(0, _Tcm1_Fbc_push_i32_1,_Lelement_size_398);
GP_TRY(0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cmul, _Tcm1_Ftarget_size_type_0());
if((*_Lexpr_387)._Mop == _Tcm1_Tmath_op_Cadd) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
(*_Lout_stars_c_1) = _Lstars1_c_388;
(*_Lout_stars_bc_2) = _Lstars1_bc_389;
struct _Tcm1_Ttype* ret_1875_19 = _Ltype1_390;
return ret_1875_19;
} else if((*_Lexpr_387)._Mop == _Tcm1_Tmath_op_Csub) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_sub);
(*_Lout_stars_c_1) = _Lstars1_c_388;
(*_Lout_stars_bc_2) = _Lstars1_bc_389;
struct _Tcm1_Ttype* ret_1880_19 = _Ltype1_390;
return ret_1880_19;
}
}
GP_TRY(0, _Tcm1_Fmath_error_6,_Lexpr_387, "does not support this pointer arithmetic", _Ltype1_390, _Lstars1_c_388, _Ltype2_393, _Lstars2_c_391);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_399 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_400 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_401 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_402 = {0};
struct _Tlibcp1_Tfmt _L_403 = {0};
_Tlibcp1_Fstdout_1(&_L_403);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_403, &_L_399);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_403, ": CM1 cannot generate bytecode for a '", 38u, &_L_400);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2((*_Lexpr_base_0)._Mtype, &_L_403, &_L_401);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_403, "' expression.\012", 14u, &_L_402);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_403);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_399, &_L_403);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_400, &_L_403);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_401, &_L_403);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_402, &_L_403);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_403);
GP_RETURN(0, gp_reject,);
break;
}
_Tlibcp1_Fstdout_1(&_L_408);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lexpr_base_0, &_L_408, &_L_404);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_408, ": Cannot determine the result type of a '", 41u, &_L_405);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2((*_Lexpr_base_0)._Mtype, &_L_408, &_L_406);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_408, "' expression.\012", 14u, &_L_407);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_408);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_404, &_L_408);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_405, &_L_408);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_406, &_L_408);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_407, &_L_408);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_408);
GP_RETURN(0, gp_reject,);
void* ret_1892_7 = NULL;
return ret_1892_7;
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
void _Tcm1_Fdescribe_2(struct _Tcm1_Ttype* _Lt_0, _Tcm1_Tstars _Lstars_1) {
switch((*_Lt_0)._Mkind) {
case _Tcm1_Ttype_kind_Ci8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdbuf_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "int8_t", 6u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_3);
break;
case _Tcm1_Ttype_kind_Cu8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdbuf_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "uint8_t", 7u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_5);
break;
case _Tcm1_Ttype_kind_Ci16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdbuf_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "int16_t", 7u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_7);
break;
case _Tcm1_Ttype_kind_Cu16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdbuf_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "uint16_t", 8u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_9);
break;
case _Tcm1_Ttype_kind_Ci32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdbuf_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "int32_t", 7u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_11);
break;
case _Tcm1_Ttype_kind_Cu32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdbuf_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "uint32_t", 8u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_13);
break;
case _Tcm1_Ttype_kind_Ci64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tlibcp1_Fstdbuf_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "int64_t", 7u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_15);
break;
case _Tcm1_Ttype_kind_Cu64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tlibcp1_Fstdbuf_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "uint64_t", 8u, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_17);
break;
case _Tcm1_Ttype_kind_Cf32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdbuf_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "float", 5u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_19);
break;
case _Tcm1_Ttype_kind_Cf64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tlibcp1_Fstdbuf_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "double", 6u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_21);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
_Tlibcp1_Fstdbuf_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lt_0)._Mkind, &_L_23, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_23);
if((((*_Lt_0)._Mkind >= _Tcm1_Ttype_kind_Cstruct) && ((*_Lt_0)._Mname != _Tcm1_Tid_Cnil))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
_Tlibcp1_Fstdbuf_1(&_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, " ", 1u, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lt_0)._Mname, &_L_26, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_26);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_26);
}
break;
}
if(_Lstars_1 != _Tcm1_Tstars_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Tlibcp1_Fstdbuf_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars_1, &_L_28, &_L_27);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_28);
}
}
void _Tcm1_Fconvert_value_8(struct _Tcm1_Ttype* _Lsrc_type_0, _Tcm1_Tstars _Lsrc_stars_1, bool _Lsrc_null_2, struct _Tcm1_Ttype* _Ldes_type_3, _Tcm1_Tstars _Ldes_stars_4, struct _Tcm1_Tline_info* _Lli_5, struct _Tcm1_Tfunc* _Lfunc_6, int32_t _Lindex_7) {
if(((_Lsrc_stars_1 == _Tcm1_Tstars_C0) && (_Ldes_stars_4 == _Tcm1_Tstars_C0))) {
if((_Tcm1_Ttype_Fis_arithmetic_1(_Lsrc_type_0) && _Tcm1_Ttype_Fis_arithmetic_1(_Ldes_type_3))) {
GP_TRY((void)0, _Tcm1_Fbc_number_convert_2,_Lsrc_type_0, _Ldes_type_3);
return;
}
}
if(((_Lsrc_stars_1 != _Tcm1_Tstars_C0) && (_Ldes_stars_4 != _Tcm1_Tstars_C0))) {
return;
}
if((_Lsrc_null_2 && (_Lsrc_stars_1 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_integer_1(_Lsrc_type_0) && (_Ldes_stars_4 != _Tcm1_Tstars_C0))) {
return;
}
if(((_Lsrc_type_0 != _Ldes_type_3) || (_Lsrc_stars_1 != _Ldes_stars_4))) {
if(_Lfunc_6 == NULL) {
GP_TRY((void)0, _Tcm1_Fmismatch_6,_Lli_5, "assignment", _Ldes_type_3, _Ldes_stars_4, _Lsrc_type_0, _Lsrc_stars_1);
} else if(_Lindex_7 < 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdbuf_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_5, &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Type mismatch in return value of '", 36u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_6)._Mname, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "'. Expected ", 12u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_8, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_12);
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tlibcp1_Fstdbuf_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_5, &_L_21, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, ": Type mismatch in argument ", 28u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lindex_7 + 1, &_L_21, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, " of '", 5u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_6)._Mname, &_L_21, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "' declared at ", 14u, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lfunc_6)._Minfo, &_L_21, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, ". Expected ", 11u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_13, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_21);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_15, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_21);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_19, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_21);
}
GP_TRY((void)0, _Tcm1_Fexpected_type_4,_Ldes_type_3, _Ldes_stars_4, _Lsrc_type_0, _Lsrc_stars_1);
}
}
void _Tcm1_Fstmt_if_output_1(struct _Tcm1_Tstmt_if* _Lstmt_0) {
_Tcm1_Tstars _Lstars_c_1;
_Tcm1_Tstars _Lstars_bc_2;
struct _Tcm1_Ttype* _Ltype_3;
uint32_t* _Lnext_jump_ptr_4;
_Ltype_3 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Lstmt_0)._Mexpr, &_Lstars_c_1, &_Lstars_bc_2)));
if(((_Lstars_c_1 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_3))) {
GP_TRY((void)0, _Tcm1_Frequires_type_4,&(*(*_Lstmt_0)._Mexpr)._Minfo, "If condition requires a number or pointer", _Ltype_3, _Lstars_c_1);
}
GP_TRY((void)0, _Tcm1_Fbc_scalar_to_bool_2,_Ltype_3, _Lstars_c_1);
_Lnext_jump_ptr_4 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero)));
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,(*_Lstmt_0)._Mspace);
if((*_Lstmt_0)._Mnext != NULL) {
(*_Lstmt_0)._Mprev_jump_ptr = GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump);
}
_Tcm1_Fbc_jump_end_1(_Lnext_jump_ptr_4);
}
void _Tcm1_Fstmt_if_patch_end_1(struct _Tcm1_Tstmt_if* _Lstmt_0) {
while(_Lstmt_0 != NULL) {
struct _Tcm1_Tstmt* _Lstmt_base_1;
if((*_Lstmt_0)._Mprev_jump_ptr != NULL) {
_Tcm1_Fbc_jump_end_1((*_Lstmt_0)._Mprev_jump_ptr);
}
_Lstmt_base_1 = ((struct _Tcm1_Tstmt*)((*_Lstmt_0)._Mnext));
if(((_Lstmt_base_1 == NULL) || ((*_Lstmt_base_1)._Mtype == _Tcm1_Tstmt_type_Celse))) {
return;
}
_Lstmt_0 = ((struct _Tcm1_Tstmt_if*)(_Lstmt_base_1));
continue_0:;
}
break_0:;
}
void _Tcm1_Fstmt_while_output_1(struct _Tcm1_Tstmt_loop* _Lstmt_0) {
size_t _Lloop_pos_1;
uint32_t* _Lend_jump_ptr_2;
GP_TRY((void)0, _Tcm1_Fcontrol_output_push_2,_Tcm1_Tcontrol_kind_Cloop, &(*_Lstmt_0)._Mbase._Minfo);
_Lloop_pos_1 = ((size_t)(_Tcm1_Gcm1_bytecode_wtr._Mpos));
GP_TRY((void)0, _Tcm1_Fstmt_loop_condition_output_1,(*_Lstmt_0)._Mexpr);
_Lend_jump_ptr_2 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero)));
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,(*_Lstmt_0)._Mspace);
GP_TRY((void)0, _Tcm1_Fbc_jump_to_2,_Tcm1_Top_Cjump, _Lloop_pos_1);
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_2);
_Tcm1_Fcontrol_output_pop_3(_Tcm1_Gcm1_bytecode_wtr._Mpos, _Lloop_pos_1, true);
}
void _Tcm1_Fstmt_do_while_output_1(struct _Tcm1_Tstmt_loop* _Lstmt_0) {
size_t _Lloop_pos_1;
size_t _Lcontinue_pos_2;
uint32_t* _Lend_jump_ptr_3;
GP_TRY((void)0, _Tcm1_Fcontrol_output_push_2,_Tcm1_Tcontrol_kind_Cloop, &(*_Lstmt_0)._Mbase._Minfo);
_Lloop_pos_1 = ((size_t)(_Tcm1_Gcm1_bytecode_wtr._Mpos));
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,(*_Lstmt_0)._Mspace);
_Lcontinue_pos_2 = ((size_t)(_Tcm1_Gcm1_bytecode_wtr._Mpos));
GP_TRY((void)0, _Tcm1_Fstmt_loop_condition_output_1,(*_Lstmt_0)._Mexpr);
_Lend_jump_ptr_3 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero)));
GP_TRY((void)0, _Tcm1_Fbc_jump_to_2,_Tcm1_Top_Cjump, _Lloop_pos_1);
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_3);
_Tcm1_Fcontrol_output_pop_3(_Tcm1_Gcm1_bytecode_wtr._Mpos, _Lcontinue_pos_2, true);
}
void _Tcm1_Fstmt_for_output_1(struct _Tcm1_Tstmt_loop* _Lstmt_0) {
size_t _Lcondition_pos_1;
uint32_t* _Lend_jump_ptr_2;
size_t _Lcontinue_pos_3;
GP_TRY((void)0, _Tcm1_Fcontrol_output_push_2,_Tcm1_Tcontrol_kind_Cloop, &(*_Lstmt_0)._Mbase._Minfo);
_Lcondition_pos_1 = ((size_t)(_Tcm1_Gcm1_bytecode_wtr._Mpos));
_Lend_jump_ptr_2 = ((uint32_t*)(NULL));
if((*_Lstmt_0)._Mexpr != NULL) {
GP_TRY((void)0, _Tcm1_Fstmt_loop_condition_output_1,(*_Lstmt_0)._Mexpr);
_Lend_jump_ptr_2 = GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero);
}
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,(*_Lstmt_0)._Mspace);
_Lcontinue_pos_3 = ((size_t)(_Tcm1_Gcm1_bytecode_wtr._Mpos));
if((*_Lstmt_0)._Mpost != NULL) {
_Tcm1_Tstars _Lstars_c_4;
_Tcm1_Tstars _Lstars_bc_5;
GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Lstmt_0)._Mpost, &_Lstars_c_4, &_Lstars_bc_5);
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
}
GP_TRY((void)0, _Tcm1_Fbc_jump_to_2,_Tcm1_Top_Cjump, _Lcondition_pos_1);
if(_Lend_jump_ptr_2 != NULL) {
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_2);
}
_Tcm1_Fcontrol_output_pop_3(_Tcm1_Gcm1_bytecode_wtr._Mpos, _Lcontinue_pos_3, true);
}
void _Tcm1_Fstmt_switch_output_1(struct _Tcm1_Tstmt_switch* _Lstmt_0) {
_Tcm1_Tstars _Lstars_c_1;
_Tcm1_Tstars _Lstars_bc_2;
struct _Tcm1_Ttype* _Ltype_3;
uint32_t* _Ldispatch_jump_ptr_4;
uint32_t* _Lbody_end_jump_ptr_5;
struct _Tcm1_Tstmt_label* _Llabel_6;
size_t _Lend_pos_11;
_Ltype_3 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Lstmt_0)._Mexpr, &_Lstars_c_1, &_Lstars_bc_2)));
if(((_Lstars_c_1 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_integer_1(_Ltype_3))) {
GP_TRY((void)0, _Tcm1_Frequires_type_4,&(*_Lstmt_0)._Mbase._Minfo, "Switch expression requires an integer", _Ltype_3, _Lstars_c_1);
}
_Ltype_3 = _Tcm1_Ttype_Finteger_promote_1(_Ltype_3);
GP_TRY((void)0, _Tcm1_Fbc_int_convert_1,_Ltype_3);
_Ldispatch_jump_ptr_4 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump)));
(*_Lstmt_0)._Mfirst_label = NULL;
(*_Lstmt_0)._Mlast_label = NULL;
(*_Lstmt_0)._Mdefault_label = NULL;
GP_TRY((void)0, _Tcm1_Fcontrol_output_push_2,_Tcm1_Tcontrol_kind_Cswitch, &(*_Lstmt_0)._Mbase._Minfo);
_Tcm1_Gswitch_stack_v[_Tcm1_Gswitch_stack_c++] = _Lstmt_0;
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,(*_Lstmt_0)._Mspace);
_Tcm1_Gswitch_stack_c--;
_Lbody_end_jump_ptr_5 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump)));
_Tcm1_Fbc_jump_end_1(_Ldispatch_jump_ptr_4);
_Llabel_6 = ((struct _Tcm1_Tstmt_label*)((*_Lstmt_0)._Mfirst_label));
while(_Llabel_6 != NULL) {
if((*_Llabel_6)._Mbase._Mtype == _Tcm1_Tstmt_type_Ccase) {
_Tcm1_Tstars _Lcase_stars_c_7;
_Tcm1_Tstars _Lcase_stars_bc_8;
struct _Tcm1_Ttype* _Lcase_type_9;
uint32_t* _Lnext_case_jump_ptr_10;
_Lcase_type_9 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Llabel_6)._Mexpr, &_Lcase_stars_c_7, &_Lcase_stars_bc_8)));
if(((_Lcase_stars_c_7 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_integer_1(_Lcase_type_9))) {
GP_TRY((void)0, _Tcm1_Frequires_type_4,&(*_Llabel_6)._Mbase._Minfo, "Case expression requires an integer", _Lcase_type_9, _Lcase_stars_c_7);
}
GP_TRY((void)0, _Tcm1_Fbc_int_convert_1,_Ltype_3);
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cdup_pair);
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Ceq, _Ltype_3);
_Lnext_case_jump_ptr_10 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero)));
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
GP_TRY((void)0, _Tcm1_Fbc_jump_to_2,_Tcm1_Top_Cjump, (*_Llabel_6)._Mbytecode_pos);
_Tcm1_Fbc_jump_end_1(_Lnext_case_jump_ptr_10);
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
}
_Llabel_6 = (*_Llabel_6)._Mnext_label;
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
if((*_Lstmt_0)._Mdefault_label != NULL) {
GP_TRY((void)0, _Tcm1_Fbc_jump_to_2,_Tcm1_Top_Cjump, (*(*_Lstmt_0)._Mdefault_label)._Mbytecode_pos);
}
_Lend_pos_11 = ((size_t)(_Tcm1_Gcm1_bytecode_wtr._Mpos));
_Tcm1_Fbc_jump_set_2(_Lbody_end_jump_ptr_5, _Lend_pos_11);
_Tcm1_Fcontrol_output_pop_3(_Lend_pos_11, 0, false);
}
void _Tcm1_Fstmt_label_output_1(struct _Tcm1_Tstmt_label* _Lstmt_0) {
struct _Tcm1_Tstmt_switch* _Lswitch_stmt_6;
if(_Tcm1_Gswitch_stack_c == 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lstmt_0)._Mbase._Minfo, &_L_5, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": Label '", 9u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tstmt_type_1_2((*_Lstmt_0)._Mbase._Mtype, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "' requires an enclosing switch statement\012", 41u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_1, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN((void)0, gp_reject,);
}
_Lswitch_stmt_6 = ((struct _Tcm1_Tstmt_switch*)(_Tcm1_Gswitch_stack_v[(_Tcm1_Gswitch_stack_c - 1)]));
(*_Lstmt_0)._Mbytecode_pos = _Tcm1_Gcm1_bytecode_wtr._Mpos;
if((*_Lswitch_stmt_6)._Mfirst_label == NULL) {
(*_Lswitch_stmt_6)._Mfirst_label = _Lstmt_0;
} else {
(*(*_Lswitch_stmt_6)._Mlast_label)._Mnext_label = _Lstmt_0;
}
(*_Lswitch_stmt_6)._Mlast_label = _Lstmt_0;
if((*_Lstmt_0)._Mbase._Mtype == _Tcm1_Tstmt_type_Cdefault) {
if((*_Lswitch_stmt_6)._Mdefault_label != NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lstmt_0)._Mbase._Minfo, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": A switch statement cannot have more than one default label\012", 61u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
}
(*_Lswitch_stmt_6)._Mdefault_label = _Lstmt_0;
}
}
void _Tcm1_Fcontrol_output_break_1(struct _Tcm1_Tline_info* _Lli_0) {
if(_Tcm1_Gcontrol_stack_c == 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_3, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, ": 'break' statement is not inside a loop or switch\012", 51u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_1, &_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
GP_RETURN((void)0, gp_reject,);
}
if(_Tcm1_Gbreak_jump_c == (_Tcm1_Ccontrol_jump_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": More than ", 12u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Ccontrol_jump_limit, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, " 'break' statements awaiting a jump target in this function\012", 60u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Tcm1_Gbreak_jump_v[_Tcm1_Gbreak_jump_c++] = GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump);
}
void _Tcm1_Fcontrol_output_continue_1(struct _Tcm1_Tline_info* _Lli_0) {
uint8_t _Li_1;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Li_1 = ((uint8_t)(_Tcm1_Gcontrol_stack_c));
while(_Li_1 > 0) {
_Li_1--;
if(_Tcm1_Gcontrol_stack_v[_Li_1]._Mkind == _Tcm1_Tcontrol_kind_Cloop) {
if(_Tcm1_Gcontinue_jump_c == (_Tcm1_Ccontrol_jump_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": More than ", 12u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Ccontrol_jump_limit, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, " 'continue' statements awaiting a jump target in this function\012", 63u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Tcm1_Gcontinue_jump_v[_Tcm1_Gcontinue_jump_c++] = GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump);
return;
}
continue_0:;
}
break_0:;
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": 'continue' statement is not inside a loop\012", 44u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
}
void _Tcm1_Fstmt_named_label_output_1(struct _Tcm1_Tstmt_named_label* _Lstmt_0) {
struct _Tcm1_Tnamed_label_entry* _Llabel_15;
int32_t _Li_1;
_Li_1 = ((int32_t)(0));
for(int i = _Tcm1_Gnamed_label_c; i > 0; ) {
i --;
struct _Tcm1_Tnamed_label_entry* _Llabel_2;
_Llabel_2 = ((struct _Tcm1_Tnamed_label_entry*)((&_Tcm1_Gnamed_label_v[_Li_1])));
if((*_Llabel_2)._Mname == (*_Lstmt_0)._Mname) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lstmt_0)._Mbase._Minfo, &_L_9, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": Label '", 9u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lstmt_0)._Mname, &_L_9, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "' was already defined at ", 25u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Llabel_2)._Minfo, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "\012", 1u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_3, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
}
continue_0:;
_Li_1++;
}
break_0:;
if(_Tcm1_Gnamed_label_c == (_Tcm1_Cnamed_label_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lstmt_0)._Mbase._Minfo, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Too many labels in function (limit ", 37u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cnamed_label_limit, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ")\012", 2u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN((void)0, gp_reject,);
}
_Llabel_15 = ((struct _Tcm1_Tnamed_label_entry*)((&_Tcm1_Gnamed_label_v[_Tcm1_Gnamed_label_c++])));
(*_Llabel_15)._Mname = (*_Lstmt_0)._Mname;
_Tcm1_Tline_info_Fcopy_from_2(&(*_Llabel_15)._Minfo, &(*_Lstmt_0)._Mbase._Minfo);
(*_Llabel_15)._Mbytecode_pos = _Tcm1_Gcm1_bytecode_wtr._Mpos;
}
void _Tcm1_Fstmt_goto_output_1(struct _Tcm1_Tstmt_goto* _Lstmt_0) {
struct _Tcm1_Tgoto_jump_entry* _Ljump_6;
if(_Tcm1_Ggoto_jump_c == (_Tcm1_Cgoto_jump_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lstmt_0)._Mbase._Minfo, &_L_5, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": Too many goto statements in function (limit ", 46u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cgoto_jump_limit, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ")\012", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_1, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN((void)0, gp_reject,);
}
_Ljump_6 = ((struct _Tcm1_Tgoto_jump_entry*)((&_Tcm1_Ggoto_jump_v[_Tcm1_Ggoto_jump_c++])));
(*_Ljump_6)._Mname = (*_Lstmt_0)._Mname;
_Tcm1_Tline_info_Fcopy_from_2(&(*_Ljump_6)._Minfo, &(*_Lstmt_0)._Mbase._Minfo);
(*_Ljump_6)._Mjump_ptr = GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump);
}
void _Tlibcp1_Tfmt_Ff_reserve_Tstmt_type_1_2(_Tcm1_Tstmt_type _Lkind_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Tstmt_type_Fcp1_name_1(_Lkind_0), _Lfmt_1, _Lf_2);
}
void _Tcm1_Fbc_jump_set_2(uint32_t* _Lptr_0, size_t _Ltarget_1) {
union _Tcm1_Trdr _Lr_2;
_Lr_2._Mp4 = _Lptr_0;
_Lr_2._Mpos += sizeof(uint32_t);
_Lptr_0[0] = (((uint32_t)(_Ltarget_1 - _Lr_2._Mpos)));
}
void _Tcm1_Fcm1_char_literal_error_2(struct _Tcm1_Tline_info* _Lli_0, const char* _Lmessage_1) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": ", 2u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lmessage_1, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "\012", 1u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
uint64_t _Tcm1_Fcm1_integer_literal_value_6(const char* _Lraw_0, uint32_t _Lraw_len_1, uint64_t _Llimit_2, const char* _Lsignedness_3, const char* _Ltype_name_4, struct _Tcm1_Tline_info* _Lli_5) {
uint32_t _Lbase_11;
uint32_t _Lstart_12;
uint64_t _Lvalue_13;
if(_Lraw_len_1 < 2) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_5, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Invalid ", 10u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lsignedness_3, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, " integer literal\012", 17u, &_L_9);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN(0, gp_reject,);
}
_Lbase_11 = ((uint32_t)(10));
_Lstart_12 = ((uint32_t)(0));
if(((_Lraw_0[0] == '0') && ((_Lraw_0[1] == 'x') || (_Lraw_0[1] == 'X')))) {
_Lbase_11 = 16;
_Lstart_12 = 2;
} else if(_Lraw_0[0] == '0') {
_Lbase_11 = 8;
_Lstart_12 = 1;
}
_Lvalue_13 = ((uint64_t)(0));
uint32_t _Li_14;
_Li_14 = ((uint32_t)(_Lstart_12));
while(_Li_14 < _Lraw_len_1) {
int32_t _Ldigit_i32_15;
uint64_t _Ldigit_21;
_Ldigit_i32_15 = ((int32_t)(_Tcm1_Fcm1_string_hex_value_1(_Lraw_0[_Li_14])));
if(((_Ldigit_i32_15 < 0) || (((uint32_t)(_Ldigit_i32_15)) >= _Lbase_11))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
if(((_Lraw_0[_Li_14] == 'u') || (_Lraw_0[_Li_14] == 'U') || (_Lraw_0[_Li_14] == 'l') || (_Lraw_0[_Li_14] == 'L'))) {
goto break_0;
}
_Tlibcp1_Fstdout_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_5, &_L_20, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, ": Invalid ", 10u, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lsignedness_3, &_L_20, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, " integer literal\012", 17u, &_L_19);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_16, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_20);
GP_RETURN(0, gp_reject,);
}
_Ldigit_21 = ((uint64_t)(((uint64_t)(_Ldigit_i32_15))));
if(_Lvalue_13 > ((_Llimit_2 - _Ldigit_21) / _Lbase_11)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Tlibcp1_Fstdout_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_5, &_L_28, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ": ", 2u, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lsignedness_3, &_L_28, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, " integer literal exceeds ", 25u, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Ltype_name_4, &_L_28, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, "\012", 1u, &_L_27);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_22, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_28);
GP_RETURN(0, gp_reject,);
}
_Lvalue_13 = ((_Lvalue_13 * _Lbase_11) + _Ldigit_21);
continue_0:;
_Li_14++;
}
break_0:;
uint64_t ret_1486_4 = _Lvalue_13;
return ret_1486_4;
}
uint32_t _Tcm1_Fcm1_string_intern_decoded_4(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Lli_2, uint32_t* _Lout_len_3) {
uint32_t _Lstart_4;
uint32_t _Lpos_5;
_Lstart_4 = ((uint32_t)(_Tcm1_Gcm1_string_pos));
_Lpos_5 = ((uint32_t)(_Lstart_4));
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Llen_1; i > 0; ) {
i --;
GP_TRY(0, _Tcm1_Fcm1_string_put_3,&_Lpos_5, ((const uint8_t)(_Ldecoded_0[_Li_6])), _Lli_2);
continue_0:;
_Li_6++;
}
break_0:;
uint32_t ret_1607_4 = GP_VALUE(0, _Tcm1_Fcm1_string_intern_candidate_4,_Lstart_4, _Lpos_5, _Lli_2, _Lout_len_3);
return ret_1607_4;
}
uint32_t _Tcm1_Fcm1_string_intern_printf_text_4(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Lli_2, uint32_t* _Lout_len_3) {
uint32_t _Lstart_4;
uint32_t _Lpos_5;
_Lstart_4 = ((uint32_t)(_Tcm1_Gcm1_string_pos));
_Lpos_5 = ((uint32_t)(_Lstart_4));
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
while(_Li_6 < _Llen_1) {
char _Lc_7;
_Lc_7 = ((char)(_Ldecoded_0[_Li_6]));
if(((_Lc_7 == '%') && ((_Li_6 + 1) < _Llen_1) && (_Ldecoded_0[(_Li_6 + 1)] == '%'))) {
_Li_6++;
}
GP_TRY(0, _Tcm1_Fcm1_string_put_3,&_Lpos_5, ((uint8_t)(_Lc_7)), _Lli_2);
continue_0:;
_Li_6++;
}
break_0:;
uint32_t ret_1617_4 = GP_VALUE(0, _Tcm1_Fcm1_string_intern_candidate_4,_Lstart_4, _Lpos_5, _Lli_2, _Lout_len_3);
return ret_1617_4;
}
void _Tcm1_Fexpected_type_4(struct _Tcm1_Ttype* _Lexpected_0, _Tcm1_Tstars _Ldepth_1, struct _Tcm1_Ttype* _Lactual_2, _Tcm1_Tstars _Lgot_3) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
GP_TRY((void)0, _Tcm1_Fdescribe_2,_Lexpected_0, _Ldepth_1);
_Tlibcp1_Fstdbuf_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ", got ", 6u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_5);
GP_TRY((void)0, _Tcm1_Fdescribe_2,_Lactual_2, _Lgot_3);
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_7, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN((void)0, gp_reject,);
}
void _Tcm1_Fbc_push_u32_1(uint32_t _Lval_0) {
if(_Lval_0 == 0) {
GP_TRY((void)0, _Tcm1_Fbc_zero_0,);
} else if(_Lval_0 < 256) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_u8);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,_Lval_0);
} else if(_Lval_0 < 65536) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_u16);
GP_TRY((void)0, _Tcm1_Fbc_n16_1,_Lval_0);
} else {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_u32);
GP_TRY((void)0, _Tcm1_Fbc_n32_1,_Lval_0);
}
}
void _Tcm1_Fbc_push_i64_1(int64_t _Lval_0) {
GP_TRY((void)0, _Tcm1_Fbc_push_u64_1,((uint64_t)(_Lval_0)));
}
void _Tcm1_Fbc_push_u64_1(uint64_t _Lval_0) {
if(_Lval_0 == 0) {
GP_TRY((void)0, _Tcm1_Fbc_zero_0,);
} else if(_Lval_0 < 256) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_u8);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,_Lval_0);
} else if(_Lval_0 < 65536) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_u16);
GP_TRY((void)0, _Tcm1_Fbc_n16_1,_Lval_0);
} else if(_Lval_0 < UINT64_C(4294967296)) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_u32);
GP_TRY((void)0, _Tcm1_Fbc_n32_1,_Lval_0);
} else {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_u64);
GP_TRY((void)0, _Tcm1_Fbc_n64_1,_Lval_0);
}
}
void _Tcm1_Fbc_push_usz_1(size_t _Lval_0) {
GP_TRY((void)0, _Tcm1_Fbc_push_u64_1,((uint64_t)(_Lval_0)));
}
void _Tcm1_Fbc_push_f32_1(float _Lval_0) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_f32);
GP_TRY((void)0, _Tcm1_Fbc_f32_1,_Lval_0);
}
void _Tcm1_Fbc_push_f64_1(double _Lval_0) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_f64);
GP_TRY((void)0, _Tcm1_Fbc_f64_1,_Lval_0);
}
void _Tcm1_Fcheck_member_5(struct _Tcm1_Tline_info* _Lli_0, struct _Tcm1_Ttype* _Lt_1, _Tcm1_Tstars _Ldepth_2, _Tcm1_Tid _Lfield_3, bool _Larrow_4) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
if((_Tcm1_Ttype_Fis_aggregate_1(_Lt_1) && (((_Ldepth_2 == _Tcm1_Tstars_C0) && !_Larrow_4) || ((_Ldepth_2 == _Tcm1_Tstars_C1) && _Larrow_4)))) {
return;
}
_Tlibcp1_Fstdbuf_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_9, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": Cannot access member '", 24u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfield_3, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "' on ", 5u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_9);
GP_TRY((void)0, _Tcm1_Fdescribe_2,_Lt_1, _Ldepth_2);
if(!_Tcm1_Ttype_Fis_aggregate_1(_Lt_1)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ". Member access requires a struct or union.\012", 44u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
} else if(_Ldepth_2 == _Tcm1_Tstars_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, ". Use '.", 8u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfield_3, &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "' on a value.\012", 14u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_15);
} else if(_Ldepth_2 == _Tcm1_Tstars_C1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ". Use '->", 9u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfield_3, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "' on a pointer.\012", 16u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
_Tlibcp1_Fstdout_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, ". Dereference to a single pointer before using '->", 50u, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfield_3, &_L_23, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, "'.\012", 3u, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_23);
}
GP_RETURN((void)0, gp_reject,);
}
void _Tcm1_Fbc_push_i32_1(int32_t _Lval_0) {
if(_Lval_0 == 0) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_zero);
} else {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_i32);
GP_TRY((void)0, _Tcm1_Fbc_n32_1,_Lval_0);
}
}
void _Tcm1_Funknown_member_3(struct _Tcm1_Tline_info* _Lli_0, struct _Tcm1_Ttype* _Lt_1, _Tcm1_Tid _Lname_2) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tlibcp1_Fstdbuf_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": ", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_5);
GP_TRY((void)0, _Tcm1_Fdescribe_2,_Lt_1, _Tcm1_Tstars_C0);
_Tlibcp1_Fstdbuf_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, " has no member '", 16u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_2, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "'.", 2u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_9);
if((*_Lt_1)._Mfield_c != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdbuf_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, " Available members: ", 20u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_11);
int32_t _Li_12;
_Li_12 = ((int32_t)(0));
for(int i = (*_Lt_1)._Mfield_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
if(_Li_12 == 5) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdbuf_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ", ...", 5u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_14);
goto break_0;
}
if(_Li_12 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdbuf_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ", ", 2u, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_16);
}
_Tlibcp1_Fstdbuf_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lt_1)._Mfield_v[_Li_12]._Mname, &_L_18, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_18);
continue_0:;
_Li_12++;
}
break_0:;
}
_Tlibcp1_Fstdout_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_20, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_20);
GP_RETURN((void)0, gp_reject,);
}
struct _Tcm1_Ttype* _Tcm1_Fexpr_index_address_2(struct _Tcm1_Texpr_index* _Lexpr_0, _Tcm1_Tstars* _Lout_stars_c_1) {
_Tcm1_Tstars _Lobj_stars_c_2;
_Tcm1_Tstars _Lobj_stars_bc_3;
struct _Tcm1_Ttype* _Ltype_4;
_Tcm1_Tstars _Lindex_stars_c_5;
_Tcm1_Tstars _Lindex_stars_bc_6;
struct _Tcm1_Ttype* _Lindex_type_7;
uint32_t _Larray_dim_c_8;
uint32_t _Lelement_size_9;
_Ltype_4 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_0)._Mobj, &_Lobj_stars_c_2, &_Lobj_stars_bc_3)));
if(_Lobj_stars_c_2 == _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lexpr_0)._Mbase._Minfo, "Indexing requires an array or pointer", _Ltype_4, _Lobj_stars_c_2);
}
_Lindex_type_7 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_0)._Mindex, &_Lindex_stars_c_5, &_Lindex_stars_bc_6)));
if(((_Lindex_stars_c_5 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_integer_1(_Lindex_type_7))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*(*_Lexpr_0)._Mindex)._Minfo, "Array index requires an integer", _Lindex_type_7, _Lindex_stars_c_5);
}
_Larray_dim_c_8 = ((uint32_t)(_Tcm1_Fexpr_array_dim_c_1((*_Lexpr_0)._Mobj)));
_Lelement_size_9 = ((uint32_t)(0));
if(_Larray_dim_c_8 != 0) {
uint32_t _Larray_dim_start_10;
uint32_t _Louter_len_11;
_Larray_dim_start_10 = ((uint32_t)(_Tcm1_Fexpr_array_dim_start_1((*_Lexpr_0)._Mobj)));
_Louter_len_11 = ((uint32_t)(_Tcm1_Garray_dim_v[_Larray_dim_start_10]));
(*_Lexpr_0)._Marray_dim_start = (_Larray_dim_start_10 + 1);
(*_Lexpr_0)._Marray_dim_c = (_Larray_dim_c_8 - 1);
(*_Lexpr_0)._Marray_size = (_Tcm1_Fexpr_array_size_1((*_Lexpr_0)._Mobj) / _Louter_len_11);
_Lelement_size_9 = (*_Lexpr_0)._Marray_size;
if((*_Lexpr_0)._Marray_dim_c != 0) {
(*_Lout_stars_c_1) = _Lobj_stars_c_2;
} else {
(*_Lout_stars_c_1) = (_Lobj_stars_c_2 - ((_Tcm1_Tstars)(1)));
}
} else {
(*_Lout_stars_c_1) = (_Lobj_stars_c_2 - ((_Tcm1_Tstars)(1)));
_Lelement_size_9 = GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Ltype_4, *_Lout_stars_c_1, &(*_Lexpr_0)._Mbase._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_push_i32_1,_Lelement_size_9);
GP_TRY(0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cmul, _Tcm1_Ftarget_size_type_0());
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
struct _Tcm1_Ttype* ret_611_4 = _Ltype_4;
return ret_611_4;
}
void _Tcm1_Frequires_type_4(struct _Tcm1_Tline_info* _Lli_0, char* _Lreason_1, struct _Tcm1_Ttype* _Lt_2, _Tcm1_Tstars _Lstars_3) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdbuf_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": ", 2u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lreason_1, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ", got ", 6u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_8);
GP_TRY((void)0, _Tcm1_Fdescribe_2,_Lt_2, _Lstars_3);
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_10, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN((void)0, gp_reject,);
}
void _Tcm1_Fbc_zero_0() {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_zero);
}
void _Tcm1_Fbc_push_mem_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0) {
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_0)) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_int);
} else {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_float);
}
GP_TRY((void)0, _Tcm1_Fbc_n8_1,((uint8_t)((*_Ltype_0)._Mkind)));
}
struct _Tcm1_Ttype* _Tcm1_Ttype_Finteger_promote_1(struct _Tcm1_Ttype* _Ltype_0) {
if((((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cchar) || (((*_Ltype_0)._Mkind >= _Tcm1_Ttype_kind_Ci8) && ((*_Ltype_0)._Mkind <= _Tcm1_Ttype_kind_Cu16)))) {
struct _Tcm1_Ttype* ret_1101_10 = &_Tcm1_Gtype_v[5];
return ret_1101_10;
}
struct _Tcm1_Ttype* ret_1103_7 = _Ltype_0;
return ret_1103_7;
}
void _Tcm1_Fbc_int_convert_1(struct _Tcm1_Ttype* _Ltype_0) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cint_convert);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,((uint8_t)((*_Ltype_0)._Mkind)));
}
void _Tcm1_Fbc_scalar_to_bool_2(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1) {
if(((_Lstars_1 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_floating_1(_Ltype_0))) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cfloat_to_bool);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,((uint8_t)((*_Ltype_0)._Mkind)));
}
}
void _Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2(_Tcm1_Texpr_type _Ltype_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Texpr_type_Fcp1_name_1(_Ltype_0), _Lfmt_1, _Lf_2);
}
void _Tcm1_Fbc_inc_dec_arg_2(uint8_t _Lmode_0, struct _Tcm1_Ttype* _Ltype_1) {
GP_TRY((void)0, _Tcm1_Fbc_n8_1,(_Lmode_0 << 4) | ((uint8_t)((*_Ltype_1)._Mkind)));
}
uint32_t _Tcm1_Fexpr_array_size_1(struct _Tcm1_Texpr* _Lexpr_0) {
switch((*_Lexpr_0)._Mtype) {
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Lvar_1;
_Lvar_1 = ((struct _Tcm1_Texpr_var*)(_Lexpr_0));
if((*_Lvar_1)._Mglobal) {
uint32_t ret_560_13 = _Tcm1_Ggvar_v[(*_Lvar_1)._Mvar_idx]._Marray_size;
return ret_560_13;
}
uint32_t ret_562_10 = _Tcm1_Glvar_v[(*_Lvar_1)._Mvar_idx]._Marray_size;
return ret_562_10;
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Lfield_2;
_Lfield_2 = ((struct _Tcm1_Texpr_field*)(_Lexpr_0));
uint32_t ret_566_10 = (*_Lfield_2)._Marray_size;
return ret_566_10;
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Lindex_3;
_Lindex_3 = ((struct _Tcm1_Texpr_index*)(_Lexpr_0));
if((*_Lindex_3)._Marray_dim_c != 0) {
uint32_t ret_571_13 = (*_Lindex_3)._Marray_size;
return ret_571_13;
}
break;
case _Tcm1_Texpr_type_Cstring:;
struct _Tcm1_Texpr_string* _Lstring_4;
_Lstring_4 = ((struct _Tcm1_Texpr_string*)(_Lexpr_0));
uint32_t ret_576_10 = (*_Lstring_4)._Mstr_len + 1;
return ret_576_10;
break;
}
int32_t ret_579_4 = 0;
return ret_579_4;
}
struct _Tcm1_Ttype* _Tcm1_Ftarget_size_type_0() {
if(cm1_target_pointer_size() == 8) {
struct _Tcm1_Ttype* ret_1182_36 = &_Tcm1_Gtype_v[8];
return ret_1182_36;
}
struct _Tcm1_Ttype* ret_1183_4 = &_Tcm1_Gtype_v[6];
return ret_1183_4;
}
void _Tcm1_Fbc_number_convert_2(struct _Tcm1_Ttype* _Lsrc_type_0, struct _Tcm1_Ttype* _Ldes_type_1) {
if(_Lsrc_type_0 == _Ldes_type_1) {
return;
}
if((_Tcm1_Ttype_Fis_integer_1(_Lsrc_type_0) && _Tcm1_Ttype_Fis_integer_1(_Ldes_type_1))) {
GP_TRY((void)0, _Tcm1_Fbc_int_convert_1,_Ldes_type_1);
} else {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cnum_convert);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,(((uint8_t)((*_Lsrc_type_0)._Mkind)) << 4) | ((uint8_t)((*_Ldes_type_1)._Mkind)));
}
}
void _Tcm1_Fmismatch_6(struct _Tcm1_Tline_info* _Lli_0, char* _Lcontext_1, struct _Tcm1_Ttype* _Lexpected_2, _Tcm1_Tstars _Ldepth_3, struct _Tcm1_Ttype* _Lactual_4, _Tcm1_Tstars _Lgot_5) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdbuf_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Type mismatch in ", 19u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lcontext_1, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ". Expected ", 11u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_10);
GP_TRY((void)0, _Tcm1_Fexpected_type_4,_Lexpected_2, _Ldepth_3, _Lactual_4, _Lgot_5);
}
void _Tcm1_Fscalar_convert_assignment_6(struct _Tcm1_Ttype* _Lsrc_type_0, _Tcm1_Tstars _Lsrc_stars_1, bool _Lsrc_null_2, struct _Tcm1_Ttype* _Ldes_type_3, _Tcm1_Tstars _Ldes_stars_4, struct _Tcm1_Tline_info* _Lli_5) {
GP_TRY((void)0, _Tcm1_Fconvert_value_8,_Lsrc_type_0, _Lsrc_stars_1, _Lsrc_null_2, _Ldes_type_3, _Ldes_stars_4, _Lli_5, NULL, -1);
}
void _Tcm1_Fbc_arithmetic_compound_4(_Tcm1_Tassign_op _Lop_0, struct _Tcm1_Ttype* _Llhs_type_1, struct _Tcm1_Ttype* _Lrhs_type_2, struct _Tcm1_Tline_info* _Lli_3) {
struct _Tcm1_Ttype* _Lresult_type_23;
if((!_Tcm1_Ttype_Fis_arithmetic_1(_Llhs_type_1) || !_Tcm1_Ttype_Fis_arithmetic_1(_Lrhs_type_2))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_12, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Operator '", 12u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Fassignment_symbol_1(_Lop_0), &_L_12, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "' requires arithmetic operands, got ", 36u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Llhs_type_1)._Mkind, &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, " and ", 5u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lrhs_type_2)._Mkind, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ".\012", 2u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN((void)0, gp_reject,);
}
if((_Tcm1_Ttype_Fis_floating_1(_Llhs_type_1) || _Tcm1_Ttype_Fis_floating_1(_Lrhs_type_2))) {
struct _Tcm1_Ttype* _Lresult_type_13;
_Lresult_type_13 = ((struct _Tcm1_Ttype*)(_Tcm1_Farithmetic_common_type_2(_Llhs_type_1, _Lrhs_type_2)));
switch(_Lop_0) {
case _Tcm1_Tassign_op_Cadd:;
GP_TRY((void)0, _Tcm1_Fbc_float_binary_4,_Tcm1_Tmath_op_Cadd, _Llhs_type_1, _Lrhs_type_2, _Lresult_type_13);
break;
case _Tcm1_Tassign_op_Csub:;
GP_TRY((void)0, _Tcm1_Fbc_float_binary_4,_Tcm1_Tmath_op_Csub, _Llhs_type_1, _Lrhs_type_2, _Lresult_type_13);
break;
case _Tcm1_Tassign_op_Cmul:;
GP_TRY((void)0, _Tcm1_Fbc_float_binary_4,_Tcm1_Tmath_op_Cmul, _Llhs_type_1, _Lrhs_type_2, _Lresult_type_13);
break;
case _Tcm1_Tassign_op_Cdiv:;
GP_TRY((void)0, _Tcm1_Fbc_float_binary_4,_Tcm1_Tmath_op_Cdiv, _Llhs_type_1, _Lrhs_type_2, _Lresult_type_13);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
_Tlibcp1_Fstdout_1(&_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_3, &_L_22, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, ": Operator '", 12u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Fassignment_symbol_1(_Lop_0), &_L_22, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "' requires integer operands, got ", 33u, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Llhs_type_1)._Mkind, &_L_22, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, " and ", 5u, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lrhs_type_2)._Mkind, &_L_22, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, ".\012", 2u, &_L_21);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_22);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_14, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_22);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_22);
GP_RETURN((void)0, gp_reject,);
break;
}
GP_TRY((void)0, _Tcm1_Fbc_number_convert_2,_Lresult_type_13, _Llhs_type_1);
return;
}
_Lresult_type_23 = ((struct _Tcm1_Ttype*)(_Tcm1_Finteger_common_type_2(_Llhs_type_1, _Lrhs_type_2)));
if(((_Lop_0 == _Tcm1_Tassign_op_Cshl) || (_Lop_0 == _Tcm1_Tassign_op_Cshr))) {
_Lresult_type_23 = _Tcm1_Ttype_Finteger_promote_1(_Llhs_type_1);
}
switch(_Lop_0) {
case _Tcm1_Tassign_op_Cadd:;
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cadd, _Lresult_type_23);
break;
case _Tcm1_Tassign_op_Csub:;
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Csub, _Lresult_type_23);
break;
case _Tcm1_Tassign_op_Cmul:;
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cmul, _Lresult_type_23);
break;
case _Tcm1_Tassign_op_Cdiv:;
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cdiv, _Lresult_type_23);
break;
case _Tcm1_Tassign_op_Cmod:;
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cmod, _Lresult_type_23);
break;
case _Tcm1_Tassign_op_Cshl:;
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cshl, _Lresult_type_23);
break;
case _Tcm1_Tassign_op_Cshr:;
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cshr, _Lresult_type_23);
break;
case _Tcm1_Tassign_op_Cand:;
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cand, _Lresult_type_23);
break;
case _Tcm1_Tassign_op_Cxor:;
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cxor, _Lresult_type_23);
break;
case _Tcm1_Tassign_op_Cor:;
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cor, _Lresult_type_23);
break;
}
GP_TRY((void)0, _Tcm1_Fbc_int_convert_1,_Llhs_type_1);
}
void _Tcm1_Fbc_set_mem_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0) {
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_0)) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_int);
} else {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_float);
}
GP_TRY((void)0, _Tcm1_Fbc_n8_1,((uint8_t)((*_Ltype_0)._Mkind)));
}
void _Tcm1_Finvalid_assignment_4(struct _Tcm1_Tline_info* _Lli_0, _Tcm1_Tassign_op _Lop_1, struct _Tcm1_Ttype* _Lt_2, _Tcm1_Tstars _Ldepth_3) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdbuf_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_0, &_L_8, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": CM1 does not support '", 24u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Fassignment_symbol_1(_Lop_1), &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "' on ", 5u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_8);
GP_TRY((void)0, _Tcm1_Fdescribe_2,_Lt_2, _Ldepth_3);
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ". Use '=' with a compatible value.\012", 35u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN((void)0, gp_reject,);
}
char* _Tcm1_Fassignment_symbol_1(_Tcm1_Tassign_op _Lop_0) {
switch(_Lop_0) {
case _Tcm1_Tassign_op_Cset:;
const char* ret_73_19 = "=";
return ret_73_19;
break;
case _Tcm1_Tassign_op_Cadd:;
const char* ret_74_19 = "+=";
return ret_74_19;
break;
case _Tcm1_Tassign_op_Csub:;
const char* ret_75_19 = "-=";
return ret_75_19;
break;
case _Tcm1_Tassign_op_Cmul:;
const char* ret_76_19 = "*=";
return ret_76_19;
break;
case _Tcm1_Tassign_op_Cdiv:;
const char* ret_77_19 = "/=";
return ret_77_19;
break;
case _Tcm1_Tassign_op_Cmod:;
const char* ret_78_19 = "%=";
return ret_78_19;
break;
case _Tcm1_Tassign_op_Cshl:;
const char* ret_79_19 = "<<=";
return ret_79_19;
break;
case _Tcm1_Tassign_op_Cshr:;
const char* ret_80_19 = ">>=";
return ret_80_19;
break;
case _Tcm1_Tassign_op_Cand:;
const char* ret_81_19 = "&=";
return ret_81_19;
break;
case _Tcm1_Tassign_op_Cxor:;
const char* ret_82_19 = "^=";
return ret_82_19;
break;
case _Tcm1_Tassign_op_Cor:;
const char* ret_83_18 = "|=";
return ret_83_18;
break;
}
const char* ret_85_4 = "?";
return ret_85_4;
}
struct _Tcm1_Ttype* _Tcm1_Farithmetic_common_type_2(struct _Tcm1_Ttype* _Ltype1_0, struct _Tcm1_Ttype* _Ltype2_1) {
if((((*_Ltype1_0)._Mkind == _Tcm1_Ttype_kind_Cf64) || ((*_Ltype2_1)._Mkind == _Tcm1_Ttype_kind_Cf64))) {
struct _Tcm1_Ttype* ret_1174_7 = &_Tcm1_Gtype_v[10];
return ret_1174_7;
}
if((((*_Ltype1_0)._Mkind == _Tcm1_Ttype_kind_Cf32) || ((*_Ltype2_1)._Mkind == _Tcm1_Ttype_kind_Cf32))) {
struct _Tcm1_Ttype* ret_1177_7 = &_Tcm1_Gtype_v[9];
return ret_1177_7;
}
struct _Tcm1_Ttype* ret_1179_4 = _Tcm1_Finteger_common_type_2(_Ltype1_0, _Ltype2_1);
return ret_1179_4;
}
uint32_t* _Tcm1_Fbc_jump_begin_1(_Tcm1_Top _Lop_0) {
uint32_t* _Lptr_1;
GP_TRY(0, _Tcm1_Fbc_op_1,_Lop_0);
_Lptr_1 = ((uint32_t*)(_Tcm1_Gcm1_bytecode_wtr._Mp4));
GP_TRY(0, _Tcm1_Fbc_n32_1,0);
uint32_t* ret_118_4 = _Lptr_1;
return ret_118_4;
}
void _Tcm1_Fbc_jump_end_1(uint32_t* _Lptr_0) {
_Tcm1_Fbc_jump_set_2(_Lptr_0, _Tcm1_Gcm1_bytecode_wtr._Mpos);
}
void _Tcm1_Fmath_error_6(struct _Tcm1_Texpr_math* _Lexpr_0, char* _Lreason_1, struct _Tcm1_Ttype* _Lleft_2, _Tcm1_Tstars _Lls_3, struct _Tcm1_Ttype* _Lright_4, _Tcm1_Tstars _Lrs_5) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdbuf_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lexpr_0)._Mbase._Minfo, &_L_12, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Operator '", 12u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Fmath_symbol_1((*_Lexpr_0)._Mop), &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "' ", 2u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lreason_1, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ". Got ", 6u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_12);
GP_TRY((void)0, _Tcm1_Fdescribe_2,_Lleft_2, _Lls_3);
_Tlibcp1_Fstdbuf_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, " and ", 5u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_14);
GP_TRY((void)0, _Tcm1_Fdescribe_2,_Lright_4, _Lrs_5);
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_16, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
GP_RETURN((void)0, gp_reject,);
}
void _Tcm1_Fbc_float_binary_4(_Tcm1_Tmath_op _Lop_0, struct _Tcm1_Ttype* _Ltype1_1, struct _Tcm1_Ttype* _Ltype2_2, struct _Tcm1_Ttype* _Lresult_type_3) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cfloat_binary);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,(((uint8_t)(_Lop_0)) << 4) | ((uint8_t)((*_Lresult_type_3)._Mkind)));
GP_TRY((void)0, _Tcm1_Fbc_n8_1,(((uint8_t)((*_Ltype1_1)._Mkind)) << 4) | ((uint8_t)((*_Ltype2_2)._Mkind)));
}
struct _Tcm1_Ttype* _Tcm1_Finteger_common_type_2(struct _Tcm1_Ttype* _Ltype1_0, struct _Tcm1_Ttype* _Ltype2_1) {
bool _Lsigned1_2;
bool _Lsigned2_3;
uint8_t _Lrank1_4;
uint8_t _Lrank2_5;
struct _Tcm1_Ttype* _Lsigned_type_6;
struct _Tcm1_Ttype* _Lunsigned_type_7;
uint8_t _Lsigned_rank_8;
uint8_t _Lunsigned_rank_9;
_Ltype1_0 = _Tcm1_Ttype_Finteger_promote_1(_Ltype1_0);
_Ltype2_1 = _Tcm1_Ttype_Finteger_promote_1(_Ltype2_1);
if(_Ltype1_0 == _Ltype2_1) {
struct _Tcm1_Ttype* ret_1146_24 = _Ltype1_0;
return ret_1146_24;
}
_Lsigned1_2 = ((bool)(_Tcm1_Ttype_Fis_signed_integer_1(_Ltype1_0)));
_Lsigned2_3 = ((bool)(_Tcm1_Ttype_Fis_signed_integer_1(_Ltype2_1)));
_Lrank1_4 = ((uint8_t)(_Tcm1_Finteger_rank_1(_Ltype1_0)));
_Lrank2_5 = ((uint8_t)(_Tcm1_Finteger_rank_1(_Ltype2_1)));
if(_Lsigned1_2 == _Lsigned2_3) {
if(_Lrank1_4 > _Lrank2_5) {
struct _Tcm1_Ttype* ret_1152_26 = _Ltype1_0;
return ret_1152_26;
}
struct _Tcm1_Ttype* ret_1153_7 = _Ltype2_1;
return ret_1153_7;
}
_Lsigned_type_6 = ((struct _Tcm1_Ttype*)(_Ltype1_0));
_Lunsigned_type_7 = ((struct _Tcm1_Ttype*)(_Ltype2_1));
_Lsigned_rank_8 = ((uint8_t)(_Lrank1_4));
_Lunsigned_rank_9 = ((uint8_t)(_Lrank2_5));
if(!_Lsigned1_2) {
_Lsigned_type_6 = _Ltype2_1;
_Lunsigned_type_7 = _Ltype1_0;
_Lsigned_rank_8 = _Lrank2_5;
_Lunsigned_rank_9 = _Lrank1_4;
}
if(_Lunsigned_rank_9 >= _Lsigned_rank_8) {
struct _Tcm1_Ttype* ret_1165_38 = _Lunsigned_type_7;
return ret_1165_38;
}
if((((*_Lsigned_type_6)._Mkind == _Tcm1_Ttype_kind_Ci64) && ((*_Lunsigned_type_7)._Mkind == _Tcm1_Ttype_kind_Cu32))) {
struct _Tcm1_Ttype* ret_1168_7 = _Lsigned_type_6;
return ret_1168_7;
}
struct _Tcm1_Ttype* ret_1170_4 = _Tcm1_Finteger_unsigned_type_1(_Lsigned_type_6);
return ret_1170_4;
}
void _Tcm1_Fbc_int_binary_2(_Tcm1_Tmath_op _Lop_0, struct _Tcm1_Ttype* _Ltype_1) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cint_binary);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,(((uint8_t)(_Lop_0)) << 4) | ((uint8_t)((*_Ltype_1)._Mkind)));
}
void _Tcm1_Fcontrol_output_push_2(_Tcm1_Tcontrol_kind _Lkind_0, struct _Tcm1_Tline_info* _Lli_1) {
struct _Tcm1_Tcontrol_frame* _Lframe_7;
if(_Tcm1_Gcontrol_stack_c >= _Tcm1_Ccontrol_stack_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Lli_1, &_L_6, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": More than ", 12u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Ccontrol_stack_limit, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, " nested loops and switches in this function\012", 44u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN((void)0, gp_reject,);
}
_Lframe_7 = ((struct _Tcm1_Tcontrol_frame*)((&_Tcm1_Gcontrol_stack_v[_Tcm1_Gcontrol_stack_c++])));
(*_Lframe_7)._Mkind = _Lkind_0;
(*_Lframe_7)._Mbreak_start = _Tcm1_Gbreak_jump_c;
(*_Lframe_7)._Mcontinue_start = _Tcm1_Gcontinue_jump_c;
}
void _Tcm1_Fstmt_loop_condition_output_1(struct _Tcm1_Texpr* _Lexpr_0) {
_Tcm1_Tstars _Lstars_c_1;
_Tcm1_Tstars _Lstars_bc_2;
struct _Tcm1_Ttype* _Ltype_3;
_Ltype_3 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,_Lexpr_0, &_Lstars_c_1, &_Lstars_bc_2)));
if(((_Lstars_c_1 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_3))) {
GP_TRY((void)0, _Tcm1_Frequires_type_4,&(*_Lexpr_0)._Minfo, "Loop condition requires a number or pointer", _Ltype_3, _Lstars_c_1);
}
GP_TRY((void)0, _Tcm1_Fbc_scalar_to_bool_2,_Ltype_3, _Lstars_c_1);
}
void _Tcm1_Fbc_jump_to_2(_Tcm1_Top _Lop_0, size_t _Ltarget_1) {
uint32_t* _Lptr_2;
_Lptr_2 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Lop_0)));
_Tcm1_Fbc_jump_set_2(_Lptr_2, _Ltarget_1);
}
void _Tcm1_Fcontrol_output_pop_3(size_t _Lbreak_target_0, size_t _Lcontinue_target_1, bool _Lhas_continue_2) {
struct _Tcm1_Tcontrol_frame* _Lframe_3;
_Lframe_3 = ((struct _Tcm1_Tcontrol_frame*)((&_Tcm1_Gcontrol_stack_v[(_Tcm1_Gcontrol_stack_c - 1)])));
uint32_t _Li_4;
_Li_4 = ((uint32_t)((*_Lframe_3)._Mbreak_start));
for(int i = _Tcm1_Gbreak_jump_c - (*_Lframe_3)._Mbreak_start; i > 0; ) {
i --;
_Tcm1_Fbc_jump_set_2(_Tcm1_Gbreak_jump_v[_Li_4], _Lbreak_target_0);
continue_0:;
_Li_4++;
}
break_0:;
_Tcm1_Gbreak_jump_c = (*_Lframe_3)._Mbreak_start;
if(_Lhas_continue_2) {
uint32_t _Li_5;
_Li_5 = ((uint32_t)((*_Lframe_3)._Mcontinue_start));
for(int i = _Tcm1_Gcontinue_jump_c - (*_Lframe_3)._Mcontinue_start; i > 0; ) {
i --;
_Tcm1_Fbc_jump_set_2(_Tcm1_Gcontinue_jump_v[_Li_5], _Lcontinue_target_1);
continue_1:;
_Li_5++;
}
break_1:;
_Tcm1_Gcontinue_jump_c = (*_Lframe_3)._Mcontinue_start;
}
_Tcm1_Gcontrol_stack_c--;
}
void _Tcm1_Fbc_n64_1(uint64_t _Lval_0) {
GP_TRY((void)0, _Tcm1_Femit_2,&_Lval_0, 8);
}
void _Tcm1_Fbc_f32_1(float _Lval_0) {
GP_TRY((void)0, _Tcm1_Femit_2,&_Lval_0, 4);
}
void _Tcm1_Fbc_f64_1(double _Lval_0) {
GP_TRY((void)0, _Tcm1_Femit_2,&_Lval_0, 8);
}
uint32_t _Tcm1_Fexpr_array_dim_c_1(struct _Tcm1_Texpr* _Lexpr_0) {
switch((*_Lexpr_0)._Mtype) {
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Lvar_1;
_Lvar_1 = ((struct _Tcm1_Texpr_var*)(_Lexpr_0));
if((*_Lvar_1)._Mglobal) {
uint32_t ret_540_13 = _Tcm1_Ggvar_v[(*_Lvar_1)._Mvar_idx]._Marray_dim_c;
return ret_540_13;
}
uint32_t ret_542_10 = _Tcm1_Glvar_v[(*_Lvar_1)._Mvar_idx]._Marray_dim_c;
return ret_542_10;
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Lfield_2;
_Lfield_2 = ((struct _Tcm1_Texpr_field*)(_Lexpr_0));
uint32_t ret_546_10 = (*_Lfield_2)._Marray_dim_c;
return ret_546_10;
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Lindex_3;
_Lindex_3 = ((struct _Tcm1_Texpr_index*)(_Lexpr_0));
uint32_t ret_550_10 = (*_Lindex_3)._Marray_dim_c;
return ret_550_10;
break;
}
int32_t ret_553_4 = 0;
return ret_553_4;
}
uint32_t _Tcm1_Fexpr_array_dim_start_1(struct _Tcm1_Texpr* _Lexpr_0) {
switch((*_Lexpr_0)._Mtype) {
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Lvar_1;
_Lvar_1 = ((struct _Tcm1_Texpr_var*)(_Lexpr_0));
if((*_Lvar_1)._Mglobal) {
uint32_t ret_520_13 = _Tcm1_Ggvar_v[(*_Lvar_1)._Mvar_idx]._Marray_dim_start;
return ret_520_13;
}
uint32_t ret_522_10 = _Tcm1_Glvar_v[(*_Lvar_1)._Mvar_idx]._Marray_dim_start;
return ret_522_10;
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Lfield_2;
_Lfield_2 = ((struct _Tcm1_Texpr_field*)(_Lexpr_0));
uint32_t ret_526_10 = (*_Lfield_2)._Marray_dim_start;
return ret_526_10;
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Lindex_3;
_Lindex_3 = ((struct _Tcm1_Texpr_index*)(_Lexpr_0));
uint32_t ret_530_10 = (*_Lindex_3)._Marray_dim_start;
return ret_530_10;
break;
}
int32_t ret_533_4 = 0;
return ret_533_4;
}
char* _Tcm1_Fmath_symbol_1(_Tcm1_Tmath_op _Lop_0) {
switch(_Lop_0) {
case _Tcm1_Tmath_op_Cadd:;
const char* ret_95_19 = "+";
return ret_95_19;
break;
case _Tcm1_Tmath_op_Csub:;
const char* ret_96_19 = "-";
return ret_96_19;
break;
case _Tcm1_Tmath_op_Cmul:;
const char* ret_97_19 = "*";
return ret_97_19;
break;
case _Tcm1_Tmath_op_Cdiv:;
const char* ret_98_19 = "/";
return ret_98_19;
break;
case _Tcm1_Tmath_op_Cmod:;
const char* ret_99_19 = "%";
return ret_99_19;
break;
case _Tcm1_Tmath_op_Cshl:;
const char* ret_100_19 = "<<";
return ret_100_19;
break;
case _Tcm1_Tmath_op_Cshr:;
const char* ret_101_19 = ">>";
return ret_101_19;
break;
case _Tcm1_Tmath_op_Cand:;
const char* ret_102_19 = "&";
return ret_102_19;
break;
case _Tcm1_Tmath_op_Cxor:;
const char* ret_103_19 = "^";
return ret_103_19;
break;
case _Tcm1_Tmath_op_Cor:;
const char* ret_104_18 = "|";
return ret_104_18;
break;
case _Tcm1_Tmath_op_Clt:;
const char* ret_105_18 = "<";
return ret_105_18;
break;
case _Tcm1_Tmath_op_Cle:;
const char* ret_106_18 = "<=";
return ret_106_18;
break;
case _Tcm1_Tmath_op_Cgt:;
const char* ret_107_18 = ">";
return ret_107_18;
break;
case _Tcm1_Tmath_op_Cge:;
const char* ret_108_18 = ">=";
return ret_108_18;
break;
case _Tcm1_Tmath_op_Ceq:;
const char* ret_109_18 = "==";
return ret_109_18;
break;
case _Tcm1_Tmath_op_Cne:;
const char* ret_110_18 = "!=";
return ret_110_18;
break;
}
const char* ret_112_4 = "?";
return ret_112_4;
}
uint8_t _Tcm1_Finteger_rank_1(struct _Tcm1_Ttype* _Ltype_0) {
switch((*_Ltype_0)._Mkind) {
case _Tcm1_Ttype_kind_Ci64:;
int32_t ret_1131_19 = 2;
return ret_1131_19;
break;
case _Tcm1_Ttype_kind_Cu64:;
int32_t ret_1132_19 = 2;
return ret_1132_19;
break;
}
int32_t ret_1134_4 = 1;
return ret_1134_4;
}
struct _Tcm1_Ttype* _Tcm1_Finteger_unsigned_type_1(struct _Tcm1_Ttype* _Ltype_0) {
switch((*_Ltype_0)._Mkind) {
case _Tcm1_Ttype_kind_Ci64:;
struct _Tcm1_Ttype* ret_1138_19 = &_Tcm1_Gtype_v[8];
return ret_1138_19;
break;
case _Tcm1_Ttype_kind_Cu64:;
struct _Tcm1_Ttype* ret_1139_19 = &_Tcm1_Gtype_v[8];
return ret_1139_19;
break;
}
struct _Tcm1_Ttype* ret_1141_4 = &_Tcm1_Gtype_v[6];
return ret_1141_4;
}
