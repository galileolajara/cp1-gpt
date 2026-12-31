#include "src/returns.h"
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <fcntl.h>
#include <string.h>
#include <stdint.h>
#include "cm1_preprocess.c"
#include "cm1.h.h"
#include "cm1.c.h"

#ifdef __MINGW32__
#include <unistd.h>
#elif !defined(_WIN32)
#include <unistd.h>
#else
#include <process.h>
#endif
#define _Tcm1_Cinclude_limit (64)
#define _Tcm1_Cdimension_limit (256)
#define _Cid_limit (131072)
#define _Tcm1_Cenum_member_limit (1024 * 64)
#define _Tcm1_Tstars_C0 0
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
#define _Tcm1_Cgvar_limit (1024 * 64)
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
#define _Tcm1_Cfield_limit (1024)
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
#define _Tcm1_Cfield_mem_limit (1024 * 128)
#define _Tcm1_Clinear_field_limit (12)
#define _Tcm1_Ttype_kind_Cenum (_Tcm1_Ttype_kind_Cvoid + 15)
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
#define _Tcm1_Tdecl_type_Cpreprocessor (_Tcm1_Tdecl_type_Caggregate_forward + 10)
#define _Tcm1_Cexpr_call_stack_depth_limit (32)
#define _Tcm1_Cexpr_call_arg_limit (32)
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
#define _Tcm1_Texpr_type_Cfunction_address (_Tcm1_Texpr_type_Cnone + 21)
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
#define _Tcm1_Ctree_byte_limit (32 * 1024 * 1024)
#define _Tcm1_Cspace_limit (1024)
#define _Tcm1_Cfunc_limit (8 * 1024)
#define _Tcm1_Cspace_stack_limit (128)
#define _Tcm1_Tstmt_type_Cnone 0
#define _Tcm1_Tstmt_type_Cexpr (_Tcm1_Tstmt_type_Cnone + 1)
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
#define _Tcm1_Ccode_limit (16 * 1024 * 1024)
#define _Tcm1_Ccm1_string_byte_limit (1024 * 1024 * 16)
#define _Tcm1_Ctype_limit (1024 * 8)
#define _Tcm1_Carray_dim_limit (1024 * 1024)
#define _Tcm1_Cstring_limit (1024 * 1024)
#define _Tcm1_Cnamed_label_limit (1024 * 16)
#define _Tcm1_Cgoto_jump_limit (1024 * 16)
#define _Tcm1_Ccontrol_stack_limit (128)
#define _Tcm1_Cslot_count (262144)
#define _Tcm1_Cdefine_limit (128)
#define _Tcm1_Cdefine_arg_byte_limit (64 * 1024)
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
#define _Tcm1_Ttoken_Cellipsis (_Tcm1_Ttoken_Cnil + 102)
#define _Tcm1_Ttoken_Caligned (_Tcm1_Ttoken_Cnil + 103)
#define _Tlibcp1_Cstdout_buf_size (4096)
#define _Tcm1_Cstring_bucket_count (65536)
#define _Tcm1_Top_Cmem_inc_dec_ptr (_Tcm1_Top_Creturn + 44)
#define _Tcm1_Top_Ccall_variadic (_Tcm1_Top_Creturn + 45)
#define _Tcm1_Tstars_C1 (_Tcm1_Tstars_C0 + 1)
#define _Tcm1_Top_Cfunction_address (_Tcm1_Top_Creturn + 46)
#define _Tcm1_Tcontrol_kind_Cloop 0
#define _Tcm1_Tcontrol_kind_Cswitch (_Tcm1_Tcontrol_kind_Cloop + 1)
#define _Tcm1_Tmath_op_Clt (_Tcm1_Tmath_op_Cadd + 10)
#define _Tcm1_Tmath_op_Cle (_Tcm1_Tmath_op_Cadd + 11)
#define _Tcm1_Tmath_op_Cgt (_Tcm1_Tmath_op_Cadd + 12)
#define _Tcm1_Tmath_op_Cge (_Tcm1_Tmath_op_Cadd + 13)
#define _Tcm1_Tmath_op_Ceq (_Tcm1_Tmath_op_Cadd + 14)
#define _Tcm1_Ccontrol_jump_limit (1024 * 16)
#define _Tcm1_Tunary_op_Cstar (_Tcm1_Tunary_op_Camp + 1)
#define _Tcm1_Tunary_op_Cplus (_Tcm1_Tunary_op_Camp + 2)
#define _Tcm1_Tunary_op_Cminus (_Tcm1_Tunary_op_Camp + 3)
#define _Tcm1_Tunary_op_Ctilde (_Tcm1_Tunary_op_Camp + 4)
#define _Tcm1_Tunary_op_Cbang (_Tcm1_Tunary_op_Camp + 5)
#define _Tcm1_Tmath_op_Cne (_Tcm1_Tmath_op_Cadd + 15)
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
#define _Tcm1_Ttoken_Cpacked (_Tcm1_Ttoken_Cnil + 104)
typedef uint32_t _Tcm1_Tid;
typedef uint8_t _Tcm1_Ttype_kind;
typedef uint8_t _Tcm1_Tstars;
typedef uint8_t _Tcm1_Tmath_op;
typedef uint8_t _Tcm1_Texpr_type;
typedef uint8_t _Tcm1_Tunary_op;
typedef uint8_t _Tcm1_Tassign_op;
typedef uint8_t _Tcm1_Tstmt_type;
typedef uint8_t _Tcm1_Tdecl_type;
typedef int _Tcm1_Ttoken;
typedef uint8_t _Tcm1_Top;
typedef uint8_t _Tcm1_Tcontrol_kind;
typedef int _Tposix_Tfd;
struct _Tcm1_Tline_info;
struct _Tcm1_Tline_info {
const char* _Mpath;
uint32_t _Mrow;
uint32_t _Mcol;
};
struct _Tcm1_Tfield;
struct _Tcm1_Tfield {
uint8_t _Mbit_start;
uint8_t _Mbit_width;
_Tcm1_Tid _Mname;
_Tcm1_Tstars _Mdeclared_depth;
_Tcm1_Tstars _Mresolved_depth;
uint16_t _Mbucket;
uint16_t _Mnext_field;
struct _Tcm1_Ttype* _Mdeclared_type;
struct _Tcm1_Ttype* _Mresolved_type;
uint32_t _Moffset;
uint32_t _Marray_dim_start;
uint32_t _Mdimension_count;
uint32_t _Marray_size;
};
struct _Tcm1_Ttype;
struct _Tcm1_Ttype {
_Tcm1_Tid _Mname;
_Tcm1_Ttype_kind _Mkind;
uint16_t _Mfield_count;
uint8_t _Malign;
uint32_t _Msize;
struct _Tcm1_Tfield* _Mfields;
uint32_t _Menum_member_start;
};
struct _Tcm1_Texpr;
struct _Tcm1_Texpr {
struct _Tcm1_Tline_info _Minfo;
_Tcm1_Texpr_type _Mtype;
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
struct _Tcm1_Texpr_string;
struct _Tcm1_Texpr_string {
struct _Tcm1_Texpr _Mbase;
const char* _Mraw;
uint32_t _Mraw_len;
uint32_t _Mstr_offset;
uint32_t _Mstr_len;
uint32_t* _Mbytecode_offset;
};
struct _Tcm1_Tenum_member;
struct _Tcm1_Tenum_member {
_Tcm1_Tid _Mname;
int32_t _Mvalue;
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
struct _Tcm1_Ttype* _Mdeclared_type;
struct _Tcm1_Ttype* _Mresolved_type;
_Tcm1_Tstars _Mdeclared_depth;
_Tcm1_Tstars _Mresolved_depth;
uint32_t _Marray_dim_start;
uint32_t _Mdimension_count;
uint32_t _Marray_size;
bool _Mextern;
bool _Minternal;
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
uint16_t _Mvariable_index;
uint16_t _Massignment_count;
struct _Tcm1_Texpr* _Massignments[1];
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
uint32_t _Mdimension_count;
uint32_t _Marray_size;
bool _Marrow;
};
struct _Tcm1_Texpr_index;
struct _Tcm1_Texpr_index {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Mobj;
struct _Tcm1_Texpr* _Mindex;
uint32_t _Marray_dim_start;
uint32_t _Mdimension_count;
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
uint32_t _Mvariable_index;
};
struct _Tcm1_Tlvar;
struct _Tcm1_Tlvar {
struct _Tcm1_Tline_info _Minfo;
struct _Tcm1_Ttype* _Mdeclared_type;
struct _Tcm1_Ttype* _Mresolved_type;
_Tcm1_Tstars _Mdeclared_depth;
_Tcm1_Tstars _Mresolved_depth;
uint32_t _Marray_dim_start;
uint32_t _Mdimension_count;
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
struct _Tcm1_Ttype* _Mdeclared_type;
_Tcm1_Tstars _Mdeclared_depth;
bool _Malign;
};
struct _Tcm1_Texpr_cast;
struct _Tcm1_Texpr_cast {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Moperand;
struct _Tcm1_Ttype* _Mdeclared_type;
_Tcm1_Tstars _Mdeclared_depth;
};
struct _Tcm1_Texpr_math;
struct _Tcm1_Texpr_math {
struct _Tcm1_Texpr _Mbase;
_Tcm1_Tmath_op _Mop;
struct _Tcm1_Texpr* _Mleft;
struct _Tcm1_Texpr* _Mright;
};
struct _Tcm1_Texpr_logical;
struct _Tcm1_Texpr_logical {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Mleft;
struct _Tcm1_Texpr* _Mright;
bool _Mis_and;
};
struct _Tcm1_Texpr_conditional;
struct _Tcm1_Texpr_conditional {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Texpr* _Mcondition;
struct _Tcm1_Texpr* _Mthen_expr;
struct _Tcm1_Texpr* _Mfalse_expr;
struct _Tcm1_Ttype* _Mcommon_type;
_Tcm1_Tstars _Mcommon_depth;
_Tcm1_Tstars _Mcommon_stack_depth;
bool _Marithmetic;
};
struct _Tcm1_Texpr_assign;
struct _Tcm1_Texpr_assign {
struct _Tcm1_Texpr _Mbase;
_Tcm1_Tassign_op _Mop;
struct _Tcm1_Texpr* _Mdestination_value;
struct _Tcm1_Texpr* _Msource_value;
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
struct _Tcm1_Tfunc;
struct _Tcm1_Tfunc {
struct _Tcm1_Tline_info _Minfo;
_Tcm1_Tid _Mname;
struct _Tcm1_Ttype* _Mdeclared_type;
struct _Tcm1_Ttype* _Mresolved_type;
_Tcm1_Tstars _Mdeclared_depth;
_Tcm1_Tstars _Mresolved_depth;
void* _Mcode;
uint32_t _Mcode_len;
uint16_t _Mfunction_index;
uint32_t _Margument_start;
uint8_t _Margument_count;
bool _Mcm1;
bool _Mextern;
bool _Mvariadic;
bool _Minternal;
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
struct _Tcm1_Tfunc_decl_arg;
struct _Tcm1_Tfunc_decl_arg {
struct _Tcm1_Tline_info _Minfo;
struct _Tcm1_Ttype* _Mdeclared_type;
struct _Tcm1_Ttype* _Mresolved_type;
_Tcm1_Tstars _Mdeclared_depth;
_Tcm1_Tstars _Mresolved_depth;
_Tcm1_Tid _Mname;
};
struct _Tcm1_Tstmt_expr;
struct _Tcm1_Tstmt_expr {
struct _Tcm1_Tstmt _Mbase;
struct _Tcm1_Texpr* _Mexpr;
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
struct _Tcm1_Tcm1_bytecode;
struct _Tcm1_Tcm1_bytecode {
uint32_t _Mfunction_offsets[(_Tcm1_Cfunc_limit) + 1];
char _Mbuf[_Tcm1_Ccode_limit];
char _Mstr[_Tcm1_Ccm1_string_byte_limit];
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
struct _Tcm1_Texpr_call;
struct _Tcm1_Texpr_call {
struct _Tcm1_Texpr _Mbase;
struct _Tcm1_Tfunc* _Mfunc;
uint8_t _Margument_count;
struct _Tcm1_Texpr* _Marguments[1];
};
bool _Tcm1_Gselect_bytecode;
_Tcm1_Tid _Tcm1_Gconfigured_name_count;
_Tcm1_Tid _Tcm1_Gidentifier_count;
char* _Tcm1_Gincludes[_Tcm1_Cinclude_limit];
uint8_t _Tcm1_Ginclude_count;
bool _Tcm1_Gnative;
uint32_t _Tcm1_Gpending_dimension_count;
uint32_t _Tcm1_Gpending_dimensions[_Tcm1_Cdimension_limit];
uint32_t _Tcm1_Genum_slot[_Cid_limit];
struct _Tcm1_Tenum_member _Tcm1_Genum_members[_Tcm1_Cenum_member_limit];
uint32_t _Tcm1_Gglobal_count;
struct _Tcm1_Tgvar _Tcm1_Gglobals[_Tcm1_Cgvar_limit];
uint32_t _Tcm1_Gglobal_slot[_Cid_limit];
bool _Tcm1_Gdeclarator_static;
_Tcm1_Tdecl_type _Tcm1_Gdeclaration_kinds[_Tcm1_Cdecl_limit];
void* _Tcm1_Gdeclaration_data[_Tcm1_Cdecl_limit];
struct _Tcm1_Ttype* _Tcm1_Gdeclarator_type;
bool _Tcm1_Gdeclarator_extern;
bool _Tcm1_Gpending_static;
uint16_t _Tcm1_Gfield_count;
struct _Tcm1_Tfield _Tcm1_Gfields[_Tcm1_Cfield_limit];
uint32_t _Tcm1_Gfield_bits;
struct _Tcm1_Ttype* current_type;
uint32_t _Tcm1_Gfield_offset;
bool _Tcm1_Gaggregate_static;
_Tcm1_Tstars _Tcm1_Gcurrent_stars;
uint32_t _Tcm1_Gfield_max_align;
uint32_t _Tcm1_Gstored_field_count;
struct _Tcm1_Tfield _Tcm1_Gstored_fields[_Tcm1_Cfield_mem_limit];
uint32_t _Tcm1_Gfield_max_size;
uint32_t _Tcm1_Genum_member_start;
uint32_t _Tcm1_Genum_member_count;
int64_t _Tcm1_Genum_next_value;
uint16_t _Tcm1_Gtypedef_slot[_Cid_limit];
uint32_t _Tcm1_Gtype_count;
uint8_t _Tcm1_Gexpr_call_stack_depth;
uint8_t _Tcm1_Gcall_argument_counts[_Tcm1_Cexpr_call_stack_depth_limit];
struct _Tcm1_Texpr* _Tcm1_Gcall_arguments[_Tcm1_Cexpr_call_stack_depth_limit][_Tcm1_Cexpr_call_arg_limit];
uint8_t _Tcm1_Gexpr_initializer_stack_depth;
uint16_t _Tcm1_Ginitializer_starts[_Tcm1_Cexpr_initializer_stack_depth_limit];
uint16_t _Tcm1_Ginitializer_count;
struct _Tcm1_Texpr* _Tcm1_Ginitializer_items[_Tcm1_Cexpr_initializer_item_limit];
_Tcm1_Tid _Tcm1_Gid_printf;
struct _Tcm1_Tlvar _Tcm1_Glocals[_Tcm1_Clvar_limit];
uint16_t _Tcm1_Glocal_slot[_Cid_limit];
struct _Tcm1_Tbinding _Tcm1_Gbindings[_Tcm1_Clvar_limit];
struct _Tid_soa _Gid_soa;
_Tcm1_Tid _Tcm1_Gfunc_name;
struct _Tcm1_Tline_info _Tcm1_Gfunc_info;
bool _Tcm1_Gvariadic;
bool _Tcm1_Gfunc_extern;
bool _Tcm1_Gfunc_static;
struct _Tcm1_Ttype* _Tcm1_Gfunc_type;
_Tcm1_Tstars _Tcm1_Gfunc_stars;
uint32_t _Tcm1_Gfirst_parameter;
uint32_t _Tcm1_Gparameter_count;
union _Tcm1_Trdr _Tcm1_Gcode_cursor;
uint16_t _Tcm1_Glocal_count;
struct _Tcm1_Tfunc* _Tcm1_Gfunc;
uint64_t _Tcm1_Gtree_memory[(_Tcm1_Ctree_byte_limit) / 8];
uint32_t _Tcm1_Gtree_used;
struct _Tcm1_Tspace _Tcm1_Gblocks[_Tcm1_Cspace_limit];
uint16_t _Tcm1_Gblock_count;
bool _Tcm1_Gfunc_is_bytecode;
uint8_t _Tcm1_Gparameter_count_pending;
struct _Tcm1_Tfunc_decl_arg _Tcm1_Gparameters[_Tcm1_Cexpr_call_arg_limit * (_Tcm1_Cfunc_limit)];
uint32_t _Tcm1_Gstring_bytes;
uint8_t _Tcm1_Gspace_depth;
uint16_t _Tcm1_Gbinding_count;
struct _Tcm1_Tspace* _Tcm1_Gspace_stack[_Tcm1_Cspace_stack_limit];
struct _Tcm1_Tstmt_if* _Tcm1_Gif_stack[_Tcm1_Cif_stack_limit];
uint8_t _Tcm1_Gif_depth;
struct _Tcm1_Tcm1_bytecode _Tcm1_Gcm1_bytecode;
uint32_t _Tcm1_Gbytecode_function_count;
uint32_t _Tcm1_Gfunction_count;
struct _Tcm1_Tfunc _Tcm1_Gfunction_list[_Tcm1_Cfunc_limit];
uint8_t _Tcm1_Gdefinition_count;
uint32_t _Tcm1_Gdefine_arg_pos;
uint32_t _Tcm1_Gdeclaration_count;
struct _Tcm1_Ttype _Tcm1_Gtypes[_Tcm1_Ctype_limit];
uint32_t _Tcm1_Gdimensions[_Tcm1_Carray_dim_limit];
uint32_t _Tcm1_Garray_dim_count;
struct _Tcm1_Texpr_string _Tcm1_Gliteral_expressions[_Tcm1_Cstring_limit];
uint32_t _Tcm1_Gliteral_count;
struct _Tcm1_Tnamed_label_entry _Tcm1_Glabels[_Tcm1_Cnamed_label_limit];
uint32_t _Tcm1_Glabel_count;
struct _Tcm1_Tgoto_jump_entry _Tcm1_Gpending_gotos[_Tcm1_Cgoto_jump_limit];
uint32_t _Tcm1_Ggoto_count;
struct _Tcm1_Tcontrol_frame _Tcm1_Gcontrol_stack[_Tcm1_Ccontrol_stack_limit];
uint8_t _Tcm1_Gcontrol_depth;
uint32_t _Tlibcp1_Gstdout_buf_len;
uint32_t _Tcm1_Gnative_function_count;
uint32_t _Tcm1_Gexpr_discard_bytecode_depth;
uint32_t _Tcm1_Gbreak_count;
uint32_t _Tcm1_Gcontinue_count;
uint8_t _Tcm1_Gswitch_depth;
uint32_t _Tcm1_Gslots[_Tcm1_Cslot_count];
uint16_t _Tcm1_Gfunc_slot[_Cid_limit];
uint16_t _Tcm1_Gtag_slot[_Cid_limit];
uint16_t _Tcm1_Glabel_slot[_Cid_limit];
uint32_t _Tcm1_Gused_slot[_Cid_limit];
char _Tcm1_Gdefine_arg_mem[_Tcm1_Cdefine_arg_byte_limit];
char* _Tcm1_Gdefinition_names[_Tcm1_Cdefine_limit];
char* _Tcm1_Gdefinition_values[_Tcm1_Cdefine_limit];
size_t _Tcm1_Gcode_end;
char* input_path;
uint32_t _Tcm1_Grow;
uint32_t _Tcm1_Gcol;
uint32_t _Tcm1_Glast_row;
uint32_t _Tcm1_Glast_col;
_Tcm1_Ttoken _Tcm1_Glast_token;
struct _Tcm1_Ttype* _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cstruct];
char _Tlibcp1_Gstdout_buf_data[_Tlibcp1_Cstdout_buf_size];
uint32_t _Tcm1_Gstring_head[_Tcm1_Cstring_bucket_count];
uint32_t _Tcm1_Gstring_offsets[_Tcm1_Cstring_limit];
uint32_t _Tcm1_Gstring_lengths[_Tcm1_Cstring_limit];
uint32_t _Tcm1_Gstring_next[_Tcm1_Cstring_limit];
uint32_t _Tcm1_Gcm1_string_count;
uint16_t _Tcm1_Gused_buckets[_Tcm1_Cstring_bucket_count];
uint32_t _Tcm1_Gused_bucket_count;
struct _Tcm1_Tstmt_switch* _Tcm1_Gswitch_stack[_Tcm1_Ccontrol_stack_limit];
uint32_t* _Tcm1_Gpending_breaks[_Tcm1_Ccontrol_jump_limit];
uint32_t* _Tcm1_Gpending_continues[_Tcm1_Ccontrol_jump_limit];
void gp_cm1_build(char* _Lin_path_0, bool _Lbytecode_1, char** _Lnames_2, uint32_t _Lcount_3, char** _Lincludes_4, uint8_t _Linclude_path_count_5, char** _Ldefines_6, uint8_t _Ldefine_count_7);
uint32_t cm1_act_dimension_mark();
uint32_t* cm1_act_dimensions(uint32_t _Lstart_0);
void cm1_act_release_dimensions(uint32_t _Lstart_0);
void cm1_act_push_dimension(int64_t _Llength_0, struct _Tcm1_Tline_info* _Lwhere_1);
int64_t cm1_act_enum_constant(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Lwhere_1);
int64_t cm1_act_constant_cast(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Ldepth_1, int64_t _Lvalue_2, struct _Tcm1_Tline_info* _Lwhere_3);
int64_t cm1_act_constant(int64_t _La_0, _Tcm1_Tmath_op _Lop_1, int64_t _Lb_2, struct _Tcm1_Tline_info* _Lwhere_3);
void cm1_act_gvar_decl(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, bool _Lextern_2, _Tcm1_Tid _Lname_3, uint32_t* _Larray_dims_4, uint32_t _Ldimension_count_5, struct _Tcm1_Tline_info* _Llocation_6);
void cm1_act_declarator_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Lextern_1);
void cm1_act_declarator_gvar(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Ldimension_count_3, struct _Tcm1_Tline_info* _Llocation_4);
void cm1_act_declarator_field(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Ldimension_count_3, struct _Tcm1_Tline_info* _Llocation_4);
void cm1_act_declarator_lvar(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Ldimension_count_3, struct _Tcm1_Texpr* _Lsource_value_4, struct _Tcm1_Tline_info* _Llocation_5);
struct _Tcm1_Texpr* cm1_act_declarator_initializer(_Tcm1_Tstars _Lstars_0, uint32_t _Ldimension_count_1, struct _Tcm1_Tline_info* _Llocation_2);
void cm1_act_anonymous_field(struct _Tcm1_Ttype* _Ltype_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_bit_field(_Tcm1_Tid _Lname_0, uint64_t _Lwidth_1, size_t _Lpointers_2, struct _Tcm1_Tline_info* _Llocation_3);
void cm1_act_aggregate_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Lis_union_1, struct _Tcm1_Tline_info* _Llocation_2, bool _Ltypedef_3);
void cm1_act_aggregate_forward(struct _Tcm1_Ttype* _Ltype_0);
void cm1_act_aggregate_align(uint32_t _Lalignment_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_aggregate_pack(struct _Tcm1_Tline_info* _Llocation_0);
void cm1_act_aggregate_end();
void cm1_act_enum_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Ltypedef_1, struct _Tcm1_Tline_info* _Llocation_2);
void cm1_act_enum_member(_Tcm1_Tid _Lname_0, int64_t _Lexplicit_value_1, bool _Lexplicit_2, struct _Tcm1_Tline_info* _Llocation_3);
void cm1_act_enum_end();
void cm1_act_typedef_name(_Tcm1_Tid _Lid_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2);
void cm1_act_callback_type(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_typedef_begin(struct _Tcm1_Ttype* _Ltype_0);
void cm1_act_decl_preprocessor(char* _Lstr_0, uint32_t _Llen_1);
void cm1_act_expr_call_begin(struct _Tcm1_Tline_info* _Llocation_0);
void cm1_act_expr_call_arg(struct _Tcm1_Texpr* _Lexpr_0);
void cm1_act_expr_initializer_begin(struct _Tcm1_Tline_info* _Llocation_0);
void cm1_act_expr_initializer_arg(struct _Tcm1_Texpr* _Lexpr_0);
struct _Tcm1_Texpr* cm1_act_expr_i32(int32_t _Li32_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_u32(uint32_t _Lu32_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_i64(int64_t _Li64_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_u64(uint64_t _Lu64_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_call(_Tcm1_Tid _Lfunc_name_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_initializer_final(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, uint32_t _Ldimension_count_2, struct _Tcm1_Tline_info* _Llocation_3);
struct _Tcm1_Texpr* cm1_act_expr_f32(float _Lvalue_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_f64(double _Lvalue_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* cm1_act_expr_field(struct _Tcm1_Texpr* _Lobj_0, bool _Larrow_1, _Tcm1_Tid _Lfield_name_2);
struct _Tcm1_Texpr* cm1_act_expr_index(struct _Tcm1_Texpr* _Lobj_0, struct _Tcm1_Texpr* _Lindex_1);
struct _Tcm1_Texpr* cm1_act_expr_unary(struct _Tcm1_Texpr* _Le_0, _Tcm1_Tunary_op _Lop_1);
struct _Tcm1_Texpr* cm1_act_expr_inc_dec(struct _Tcm1_Texpr* _Le_0, bool _Lincrement_1, bool _Lprefix_2);
struct _Tcm1_Texpr* cm1_act_expr_sizeof_expr(struct _Tcm1_Texpr* _Le_0);
struct _Tcm1_Texpr* cm1_act_expr_cast(struct _Tcm1_Texpr* _Le_0, struct _Tcm1_Ttype* _Ltype_1, _Tcm1_Tstars _Lstars_2, struct _Tcm1_Tline_info* _Llocation_3);
struct _Tcm1_Texpr* cm1_act_expr_size_align_type(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, bool _Lalign_2, struct _Tcm1_Tline_info* _Llocation_3);
struct _Tcm1_Texpr* cm1_act_expr_math(struct _Tcm1_Texpr* _Lleft_0, _Tcm1_Tmath_op _Lop_1, struct _Tcm1_Texpr* _Lright_2);
struct _Tcm1_Texpr* cm1_act_expr_logical(struct _Tcm1_Texpr* _Lleft_0, bool _Lis_and_1, struct _Tcm1_Texpr* _Lright_2);
struct _Tcm1_Texpr* cm1_act_expr_conditional(struct _Tcm1_Texpr* _Lcondition_0, struct _Tcm1_Texpr* _Lthen_expr_1, struct _Tcm1_Texpr* _Lfalse_expr_2);
struct _Tcm1_Texpr* cm1_act_expr_assign(struct _Tcm1_Texpr* _Ldestination_value_0, _Tcm1_Tassign_op _Lop_1, struct _Tcm1_Texpr* _Lsource_value_2);
struct _Tcm1_Texpr* cm1_act_expr_var(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_variadic();
void cm1_act_func_begin(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2, bool _Lextern_3);
void cm1_act_func_prototype();
void cm1_act_func_code_c(const char* _Lstr_0, size_t _Llen_1);
void cm1_act_func_code_bc(struct _Tcm1_Tspace* _Lspace_0);
bool cm1_act_func_is_bytecode(const char* _Lstr_0, size_t _Llen_1);
void cm1_act_func_decl_arg(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, struct _Tcm1_Tline_info* _Llocation_3);
uint32_t cm1_act_literal_size(struct _Tcm1_Texpr_string* _Lliteral_0);
uint64_t cm1_act_expr_string_concat_begin(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2);
uint64_t cm1_act_expr_string_concat_append(uint64_t _Lstate_0, const char* _Lraw_1, uint32_t _Lraw_len_2, struct _Tcm1_Tline_info* _Llocation_3);
struct _Tcm1_Texpr* cm1_act_expr_string_concat_end(uint64_t _Lstate_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Tspace* cm1_act_space_begin();
void cm1_act_space_end();
void cm1_act_stmt_expr(struct _Tcm1_Texpr* _Le_0);
void cm1_act_stmt_return(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_stmt_if_begin(struct _Tcm1_Texpr* _Lexpr_0);
void cm1_act_stmt_if_space(struct _Tcm1_Tspace* _Lspace_0);
void cm1_act_stmt_if_end();
void cm1_act_stmt_elif_begin(struct _Tcm1_Texpr* _Lexpr_0);
void cm1_act_stmt_elif_end(struct _Tcm1_Tspace* _Lspace_0);
void cm1_act_stmt_else(struct _Tcm1_Tspace* _Lspace_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_stmt_while(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1);
void cm1_act_stmt_do_while(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1, struct _Tcm1_Tline_info* _Llocation_2);
void cm1_act_stmt_for(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Texpr* _Lpost_1, struct _Tcm1_Tspace* _Lbody_2, struct _Tcm1_Tspace* _Lfor_space_3, struct _Tcm1_Tline_info* _Llocation_4);
void cm1_act_stmt_block(struct _Tcm1_Tspace* _Lbody_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_stmt_switch(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1, struct _Tcm1_Tline_info* _Llocation_2);
void cm1_act_stmt_case(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_stmt_default(struct _Tcm1_Tline_info* _Llocation_0);
void cm1_act_stmt_break(struct _Tcm1_Tline_info* _Llocation_0);
void cm1_act_stmt_continue(struct _Tcm1_Tline_info* _Llocation_0);
void cm1_act_stmt_named_label(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1);
void cm1_act_stmt_goto(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1);
void cp1_cm1_compile(char* _Lpath_0);
uint32_t cm1_act_array_const_sizeof(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2);
void _Tcm1_Fclear_memory_0();
_Tcm1_Tid _Tcm1_Fid_get_2(const char* _Lptr_0, size_t _Llensz_1);
void _Tcm1_Fcommand_line_define_1(const char* _Lspec_0);
void _Tcm1_Fsetup_types_0();
void _Tcm1_Fparse_1(const char* _Lin_path_0);
void _Tcm1_Fwrite_binding_0();
void _Tcm1_Fwrite_bytecode_0();
void _Tcm1_Fconstant_error_2(struct _Tcm1_Tline_info* _Lwhere_0, char* _Lmessage_1);
struct _Tcm1_Ttype* _Tcm1_Ttype_Ffinal_type_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tstars* _Lout_stars_2);
bool _Tcm1_Ttype_Fis_integer_1(struct _Tcm1_Ttype* _Ltype_0);
bool _Tcm1_Ttype_Fis_signed_integer_1(struct _Tcm1_Ttype* _Ltype_0);
uint32_t _Tcm1_Ftype_storage_size_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2);
static inline void _Tlibcp1_Fstdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(struct _Tcm1_Tline_info* _Llocation_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cm1_line_info* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_cstr_4(struct _Tlibcp1_Tfmt* _Lfmt_0, const char* _Lstr_1, int32_t _Llen_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(struct _Tlibcp1_Tfmt_Tf_cm1_line_info* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Tf_cstr_Ff_2(struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Ff_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void gp_reject();
static inline void _Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(int32_t _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_i32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_i32_Ff_2(struct _Tlibcp1_Tfmt_Tf_i32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
void _Tcm1_Tline_info_Fcopy_from_2(struct _Tcm1_Tline_info* _Llocation_0, struct _Tcm1_Tline_info* _Lsource_value_1);
void _Tcm1_Farray_decl_7(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, uint32_t* _Larray_dims_2, uint32_t _Ldimension_count_3, struct _Tcm1_Tline_info* _Llocation_4, uint32_t* _Lout_start_5, uint32_t* _Lout_size_6);
uint32_t _Tcm1_Fnew_decl_0();
void _Tcm1_Ffield_6(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, uint32_t* _Larray_dims_3, uint32_t _Ldimension_count_4, struct _Tcm1_Tline_info* _Llocation_5);
void _Tcm1_Fspace_lvar_7(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, uint32_t* _Larray_dims_3, uint32_t _Ldimension_count_4, struct _Tcm1_Texpr* _Lsource_value_5, struct _Tcm1_Tline_info* _Llocation_6);
void _Tcm1_Tfield_Fcopy_from_2(struct _Tcm1_Tfield* _Ldestination_value_0, struct _Tcm1_Tfield* _Lsource_value_1);
bool gp_native_windows();
struct _Tcm1_Ttype* _Tcm1_Fnew_type_0();
void _Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcm1_Tid _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
struct _Tcm1_Ttype* _Tcm1_Fbuiltin_type_token_1(_Tcm1_Ttoken _Ltok_0);
struct _Tcm1_Ttype* _Tcm1_Ttype_Ffinal_type_fast_1(struct _Tcm1_Ttype* _Ltype_0);
_Tcm1_Tstars _Tcm1_Ttype_Fstars_1(struct _Tcm1_Ttype* _Ltype_0);
void* _Tcm1_Fexpr_alloc_3(size_t _Lsize_0, _Tcm1_Texpr_type _Ltype_1, struct _Tcm1_Tline_info* _Llocation_2);
struct _Tcm1_Texpr* _Tcm1_Fexpr_printf_3(struct _Tcm1_Texpr** _Larguments_0, uint8_t _Largument_count_1, struct _Tcm1_Tline_info* _Llocation_2);
struct _Tcm1_Texpr* _Tcm1_Fexpr_call_fixed_4(_Tcm1_Tid _Lfunc_name_0, struct _Tcm1_Texpr** _Larguments_1, uint8_t _Largument_count_2, struct _Tcm1_Tline_info* _Llocation_3);
bool _Tcm1_Fexpr_is_zero_1(struct _Tcm1_Texpr* _Lexpr_0);
#define _Tcm1_Fexpr_from_num_1(num) (void*)num
bool _Tcm1_Ttype_Fis_aggregate_1(struct _Tcm1_Ttype* _Ltype_0);
uint16_t _Tcm1_Fspace_lvar_anonymous_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2);
struct _Tcm1_Texpr* _Tcm1_Fexpr_var_index_2(uint16_t _Lvariable_index_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* _Tcm1_Fexpr_string_decoded_3(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Llocation_2);
struct _Tcm1_Tfunc* _Tcm1_Flookup_func_1(_Tcm1_Tid _Lname_0);
struct _Tcm1_Tfunc* _Tcm1_Ffunc_add_1(bool _Lwith_code_0);
void _Tcm1_Fbc_n8_1(uint8_t _Lval_0);
void _Tcm1_Fbc_n16_1(uint16_t _Lval_0);
void _Tcm1_Fbc_n32_1(uint32_t _Lval_0);
void _Tcm1_Fbc_op_1(_Tcm1_Top _Lop_0);
void _Tcm1_Tspace_Foutput_1(struct _Tcm1_Tspace* _Lspace_0);
void _Tcm1_Fstmt_goto_resolve_0();
void _Tcm1_Fcm1_string_decode_4(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2, uint32_t* _Lpos_3);
struct _Tcm1_Texpr_string* _Tcm1_Fexpr_string_alloc_1(struct _Tcm1_Tline_info* _Llocation_0);
uint32_t _Tcm1_Fcm1_string_intern_candidate_4(uint32_t _Lstart_0, uint32_t _Lpos_1, struct _Tcm1_Tline_info* _Llocation_2, uint32_t* _Lout_len_3);
uint16_t _Tcm1_Fbind_local_2(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1);
void* _Tcm1_Fstmt_alloc_3(size_t _Lsize_0, _Tcm1_Tstmt_type _Ltype_1, struct _Tcm1_Tline_info* _Llocation_2);
void _Tcm1_Fspace_add_1(struct _Tcm1_Tstmt* _Ls_0);
void cp1_meta_global(uint32_t _Lindex_0, uint32_t _Lsize_1);
void cp1_meta_bind(uint16_t _Lindex_0, uint32_t _Lbuiltin_1);
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(const char* _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void _Tcm1_Frelocate_strings_1(uint32_t _Lbase_0);
void cp1_meta_run(void* _Lbytecode_0, uint16_t _Lentry_1);
bool gp_native_mode();
void _Tcm1_Fclear_memory_lexer_0();
void _Tcm1_Freset_ids_0();
void _Tcm1_Freset_strings_0();
uint32_t crc32c(uint32_t _Lseed_0, void* _Lref_1, uint32_t _Llen_2);
void _Tcm1_Fbuiltin_type_3(const char* _Lname_0, uint32_t _Llen_1, _Tcm1_Ttype_kind _Lkind_2);
struct _Tcm1_Tparser* _Tcm1_Tparser_Falloc_0();
void _Tcm1_Tlexer_Finit_2(struct _Tcm1_Tlexer* _Llex_0, uint8_t* _Ldata_1);
void gp_position(uint32_t _Lrow_0, uint32_t _Lcol_1);
_Tcm1_Ttoken cm1_lexer_scan(struct _Tcm1_Tlexer* _Llex_0);
void gp_syntax(char* _Ltoken_0, uint32_t _Lbad_1, char** _Lexpected_2, uint32_t _Lcount_3);
uint32_t _Tcm1_Tlexer_Flength_1(struct _Tcm1_Tlexer* _Llex_0);
uint32_t _Tcm1_Fline_marker_1(char* _Ltext_0);
struct _Tcm1_Ttype* _Tcm1_Tlexer_Ftag_3(struct _Tcm1_Tlexer* _Llex_0, uint32_t _Lprefix_1, _Tcm1_Ttype_kind _Lkind_2);
void _Tcm1_Tline_info_Finit_4(struct _Tcm1_Tline_info* _Llocation_0, const char* _Lpath_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
int32_t _Tcm1_Fcm1_char_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2);
uint32_t _Tcm1_Fcm1_u32_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2);
uint64_t _Tcm1_Fcm1_i64_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2);
uint64_t _Tcm1_Fcm1_u64_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2);
float cm1_parse_f32(const uint8_t* _Ltext_0);
double cm1_parse_f64(const uint8_t* _Ltext_0);
void cm1Parse(struct _Tcm1_Tparser* _Lparser_0, _Tcm1_Ttoken _Lkind_1, union _Tcm1_Ttoken_data _Lpayload_2);
void _Tcm1_Tparser_Ffree_1(struct _Tcm1_Tparser* _Lparser_0);
static inline void _Tlibcp1_Tsprintf_Fadd_2(struct _Tlibcp1_Tsprintf* _Lsf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
#define _Tcm1_Fcm1_h_0() cm1_h
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(const char* _Lc_0, int32_t _Llen_1, struct _Tlibcp1_Tfmt* _Lfmt_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3);
#define _Tcm1_Fcm1_h_len_0() cm1_h_len
void _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_sprintf_add_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tcm1_Fwrite_declarations_1(struct _Tlibcp1_Tsprintf* _Lwriter_0);
void _Tcm1_Fwrite_dispatch_1(struct _Tlibcp1_Tsprintf* _Lwriter_0);
#define _Tcm1_Fcm1_c_0() cm1_c
#define _Tcm1_Fcm1_c_len_0() cm1_c_len
void gp_cm1_c(void* _Ldata_0, size_t _Llen_1);
void gp_cm1_bytecode(void* _Ldata_0, size_t _Llen_1, void* _Lstrings_2, size_t _Lsize_3);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(char _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_char* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_char_Ff_2(struct _Tlibcp1_Tfmt_Tf_char* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
bool cm1_char_is_signed();
uint32_t _Tcm1_Fstorage_layout_4(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2, bool _Lalignment_3);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(uint32_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_u32_Ff_2(struct _Tlibcp1_Tfmt_Tf_u32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
uint32_t _Tcm1_Ftype_storage_align_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2);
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
case _Tcm1_Ttoken_Cellipsis: return "ellipsis";
case _Tcm1_Ttoken_Caligned: return "aligned";
case _Tcm1_Ttoken_Cpacked: return "packed";
}
return "(ERROR)";
}
void* _Tcm1_Ftree_node_2(size_t _Lsize_0, struct _Tcm1_Tline_info* _Llocation_1);
void _Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(struct _Tcm1_Texpr* _Lexpr_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cm1_line_info* _Lf_2);
_Tcm1_Tid _Tcm1_Fexpr_printf_helper_id_2(char _Lconversion_0, struct _Tcm1_Tline_info* _Llocation_1);
struct _Tcm1_Texpr* _Tcm1_Fexpr_string_printf_text_3(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Llocation_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(uint8_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
uint16_t _Tcm1_Fnew_local_1(struct _Tcm1_Tline_info* _Llocation_0);
uint32_t _Tcm1_Fcm1_string_intern_decoded_4(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Llocation_2, uint32_t* _Lout_len_3);
void _Tcm1_Fcheck_signature_4(struct _Tcm1_Tfunc* _Lfunction_0, struct _Tcm1_Ttype* _Lresult_1, _Tcm1_Tstars _Lstars_2, uint8_t _Largc_3);
static inline void _Tcm1_Femit_2(void* _Ldata_0, size_t _Lsize_1);
struct _Tcm1_Ttype* _Tcm1_Texpr_Foutput_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
static inline void _Tlibcp1_Fstdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tcm1_Fdescribe_2(struct _Tcm1_Ttype* _Lt_0, _Tcm1_Tstars _Lstars_1);
void _Tcm1_Fconvert_value_8(struct _Tcm1_Ttype* _Lsrc_type_0, _Tcm1_Tstars _Lsrc_stars_1, bool _Lsrc_null_2, struct _Tcm1_Ttype* _Ldes_type_3, _Tcm1_Tstars _Ldes_stars_4, struct _Tcm1_Tline_info* _Llocation_5, struct _Tcm1_Tfunc* _Lfunc_6, int32_t _Lindex_7);
void _Tcm1_Fstmt_if_output_1(struct _Tcm1_Tstmt_if* _Lstmt_0);
void _Tcm1_Fstmt_if_patch_end_1(struct _Tcm1_Tstmt_if* _Lstmt_0);
void _Tcm1_Fstmt_while_output_1(struct _Tcm1_Tstmt_loop* _Lstmt_0);
void _Tcm1_Fstmt_do_while_output_1(struct _Tcm1_Tstmt_loop* _Lstmt_0);
void _Tcm1_Fstmt_for_output_1(struct _Tcm1_Tstmt_loop* _Lstmt_0);
void _Tcm1_Fstmt_switch_output_1(struct _Tcm1_Tstmt_switch* _Lstmt_0);
void _Tcm1_Fstmt_label_output_1(struct _Tcm1_Tstmt_label* _Lstmt_0);
void _Tcm1_Fcontrol_output_break_1(struct _Tcm1_Tline_info* _Llocation_0);
void _Tcm1_Fcontrol_output_continue_1(struct _Tcm1_Tline_info* _Llocation_0);
void _Tcm1_Fstmt_named_label_output_1(struct _Tcm1_Tstmt_named_label* _Lstmt_0);
void _Tcm1_Fstmt_goto_output_1(struct _Tcm1_Tstmt_goto* _Lstmt_0);
void _Tlibcp1_Tfmt_Ff_reserve_Tstmt_type_1_2(_Tcm1_Tstmt_type _Lkind_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void _Tcm1_Fbc_jump_set_2(uint32_t* _Lptr_0, size_t _Ltarget_1);
void _Tcm1_Fcm1_string_put_3(uint32_t* _Lpos_0, uint32_t _Lvalue_1, struct _Tcm1_Tline_info* _Llocation_2);
int32_t _Tcm1_Fcm1_string_hex_value_1(char _Lc_0);
struct _Tcm1_Ttype* _Tcm1_Ftag_type_get_2(_Tcm1_Tid _Lid_0, _Tcm1_Ttype_kind _Lkind_1);
void _Tcm1_Fcm1_char_literal_error_2(struct _Tcm1_Tline_info* _Llocation_0, const char* _Lmessage_1);
uint64_t _Tcm1_Fcm1_integer_literal_value_6(const char* _Lraw_0, uint32_t _Lraw_len_1, uint64_t _Llimit_2, const char* _Lsignedness_3, const char* _Ltype_name_4, struct _Tcm1_Tline_info* _Llocation_5);
void* gp_resize(void* _Lptr_0, size_t _Lsize_1);
void _Tcm1_Foutput_type_name_2(struct _Tlibcp1_Tsprintf* _Lwriter_0, struct _Tcm1_Ttype* _Ltype_1);
void _Tcm1_Foutput_fields_2(struct _Tlibcp1_Tsprintf* _Lwriter_0, struct _Tcm1_Ttype* _Ltype_1);
void _Tcm1_Foutput_enum_members_2(struct _Tlibcp1_Tsprintf* _Lwriter_0, struct _Tcm1_Ttype* _Ltype_1);
void _Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Tstars _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void _Tcm1_Foutput_array_dims_3(struct _Tlibcp1_Tsprintf* _Lwriter_0, uint32_t _Larray_dim_start_1, uint32_t _Ldimension_count_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2(uint16_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
bool _Tcm1_Ttype_Fis_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0);
uint32_t cm1_target_pointer_size();
void _Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2(_Tcm1_Ttype_kind _Lkind_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
uint32_t _Tcm1_Fcm1_string_intern_printf_text_4(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Llocation_2, uint32_t* _Lout_len_3);
void _Tcm1_Fexpected_type_4(struct _Tcm1_Ttype* _Lexpected_0, _Tcm1_Tstars _Ldepth_1, struct _Tcm1_Ttype* _Lactual_2, _Tcm1_Tstars _Lgot_3);
struct _Tcm1_Ttype* _Tcm1_Ttype_Finteger_promote_1(struct _Tcm1_Ttype* _Ltype_0);
void _Tcm1_Fbc_number_convert_2(struct _Tcm1_Ttype* _Lsrc_type_0, struct _Tcm1_Ttype* _Ldes_type_1);
void _Tcm1_Fbc_push_u32_1(uint32_t _Lval_0);
void _Tcm1_Fbc_push_i64_1(int64_t _Lval_0);
void _Tcm1_Fbc_push_u64_1(uint64_t _Lval_0);
void _Tcm1_Fbc_push_usz_1(size_t _Lval_0);
void _Tcm1_Fbc_push_f32_1(float _Lval_0);
void _Tcm1_Fbc_push_f64_1(double _Lval_0);
struct _Tcm1_Ttype* _Tcm1_Femit_unary_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
struct _Tcm1_Ttype* _Tcm1_Femit_var_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
struct _Tcm1_Ttype* _Tcm1_Femit_field_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
struct _Tcm1_Ttype* _Tcm1_Femit_index_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
struct _Tcm1_Ttype* _Tcm1_Femit_inc_dec_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
struct _Tcm1_Ttype* _Tcm1_Femit_size_align_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
struct _Tcm1_Ttype* _Tcm1_Femit_cast_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
struct _Tcm1_Ttype* _Tcm1_Femit_assign_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
struct _Tcm1_Ttype* _Tcm1_Femit_conditional_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
struct _Tcm1_Ttype* _Tcm1_Femit_logical_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
struct _Tcm1_Ttype* _Tcm1_Femit_math_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
void _Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2(_Tcm1_Texpr_type _Ltype_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void _Tcm1_Fmismatch_6(struct _Tcm1_Tline_info* _Llocation_0, char* _Lcontext_1, struct _Tcm1_Ttype* _Lexpected_2, _Tcm1_Tstars _Ldepth_3, struct _Tcm1_Ttype* _Lactual_4, _Tcm1_Tstars _Lgot_5);
void _Tcm1_Frequires_type_4(struct _Tcm1_Tline_info* _Llocation_0, char* _Lreason_1, struct _Tcm1_Ttype* _Lt_2, _Tcm1_Tstars _Lstars_3);
void _Tcm1_Fbc_scalar_to_bool_2(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1);
uint32_t* _Tcm1_Fbc_jump_begin_1(_Tcm1_Top _Lop_0);
void _Tcm1_Fbc_jump_end_1(uint32_t* _Lptr_0);
void _Tcm1_Fcontrol_output_push_2(_Tcm1_Tcontrol_kind _Lkind_0, struct _Tcm1_Tline_info* _Llocation_1);
void _Tcm1_Fstmt_loop_condition_output_1(struct _Tcm1_Texpr* _Lexpr_0);
void _Tcm1_Fbc_jump_to_2(_Tcm1_Top _Lop_0, size_t _Ltarget_1);
void _Tcm1_Fcontrol_output_pop_3(size_t _Lbreak_target_0, size_t _Lcontinue_target_1, bool _Lhas_continue_2);
void _Tcm1_Fbc_int_convert_1(struct _Tcm1_Ttype* _Ltype_0);
void _Tcm1_Fbc_int_binary_2(_Tcm1_Tmath_op _Lop_0, struct _Tcm1_Ttype* _Ltype_1);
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
bool _Tcm1_Ttype_Fis_floating_1(struct _Tcm1_Ttype* _Ltype_0);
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
void _Tcm1_Fbc_zero_0();
void _Tcm1_Fbc_n64_1(uint64_t _Lval_0);
void _Tcm1_Fbc_f32_1(float _Lval_0);
void _Tcm1_Fbc_f64_1(double _Lval_0);
void _Tcm1_Fcheck_member_5(struct _Tcm1_Tline_info* _Llocation_0, struct _Tcm1_Ttype* _Lt_1, _Tcm1_Tstars _Ldepth_2, _Tcm1_Tid _Lfield_3, bool _Larrow_4);
struct _Tcm1_Tfield* _Tcm1_Ttype_Ffind_field_2(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tid _Lname_1);
void _Tcm1_Fbc_push_i32_1(int32_t _Lval_0);
void _Tcm1_Funknown_member_3(struct _Tcm1_Tline_info* _Llocation_0, struct _Tcm1_Ttype* _Lt_1, _Tcm1_Tid _Lname_2);
struct _Tcm1_Ttype* _Tcm1_Fexpr_index_address_2(struct _Tcm1_Texpr_index* _Lexpr_0, _Tcm1_Tstars* _Lresult_depth_1);
void _Tcm1_Fbc_push_mem_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0);
void _Tcm1_Fextract_bits_1(struct _Tcm1_Tfield* _Lmember_0);
void _Tcm1_Fbc_inc_dec_arg_2(uint8_t _Lmode_0, struct _Tcm1_Ttype* _Ltype_1);
struct _Tcm1_Ttype* _Tcm1_Texpr_Finfer_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2);
uint32_t _Tcm1_Fexpr_array_size_1(struct _Tcm1_Texpr* _Lexpr_0);
uint32_t _Tcm1_Farray_dimension_count_1(struct _Tcm1_Texpr* _Lexpr_0);
struct _Tcm1_Ttype* _Tcm1_Ftarget_size_type_0();
struct _Tcm1_Ttype* _Tcm1_Fstore_memory_6(struct _Tcm1_Texpr_assign* _Lexpr_0, struct _Tcm1_Ttype* _Ltype_1, _Tcm1_Tstars _Lstars_2, bool _Lfield_offset_3, _Tcm1_Tstars* _Lresult_depth_4, _Tcm1_Tstars* _Lstack_depth_5);
struct _Tcm1_Ttype* _Tcm1_Fstore_local_4(struct _Tcm1_Texpr* _Lnode_0, uint32_t _Lvariable_index_1, _Tcm1_Tstars* _Lresult_depth_2, _Tcm1_Tstars* _Lstack_depth_3);
void _Tcm1_Fscalar_convert_assignment_6(struct _Tcm1_Ttype* _Lsrc_type_0, _Tcm1_Tstars _Lsrc_stars_1, bool _Lsrc_null_2, struct _Tcm1_Ttype* _Ldes_type_3, _Tcm1_Tstars _Ldes_stars_4, struct _Tcm1_Tline_info* _Llocation_5);
void _Tcm1_Finvalid_assignment_4(struct _Tcm1_Tline_info* _Llocation_0, _Tcm1_Tassign_op _Lop_1, struct _Tcm1_Ttype* _Lt_2, _Tcm1_Tstars _Ldepth_3);
void _Tcm1_Fbc_arithmetic_compound_4(_Tcm1_Tassign_op _Lop_0, struct _Tcm1_Ttype* _Lleft_type_1, struct _Tcm1_Ttype* _Lright_type_2, struct _Tcm1_Tline_info* _Llocation_3);
char* _Tcm1_Fassignment_symbol_1(_Tcm1_Tassign_op _Lop_0);
void _Tcm1_Fresolve_conditional_2(struct _Tcm1_Texpr* _Lnode_0, struct _Tcm1_Texpr_conditional* _Lexpr_1);
void _Tcm1_Fmath_error_6(struct _Tcm1_Texpr_math* _Lexpr_0, char* _Lreason_1, struct _Tcm1_Ttype* _Lleft_2, _Tcm1_Tstars _Lls_3, struct _Tcm1_Ttype* _Lright_4, _Tcm1_Tstars _Lrs_5);
struct _Tcm1_Ttype* _Tcm1_Farithmetic_common_type_2(struct _Tcm1_Ttype* _Lleft_type_0, struct _Tcm1_Ttype* _Lright_type_1);
void _Tcm1_Fbc_float_binary_4(_Tcm1_Tmath_op _Lop_0, struct _Tcm1_Ttype* _Lleft_type_1, struct _Tcm1_Ttype* _Lright_type_2, struct _Tcm1_Ttype* _Lresult_type_3);
struct _Tcm1_Ttype* _Tcm1_Finteger_common_type_2(struct _Tcm1_Ttype* _Lleft_type_0, struct _Tcm1_Ttype* _Lright_type_1);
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
case _Tcm1_Texpr_type_Cfunction_address: return "function-address";
}
return "(ERROR)";
}
uint32_t _Tcm1_Fexpr_array_dim_start_1(struct _Tcm1_Texpr* _Lexpr_0);
void _Tcm1_Fbc_set_mem_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0);
char* _Tcm1_Fmath_symbol_1(_Tcm1_Tmath_op _Lop_0);
uint8_t _Tcm1_Finteger_rank_1(struct _Tcm1_Ttype* _Ltype_0);
struct _Tcm1_Ttype* _Tcm1_Finteger_unsigned_type_1(struct _Tcm1_Ttype* _Ltype_0);
void gp_cm1_build(char* _Lin_path_0, bool _Lbytecode_1, char** _Lnames_2, uint32_t _Lcount_3, char** _Lincludes_4, uint8_t _Linclude_path_count_5, char** _Ldefines_6, uint8_t _Ldefine_count_7) {
_Tcm1_Fclear_memory_0();
_Tcm1_Gselect_bytecode = _Lbytecode_1;
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = _Lcount_3; i > 0; ) {
i --;
GP_VALUE((void)0, _Tcm1_Fid_get_2,_Lnames_2[_Li_8], strlen(_Lnames_2[_Li_8]));
continue_0:;
_Li_8++;
}
break_0:;
_Tcm1_Gconfigured_name_count = _Tcm1_Gidentifier_count;
GP_TRY((void)0, _Tcm1_Fcommand_line_define_1,"__CM1__=1");
GP_TRY((void)0, _Tcm1_Fcommand_line_define_1,"__STDC__=1");
GP_TRY((void)0, _Tcm1_Fcommand_line_define_1,"__STDC_VERSION__=199901");
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Ldefine_count_7; i > 0; ) {
i --;
GP_TRY((void)0, _Tcm1_Fcommand_line_define_1,_Ldefines_6[_Li_9]);
continue_1:;
_Li_9++;
}
break_1:;
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Linclude_path_count_5; i > 0; ) {
i --;
_Tcm1_Gincludes[_Tcm1_Ginclude_count++] = _Lincludes_4[_Li_10];
continue_2:;
_Li_10++;
}
break_2:;
GP_TRY((void)0, _Tcm1_Fsetup_types_0,);
GP_TRY((void)0, _Tcm1_Fparse_1,_Lin_path_0);
if(_Tcm1_Gnative) {
return;
}
GP_TRY((void)0, _Tcm1_Fwrite_binding_0,);
GP_TRY((void)0, _Tcm1_Fwrite_bytecode_0,);
}
uint32_t cm1_act_dimension_mark() {
uint32_t ret_9_61 = _Tcm1_Gpending_dimension_count;
return ret_9_61;
}
uint32_t* cm1_act_dimensions(uint32_t _Lstart_0) {
void** ret_11_7 = &_Tcm1_Gpending_dimensions[_Lstart_0];
return ret_11_7;
}
void cm1_act_release_dimensions(uint32_t _Lstart_0) {
_Tcm1_Gpending_dimension_count = _Lstart_0;
}
void cm1_act_push_dimension(int64_t _Llength_0, struct _Tcm1_Tline_info* _Lwhere_1) {
if(((_Llength_0 < 0) || ((_Llength_0 == 0) && !_Tcm1_Gnative))) {
GP_TRY((void)0, _Tcm1_Fconstant_error_2,_Lwhere_1, "Array length must be greater than zero");
}
if(((uint64_t)(_Llength_0)) > UINT64_C(4294967295)) {
GP_TRY((void)0, _Tcm1_Fconstant_error_2,_Lwhere_1, "Array length exceeds 32 bits");
}
if(_Tcm1_Gpending_dimension_count >= _Tcm1_Cdimension_limit) {
GP_TRY((void)0, _Tcm1_Fconstant_error_2,_Lwhere_1, "Too many array dimensions");
}
_Tcm1_Gpending_dimensions[_Tcm1_Gpending_dimension_count++] = _Llength_0;
}
int64_t cm1_act_enum_constant(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Lwhere_1) {
if(_Tcm1_Genum_slot[_Lname_0] == 0) {
GP_TRY(0, _Tcm1_Fconstant_error_2,_Lwhere_1, "Expected an enumerator or integer constant");
}
int32_t ret_29_7 = _Tcm1_Genum_members[(_Tcm1_Genum_slot[_Lname_0] - 1)]._Mvalue;
return ret_29_7;
}
int64_t cm1_act_constant_cast(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Ldepth_1, int64_t _Lvalue_2, struct _Tcm1_Tline_info* _Lwhere_3) {
_Tcm1_Tstars _Lstars_4;
struct _Tcm1_Ttype* _Lresolved_5;
bool _Lsigned_6;
_Lresolved_5 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Ldepth_1, &_Lstars_4)));
if(((_Lstars_4 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_integer_1(_Lresolved_5))) {
GP_TRY(0, _Tcm1_Fconstant_error_2,_Lwhere_3, "Constant cast requires an integer type");
}
_Lsigned_6 = ((bool)(_Tcm1_Ttype_Fis_signed_integer_1(_Lresolved_5)));
switch(GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Lresolved_5, _Tcm1_Tstars_C0, _Lwhere_3)) {
case 1:;
if(_Lsigned_6) {
int8_t ret_41_31 = ((int8_t)(_Lvalue_2));
return ret_41_31;
}
uint8_t ret_41_51 = ((uint8_t)(_Lvalue_2));
return ret_41_51;
break;
case 2:;
if(_Lsigned_6) {
int16_t ret_42_31 = ((int16_t)(_Lvalue_2));
return ret_42_31;
}
uint16_t ret_42_52 = ((uint16_t)(_Lvalue_2));
return ret_42_52;
break;
case 4:;
if(_Lsigned_6) {
int32_t ret_43_31 = ((int32_t)(_Lvalue_2));
return ret_43_31;
}
uint32_t ret_43_52 = ((uint32_t)(_Lvalue_2));
return ret_43_52;
break;
}
int64_t ret_45_7 = _Lvalue_2;
return ret_45_7;
}
int64_t cm1_act_constant(int64_t _La_0, _Tcm1_Tmath_op _Lop_1, int64_t _Lb_2, struct _Tcm1_Tline_info* _Lwhere_3) {
int64_t _Lvalue_4 = {0};
switch(_Lop_1) {
case _Tcm1_Tmath_op_Cadd:;
if(!__builtin_add_overflow(_La_0, _Lb_2, &_Lvalue_4)) {
int64_t ret_58_54 = _Lvalue_4;
return ret_58_54;
}
break;
case _Tcm1_Tmath_op_Csub:;
if(!__builtin_sub_overflow(_La_0, _Lb_2, &_Lvalue_4)) {
int64_t ret_59_54 = _Lvalue_4;
return ret_59_54;
}
break;
case _Tcm1_Tmath_op_Cmul:;
if(!__builtin_mul_overflow(_La_0, _Lb_2, &_Lvalue_4)) {
int64_t ret_60_54 = _Lvalue_4;
return ret_60_54;
}
break;
case _Tcm1_Tmath_op_Cdiv:;
case _Tcm1_Tmath_op_Cmod:;
if(_Lb_2 == 0) {
GP_TRY(0, _Tcm1_Fconstant_error_2,_Lwhere_3, "Division by zero in constant expression");
}
if(((_La_0 != ((int64_t)(UINT64_C(9223372036854775808)))) || (_Lb_2 != -1))) {
if(_Lop_1 == _Tcm1_Tmath_op_Cmod) {
int64_t ret_64_32 = _La_0 % _Lb_2;
return ret_64_32;
}
int64_t ret_65_16 = _La_0 / _Lb_2;
return ret_65_16;
}
break;
case _Tcm1_Tmath_op_Cshl:;
case _Tcm1_Tmath_op_Cshr:;
if(((_La_0 < 0) || (_Lb_2 < 0) || (_Lb_2 >= 32))) {
GP_TRY(0, _Tcm1_Fconstant_error_2,_Lwhere_3, "Constant shifts need a nonnegative value and a shift from 0 to 31");
}
if(_Lop_1 == _Tcm1_Tmath_op_Cshr) {
int64_t ret_72_29 = _La_0 >> _Lb_2;
return ret_72_29;
}
if(((uint64_t)(_La_0)) <= (UINT64_C(4294967295) >> _Lb_2)) {
int64_t ret_73_50 = _La_0 << _Lb_2;
return ret_73_50;
}
break;
case _Tcm1_Tmath_op_Cand:;
int64_t ret_75_22 = _La_0 & _Lb_2;
return ret_75_22;
break;
case _Tcm1_Tmath_op_Cor:;
int64_t ret_76_21 = _La_0 | _Lb_2;
return ret_76_21;
break;
case _Tcm1_Tmath_op_Cxor:;
int64_t ret_77_22 = _La_0 ^ _Lb_2;
return ret_77_22;
break;
default:;
GP_TRY(0, _Tcm1_Fconstant_error_2,_Lwhere_3, "Unsupported constant operator");
break;
}
GP_TRY(0, _Tcm1_Fconstant_error_2,_Lwhere_3, "Integer overflow in constant expression");
int32_t ret_81_7 = 0;
return ret_81_7;
}
void cm1_act_gvar_decl(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, bool _Lextern_2, _Tcm1_Tid _Lname_3, uint32_t* _Larray_dims_4, uint32_t _Ldimension_count_5, struct _Tcm1_Tline_info* _Llocation_6) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
struct _Tcm1_Tgvar* _Lgvar_15;
uint32_t _Ld_16;
#ifdef __EMSCRIPTEN__
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_6, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": CM1 web builds do not support global variables. Move this declaration into a function.\012", 89u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
#endif
if(_Tcm1_Gglobal_count >= (_Tcm1_Cgvar_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_6, &_L_14, &_L_10);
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
_Lgvar_15 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Gglobals[_Tcm1_Gglobal_count++])));
(*_Lgvar_15)._Mname = _Lname_3;
if(_Tcm1_Gglobal_slot[_Lname_3] == 0) {
_Tcm1_Gglobal_slot[_Lname_3] = _Tcm1_Gglobal_count;
}
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lgvar_15)._Minfo, _Llocation_6);
(*_Lgvar_15)._Mdeclared_type = _Ltype_0;
(*_Lgvar_15)._Mdeclared_depth = _Lstars_1;
(*_Lgvar_15)._Mresolved_type = _Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &(*_Lgvar_15)._Mresolved_depth);
(*_Lgvar_15)._Mdimension_count = _Ldimension_count_5;
if(_Ldimension_count_5 != 0) {
GP_TRY((void)0, _Tcm1_Farray_decl_7,(*_Lgvar_15)._Mresolved_type, (*_Lgvar_15)._Mresolved_depth, _Larray_dims_4, _Ldimension_count_5, _Llocation_6, &(*_Lgvar_15)._Marray_dim_start, &(*_Lgvar_15)._Marray_size);
}
(*_Lgvar_15)._Mextern = _Lextern_2;
(*_Lgvar_15)._Minternal = _Tcm1_Gdeclarator_static;
_Ld_16 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdeclaration_kinds[_Ld_16] = _Tcm1_Tdecl_type_Cgvar;
_Tcm1_Gdeclaration_data[_Ld_16] = _Lgvar_15;
}
void cm1_act_declarator_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Lextern_1) {
_Tcm1_Gdeclarator_type = _Ltype_0;
_Tcm1_Gdeclarator_extern = _Lextern_1;
_Tcm1_Gdeclarator_static = _Tcm1_Gpending_static;
_Tcm1_Gpending_static = false;
}
void cm1_act_declarator_gvar(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Ldimension_count_3, struct _Tcm1_Tline_info* _Llocation_4) {
GP_TRY((void)0, cm1_act_gvar_decl,_Tcm1_Gdeclarator_type, _Lstars_0, _Tcm1_Gdeclarator_extern, _Lname_1, _Larray_dims_2, _Ldimension_count_3, _Llocation_4);
}
void cm1_act_declarator_field(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Ldimension_count_3, struct _Tcm1_Tline_info* _Llocation_4) {
GP_TRY((void)0, _Tcm1_Ffield_6,_Tcm1_Gdeclarator_type, _Lstars_0, _Lname_1, _Larray_dims_2, _Ldimension_count_3, _Llocation_4);
}
void cm1_act_declarator_lvar(_Tcm1_Tstars _Lstars_0, _Tcm1_Tid _Lname_1, uint32_t* _Larray_dims_2, uint32_t _Ldimension_count_3, struct _Tcm1_Texpr* _Lsource_value_4, struct _Tcm1_Tline_info* _Llocation_5) {
GP_TRY((void)0, _Tcm1_Fspace_lvar_7,_Tcm1_Gdeclarator_type, _Lstars_0, _Lname_1, _Larray_dims_2, _Ldimension_count_3, _Lsource_value_4, _Llocation_5);
}
struct _Tcm1_Texpr* cm1_act_declarator_initializer(_Tcm1_Tstars _Lstars_0, uint32_t _Ldimension_count_1, struct _Tcm1_Tline_info* _Llocation_2) {
struct _Tcm1_Texpr* ret_82_4 = GP_VALUE(0, cm1_act_expr_initializer_final,_Tcm1_Gdeclarator_type, _Lstars_0, _Ldimension_count_1, _Llocation_2);
return ret_82_4;
}
void cm1_act_anonymous_field(struct _Tcm1_Ttype* _Ltype_0, struct _Tcm1_Tline_info* _Llocation_1) {
uint32_t _Lbase_2;
if((!_Tcm1_Gnative || ((*_Ltype_0)._Mfields == NULL) || ((*_Ltype_0)._Mfield_count > (_Tcm1_Cfield_limit - _Tcm1_Gfield_count)))) {
GP_TRY((void)0, _Tcm1_Fconstant_error_2,_Llocation_1, "Invalid anonymous record member");
}
GP_TRY((void)0, _Tcm1_Ffield_6,_Ltype_0, _Tcm1_Tstars_C0, _Tcm1_Tid_Cnil, NULL, 0, _Llocation_1);
_Tcm1_Gfield_count--;
_Lbase_2 = ((uint32_t)(_Tcm1_Gfields[_Tcm1_Gfield_count]._Moffset));
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Ltype_0)._Mfield_count; i > 0; ) {
i --;
struct _Tcm1_Tfield* _Lmember_4;
_Lmember_4 = ((struct _Tcm1_Tfield*)((&_Tcm1_Gfields[_Tcm1_Gfield_count++])));
_Tcm1_Tfield_Fcopy_from_2(_Lmember_4, &(*_Ltype_0)._Mfields[_Li_3]);
(*_Lmember_4)._Moffset += _Lbase_2;
continue_0:;
_Li_3++;
}
break_0:;
}
void cm1_act_bit_field(_Tcm1_Tid _Lname_0, uint64_t _Lwidth_1, size_t _Lpointers_2, struct _Tcm1_Tline_info* _Llocation_3) {
_Tcm1_Tstars _Ldepth_4;
struct _Tcm1_Ttype* _Ltype_5;
uint32_t _Lsize_9;
uint32_t _Lbits_10;
uint32_t _Lcursor_14;
uint32_t _Lstart_15;
_Ltype_5 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_3(_Tcm1_Gdeclarator_type, _Tcm1_Tstars_C0, &_Ldepth_4)));
if((!_Tcm1_Gnative || gp_native_windows() || (_Lpointers_2 != 0) || (_Ldepth_4 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_integer_1(_Ltype_5))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Bit-fields require a native POSIX integer type\012", 49u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
_Lsize_9 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Ftype_storage_size_3,_Ltype_5, _Tcm1_Tstars_C0, _Llocation_3)));
_Lbits_10 = ((uint32_t)((_Lsize_9 * 8)));
if(((_Lwidth_1 > _Lbits_10) || ((_Lwidth_1 == 0) && (_Lname_0 != _Tcm1_Tid_Cnil)))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ": Invalid bit-field width\012", 26u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
GP_RETURN((void)0, gp_reject,);
}
_Lcursor_14 = ((uint32_t)(_Tcm1_Gfield_bits));
if((*current_type)._Mkind == _Tcm1_Ttype_kind_Cunion) {
_Lcursor_14 = 0;
}
_Lstart_15 = ((uint32_t)((_Lcursor_14 % _Lbits_10)));
if(((_Lwidth_1 == 0) || ((_Lstart_15 + _Lwidth_1) > _Lbits_10))) {
if(_Lstart_15 != 0) {
_Lcursor_14 += (_Lbits_10 - _Lstart_15);
}
_Lstart_15 = 0;
}
if(_Lwidth_1 != 0) {
struct _Tcm1_Tfield* _Lmember_16;
GP_TRY((void)0, _Tcm1_Ffield_6,_Ltype_5, _Tcm1_Tstars_C0, _Lname_0, NULL, 0, _Llocation_3);
_Lmember_16 = ((struct _Tcm1_Tfield*)((&_Tcm1_Gfields[(_Tcm1_Gfield_count - 1)])));
(*_Lmember_16)._Moffset = ((_Lcursor_14 - _Lstart_15) / 8);
(*_Lmember_16)._Mbit_start = _Lstart_15;
(*_Lmember_16)._Mbit_width = _Lwidth_1;
}
if((*current_type)._Mkind != _Tcm1_Ttype_kind_Cunion) {
_Tcm1_Gfield_bits = (_Lcursor_14 + ((uint32_t)(_Lwidth_1)));
_Tcm1_Gfield_offset = ((_Tcm1_Gfield_bits + 7) / 8);
}
}
void cm1_act_aggregate_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Lis_union_1, struct _Tcm1_Tline_info* _Llocation_2, bool _Ltypedef_3) {
_Tcm1_Gaggregate_static = _Tcm1_Gpending_static;
_Tcm1_Gpending_static = false;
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
_Tcm1_Gdeclaration_kinds[_Ld_4] = _Tcm1_Tdecl_type_Ctypedef_aggregate;
_Tcm1_Gdeclaration_data[_Ld_4] = _Ltype_0;
} else {
uint32_t _Ld_10;
if((*_Ltype_0)._Mfields != NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_9, &_L_5);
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
_Tcm1_Gdeclaration_kinds[_Ld_10] = _Tcm1_Tdecl_type_Caggregate;
_Tcm1_Gdeclaration_data[_Ld_10] = _Ltype_0;
if(_Ltypedef_3) {
_Ld_10 = GP_VALUE((void)0, _Tcm1_Fnew_decl_0,);
_Tcm1_Gdeclaration_kinds[_Ld_10] = _Tcm1_Tdecl_type_Ctypedef_aggregate;
_Tcm1_Gdeclaration_data[_Ld_10] = _Ltype_0;
}
}
}
void cm1_act_aggregate_forward(struct _Tcm1_Ttype* _Ltype_0) {
uint32_t _Ld_1;
_Ld_1 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdeclaration_kinds[_Ld_1] = _Tcm1_Tdecl_type_Caggregate_forward;
_Tcm1_Gdeclaration_data[_Ld_1] = _Ltype_0;
}
void cm1_act_aggregate_align(uint32_t _Lalignment_0, struct _Tcm1_Tline_info* _Llocation_1) {
if((!_Tcm1_Gnative || (_Lalignment_0 == 0) || (_Lalignment_0 > 16) || ((_Lalignment_0 & (_Lalignment_0 - 1)) != 0))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tlibcp1_Fstdout_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_1, &_L_4, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, ": Native record alignment must be a power of two from 1 to 16\012", 62u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_2, &_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_4);
GP_RETURN((void)0, gp_reject,);
}
if(_Lalignment_0 > _Tcm1_Gfield_max_align) {
_Tcm1_Gfield_max_align = _Lalignment_0;
}
}
void cm1_act_aggregate_pack(struct _Tcm1_Tline_info* _Llocation_0) {
if(!_Tcm1_Gnative) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_3, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, ": Packed records require native compilation\012", 44u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_1, &_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
GP_RETURN((void)0, gp_reject,);
}
_Tcm1_Gfield_max_align = 1;
_Tcm1_Gfield_offset = 0;
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Tcm1_Gfield_count; i > 0; ) {
i --;
struct _Tcm1_Tfield* _Lmember_5;
_Lmember_5 = ((struct _Tcm1_Tfield*)((&_Tcm1_Gfields[_Li_4])));
if((*_Lmember_5)._Mbit_width != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Packed bit-fields are unsupported\012", 36u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
if((*current_type)._Mkind == _Tcm1_Ttype_kind_Cstruct) {
(*_Lmember_5)._Moffset = _Tcm1_Gfield_offset;
if((*_Lmember_5)._Mdimension_count != 0) {
_Tcm1_Gfield_offset += (*_Lmember_5)._Marray_size;
} else {
_Tcm1_Gfield_offset += GP_VALUE((void)0, _Tcm1_Ftype_storage_size_3,(*_Lmember_5)._Mresolved_type, (*_Lmember_5)._Mresolved_depth, _Llocation_0);
}
}
continue_0:;
_Li_4++;
}
break_0:;
}
void cm1_act_aggregate_end() {
uint16_t _Lfield_count_0;
struct _Tcm1_Ttype* _Ltype_1;
struct _Tcm1_Tfield* _Lfields_6;
_Tcm1_Gdeclarator_static = _Tcm1_Gaggregate_static;
_Lfield_count_0 = ((uint16_t)(_Tcm1_Gfield_count));
_Tcm1_Gfield_count = 0;
_Ltype_1 = ((struct _Tcm1_Ttype*)(current_type));
if(_Lfield_count_0 > ((_Tcm1_Cfield_mem_limit) - _Tcm1_Gstored_field_count)) {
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
_Lfields_6 = ((struct _Tcm1_Tfield*)((void*)(&_Tcm1_Gstored_fields[_Tcm1_Gstored_field_count])));
_Tcm1_Gstored_field_count += _Lfield_count_0;
(*_Ltype_1)._Mfield_count = _Lfield_count_0;
(*_Ltype_1)._Malign = _Tcm1_Gfield_max_align;
if(_Tcm1_Gfield_max_align == 0) {
(*_Ltype_1)._Msize = 0;
} else if((*_Ltype_1)._Mkind == _Tcm1_Ttype_kind_Cunion) {
(*_Ltype_1)._Msize = ((_Tcm1_Gfield_max_size + (_Tcm1_Gfield_max_align - 1)) & (0xffffffff ^ (_Tcm1_Gfield_max_align - 1)));
} else {
(*_Ltype_1)._Msize = ((_Tcm1_Gfield_offset + (_Tcm1_Gfield_max_align - 1)) & (0xffffffff ^ (_Tcm1_Gfield_max_align - 1)));
}
_Tcm1_Gfield_bits = 0;
_Tcm1_Gfield_offset = 0;
_Tcm1_Gfield_max_size = 0;
_Tcm1_Gfield_max_align = 0;
(*_Ltype_1)._Mfields = _Lfields_6;
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Lfield_count_0; i > 0; ) {
i --;
_Tcm1_Tfield_Fcopy_from_2(&_Lfields_6[_Li_7], &_Tcm1_Gfields[_Li_7]);
_Lfields_6[_Li_7]._Mbucket = 0;
continue_0:;
_Li_7++;
}
break_0:;
if(_Lfield_count_0 > _Tcm1_Clinear_field_limit) {
uint16_t _Lindex_8;
_Lindex_8 = ((uint16_t)(_Lfield_count_0));
while(_Lindex_8 != 0) {
struct _Tcm1_Tfield* _Lfield_9;
struct _Tcm1_Tfield* _Lbucket_10;
_Lfield_9 = ((struct _Tcm1_Tfield*)((&_Lfields_6[(_Lindex_8 - 1)])));
_Lbucket_10 = ((struct _Tcm1_Tfield*)((&_Lfields_6[(((uint32_t)((*_Lfield_9)._Mname)) % _Lfield_count_0)])));
(*_Lfield_9)._Mnext_field = (*_Lbucket_10)._Mbucket;
(*_Lbucket_10)._Mbucket = _Lindex_8;
continue_1:;
_Lindex_8--;
}
break_1:;
}
}
void cm1_act_enum_begin(struct _Tcm1_Ttype* _Ltype_0, bool _Ltypedef_1, struct _Tcm1_Tline_info* _Llocation_2) {
if(_Ltype_0 == NULL) {
uint32_t _Ld_3;
_Ltype_0 = GP_VALUE((void)0, _Tcm1_Fnew_type_0,);
(*_Ltype_0)._Mname = _Tcm1_Tid_Cnil;
(*_Ltype_0)._Mkind = _Tcm1_Ttype_kind_Cenum;
_Ld_3 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
if(_Ltypedef_1) {
_Tcm1_Gdeclaration_kinds[_Ld_3] = _Tcm1_Tdecl_type_Ctypedef_enum;
} else {
_Tcm1_Gdeclaration_kinds[_Ld_3] = _Tcm1_Tdecl_type_Cenum;
}
_Tcm1_Gdeclaration_data[_Ld_3] = _Ltype_0;
} else {
uint32_t _Ld_14;
if((*_Ltype_0)._Mkind != _Tcm1_Ttype_kind_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_8, &_L_4);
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
if((*_Ltype_0)._Mfields != NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_13, &_L_9);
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
_Tcm1_Gdeclaration_kinds[_Ld_14] = _Tcm1_Tdecl_type_Cenum;
_Tcm1_Gdeclaration_data[_Ld_14] = _Ltype_0;
if(_Ltypedef_1) {
_Ld_14 = GP_VALUE((void)0, _Tcm1_Fnew_decl_0,);
_Tcm1_Gdeclaration_kinds[_Ld_14] = _Tcm1_Tdecl_type_Ctypedef;
_Tcm1_Gdeclaration_data[_Ld_14] = _Ltype_0;
}
}
current_type = _Ltype_0;
_Tcm1_Gcurrent_stars = _Tcm1_Tstars_C0;
_Tcm1_Genum_member_start = _Tcm1_Genum_member_count;
_Tcm1_Genum_next_value = 0;
}
void cm1_act_enum_member(_Tcm1_Tid _Lname_0, int64_t _Lexplicit_value_1, bool _Lexplicit_2, struct _Tcm1_Tline_info* _Llocation_3) {
int64_t _Lvalue_9;
struct _Tcm1_Tenum_member* _Lmember_20;
if(_Tcm1_Genum_slot[_Lname_0] != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_8, &_L_4);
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_14, &_L_10);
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
if(_Tcm1_Genum_member_count == (_Tcm1_Cenum_member_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_19, &_L_15);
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
_Lmember_20 = ((struct _Tcm1_Tenum_member*)((&_Tcm1_Genum_members[_Tcm1_Genum_member_count++])));
_Tcm1_Genum_slot[_Lname_0] = _Tcm1_Genum_member_count;
(*_Lmember_20)._Mname = _Lname_0;
(*_Lmember_20)._Mvalue = ((int32_t)(_Lvalue_9));
_Tcm1_Genum_next_value = (_Lvalue_9 + 1);
}
void cm1_act_enum_end() {
struct _Tcm1_Ttype* _Ltype_0;
uint32_t _Lmember_count_1;
_Ltype_0 = ((struct _Tcm1_Ttype*)(current_type));
_Lmember_count_1 = ((uint32_t)((_Tcm1_Genum_member_count - _Tcm1_Genum_member_start)));
if(_Lmember_count_1 > 65535) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "Too many enumerators in one enum\012", 33u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
GP_RETURN((void)0, gp_reject,);
}
(*_Ltype_0)._Mfield_count = ((uint16_t)(_Lmember_count_1));
(*_Ltype_0)._Menum_member_start = _Tcm1_Genum_member_start;
(*_Ltype_0)._Malign = 4;
(*_Ltype_0)._Msize = 4;
(*_Ltype_0)._Mfields = _Tcm1_Gfields;
}
void cm1_act_typedef_name(_Tcm1_Tid _Lid_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_7, &_L_3);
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
(*_Ltype2_9)._Mfield_count = (((uint8_t)(_Lstars_1 + _Tcm1_Gcurrent_stars)));
_Lref_10 = ((void*)(_Ltype_8));
(*_Ltype2_9)._Mfields = _Lref_10;
_Tcm1_Gtypedef_slot[_Lid_0] = _Tcm1_Gtype_count;
_Ld_11 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdeclaration_kinds[_Ld_11] = _Tcm1_Tdecl_type_Ctypedef_name;
_Tcm1_Gdeclaration_data[_Ld_11] = _Ltype2_9;
}
void cm1_act_callback_type(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1) {
if(!_Tcm1_Gnative) {
GP_TRY((void)0, _Tcm1_Fconstant_error_2,_Llocation_1, "Callback typedefs require native compilation");
}
current_type = GP_VALUE((void)0, _Tcm1_Fbuiltin_type_token_1,_Tcm1_Ttoken_Cvoid);
_Tcm1_Gcurrent_stars = _Tcm1_Tstars_C0;
GP_TRY((void)0, cm1_act_typedef_name,_Lname_0, _Tcm1_Tstars_C0, _Llocation_1);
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
_Tcm1_Gdeclaration_kinds[_Ld_1] = _Tcm1_Tdecl_type_Ctypedef;
_Tcm1_Gdeclaration_data[_Ld_1] = _Ltype_0;
}
void cm1_act_decl_preprocessor(char* _Lstr_0, uint32_t _Llen_1) {
uint32_t _Ld_2;
_Ld_2 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Fnew_decl_0,)));
_Tcm1_Gdeclaration_kinds[_Ld_2] = _Tcm1_Tdecl_type_Cpreprocessor;
_Lstr_0[-1] = _Llen_1;
_Tcm1_Gdeclaration_data[_Ld_2] = _Lstr_0;
}
void cm1_act_expr_call_begin(struct _Tcm1_Tline_info* _Llocation_0) {
uint8_t _Ldepth_6;
if(_Tcm1_Gexpr_call_stack_depth >= _Tcm1_Cexpr_call_stack_depth_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_5, &_L_1);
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
_Tcm1_Gcall_argument_counts[_Ldepth_6] = 0;
}
void cm1_act_expr_call_arg(struct _Tcm1_Texpr* _Lexpr_0) {
uint8_t _Ldepth_1;
_Ldepth_1 = ((uint8_t)((_Tcm1_Gexpr_call_stack_depth - 1)));
if(_Tcm1_Gcall_argument_counts[_Ldepth_1] >= _Tcm1_Cexpr_call_arg_limit) {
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
_Tcm1_Gcall_arguments[_Ldepth_1][_Tcm1_Gcall_argument_counts[_Ldepth_1]++] = _Lexpr_0;
}
void cm1_act_expr_initializer_begin(struct _Tcm1_Tline_info* _Llocation_0) {
if(_Tcm1_Gexpr_initializer_stack_depth == _Tcm1_Cexpr_initializer_stack_depth_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_5, &_L_1);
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
_Tcm1_Ginitializer_starts[_Tcm1_Gexpr_initializer_stack_depth++] = _Tcm1_Ginitializer_count;
}
void cm1_act_expr_initializer_arg(struct _Tcm1_Texpr* _Lexpr_0) {
if(_Tcm1_Ginitializer_count == _Tcm1_Cexpr_initializer_item_limit) {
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
_Tcm1_Ginitializer_items[_Tcm1_Ginitializer_count++] = _Lexpr_0;
}
struct _Tcm1_Texpr* cm1_act_expr_i32(int32_t _Li32_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Texpr_i32* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_i32*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_i32), _Tcm1_Texpr_type_Ci32, _Llocation_1)));
(*_Lexpr_2)._Mi32 = _Li32_0;
struct _Tcm1_Texpr_i32* ret_49_4 = _Lexpr_2;
return ret_49_4;
}
struct _Tcm1_Texpr* cm1_act_expr_u32(uint32_t _Lu32_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Texpr_u32* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_u32*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_u32), _Tcm1_Texpr_type_Cu32, _Llocation_1)));
(*_Lexpr_2)._Mu32 = _Lu32_0;
struct _Tcm1_Texpr_u32* ret_54_4 = _Lexpr_2;
return ret_54_4;
}
struct _Tcm1_Texpr* cm1_act_expr_i64(int64_t _Li64_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Texpr_i64* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_i64*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_i64), _Tcm1_Texpr_type_Ci64, _Llocation_1)));
(*_Lexpr_2)._Mi64 = _Li64_0;
struct _Tcm1_Texpr_i64* ret_59_4 = _Lexpr_2;
return ret_59_4;
}
struct _Tcm1_Texpr* cm1_act_expr_u64(uint64_t _Lu64_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Texpr_u64* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_u64*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_u64), _Tcm1_Texpr_type_Cu64, _Llocation_1)));
(*_Lexpr_2)._Mu64 = _Lu64_0;
struct _Tcm1_Texpr_u64* ret_64_4 = _Lexpr_2;
return ret_64_4;
}
struct _Tcm1_Texpr* cm1_act_expr_call(_Tcm1_Tid _Lfunc_name_0, struct _Tcm1_Tline_info* _Llocation_1) {
uint8_t _Ldepth_2;
uint8_t _Largument_count_3;
_Ldepth_2 = ((uint8_t)((_Tcm1_Gexpr_call_stack_depth -= 1)));
_Largument_count_3 = ((uint8_t)(_Tcm1_Gcall_argument_counts[_Ldepth_2]));
if(((_Lfunc_name_0 == _Tcm1_Gid_printf) && !_Tcm1_Gnative)) {
struct _Tcm1_Texpr* ret_90_7 = GP_VALUE(0, _Tcm1_Fexpr_printf_3,_Tcm1_Gcall_arguments[_Ldepth_2], _Largument_count_3, _Llocation_1);
return ret_90_7;
}
struct _Tcm1_Texpr* ret_92_4 = GP_VALUE(0, _Tcm1_Fexpr_call_fixed_4,_Lfunc_name_0, _Tcm1_Gcall_arguments[_Ldepth_2], _Largument_count_3, _Llocation_1);
return ret_92_4;
}
struct _Tcm1_Texpr* cm1_act_expr_initializer_final(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, uint32_t _Ldimension_count_2, struct _Tcm1_Tline_info* _Llocation_3) {
uint8_t _Ldepth_4;
uint16_t _Lstart_5;
uint16_t _Litem_count_6;
struct _Tcm1_Texpr** _Litems_7;
_Tcm1_Tstars _Lfinal_stars_8 = {0};
struct _Tcm1_Ttype* _Lfinal_type_9;
uint16_t _Lmax_item_count_21;
uint16_t _Lvariable_index_29;
struct _Tcm1_Texpr_initializer* _Lexpr_30;
uint16_t _Lfield_index_31;
_Ldepth_4 = ((uint8_t)((_Tcm1_Gexpr_initializer_stack_depth -= 1)));
_Lstart_5 = ((uint16_t)(_Tcm1_Ginitializer_starts[_Ldepth_4]));
_Litem_count_6 = ((uint16_t)((_Tcm1_Ginitializer_count - _Lstart_5)));
_Tcm1_Ginitializer_count = _Lstart_5;
_Litems_7 = ((struct _Tcm1_Texpr**)((void*)(&_Tcm1_Ginitializer_items[_Lstart_5])));
_Lfinal_type_9 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &_Lfinal_stars_8)));
if(_Ldimension_count_2 != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
if(((_Litem_count_6 == 0) || ((_Litem_count_6 == 1) && _Tcm1_Fexpr_is_zero_1(_Litems_7[0])))) {
struct _Tcm1_Texpr* ret_115_10 = _Tcm1_Fexpr_from_num_1(1);
return ret_115_10;
}
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_12, &_L_10);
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
if(_Litem_count_6 == 0) {
struct _Tcm1_Texpr* ret_122_10 = GP_VALUE(0, cm1_act_expr_i32,0, _Llocation_3);
return ret_122_10;
}
if(_Litem_count_6 == 1) {
struct _Tcm1_Texpr* ret_125_10 = _Litems_7[0];
return ret_125_10;
}
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, ": A scalar initializer list must contain only one expression\012", 61u, &_L_14);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_15);
GP_RETURN(0, gp_reject,);
}
if((*_Lfinal_type_9)._Mfields == NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tlibcp1_Fstdout_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_20, &_L_16);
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
if(((_Litem_count_6 == 1) && _Tcm1_Fexpr_is_zero_1(_Litems_7[0]))) {
_Litem_count_6 = 0;
}
_Lmax_item_count_21 = ((uint16_t)(0));
if((*_Lfinal_type_9)._Mkind == _Tcm1_Ttype_kind_Cunion) {
if((*_Lfinal_type_9)._Mfield_count != 0) {
_Lmax_item_count_21 = 1;
}
} else {
int32_t _Li_22;
_Li_22 = ((int32_t)(0));
for(int i = (*_Lfinal_type_9)._Mfield_count; i > 0; ) {
i --;
struct _Tcm1_Tfield* _Lfield_23;
_Lfield_23 = ((struct _Tcm1_Tfield*)((&(*_Lfinal_type_9)._Mfields[_Li_22])));
if((((*_Lfield_23)._Mdimension_count == 0) && ((*_Lfield_23)._Mresolved_depth == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_aggregate_1((*_Lfield_23)._Mresolved_type) && ((*(*_Lfield_23)._Mresolved_type)._Msize == 0))) {
goto continue_0;
}
_Lmax_item_count_21++;
continue_0:;
_Li_22++;
}
break_0:;
}
if(_Litem_count_6 > _Lmax_item_count_21) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Tlibcp1_Fstdout_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_28, &_L_24);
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
_Lvariable_index_29 = ((uint16_t)(GP_VALUE(0, _Tcm1_Fspace_lvar_anonymous_3,_Ltype_0, _Lstars_1, _Llocation_3)));
_Lexpr_30 = ((struct _Tcm1_Texpr_initializer*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,(sizeof(struct _Tcm1_Texpr_initializer) - sizeof(size_t)) + (sizeof(size_t) * _Litem_count_6), _Tcm1_Texpr_type_Cinitializer, _Llocation_3)));
(*_Lexpr_30)._Mvariable_index = _Lvariable_index_29;
(*_Lexpr_30)._Massignment_count = _Litem_count_6;
_Lfield_index_31 = ((uint16_t)(0));
int32_t _Li_32;
_Li_32 = ((int32_t)(0));
for(int i = _Litem_count_6; i > 0; ) {
i --;
struct _Tcm1_Texpr* _Lvar_expr_34;
struct _Tcm1_Texpr* _Lfield_expr_35;
if((*_Lfinal_type_9)._Mkind != _Tcm1_Ttype_kind_Cunion) {
while(1) {
struct _Tcm1_Tfield* _Lfield_33;
_Lfield_33 = ((struct _Tcm1_Tfield*)((&(*_Lfinal_type_9)._Mfields[_Lfield_index_31])));
if((((*_Lfield_33)._Mdimension_count == 0) && ((*_Lfield_33)._Mresolved_depth == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_aggregate_1((*_Lfield_33)._Mresolved_type) && ((*(*_Lfield_33)._Mresolved_type)._Msize == 0))) {
_Lfield_index_31++;
goto continue_2;
}
goto break_2;
continue_2:;
}
break_2:;
}
_Lvar_expr_34 = ((struct _Tcm1_Texpr*)(GP_VALUE(0, _Tcm1_Fexpr_var_index_2,_Lvariable_index_29, _Llocation_3)));
_Lfield_expr_35 = ((struct _Tcm1_Texpr*)(GP_VALUE(0, cm1_act_expr_field,_Lvar_expr_34, false, (*_Lfinal_type_9)._Mfields[_Lfield_index_31]._Mname)));
(*_Lexpr_30)._Massignments[_Li_32] = GP_VALUE(0, cm1_act_expr_assign,_Lfield_expr_35, _Tcm1_Tassign_op_Cset, _Litems_7[_Li_32]);
if((*_Lfinal_type_9)._Mkind != _Tcm1_Ttype_kind_Cunion) {
_Lfield_index_31++;
}
continue_1:;
_Li_32++;
}
break_1:;
struct _Tcm1_Texpr_initializer* ret_186_4 = _Lexpr_30;
return ret_186_4;
}
struct _Tcm1_Texpr* cm1_act_expr_f32(float _Lvalue_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Texpr_f32* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_f32*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_f32), _Tcm1_Texpr_type_Cf32, _Llocation_1)));
(*_Lexpr_2)._Mvalue = _Lvalue_0;
struct _Tcm1_Texpr_f32* ret_193_4 = _Lexpr_2;
return ret_193_4;
}
struct _Tcm1_Texpr* cm1_act_expr_f64(double _Lvalue_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Texpr_f64* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_f64*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_f64), _Tcm1_Texpr_type_Cf64, _Llocation_1)));
(*_Lexpr_2)._Mvalue = _Lvalue_0;
struct _Tcm1_Texpr_f64* ret_199_4 = _Lexpr_2;
return ret_199_4;
}
struct _Tcm1_Texpr* cm1_act_expr_field(struct _Tcm1_Texpr* _Lobj_0, bool _Larrow_1, _Tcm1_Tid _Lfield_name_2) {
struct _Tcm1_Texpr_field* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_field*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_field), _Tcm1_Texpr_type_Cfield, &(*_Lobj_0)._Minfo)));
(*_Lexpr_3)._Mobj = _Lobj_0;
(*_Lexpr_3)._Mfield_name = _Lfield_name_2;
(*_Lexpr_3)._Marrow = _Larrow_1;
struct _Tcm1_Texpr_field* ret_208_4 = _Lexpr_3;
return ret_208_4;
}
struct _Tcm1_Texpr* cm1_act_expr_index(struct _Tcm1_Texpr* _Lobj_0, struct _Tcm1_Texpr* _Lindex_1) {
struct _Tcm1_Texpr_index* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_index*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_index), _Tcm1_Texpr_type_Cindex, &(*_Lobj_0)._Minfo)));
(*_Lexpr_2)._Mobj = _Lobj_0;
(*_Lexpr_2)._Mindex = _Lindex_1;
struct _Tcm1_Texpr_index* ret_215_4 = _Lexpr_2;
return ret_215_4;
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
_Tcm1_Glocals[(*_Lvar_3)._Mvariable_index]._Maddress_taken = true;
}
}
struct _Tcm1_Texpr_unary* ret_227_4 = _Lexpr_2;
return ret_227_4;
}
struct _Tcm1_Texpr* cm1_act_expr_inc_dec(struct _Tcm1_Texpr* _Le_0, bool _Lincrement_1, bool _Lprefix_2) {
struct _Tcm1_Texpr_inc_dec* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_inc_dec*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_inc_dec), _Tcm1_Texpr_type_Cinc_dec, &(*_Le_0)._Minfo)));
(*_Lexpr_3)._Mexpr = _Le_0;
(*_Lexpr_3)._Mincrement = _Lincrement_1;
(*_Lexpr_3)._Mprefix = _Lprefix_2;
struct _Tcm1_Texpr_inc_dec* ret_235_4 = _Lexpr_3;
return ret_235_4;
}
struct _Tcm1_Texpr* cm1_act_expr_sizeof_expr(struct _Tcm1_Texpr* _Le_0) {
struct _Tcm1_Texpr_size_align* _Lexpr_1;
_Lexpr_1 = ((struct _Tcm1_Texpr_size_align*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_size_align), _Tcm1_Texpr_type_Csize_align, &(*_Le_0)._Minfo)));
(*_Lexpr_1)._Moperand = _Le_0;
struct _Tcm1_Texpr_size_align* ret_241_4 = _Lexpr_1;
return ret_241_4;
}
struct _Tcm1_Texpr* cm1_act_expr_cast(struct _Tcm1_Texpr* _Le_0, struct _Tcm1_Ttype* _Ltype_1, _Tcm1_Tstars _Lstars_2, struct _Tcm1_Tline_info* _Llocation_3) {
struct _Tcm1_Texpr_cast* _Lexpr_4;
_Lexpr_4 = ((struct _Tcm1_Texpr_cast*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_cast), _Tcm1_Texpr_type_Ccast, _Llocation_3)));
(*_Lexpr_4)._Moperand = _Le_0;
(*_Lexpr_4)._Mdeclared_type = _Ltype_1;
(*_Lexpr_4)._Mdeclared_depth = _Lstars_2;
struct _Tcm1_Texpr_cast* ret_249_4 = _Lexpr_4;
return ret_249_4;
}
struct _Tcm1_Texpr* cm1_act_expr_size_align_type(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, bool _Lalign_2, struct _Tcm1_Tline_info* _Llocation_3) {
struct _Tcm1_Texpr_size_align* _Lexpr_4;
_Lexpr_4 = ((struct _Tcm1_Texpr_size_align*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_size_align), _Tcm1_Texpr_type_Csize_align, _Llocation_3)));
(*_Lexpr_4)._Mdeclared_type = _Ltype_0;
(*_Lexpr_4)._Mdeclared_depth = _Lstars_1;
(*_Lexpr_4)._Malign = _Lalign_2;
struct _Tcm1_Texpr_size_align* ret_256_4 = _Lexpr_4;
return ret_256_4;
}
struct _Tcm1_Texpr* cm1_act_expr_math(struct _Tcm1_Texpr* _Lleft_0, _Tcm1_Tmath_op _Lop_1, struct _Tcm1_Texpr* _Lright_2) {
struct _Tcm1_Texpr_math* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_math*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_math), _Tcm1_Texpr_type_Cmath, &(*_Lleft_0)._Minfo)));
(*_Lexpr_3)._Mop = _Lop_1;
(*_Lexpr_3)._Mleft = _Lleft_0;
(*_Lexpr_3)._Mright = _Lright_2;
struct _Tcm1_Texpr_math* ret_265_4 = _Lexpr_3;
return ret_265_4;
}
struct _Tcm1_Texpr* cm1_act_expr_logical(struct _Tcm1_Texpr* _Lleft_0, bool _Lis_and_1, struct _Tcm1_Texpr* _Lright_2) {
struct _Tcm1_Texpr_logical* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_logical*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_logical), _Tcm1_Texpr_type_Clogical, &(*_Lleft_0)._Minfo)));
(*_Lexpr_3)._Mleft = _Lleft_0;
(*_Lexpr_3)._Mright = _Lright_2;
(*_Lexpr_3)._Mis_and = _Lis_and_1;
struct _Tcm1_Texpr_logical* ret_273_4 = _Lexpr_3;
return ret_273_4;
}
struct _Tcm1_Texpr* cm1_act_expr_conditional(struct _Tcm1_Texpr* _Lcondition_0, struct _Tcm1_Texpr* _Lthen_expr_1, struct _Tcm1_Texpr* _Lfalse_expr_2) {
struct _Tcm1_Texpr_conditional* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_conditional*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_conditional), _Tcm1_Texpr_type_Cconditional, &(*_Lcondition_0)._Minfo)));
(*_Lexpr_3)._Mcondition = _Lcondition_0;
(*_Lexpr_3)._Mthen_expr = _Lthen_expr_1;
(*_Lexpr_3)._Mfalse_expr = _Lfalse_expr_2;
struct _Tcm1_Texpr_conditional* ret_284_4 = _Lexpr_3;
return ret_284_4;
}
struct _Tcm1_Texpr* cm1_act_expr_assign(struct _Tcm1_Texpr* _Ldestination_value_0, _Tcm1_Tassign_op _Lop_1, struct _Tcm1_Texpr* _Lsource_value_2) {
struct _Tcm1_Texpr_assign* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_assign*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_assign), _Tcm1_Texpr_type_Cassign, &(*_Ldestination_value_0)._Minfo)));
(*_Lexpr_3)._Mop = _Lop_1;
(*_Lexpr_3)._Mdestination_value = _Ldestination_value_0;
(*_Lexpr_3)._Msource_value = _Lsource_value_2;
struct _Tcm1_Texpr_assign* ret_309_4 = _Lexpr_3;
return ret_309_4;
}
struct _Tcm1_Texpr* cm1_act_expr_var(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1) {
uint16_t _Lslot_2;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Lslot_2 = ((uint16_t)(_Tcm1_Glocal_slot[_Lname_0]));
if(_Lslot_2 != 0) {
struct _Tcm1_Texpr* ret_314_19 = GP_VALUE(0, _Tcm1_Fexpr_var_index_2,_Tcm1_Gbindings[(_Lslot_2 - 1)]._Mindex, _Llocation_1);
return ret_314_19;
}
if(_Tcm1_Gglobal_slot[_Lname_0] != 0) {
struct _Tcm1_Texpr_var* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_var*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_var), _Tcm1_Texpr_type_Cvar, _Llocation_1)));
(*_Lexpr_3)._Mglobal = true;
(*_Lexpr_3)._Mvariable_index = (_Tcm1_Gglobal_slot[_Lname_0] - 1);
struct _Tcm1_Texpr_var* ret_319_7 = _Lexpr_3;
return ret_319_7;
}
if(_Tcm1_Genum_slot[_Lname_0] != 0) {
struct _Tcm1_Texpr* ret_321_31 = GP_VALUE(0, cm1_act_expr_i32,_Tcm1_Genum_members[(_Tcm1_Genum_slot[_Lname_0] - 1)]._Mvalue, _Llocation_1);
return ret_321_31;
}
if(_Tcm1_Gnative) {
struct _Tcm1_Tfunc* _Lfunction_4;
if(((_Gid_soa._Mlen[_Lname_0] == 8) && (memcmp(_Gid_soa._Mptr[_Lname_0], "__func__", 8) == 0))) {
struct _Tcm1_Texpr* ret_324_10 = GP_VALUE(0, _Tcm1_Fexpr_string_decoded_3,_Gid_soa._Mptr[_Tcm1_Gfunc_name], _Gid_soa._Mlen[_Tcm1_Gfunc_name], _Llocation_1);
return ret_324_10;
}
_Lfunction_4 = ((struct _Tcm1_Tfunc*)(_Tcm1_Flookup_func_1(_Lname_0)));
if(_Lfunction_4 != NULL) {
struct _Tcm1_Texpr_u32* _Laddress_5;
_Laddress_5 = ((struct _Tcm1_Texpr_u32*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_u32), _Tcm1_Texpr_type_Cfunction_address, _Llocation_1)));
(*_Laddress_5)._Mu32 = (*_Lfunction_4)._Mfunction_index;
struct _Tcm1_Texpr_u32* ret_330_10 = _Laddress_5;
return ret_330_10;
}
}
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_1, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Unknown variable '", 20u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "'. Declare it before use in this scope.\012", 40u, &_L_9);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN(0, gp_reject,);
void* ret_335_4 = NULL;
return ret_335_4;
}
void cm1_act_variadic() {
if(!_Tcm1_Gnative) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_0 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
_Tlibcp1_Fstdout_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&_Tcm1_Gfunc_info, &_L_2, &_L_0);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_2, ": Variadic declarations require native object mode\012", 51u, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_0, &_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_2);
GP_RETURN((void)0, gp_reject,);
}
_Tcm1_Gvariadic = true;
}
void cm1_act_func_begin(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2, bool _Lextern_3) {
_Tcm1_Gfunc_extern = _Lextern_3;
_Tcm1_Gfunc_static = _Tcm1_Gpending_static;
_Tcm1_Gpending_static = false;
_Tcm1_Gvariadic = false;
_Tcm1_Gfunc_type = _Ltype_0;
_Tcm1_Gfunc_stars = _Lstars_1;
_Tcm1_Tline_info_Fcopy_from_2(&_Tcm1_Gfunc_info, _Llocation_2);
_Tcm1_Gfirst_parameter = _Tcm1_Gparameter_count;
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
union _Tcm1_Trdr _Lstart_14 = {0};
_Lfunc_1 = ((struct _Tcm1_Tfunc*)(GP_VALUE((void)0, _Tcm1_Ffunc_add_1,true)));
if((*_Lfunc_1)._Mvariadic) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tlibcp1_Fstdout_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lfunc_1)._Minfo, &_L_4, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, ": Only calls to variadic functions are supported\012", 49u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_2, &_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_4);
GP_RETURN((void)0, gp_reject,);
}
(*_Lfunc_1)._Mcode = _Tcm1_Gcode_cursor._Mref;
GP_TRY((void)0, _Tcm1_Fbc_n8_1,(*_Lfunc_1)._Margument_count);
GP_TRY((void)0, _Tcm1_Fbc_n16_1,_Tcm1_Glocal_count - (*_Lfunc_1)._Margument_count);
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = (*_Lfunc_1)._Margument_count; i > 0; ) {
i --;
struct _Tcm1_Tlvar* _Llvar_6;
struct _Tcm1_Ttype* _Ltype_7;
_Llvar_6 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glocals[_Li_5])));
_Ltype_7 = ((struct _Tcm1_Ttype*)((*_Llvar_6)._Mresolved_type));
if((*_Llvar_6)._Mresolved_depth == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_7)) {
GP_TRY((void)0, _Tcm1_Fbc_n8_1,_Li_5);
GP_TRY((void)0, _Tcm1_Fbc_n32_1,((*_Ltype_7)._Msize + 7) >> 3);
}
}
continue_0:;
_Li_5++;
}
break_0:;
GP_TRY((void)0, _Tcm1_Fbc_n8_1,0xff);
uint16_t _Li_8;
_Li_8 = ((uint16_t)((*_Lfunc_1)._Margument_count));
for(int i = _Tcm1_Glocal_count - (*_Lfunc_1)._Margument_count; i > 0; ) {
i --;
struct _Tcm1_Tlvar* _Llvar_9;
struct _Tcm1_Ttype* _Ltype_10;
_Llvar_9 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glocals[_Li_8])));
_Ltype_10 = ((struct _Tcm1_Ttype*)((*_Llvar_9)._Mresolved_type));
if((*_Llvar_9)._Mdimension_count != 0) {
GP_TRY((void)0, _Tcm1_Fbc_n16_1,_Li_8);
GP_TRY((void)0, _Tcm1_Fbc_n32_1,((*_Llvar_9)._Marray_size + 7) >> 3);
} else if((*_Llvar_9)._Mresolved_depth == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_10)) {
GP_TRY((void)0, _Tcm1_Fbc_n16_1,_Li_8);
GP_TRY((void)0, _Tcm1_Fbc_n32_1,((*_Ltype_10)._Msize + 7) >> 3);
}
}
continue_1:;
_Li_8++;
}
break_1:;
GP_TRY((void)0, _Tcm1_Fbc_n16_1,0xffff);
_Tcm1_Gfunc = _Lfunc_1;
int32_t _Li_11;
_Li_11 = ((int32_t)(0));
for(int i = _Tcm1_Glocal_count; i > 0; ) {
i --;
struct _Tcm1_Tlvar* _Llvar_12;
_Llvar_12 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glocals[_Li_11])));
if((*_Llvar_12)._Maddress_taken) {
if((((*_Llvar_12)._Mdimension_count == 0) && (((*_Llvar_12)._Mresolved_depth != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_aggregate_1((*_Llvar_12)._Mresolved_type)))) {
uint8_t _Lsize_mode_13;
_Lsize_mode_13 = ((uint8_t)(((uint8_t)(GP_VALUE((void)0, _Tcm1_Ftype_storage_size_3,(*_Llvar_12)._Mresolved_type, (*_Llvar_12)._Mresolved_depth, &(*_Llvar_12)._Minfo)))));
if(_Li_11 < (*_Lfunc_1)._Margument_count) {
_Lsize_mode_13 = (_Lsize_mode_13 | 0x80);
}
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_spill);
GP_TRY((void)0, _Tcm1_Fbc_n16_1,_Li_11);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,_Lsize_mode_13);
}
}
continue_2:;
_Li_11++;
}
break_2:;
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,_Lspace_0);
GP_TRY((void)0, _Tcm1_Fstmt_goto_resolve_0,);
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Creturn);
_Lstart_14._Mref = (*_Lfunc_1)._Mcode;
(*_Lfunc_1)._Mcode_len = (_Tcm1_Gcode_cursor._Mpos - _Lstart_14._Mpos);
memset(_Tcm1_Gtree_memory, 0, _Tcm1_Gtree_used);
_Tcm1_Gtree_used = 0;
memset(_Tcm1_Gblocks, 0, _Tcm1_Gblock_count * sizeof(struct _Tcm1_Tspace));
_Tcm1_Gblock_count = 0;
memset(_Tcm1_Glocals, 0, _Tcm1_Glocal_count * sizeof(struct _Tcm1_Tlvar));
_Tcm1_Glocal_count = 0;
}
bool cm1_act_func_is_bytecode(const char* _Lstr_0, size_t _Llen_1) {
_Tcm1_Gfunc_name = GP_VALUE(0, _Tcm1_Fid_get_2,_Lstr_0, _Llen_1);
if(_Tcm1_Gnative) {
_Tcm1_Gfunc_is_bytecode = true;
bool ret_199_7 = true;
return ret_199_7;
}
_Tcm1_Gfunc_is_bytecode = _Tcm1_Gselect_bytecode;
if(_Tcm1_Gfunc_name >= _Tcm1_Gconfigured_name_count) {
_Tcm1_Gfunc_is_bytecode = !_Tcm1_Gselect_bytecode;
if(((_Llen_1 >= 5) && (memcmp(_Lstr_0, "cm1_", 4) == 0))) {
_Tcm1_Gfunc_is_bytecode = false;
}
}
bool ret_206_4 = _Tcm1_Gfunc_is_bytecode;
return ret_206_4;
}
void cm1_act_func_decl_arg(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, struct _Tcm1_Tline_info* _Llocation_3) {
struct _Tcm1_Tfunc_decl_arg* _Lda_15;
if(_Tcm1_Gparameter_count_pending >= _Tcm1_Cexpr_call_arg_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_8, &_L_4);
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
if(_Tcm1_Gparameter_count >= (_Tcm1_Cexpr_call_arg_limit * (_Tcm1_Cfunc_limit))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Function parameter table is full\012", 35u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN((void)0, gp_reject,);
}
if(((_Lname_2 == _Tcm1_Tid_Cnil) && !_Tcm1_Gnative)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Name the parameter for the CM1 binding\012", 41u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN((void)0, gp_reject,);
}
_Tcm1_Gparameter_count_pending++;
_Lda_15 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gparameters[_Tcm1_Gparameter_count++])));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lda_15)._Minfo, _Llocation_3);
(*_Lda_15)._Mdeclared_type = _Ltype_0;
(*_Lda_15)._Mdeclared_depth = _Lstars_1;
(*_Lda_15)._Mresolved_type = _Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &(*_Lda_15)._Mresolved_depth);
(*_Lda_15)._Mname = _Lname_2;
}
uint32_t cm1_act_literal_size(struct _Tcm1_Texpr_string* _Lliteral_0) {
uint32_t ret_17_4 = (*_Lliteral_0)._Mstr_len + 1;
return ret_17_4;
}
uint64_t cm1_act_expr_string_concat_begin(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2) {
uint32_t _Lstart_3;
uint32_t _Lpos_4;
_Lstart_3 = ((uint32_t)(_Tcm1_Gstring_bytes));
_Lpos_4 = ((uint32_t)(_Lstart_3));
GP_TRY(0, _Tcm1_Fcm1_string_decode_4,_Lraw_0, _Lraw_len_1, _Llocation_2, &_Lpos_4);
uint64_t ret_43_4 = (((uint64_t)(_Lstart_3)) << 32) | _Lpos_4;
return ret_43_4;
}
uint64_t cm1_act_expr_string_concat_append(uint64_t _Lstate_0, const char* _Lraw_1, uint32_t _Lraw_len_2, struct _Tcm1_Tline_info* _Llocation_3) {
uint32_t _Lstart_4;
uint32_t _Lpos_5;
_Lstart_4 = ((uint32_t)((((uint32_t)(_Lstate_0 >> 32)))));
_Lpos_5 = ((uint32_t)(((uint32_t)(_Lstate_0))));
GP_TRY(0, _Tcm1_Fcm1_string_decode_4,_Lraw_1, _Lraw_len_2, _Llocation_3, &_Lpos_5);
uint64_t ret_50_4 = (((uint64_t)(_Lstart_4)) << 32) | _Lpos_5;
return ret_50_4;
}
struct _Tcm1_Texpr* cm1_act_expr_string_concat_end(uint64_t _Lstate_0, struct _Tcm1_Tline_info* _Llocation_1) {
uint32_t _Lstart_2;
uint32_t _Lpos_3;
struct _Tcm1_Texpr_string* _Lexpr_4;
_Lstart_2 = ((uint32_t)((((uint32_t)(_Lstate_0 >> 32)))));
_Lpos_3 = ((uint32_t)(((uint32_t)(_Lstate_0))));
_Lexpr_4 = ((struct _Tcm1_Texpr_string*)(GP_VALUE(0, _Tcm1_Fexpr_string_alloc_1,_Llocation_1)));
(*_Lexpr_4)._Mraw = NULL;
(*_Lexpr_4)._Mraw_len = 0;
(*_Lexpr_4)._Mstr_offset = GP_VALUE(0, _Tcm1_Fcm1_string_intern_candidate_4,_Lstart_2, _Lpos_3, _Llocation_1, &(*_Lexpr_4)._Mstr_len);
struct _Tcm1_Texpr_string* ret_59_4 = _Lexpr_4;
return ret_59_4;
}
struct _Tcm1_Tspace* cm1_act_space_begin() {
struct _Tcm1_Tspace* _Lspace_6;
if(((_Tcm1_Gblock_count >= _Tcm1_Cspace_limit) || (_Tcm1_Gspace_depth >= _Tcm1_Cspace_stack_limit))) {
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
_Lspace_6 = ((struct _Tcm1_Tspace*)((&_Tcm1_Gblocks[_Tcm1_Gblock_count++])));
(*_Lspace_6)._Mmark = _Tcm1_Gbinding_count;
_Tcm1_Gspace_stack[_Tcm1_Gspace_depth++] = _Lspace_6;
if(_Tcm1_Gblock_count == 1) {
if((_Tcm1_Gnative && (_Tcm1_Flookup_func_1(_Tcm1_Gfunc_name) == NULL))) {
uint8_t _Lcount_7;
_Lcount_7 = ((uint8_t)(_Tcm1_Gparameter_count_pending));
GP_VALUE(0, _Tcm1_Ffunc_add_1,false);
_Tcm1_Gparameter_count_pending = _Lcount_7;
}
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = _Tcm1_Gparameter_count_pending; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Larg_9;
uint16_t _Lindex_13;
struct _Tcm1_Tlvar* _Llocal_14;
_Larg_9 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gparameters[(_Tcm1_Gfirst_parameter + _Li_8)])));
if((*_Larg_9)._Mname == _Tcm1_Tid_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Larg_9)._Minfo, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Name the parameter in a function definition\012", 46u, &_L_11);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN(0, gp_reject,);
}
_Lindex_13 = ((uint16_t)(GP_VALUE(0, _Tcm1_Fbind_local_2,(*_Larg_9)._Mname, &(*_Larg_9)._Minfo)));
_Llocal_14 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glocals[_Lindex_13])));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Llocal_14)._Minfo, &(*_Larg_9)._Minfo);
(*_Llocal_14)._Mdeclared_type = (*_Larg_9)._Mdeclared_type;
(*_Llocal_14)._Mresolved_type = (*_Larg_9)._Mresolved_type;
(*_Llocal_14)._Mdeclared_depth = (*_Larg_9)._Mdeclared_depth;
(*_Llocal_14)._Mresolved_depth = (*_Larg_9)._Mresolved_depth;
continue_0:;
_Li_8++;
}
break_0:;
}
struct _Tcm1_Tspace* ret_422_4 = _Lspace_6;
return ret_422_4;
}
void cm1_act_space_end() {
struct _Tcm1_Tspace* _Lspace_0;
_Tcm1_Gspace_depth--;
_Lspace_0 = ((struct _Tcm1_Tspace*)(_Tcm1_Gspace_stack[_Tcm1_Gspace_depth]));
while(_Tcm1_Gbinding_count > (*_Lspace_0)._Mmark) {
struct _Tcm1_Tbinding* _Lentry_1;
_Tcm1_Gbinding_count--;
_Lentry_1 = ((struct _Tcm1_Tbinding*)((&_Tcm1_Gbindings[_Tcm1_Gbinding_count])));
_Tcm1_Glocal_slot[(*_Lentry_1)._Mname] = (*_Lentry_1)._Mprevious;
continue_0:;
}
break_0:;
}
void cm1_act_stmt_expr(struct _Tcm1_Texpr* _Le_0) {
struct _Tcm1_Tstmt_expr* _Lstmt_1;
_Lstmt_1 = ((struct _Tcm1_Tstmt_expr*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_expr), _Tcm1_Tstmt_type_Cexpr, &(*_Le_0)._Minfo)));
(*_Lstmt_1)._Mexpr = _Le_0;
_Tcm1_Fspace_add_1(&(*_Lstmt_1)._Mbase);
}
void cm1_act_stmt_return(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tline_info* _Llocation_1) {
if(_Lexpr_0 == NULL) {
struct _Tcm1_Tstmt_return* _Lstmt_2;
_Lstmt_2 = ((struct _Tcm1_Tstmt_return*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_return), _Tcm1_Tstmt_type_Creturn, _Llocation_1)));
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
_Tcm1_Gif_stack[_Tcm1_Gif_depth++] = _Lstmt_1;
_Tcm1_Fspace_add_1(&(*_Lstmt_1)._Mbase);
}
void cm1_act_stmt_if_space(struct _Tcm1_Tspace* _Lspace_0) {
(*_Tcm1_Gif_stack[(_Tcm1_Gif_depth - 1)])._Mspace = _Lspace_0;
}
void cm1_act_stmt_if_end() {
_Tcm1_Gif_depth--;
}
void cm1_act_stmt_elif_begin(struct _Tcm1_Texpr* _Lexpr_0) {
struct _Tcm1_Tstmt_if* _Lstmt_1;
_Lstmt_1 = ((struct _Tcm1_Tstmt_if*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_if), _Tcm1_Tstmt_type_Celif, &(*_Lexpr_0)._Minfo)));
(*_Lstmt_1)._Mexpr = _Lexpr_0;
(*_Tcm1_Gif_stack[(_Tcm1_Gif_depth - 1)])._Mnext = (&(*_Lstmt_1)._Mbase);
_Tcm1_Gif_stack[(_Tcm1_Gif_depth - 1)] = _Lstmt_1;
_Tcm1_Fspace_add_1(&(*_Lstmt_1)._Mbase);
}
void cm1_act_stmt_elif_end(struct _Tcm1_Tspace* _Lspace_0) {
(*_Tcm1_Gif_stack[(_Tcm1_Gif_depth - 1)])._Mspace = _Lspace_0;
}
void cm1_act_stmt_else(struct _Tcm1_Tspace* _Lspace_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Tstmt_else* _Lstmt_2;
_Lstmt_2 = ((struct _Tcm1_Tstmt_else*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_else), _Tcm1_Tstmt_type_Celse, _Llocation_1)));
(*_Tcm1_Gif_stack[(_Tcm1_Gif_depth - 1)])._Mnext = (&(*_Lstmt_2)._Mbase);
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
void cm1_act_stmt_do_while(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1, struct _Tcm1_Tline_info* _Llocation_2) {
struct _Tcm1_Tstmt_loop* _Lstmt_3;
_Lstmt_3 = ((struct _Tcm1_Tstmt_loop*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_loop), _Tcm1_Tstmt_type_Cdo_while, _Llocation_2)));
(*_Lstmt_3)._Mexpr = _Lexpr_0;
(*_Lstmt_3)._Mspace = _Lspace_1;
_Tcm1_Fspace_add_1(&(*_Lstmt_3)._Mbase);
}
void cm1_act_stmt_for(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Texpr* _Lpost_1, struct _Tcm1_Tspace* _Lbody_2, struct _Tcm1_Tspace* _Lfor_space_3, struct _Tcm1_Tline_info* _Llocation_4) {
struct _Tcm1_Tstmt_loop* _Lstmt_5;
_Lstmt_5 = ((struct _Tcm1_Tstmt_loop*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_loop), _Tcm1_Tstmt_type_Cfor, _Llocation_4)));
(*_Lstmt_5)._Mexpr = _Lexpr_0;
(*_Lstmt_5)._Mpost = _Lpost_1;
(*_Lstmt_5)._Mspace = _Lbody_2;
_Tcm1_Fspace_add_1(&(*_Lstmt_5)._Mbase);
cm1_act_space_end();
GP_TRY((void)0, cm1_act_stmt_block,_Lfor_space_3, _Llocation_4);
}
void cm1_act_stmt_block(struct _Tcm1_Tspace* _Lbody_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Tstmt_block* _Lblock_2;
_Lblock_2 = ((struct _Tcm1_Tstmt_block*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_block), _Tcm1_Tstmt_type_Cblock, _Llocation_1)));
(*_Lblock_2)._Mspace = _Lbody_0;
_Tcm1_Fspace_add_1(&(*_Lblock_2)._Mbase);
}
void cm1_act_stmt_switch(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tspace* _Lspace_1, struct _Tcm1_Tline_info* _Llocation_2) {
struct _Tcm1_Tstmt_switch* _Lstmt_3;
_Lstmt_3 = ((struct _Tcm1_Tstmt_switch*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_switch), _Tcm1_Tstmt_type_Cswitch, _Llocation_2)));
(*_Lstmt_3)._Mexpr = _Lexpr_0;
(*_Lstmt_3)._Mspace = _Lspace_1;
_Tcm1_Fspace_add_1(&(*_Lstmt_3)._Mbase);
}
void cm1_act_stmt_case(struct _Tcm1_Texpr* _Lexpr_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Tstmt_label* _Lstmt_2;
_Lstmt_2 = ((struct _Tcm1_Tstmt_label*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_label), _Tcm1_Tstmt_type_Ccase, _Llocation_1)));
(*_Lstmt_2)._Mexpr = _Lexpr_0;
_Tcm1_Fspace_add_1(&(*_Lstmt_2)._Mbase);
}
void cm1_act_stmt_default(struct _Tcm1_Tline_info* _Llocation_0) {
struct _Tcm1_Tstmt_label* _Lstmt_1;
_Lstmt_1 = ((struct _Tcm1_Tstmt_label*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_label), _Tcm1_Tstmt_type_Cdefault, _Llocation_0)));
_Tcm1_Fspace_add_1(&(*_Lstmt_1)._Mbase);
}
void cm1_act_stmt_break(struct _Tcm1_Tline_info* _Llocation_0) {
struct _Tcm1_Tstmt* _Lstmt_1;
_Lstmt_1 = ((struct _Tcm1_Tstmt*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt), _Tcm1_Tstmt_type_Cbreak, _Llocation_0)));
_Tcm1_Fspace_add_1(_Lstmt_1);
}
void cm1_act_stmt_continue(struct _Tcm1_Tline_info* _Llocation_0) {
struct _Tcm1_Tstmt* _Lstmt_1;
_Lstmt_1 = ((struct _Tcm1_Tstmt*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt), _Tcm1_Tstmt_type_Ccontinue, _Llocation_0)));
_Tcm1_Fspace_add_1(_Lstmt_1);
}
void cm1_act_stmt_named_label(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Tstmt_named_label* _Lstmt_2;
_Lstmt_2 = ((struct _Tcm1_Tstmt_named_label*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_named_label), _Tcm1_Tstmt_type_Cnamed_label, _Llocation_1)));
(*_Lstmt_2)._Mname = _Lname_0;
_Tcm1_Fspace_add_1(&(*_Lstmt_2)._Mbase);
}
void cm1_act_stmt_goto(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Tstmt_goto* _Lstmt_2;
_Lstmt_2 = ((struct _Tcm1_Tstmt_goto*)(GP_VALUE((void)0, _Tcm1_Fstmt_alloc_3,sizeof(struct _Tcm1_Tstmt_goto), _Tcm1_Tstmt_type_Cgoto, _Llocation_1)));
(*_Lstmt_2)._Mname = _Lname_0;
_Tcm1_Fspace_add_1(&(*_Lstmt_2)._Mbase);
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
_Tcm1_Gconfigured_name_count = _Tcm1_Gidentifier_count;
GP_TRY((void)0, _Tcm1_Fsetup_types_0,);
GP_TRY((void)0, _Tcm1_Fparse_1,_Lpath_0);
int32_t _Li_1;
_Li_1 = ((int32_t)(0));
for(int i = _Tcm1_Gglobal_count; i > 0; ) {
i --;
struct _Tcm1_Tgvar* _Lglobal_2;
uint32_t _Lsize_3;
_Lglobal_2 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Gglobals[_Li_1])));
_Lsize_3 = ((uint32_t)((*_Lglobal_2)._Marray_size));
if((*_Lglobal_2)._Mdimension_count == 0) {
_Lsize_3 = GP_VALUE((void)0, _Tcm1_Ftype_storage_size_3,(*_Lglobal_2)._Mresolved_type, (*_Lglobal_2)._Mresolved_depth, &(*_Lglobal_2)._Minfo);
}
GP_TRY((void)0, cp1_meta_global,_Li_1, _Lsize_3);
continue_0:;
_Li_1++;
}
break_0:;
_Lstart_4._Mref = _Tcm1_Gcm1_bytecode._Mbuf;
_Lstart_4._Mpos -= (_Tcm1_Gbytecode_function_count * 4);
_Lentry_5 = ((int32_t)(-1));
_Lmain_id_6 = ((_Tcm1_Tid)(GP_VALUE((void)0, _Tcm1_Fid_get_2,"main", 4u)));
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Tcm1_Gfunction_count; i > 0; ) {
i --;
struct _Tcm1_Tfunc* _Lfunction_8;
_Tcm1_Tid _Lname_9;
union _Tcm1_Trdr _Lcode_20;
_Lfunction_8 = ((struct _Tcm1_Tfunc*)((&_Tcm1_Gfunction_list[_Li_7])));
_Lname_9 = ((_Tcm1_Tid)((*_Lfunction_8)._Mname));
if(!(*_Lfunction_8)._Mcm1) {
if(_Lname_9 >= _Tcm1_Gconfigured_name_count) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lfunction_8)._Minfo, &_L_14, &_L_10);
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
GP_TRY((void)0, cp1_meta_bind,(*_Lfunction_8)._Mfunction_index, ((uint32_t)(_Lname_9)));
goto continue_1;
}
if((*_Lfunction_8)._Mcode == NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lfunction_8)._Minfo, &_L_19, &_L_15);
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
_Lentry_5 = (*_Lfunction_8)._Mfunction_index;
}
_Lcode_20._Mref = (*_Lfunction_8)._Mcode;
_Lstart_4._Mp4[(*_Lfunction_8)._Mfunction_index] = (_Lcode_20._Mpos - _Lstart_4._Mpos);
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
_Tcm1_Frelocate_strings_1(_Lstrings_24._Mpos - _Lstart_4._Mpos);
GP_TRY((void)0, cp1_meta_run,_Lstart_4._Mref, _Lentry_5);
}
uint32_t cm1_act_array_const_sizeof(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2) {
_Tcm1_Tstars _Lfinal_stars_3;
struct _Tcm1_Ttype* _Lfinal_type_4;
_Lfinal_stars_3 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
_Lfinal_type_4 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &_Lfinal_stars_3)));
uint32_t ret_144_4 = GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Lfinal_type_4, _Lfinal_stars_3, _Llocation_2);
return ret_144_4;
}
void _Tcm1_Fclear_memory_0() {
union _Tcm1_Trdr _Lbytecode_start_0;
uint32_t _Loffset_table_bytes_1;
union _Tcm1_Trdr _Loffset_start_2;
_Tcm1_Gnative = gp_native_mode();
_Tcm1_Gpending_static = false;
_Tcm1_Gpending_dimension_count = 0;
_Tcm1_Fclear_memory_lexer_0();
_Tcm1_Ginclude_count = 0;
_Tcm1_Gdefinition_count = 0;
_Tcm1_Gdefine_arg_pos = 0;
memset(_Tcm1_Gtree_memory, 0, _Tcm1_Gtree_used);
memset(_Tcm1_Gdeclaration_kinds, 0, _Tcm1_Gdeclaration_count * sizeof(_Tcm1_Tdecl_type));
memset(_Tcm1_Gtypes, 0, _Tcm1_Gtype_count * sizeof(struct _Tcm1_Ttype));
memset(_Tcm1_Gglobals, 0, _Tcm1_Gglobal_count * sizeof(struct _Tcm1_Tgvar));
memset(_Tcm1_Gdimensions, 0, _Tcm1_Garray_dim_count * sizeof(uint32_t));
memset(_Tcm1_Gfields, 0, _Tcm1_Gfield_count * sizeof(struct _Tcm1_Tfield));
memset(_Tcm1_Gstored_fields, 0, _Tcm1_Gstored_field_count * sizeof(struct _Tcm1_Tfield));
memset(_Tcm1_Genum_members, 0, _Tcm1_Genum_member_count * sizeof(struct _Tcm1_Tenum_member));
memset(_Tcm1_Gfunction_list, 0, _Tcm1_Gfunction_count * sizeof(struct _Tcm1_Tfunc));
memset(_Tcm1_Gparameters, 0, _Tcm1_Gparameter_count * sizeof(struct _Tcm1_Tfunc_decl_arg));
memset(_Tcm1_Gliteral_expressions, 0, _Tcm1_Gliteral_count * sizeof(struct _Tcm1_Texpr_string));
memset(_Tcm1_Gcall_argument_counts, 0, _Tcm1_Gexpr_call_stack_depth * sizeof(uint8_t));
memset(_Tcm1_Gblocks, 0, _Tcm1_Gblock_count * sizeof(struct _Tcm1_Tspace));
memset(_Tcm1_Glocals, 0, _Tcm1_Glocal_count * sizeof(struct _Tcm1_Tlvar));
memset(_Tcm1_Glabels, 0, _Tcm1_Glabel_count * sizeof(struct _Tcm1_Tnamed_label_entry));
memset(_Tcm1_Gpending_gotos, 0, _Tcm1_Ggoto_count * sizeof(struct _Tcm1_Tgoto_jump_entry));
memset(_Tcm1_Gcontrol_stack, 0, _Tcm1_Gcontrol_depth * sizeof(struct _Tcm1_Tcontrol_frame));
_Lbytecode_start_0._Mref = _Tcm1_Gcm1_bytecode._Mbuf;
if(_Tcm1_Gcode_cursor._Mpos > _Lbytecode_start_0._Mpos) {
memset(_Tcm1_Gcm1_bytecode._Mbuf, 0, _Tcm1_Gcode_cursor._Mpos - _Lbytecode_start_0._Mpos);
}
_Loffset_table_bytes_1 = ((uint32_t)(((_Tcm1_Gbytecode_function_count + 1) * sizeof(uint32_t))));
_Loffset_start_2._Mref = _Tcm1_Gcm1_bytecode._Mbuf;
_Loffset_start_2._Mpos -= _Loffset_table_bytes_1;
memset(_Loffset_start_2._Mref, 0, _Loffset_table_bytes_1);
_Tlibcp1_Gstdout_buf_len = 0;
_Tcm1_Gselect_bytecode = false;
_Tcm1_Gconfigured_name_count = _Tcm1_Tid_Cnil;
_Tcm1_Gid_printf = _Tcm1_Tid_Cnil;
_Tcm1_Freset_ids_0();
_Tcm1_Gtree_used = 0;
_Tcm1_Gdeclaration_count = 0;
_Tcm1_Gtype_count = 0;
_Tcm1_Gglobal_count = 0;
_Tcm1_Garray_dim_count = 0;
_Tcm1_Gfield_count = 0;
_Tcm1_Gstored_field_count = 0;
_Tcm1_Gfield_bits = 0;
_Tcm1_Gfield_offset = 0;
_Tcm1_Gfield_max_size = 0;
_Tcm1_Gfield_max_align = 0;
_Tcm1_Genum_member_count = 0;
_Tcm1_Genum_member_start = 0;
_Tcm1_Genum_next_value = 0;
_Tcm1_Gfunction_count = 0;
_Tcm1_Gparameter_count = 0;
_Tcm1_Gnative_function_count = 0;
_Tcm1_Gbytecode_function_count = 0;
_Tcm1_Gfirst_parameter = 0;
_Tcm1_Gparameter_count_pending = 0;
_Tcm1_Gfunc = NULL;
_Tcm1_Gfunc_type = NULL;
_Tcm1_Gfunc_name = _Tcm1_Tid_Cnil;
_Tcm1_Gfunc_is_bytecode = false;
_Tcm1_Gdeclarator_type = NULL;
_Tcm1_Gdeclarator_extern = false;
current_type = NULL;
_Tcm1_Gcurrent_stars = _Tcm1_Tstars_C0;
_Tcm1_Gliteral_count = 0;
_Tcm1_Gexpr_discard_bytecode_depth = 0;
_Tcm1_Gexpr_call_stack_depth = 0;
_Tcm1_Gexpr_initializer_stack_depth = 0;
_Tcm1_Ginitializer_count = 0;
_Tcm1_Gblock_count = 0;
_Tcm1_Gspace_depth = 0;
_Tcm1_Glocal_count = 0;
_Tcm1_Gbinding_count = 0;
_Tcm1_Gif_depth = 0;
_Tcm1_Glabel_count = 0;
_Tcm1_Ggoto_count = 0;
_Tcm1_Gcontrol_depth = 0;
_Tcm1_Gbreak_count = 0;
_Tcm1_Gcontinue_count = 0;
_Tcm1_Gswitch_depth = 0;
_Tcm1_Gcode_cursor._Mref = NULL;
_Tcm1_Freset_strings_0();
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
if(((uint32_t)(_Tcm1_Gidentifier_count)) == _Cid_limit) {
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
_Lid_12 = ((_Tcm1_Tid)(_Tcm1_Gidentifier_count++));
_Tcm1_Gfunc_slot[_Lid_12] = 0;
_Tcm1_Gtypedef_slot[_Lid_12] = 0;
_Tcm1_Gtag_slot[_Lid_12] = 0;
_Tcm1_Genum_slot[_Lid_12] = 0;
_Tcm1_Gglobal_slot[_Lid_12] = 0;
_Tcm1_Glocal_slot[_Lid_12] = 0;
_Tcm1_Glabel_slot[_Lid_12] = 0;
_Gid_soa._Mcrc32c[_Lid_12] = _Lhash_5;
_Gid_soa._Mlen[_Lid_12] = _Llen_4;
_Gid_soa._Mptr[_Lid_12] = _Lptr_0;
_Tcm1_Gused_slot[_Lid_12] = _Lslot_6;
_Tcm1_Gslots[_Lslot_6] = ((uint32_t)(_Tcm1_Gidentifier_count));
_Tcm1_Tid ret_49_4 = _Lid_12;
return ret_49_4;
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
if(_Tcm1_Gdefinition_count == _Tcm1_Cdefine_limit) {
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
_Ld_21 = ((uint8_t)(_Tcm1_Gdefinition_count++));
_Tcm1_Gdefinition_names[_Ld_21] = _Lname_20;
if(_Lname_len_2 < _Lspec_len_1) {
_Tcm1_Gdefinition_values[_Ld_21] = ((void*)&_Lspec_0[(_Lname_len_2 + 1)]);
} else {
_Tcm1_Gdefinition_values[_Ld_21] = "1";
}
}
void _Tcm1_Fsetup_types_0() {
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"void", 4u, _Tcm1_Ttype_kind_Cvoid);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"int8_t", 6u, _Tcm1_Ttype_kind_Ci8);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"uint8_t", 7u, _Tcm1_Ttype_kind_Cu8);
_Tcm1_Gtypedef_slot[GP_VALUE((void)0, _Tcm1_Fid_get_2,"bool", 4u)] = _Tcm1_Gtype_count;
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"int16_t", 7u, _Tcm1_Ttype_kind_Ci16);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"uint16_t", 8u, _Tcm1_Ttype_kind_Cu16);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"int32_t", 7u, _Tcm1_Ttype_kind_Ci32);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"uint32_t", 8u, _Tcm1_Ttype_kind_Cu32);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"int64_t", 7u, _Tcm1_Ttype_kind_Ci64);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"uint64_t", 8u, _Tcm1_Ttype_kind_Cu64);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"float", 5u, _Tcm1_Ttype_kind_Cf32);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"double", 6u, _Tcm1_Ttype_kind_Cf64);
GP_TRY((void)0, _Tcm1_Fbuiltin_type_3,"char", 4u, _Tcm1_Ttype_kind_Cchar);
_Tcm1_Gid_printf = GP_VALUE((void)0, _Tcm1_Fid_get_2,"printf", 6u);
_Tcm1_Gcode_cursor._Mref = _Tcm1_Gcm1_bytecode._Mbuf;
_Tcm1_Gcode_end = (_Tcm1_Gcode_cursor._Mpos + (_Tcm1_Ccode_limit));
}
void _Tcm1_Fparse_1(const char* _Lin_path_0) {
size_t _Lin_size_1;
char* _Lin_data_4;
union _Tcm1_Trdr _Lsource_end_5;
struct _Tcm1_Tparser* _Lparser_6;
struct _Tcm1_Tlexer _Llex_7;
int32_t _Lnext_row_8;
int32_t _Lnext_col_9;
union _Tcm1_Ttoken_data _Lpayload_10 = {0};
_Lin_size_1 = ((size_t)(preprocess(_Lin_path_0, _Tcm1_Ginclude_count, _Tcm1_Gincludes, _Tcm1_Gdefinition_count, _Tcm1_Gdefinition_names, _Tcm1_Gdefinition_values)));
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
_Lsource_end_5._Mref = _Lin_data_4;
_Lsource_end_5._Mpos += _Lin_size_1;
input_path = _Lin_path_0;
_Lparser_6 = ((struct _Tcm1_Tparser*)(GP_VALUE((void)0, _Tcm1_Tparser_Falloc_0,)));
_Tcm1_Tlexer_Finit_2(&_Llex_7, _Lin_data_4);
_Lnext_row_8 = ((int32_t)(1));
_Lnext_col_9 = ((int32_t)(1));
_Tcm1_Grow = 1;
_Tcm1_Gcol = 1;
while(1) {
_Tcm1_Ttoken _Lkind_11;
char* _Lposition_12;
bool _Lforward_13;
char* _Lpos_29;
_Lpayload_10.basic.row = _Lnext_row_8;
_Lpayload_10.basic.col = _Lnext_col_9;
gp_position(_Lnext_row_8, _Lnext_col_9);
_Lkind_11 = ((_Tcm1_Ttoken)(GP_VALUE((void)0, cm1_lexer_scan,&_Llex_7)));
_Lposition_12 = ((char*)(_Llex_7.start));
while(_Lposition_12 < _Lsource_end_5._Mchar) {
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
_Tcm1_Glast_row = _Tcm1_Grow;
_Tcm1_Glast_col = _Tcm1_Gcol;
_Tcm1_Grow = _Lpayload_10.basic.row;
_Tcm1_Gcol = _Lpayload_10.basic.col;
gp_position(_Tcm1_Grow, _Tcm1_Gcol);
if(((_Lkind_11 == _Tcm1_Ttoken_Cend) && (_Llex_7.start[0] != 0))) {
GP_TRY((void)0, gp_syntax,NULL, ((uint8_t)(_Llex_7.start[0])), NULL, 0);
}
if((((_Lkind_11 >= _Tcm1_Ttoken_Cint64) && (_Lkind_11 < _Tcm1_Ttoken_Cvoid)) || (_Lkind_11 == _Tcm1_Ttoken_Cchar))) {
_Lpayload_10.ptr.ptr = GP_VALUE((void)0, _Tcm1_Fbuiltin_type_token_1,_Lkind_11);
_Lpayload_10.ptr.ptr2 = NULL;
_Lkind_11 = _Tcm1_Ttoken_Ctype;
} else if(_Lkind_11 == _Tcm1_Ttoken_Cvoid) {
_Lpayload_10.ptr.ptr = GP_VALUE((void)0, _Tcm1_Fbuiltin_type_token_1,_Lkind_11);
_Lpayload_10.ptr.ptr2 = NULL;
}
_Lforward_13 = ((bool)(true));
switch(_Lkind_11) {
case _Tcm1_Ttoken_Cspaces:;
case _Tcm1_Ttoken_Cconst:;
case _Tcm1_Ttoken_Cinline:;
_Lforward_13 = false;
break;
case _Tcm1_Ttoken_Cstatic:;
_Tcm1_Gpending_static = _Tcm1_Gnative;
_Lforward_13 = false;
break;
case _Tcm1_Ttoken_Caligned:;
int32_t _Lalignment_14;
_Lalignment_14 = ((int32_t)(0));
int32_t _Li_15;
_Li_15 = ((int32_t)(0));
for(int i = _Tcm1_Tlexer_Flength_1(&_Llex_7); i > 0; ) {
i --;
char _Lc_16;
_Lc_16 = ((char)(_Llex_7.start[_Li_15]));
if(((_Lc_16 >= '0') && (_Lc_16 <= '9') && (_Lalignment_14 <= 16))) {
_Lalignment_14 = ((_Lalignment_14 * 10) + (_Lc_16 - '0'));
}
continue_2:;
_Li_15++;
}
break_2:;
_Lpayload_10.basic.id = _Lalignment_14;
break;
case _Tcm1_Ttoken_Cpreprocessor:;
_Lpayload_10.ptr.ptr = _Llex_7.start;
_Lpayload_10.u64.id2 = _Tcm1_Tlexer_Flength_1(&_Llex_7);
break;
case _Tcm1_Ttoken_Cline_info:;
_Lnext_row_8 = (GP_VALUE((void)0, _Tcm1_Fline_marker_1,_Llex_7.start) - 1);
_Lnext_col_9 = 1;
_Lpayload_10.id.path = input_path;
_Lforward_13 = false;
break;
case _Tcm1_Ttoken_Cfunc_c:;
case _Tcm1_Ttoken_Cfunc_bc:;
_Lpayload_10.id.id = _Tcm1_Gfunc_name;
break;
case _Tcm1_Ttoken_Cfunc:;
_Lpayload_10.id.id = GP_VALUE((void)0, _Tcm1_Fid_get_2,_Llex_7.start, _Tcm1_Tlexer_Flength_1(&_Llex_7) - 1);
break;
case _Tcm1_Ttoken_Cstruct_space_id:;
_Lpayload_10.ptr.ptr = GP_VALUE((void)0, _Tcm1_Tlexer_Ftag_3,&_Llex_7, 6, _Tcm1_Ttype_kind_Cstruct);
break;
case _Tcm1_Ttoken_Cunion_space_id:;
_Lpayload_10.ptr.ptr = GP_VALUE((void)0, _Tcm1_Tlexer_Ftag_3,&_Llex_7, 5, _Tcm1_Ttype_kind_Cunion);
break;
case _Tcm1_Ttoken_Cenum_space_id:;
_Lpayload_10.ptr.ptr = GP_VALUE((void)0, _Tcm1_Tlexer_Ftag_3,&_Llex_7, 4, _Tcm1_Ttype_kind_Cenum);
break;
case _Tcm1_Ttoken_Cid:;
_Tcm1_Tid _Lname_17;
uint16_t _Lslot_18;
_Lname_17 = ((_Tcm1_Tid)(GP_VALUE((void)0, _Tcm1_Fid_get_2,_Llex_7.start, _Tcm1_Tlexer_Flength_1(&_Llex_7))));
_Lslot_18 = ((uint16_t)(_Tcm1_Gtypedef_slot[_Lname_17]));
if(_Lslot_18 != 0) {
_Lpayload_10.ptr.ptr = (&_Tcm1_Gtypes[(_Lslot_18 - 1)]);
_Lpayload_10.ptr.ptr2 = NULL;
_Lkind_11 = _Tcm1_Ttoken_Ctype;
} else {
_Lpayload_10.id.id = _Lname_17;
}
break;
case _Tcm1_Ttoken_Ci32:;
char* _Lstr_19;
_Lstr_19 = ((char*)(_Llex_7.start));
if(_Lstr_19[0] == 39) {
struct _Tcm1_Tline_info _Llocation_20;
_Tcm1_Tline_info_Finit_4(&_Llocation_20, input_path, _Lpayload_10.basic.row, _Lpayload_10.basic.col);
_Lpayload_10.basic.id = GP_VALUE((void)0, _Tcm1_Fcm1_char_literal_value_3,_Lstr_19, _Tcm1_Tlexer_Flength_1(&_Llex_7), &_Llocation_20);
} else {
uint32_t _Lnumber_21;
uint32_t _Lbase_22;
int32_t _Lstart_23;
_Lnumber_21 = ((uint32_t)(0));
_Lbase_22 = ((uint32_t)(10));
_Lstart_23 = ((int32_t)(0));
if(((_Lstr_19[0] == '0') && ((_Lstr_19[1] == 'x') || (_Lstr_19[1] == 'X')))) {
_Lbase_22 = 16;
_Lstart_23 = 2;
} else if(_Lstr_19[0] == '0') {
_Lbase_22 = 8;
_Lstart_23 = 1;
}
int32_t _Li_24;
_Li_24 = ((int32_t)(_Lstart_23));
while(1) {
char _Lc_25;
uint32_t _Ldigit_26;
_Lc_25 = ((char)(_Lstr_19[_Li_24]));
_Ldigit_26 = ((uint32_t)(16));
if(((_Lc_25 >= '0') && (_Lc_25 <= '9'))) {
_Ldigit_26 = (_Lc_25 - '0');
} else if(((_Lc_25 >= 'a') && (_Lc_25 <= 'f'))) {
_Ldigit_26 = ((_Lc_25 - 'a') + 10);
} else if(((_Lc_25 >= 'A') && (_Lc_25 <= 'F'))) {
_Ldigit_26 = ((_Lc_25 - 'A') + 10);
}
if(_Ldigit_26 >= _Lbase_22) {
goto break_3;
}
_Lnumber_21 = ((_Lnumber_21 * _Lbase_22) + _Ldigit_26);
continue_3:;
_Li_24++;
}
break_3:;
_Lpayload_10.basic.id = _Lnumber_21;
}
break;
case _Tcm1_Ttoken_Cu32:;
case _Tcm1_Ttoken_Ci64:;
case _Tcm1_Ttoken_Cu64:;
struct _Tcm1_Tline_info _Llocation_27;
uint32_t _Llength_28;
_Tcm1_Tline_info_Finit_4(&_Llocation_27, input_path, _Lpayload_10.u64.row, _Lpayload_10.u64.col);
_Lpayload_10.u64.path = input_path;
_Llength_28 = ((uint32_t)(_Tcm1_Tlexer_Flength_1(&_Llex_7)));
switch(_Lkind_11) {
case _Tcm1_Ttoken_Cu32:;
_Lpayload_10.u64.u64 = GP_VALUE((void)0, _Tcm1_Fcm1_u32_literal_value_3,_Llex_7.start, _Llength_28, &_Llocation_27);
break;
case _Tcm1_Ttoken_Ci64:;
_Lpayload_10.u64.u64 = GP_VALUE((void)0, _Tcm1_Fcm1_i64_literal_value_3,_Llex_7.start, _Llength_28, &_Llocation_27);
break;
case _Tcm1_Ttoken_Cu64:;
_Lpayload_10.u64.u64 = GP_VALUE((void)0, _Tcm1_Fcm1_u64_literal_value_3,_Llex_7.start, _Llength_28, &_Llocation_27);
break;
}
break;
case _Tcm1_Ttoken_Cf32_num:;
_Lpayload_10.f32.f32 = cm1_parse_f32(_Llex_7.start);
break;
case _Tcm1_Ttoken_Cf64_num:;
_Lpayload_10.f64.f64 = cm1_parse_f64(_Llex_7.start);
break;
case _Tcm1_Ttoken_Cstring:;
case _Tcm1_Ttoken_Cc_code:;
_Lpayload_10.ptr.ptr = _Llex_7.start;
_Lpayload_10.ptr.ptr2 = _Llex_7.cursor;
break;
}
if(_Lforward_13) {
_Tcm1_Glast_token = _Lkind_11;
GP_TRY((void)0, cm1Parse,_Lparser_6, _Lkind_11, _Lpayload_10);
}
if(_Lkind_11 == _Tcm1_Ttoken_Cend) {
goto break_0;
}
_Lpos_29 = ((char*)(_Llex_7.start));
while(_Lpos_29 < _Llex_7.cursor) {
if((_Lpos_29[0] & 128) == 0) {
if(_Lpos_29[0] == '\012') {
_Lnext_row_8++;
_Lnext_col_9 = 1;
} else {
_Lnext_col_9++;
}
}
_Lpos_29++;
continue_4:;
}
break_4:;
continue_0:;
}
break_0:;
_Tcm1_Glast_token = _Tcm1_Ttoken_Cnil;
GP_TRY((void)0, cm1Parse,_Lparser_6, _Tcm1_Ttoken_Cnil, _Lpayload_10);
_Tcm1_Tparser_Ffree_1(_Lparser_6);
}
void _Tcm1_Fwrite_binding_0() {
struct _Tlibcp1_Tsprintf _Lwriter_0 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
uint32_t _Lchecksum_7;
_Lwriter_0._Mlen = 12;
_Tlibcp1_Tsprintf_Fadd_2(&_Lwriter_0, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Tcm1_Fcm1_h_0(), _Tcm1_Fcm1_h_len_0(), &_L_3, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_3);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_3);
GP_TRY((void)0, _Tcm1_Fwrite_declarations_1,&_Lwriter_0);
GP_TRY((void)0, _Tcm1_Fwrite_dispatch_1,&_Lwriter_0);
_Tlibcp1_Tsprintf_Fadd_2(&_Lwriter_0, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Tcm1_Fcm1_c_0(), _Tcm1_Fcm1_c_len_0(), &_L_6, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_6);
_Lchecksum_7 = ((uint32_t)(crc32c(0, &_Lwriter_0._Mmem[12], _Lwriter_0._Mlen - 12)));
_Lwriter_0._Mmem[0] = '/';
_Lwriter_0._Mmem[1] = '/';
_Lwriter_0._Mmem[2] = ((char)(32));
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = 8; i > 0; ) {
i --;
uint32_t _Ldigit_9;
_Ldigit_9 = ((uint32_t)(((_Lchecksum_7 >> (28 - (4 * _Li_8))) & 15)));
if(_Ldigit_9 < 10) {
_Lwriter_0._Mmem[(3 + _Li_8)] = ('0' + _Ldigit_9);
} else {
_Lwriter_0._Mmem[(3 + _Li_8)] = ('a' + (_Ldigit_9 - 10));
}
continue_0:;
_Li_8++;
}
break_0:;
_Lwriter_0._Mmem[11] = '\012';
gp_cm1_c(_Lwriter_0._Mmem, _Lwriter_0._Mlen);
}
void _Tcm1_Fwrite_bytecode_0() {
uint32_t _Ltable_bytes_0;
union _Tcm1_Trdr _Lcode_1 = {0};
union _Tcm1_Trdr _Lheader_2 = {0};
uint32_t* _Loffsets_3;
bool _Lmissing_4;
uint32_t _Lsize_13;
uint32_t _Lchecksum_14;
_Ltable_bytes_0 = ((uint32_t)((_Tcm1_Gbytecode_function_count * 4)));
_Lcode_1._Mref = _Tcm1_Gcm1_bytecode._Mbuf;
_Lheader_2._Mpos = (_Lcode_1._Mpos - _Ltable_bytes_0 - 4);
_Loffsets_3 = ((uint32_t*)(_Lheader_2._Mref));
_Lmissing_4 = ((bool)(false));
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = _Tcm1_Gfunction_count; i > 0; ) {
i --;
struct _Tcm1_Tfunc* _Lfunction_6;
union _Tcm1_Trdr _Lentry_12 = {0};
_Lfunction_6 = ((struct _Tcm1_Tfunc*)((&_Tcm1_Gfunction_list[_Li_5])));
if(!(*_Lfunction_6)._Mcm1) {
goto continue_0;
}
if((*_Lfunction_6)._Mcode == NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lfunction_6)._Minfo, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Function '", 12u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_6)._Mname, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "' is selected for CM1 bytecode but has no definition. Provide a function body or configure it as a C function.\012", 111u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
_Lmissing_4 = true;
goto continue_0;
}
_Lentry_12._Mref = (*_Lfunction_6)._Mcode;
_Loffsets_3[(1 + (*_Lfunction_6)._Mfunction_index)] = ((_Lentry_12._Mpos - _Lcode_1._Mpos) + _Ltable_bytes_0);
continue_0:;
_Li_5++;
}
break_0:;
if(_Lmissing_4) {
GP_RETURN((void)0, gp_reject,);
}
_Lsize_13 = ((uint32_t)((_Ltable_bytes_0 + (_Tcm1_Gcode_cursor._Mpos - _Lcode_1._Mpos))));
_Tcm1_Frelocate_strings_1(_Lsize_13);
_Lchecksum_14 = ((uint32_t)(crc32c(0, &_Loffsets_3[1], _Lsize_13)));
_Loffsets_3[0] = crc32c(_Lchecksum_14, _Tcm1_Gcm1_bytecode._Mstr, _Tcm1_Gstring_bytes);
gp_cm1_bytecode(_Loffsets_3, _Lsize_13 + 4, _Tcm1_Gcm1_bytecode._Mstr, _Tcm1_Gstring_bytes);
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
struct _Tcm1_Ttype* _Tcm1_Ttype_Ffinal_type_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tstars* _Lout_stars_2) {
if((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Ctypedef) {
struct _Tcm1_Ttype* _Ltype2_3;
(*_Lout_stars_2) = (_Lstars_1 + ((_Tcm1_Tstars)((*_Ltype_0)._Mfield_count)));
_Ltype2_3 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_fast_1(_Ltype_0)));
if((*_Ltype2_3)._Mkind == _Tcm1_Ttype_kind_Cenum) {
struct _Tcm1_Ttype* ret_79_13 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci32];
return ret_79_13;
}
struct _Tcm1_Ttype* ret_81_10 = _Ltype2_3;
return ret_81_10;
} else if((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cenum) {
(*_Lout_stars_2) = _Lstars_1;
struct _Tcm1_Ttype* ret_84_10 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci32];
return ret_84_10;
} else {
(*_Lout_stars_2) = _Lstars_1;
struct _Tcm1_Ttype* ret_87_10 = _Ltype_0;
return ret_87_10;
}
}
bool _Tcm1_Ttype_Fis_integer_1(struct _Tcm1_Ttype* _Ltype_0) {
bool ret_47_7 = (((*_Ltype_0)._Mkind >= _Tcm1_Ttype_kind_Cchar) && ((*_Ltype_0)._Mkind <= _Tcm1_Ttype_kind_Cu64));
return ret_47_7;
}
bool _Tcm1_Ttype_Fis_signed_integer_1(struct _Tcm1_Ttype* _Ltype_0) {
if((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cchar) {
bool ret_56_31 = cm1_char_is_signed();
return ret_56_31;
}
bool ret_57_7 = (((*_Ltype_0)._Mkind >= _Tcm1_Ttype_kind_Ci8) && ((*_Ltype_0)._Mkind <= _Tcm1_Ttype_kind_Cu64) && ((((uint8_t)((*_Ltype_0)._Mkind)) & 1) == 0));
return ret_57_7;
}
uint32_t _Tcm1_Ftype_storage_size_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2) {
uint32_t ret_139_4 = GP_VALUE(0, _Tcm1_Fstorage_layout_4,_Ltype_0, _Lstars_1, _Llocation_2, false);
return ret_139_4;
}
static inline void _Tlibcp1_Fstdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
}
void _Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(struct _Tcm1_Tline_info* _Llocation_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cm1_line_info* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2((*_Llocation_0)._Mpath, _Lfmt_1, &(*_Lf_2)._Mpath);
(*_Lfmt_1)._Mcap++;
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Llocation_0)._Mrow, _Lfmt_1, &(*_Lf_2)._Mrow);
(*_Lfmt_1)._Mcap++;
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Llocation_0)._Mcol, _Lfmt_1, &(*_Lf_2)._Mcol);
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
void _Tcm1_Tline_info_Fcopy_from_2(struct _Tcm1_Tline_info* _Llocation_0, struct _Tcm1_Tline_info* _Lsource_value_1) {
(*_Llocation_0)._Mpath = (*_Lsource_value_1)._Mpath;
(*_Llocation_0)._Mrow = (*_Lsource_value_1)._Mrow;
(*_Llocation_0)._Mcol = (*_Lsource_value_1)._Mcol;
}
void _Tcm1_Farray_decl_7(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, uint32_t* _Larray_dims_2, uint32_t _Ldimension_count_3, struct _Tcm1_Tline_info* _Llocation_4, uint32_t* _Lout_start_5, uint32_t* _Lout_size_6) {
if(_Ldimension_count_3 > ((_Tcm1_Carray_dim_limit) - _Tcm1_Garray_dim_count)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_4, &_L_11, &_L_7);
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
(*_Lout_size_6) = GP_VALUE((void)0, _Tcm1_Ftype_storage_size_3,_Ltype_0, _Lstars_1, _Llocation_4);
if((*_Lout_size_6) == 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_4, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Cannot declare an array of a zero-size type\012", 46u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN((void)0, gp_reject,);
}
int32_t _Li_15;
_Li_15 = ((int32_t)(0));
for(int i = _Ldimension_count_3; i > 0; ) {
i --;
uint32_t _Ldim_16;
_Ldim_16 = ((uint32_t)(_Larray_dims_2[_Li_15]));
_Tcm1_Gdimensions[_Tcm1_Garray_dim_count++] = _Ldim_16;
if((((*_Lout_size_6) != 0) && (_Ldim_16 > (0xffffffff / (*_Lout_size_6))))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_4, &_L_19, &_L_17);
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
if(_Tcm1_Gdeclaration_count >= _Tcm1_Cdecl_limit) {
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
uint32_t ret_14_4 = _Tcm1_Gdeclaration_count++;
return ret_14_4;
}
void _Tcm1_Ffield_6(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, uint32_t* _Larray_dims_3, uint32_t _Ldimension_count_4, struct _Tcm1_Tline_info* _Llocation_5) {
struct _Tcm1_Tfield* _Lfield_11;
uint32_t _Lelement_size_12;
uint32_t _Lfield_size_13;
uint32_t _Lfield_align_14;
if(_Tcm1_Gfield_count >= _Tcm1_Cfield_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_5, &_L_10, &_L_6);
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
_Lfield_11 = ((struct _Tcm1_Tfield*)((&_Tcm1_Gfields[_Tcm1_Gfield_count++])));
(*_Lfield_11)._Mbit_width = 0;
(*_Lfield_11)._Mbit_start = 0;
(*_Lfield_11)._Mdeclared_type = _Ltype_0;
(*_Lfield_11)._Mdeclared_depth = _Lstars_1;
(*_Lfield_11)._Mresolved_type = _Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &(*_Lfield_11)._Mresolved_depth);
(*_Lfield_11)._Mname = _Lname_2;
(*_Lfield_11)._Mdimension_count = _Ldimension_count_4;
_Lelement_size_12 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Ftype_storage_size_3,(*_Lfield_11)._Mresolved_type, (*_Lfield_11)._Mresolved_depth, _Llocation_5)));
_Lfield_size_13 = ((uint32_t)(_Lelement_size_12));
if(_Ldimension_count_4 != 0) {
GP_TRY((void)0, _Tcm1_Farray_decl_7,(*_Lfield_11)._Mresolved_type, (*_Lfield_11)._Mresolved_depth, _Larray_dims_3, _Ldimension_count_4, _Llocation_5, &(*_Lfield_11)._Marray_dim_start, &(*_Lfield_11)._Marray_size);
_Lfield_size_13 = (*_Lfield_11)._Marray_size;
}
_Lfield_align_14 = ((uint32_t)(GP_VALUE((void)0, _Tcm1_Ftype_storage_align_3,(*_Lfield_11)._Mresolved_type, (*_Lfield_11)._Mresolved_depth, _Llocation_5)));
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
_Tcm1_Gfield_bits = (_Tcm1_Gfield_offset * 8);
(*_Lfield_11)._Moffset = _Lfield_offset_15;
}
}
void _Tcm1_Fspace_lvar_7(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, _Tcm1_Tid _Lname_2, uint32_t* _Larray_dims_3, uint32_t _Ldimension_count_4, struct _Tcm1_Texpr* _Lsource_value_5, struct _Tcm1_Tline_info* _Llocation_6) {
uint16_t _Lindex_7;
struct _Tcm1_Tlvar* _Llvar_8;
_Lindex_7 = ((uint16_t)(GP_VALUE((void)0, _Tcm1_Fbind_local_2,_Lname_2, _Llocation_6)));
_Llvar_8 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glocals[_Lindex_7])));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Llvar_8)._Minfo, _Llocation_6);
(*_Llvar_8)._Mdeclared_type = _Ltype_0;
(*_Llvar_8)._Mdeclared_depth = _Lstars_1;
(*_Llvar_8)._Mresolved_type = _Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &(*_Llvar_8)._Mresolved_depth);
(*_Llvar_8)._Mdimension_count = _Ldimension_count_4;
if((_Tcm1_Ttype_Fis_aggregate_1((*_Llvar_8)._Mresolved_type) && ((*_Llvar_8)._Mresolved_depth == _Tcm1_Tstars_C0) && ((*(*_Llvar_8)._Mresolved_type)._Mfields == NULL))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_6, &_L_13, &_L_9);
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
if(_Ldimension_count_4 != 0) {
GP_TRY((void)0, _Tcm1_Farray_decl_7,(*_Llvar_8)._Mresolved_type, (*_Llvar_8)._Mresolved_depth, _Larray_dims_3, _Ldimension_count_4, _Llocation_6, &(*_Llvar_8)._Marray_dim_start, &(*_Llvar_8)._Marray_size);
}
if(_Lsource_value_5 == _Tcm1_Fexpr_from_num_1(1)) {
GP_TRY((void)0, cm1_act_stmt_expr,GP_VALUE((void)0, cm1_act_expr_assign,GP_VALUE((void)0, cm1_act_expr_var,_Lname_2, _Llocation_6), _Tcm1_Tassign_op_Cset, NULL));
} else if(_Lsource_value_5 != NULL) {
GP_TRY((void)0, cm1_act_stmt_expr,GP_VALUE((void)0, cm1_act_expr_assign,GP_VALUE((void)0, cm1_act_expr_var,_Lname_2, _Llocation_6), _Tcm1_Tassign_op_Cset, _Lsource_value_5));
}
}
void _Tcm1_Tfield_Fcopy_from_2(struct _Tcm1_Tfield* _Ldestination_value_0, struct _Tcm1_Tfield* _Lsource_value_1) {
(*_Ldestination_value_0)._Mbit_start = (*_Lsource_value_1)._Mbit_start;
(*_Ldestination_value_0)._Mbit_width = (*_Lsource_value_1)._Mbit_width;
(*_Ldestination_value_0)._Mname = (*_Lsource_value_1)._Mname;
(*_Ldestination_value_0)._Mdeclared_depth = (*_Lsource_value_1)._Mdeclared_depth;
(*_Ldestination_value_0)._Mresolved_depth = (*_Lsource_value_1)._Mresolved_depth;
(*_Ldestination_value_0)._Mdeclared_type = (*_Lsource_value_1)._Mdeclared_type;
(*_Ldestination_value_0)._Mresolved_type = (*_Lsource_value_1)._Mresolved_type;
(*_Ldestination_value_0)._Moffset = (*_Lsource_value_1)._Moffset;
(*_Ldestination_value_0)._Marray_dim_start = (*_Lsource_value_1)._Marray_dim_start;
(*_Ldestination_value_0)._Mdimension_count = (*_Lsource_value_1)._Mdimension_count;
(*_Ldestination_value_0)._Marray_size = (*_Lsource_value_1)._Marray_size;
}
struct _Tcm1_Ttype* _Tcm1_Fnew_type_0() {
if(_Tcm1_Gtype_count >= (_Tcm1_Ctype_limit)) {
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
struct _Tcm1_Ttype* ret_28_4 = &_Tcm1_Gtypes[_Tcm1_Gtype_count++];
return ret_28_4;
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
struct _Tcm1_Ttype* _Tcm1_Fbuiltin_type_token_1(_Tcm1_Ttoken _Ltok_0) {
switch(_Ltok_0) {
case _Tcm1_Ttoken_Cint64:;
struct _Tcm1_Ttype* ret_93_21 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci64];
return ret_93_21;
break;
case _Tcm1_Ttoken_Cint32:;
struct _Tcm1_Ttype* ret_94_21 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci32];
return ret_94_21;
break;
case _Tcm1_Ttoken_Cint16:;
struct _Tcm1_Ttype* ret_95_21 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci16];
return ret_95_21;
break;
case _Tcm1_Ttoken_Cint8:;
struct _Tcm1_Ttype* ret_96_20 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci8];
return ret_96_20;
break;
case _Tcm1_Ttoken_Cuint64:;
struct _Tcm1_Ttype* ret_97_22 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu64];
return ret_97_22;
break;
case _Tcm1_Ttoken_Cuint32:;
struct _Tcm1_Ttype* ret_98_22 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu32];
return ret_98_22;
break;
case _Tcm1_Ttoken_Cuint16:;
struct _Tcm1_Ttype* ret_99_22 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu16];
return ret_99_22;
break;
case _Tcm1_Ttoken_Cuint8:;
struct _Tcm1_Ttype* ret_100_21 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu8];
return ret_100_21;
break;
case _Tcm1_Ttoken_Cf32:;
struct _Tcm1_Ttype* ret_101_19 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cf32];
return ret_101_19;
break;
case _Tcm1_Ttoken_Cf64:;
struct _Tcm1_Ttype* ret_102_19 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cf64];
return ret_102_19;
break;
case _Tcm1_Ttoken_Cchar:;
struct _Tcm1_Ttype* ret_103_20 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cchar];
return ret_103_20;
break;
case _Tcm1_Ttoken_Cvoid:;
struct _Tcm1_Ttype* ret_104_20 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cvoid];
return ret_104_20;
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
void* ret_110_4 = NULL;
return ret_110_4;
}
struct _Tcm1_Ttype* _Tcm1_Ttype_Ffinal_type_fast_1(struct _Tcm1_Ttype* _Ltype_0) {
void* _Lref_1;
_Lref_1 = ((void*)((*_Ltype_0)._Mfields));
void* ret_72_7 = _Lref_1;
return ret_72_7;
}
_Tcm1_Tstars _Tcm1_Ttype_Fstars_1(struct _Tcm1_Ttype* _Ltype_0) {
uint16_t ret_68_7 = (*_Ltype_0)._Mfield_count;
return ret_68_7;
}
void* _Tcm1_Fexpr_alloc_3(size_t _Lsize_0, _Tcm1_Texpr_type _Ltype_1, struct _Tcm1_Tline_info* _Llocation_2) {
struct _Tcm1_Texpr* _Lnode_3;
_Lnode_3 = ((struct _Tcm1_Texpr*)(GP_VALUE(0, _Tcm1_Ftree_node_2,_Lsize_0, _Llocation_2)));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lnode_3)._Minfo, _Llocation_2);
(*_Lnode_3)._Mtype = _Ltype_1;
struct _Tcm1_Texpr* ret_29_4 = _Lnode_3;
return ret_29_4;
}
struct _Tcm1_Texpr* _Tcm1_Fexpr_printf_3(struct _Tcm1_Texpr** _Larguments_0, uint8_t _Largument_count_1, struct _Tcm1_Tline_info* _Llocation_2) {
struct _Tcm1_Texpr* _Lformat_base_6;
struct _Tcm1_Texpr_string* _Lformat_10;
const char* _Lformat_str_11;
uint32_t _Lformat_len_12;
struct _Tcm1_Texpr* _Lcurrent_17;
struct _Tcm1_Texpr* _Lhelper_arguments_18[3] = {0};
int32_t _Largument_index_19;
int32_t _Lsegment_begin_20;
int32_t _Lpos_21;
if(_Largument_count_1 == 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": printf requires a format string\012", 34u, &_L_4);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN(0, gp_reject,);
}
_Lformat_base_6 = ((struct _Tcm1_Texpr*)(_Larguments_0[0]));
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
_Lcurrent_17 = ((struct _Tcm1_Texpr*)(GP_VALUE(0, _Tcm1_Fexpr_call_fixed_4,GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_begin", 16), NULL, 0, _Llocation_2)));
_Largument_index_19 = ((int32_t)(1));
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
if(_Largument_index_19 == _Largument_count_1) {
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
_Lhelper_arguments_18[0] = _Lcurrent_17;
_Lhelper_arguments_18[1] = GP_VALUE(0, _Tcm1_Fexpr_string_decoded_3,&_Lformat_str_11[_Lsegment_begin_20], _Lpos_21 - _Lsegment_begin_20, &(*_Lformat_base_6)._Minfo);
_Lhelper_arguments_18[2] = _Larguments_0[_Largument_index_19++];
_Lcurrent_17 = GP_VALUE(0, _Tcm1_Fexpr_call_fixed_4,_Lhelper_id_34, _Lhelper_arguments_18, 3, _Llocation_2);
_Lsegment_begin_20 = _Lpos_21;
continue_1:;
}
break_1:;
if(_Largument_index_19 != _Largument_count_1) {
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
_Lhelper_arguments_18[0] = _Lcurrent_17;
_Lhelper_arguments_18[1] = GP_VALUE(0, _Tcm1_Fexpr_string_printf_text_3,&_Lformat_str_11[_Lsegment_begin_20], _Lformat_len_12 - _Lsegment_begin_20, &(*_Lformat_base_6)._Minfo);
struct _Tcm1_Texpr* ret_184_4 = GP_VALUE(0, _Tcm1_Fexpr_call_fixed_4,GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_end", 14), _Lhelper_arguments_18, 2, _Llocation_2);
return ret_184_4;
}
struct _Tcm1_Texpr* _Tcm1_Fexpr_call_fixed_4(_Tcm1_Tid _Lfunc_name_0, struct _Tcm1_Texpr** _Larguments_1, uint8_t _Largument_count_2, struct _Tcm1_Tline_info* _Llocation_3) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_9, &_L_5);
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
if((((*_Ltarget_4)._Margument_count > _Largument_count_2) || (!(*_Ltarget_4)._Mvariadic && ((*_Ltarget_4)._Margument_count != _Largument_count_2)))) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_20, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, ": '", 3u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunc_name_0, &_L_20, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "' expects ", 10u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2((*_Ltarget_4)._Margument_count, &_L_20, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, " arguments, got ", 16u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Largument_count_2, &_L_20, &_L_16);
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
_Lsize_21 = ((size_t)(((sizeof(struct _Tcm1_Texpr_call) - sizeof(size_t)) + (sizeof(size_t) * _Largument_count_2))));
_Lexpr_22 = ((struct _Tcm1_Texpr_call*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,_Lsize_21, _Tcm1_Texpr_type_Ccall, _Llocation_3)));
(*_Lexpr_22)._Mfunc = _Ltarget_4;
(*_Lexpr_22)._Margument_count = _Largument_count_2;
int32_t _Lj_23;
_Lj_23 = ((int32_t)(0));
for(int i = _Largument_count_2; i > 0; ) {
i --;
(*_Lexpr_22)._Marguments[_Lj_23] = _Larguments_1[_Lj_23];
continue_0:;
_Lj_23++;
}
break_0:;
struct _Tcm1_Texpr_call* ret_84_4 = _Lexpr_22;
return ret_84_4;
}
bool _Tcm1_Fexpr_is_zero_1(struct _Tcm1_Texpr* _Lexpr_0) {
if((*_Lexpr_0)._Mtype == _Tcm1_Texpr_type_Ci32) {
struct _Tcm1_Texpr_i32* _Linteger_1;
_Linteger_1 = ((struct _Tcm1_Texpr_i32*)(_Lexpr_0));
bool ret_289_7 = (*_Linteger_1)._Mi32 == 0;
return ret_289_7;
} else if((*_Lexpr_0)._Mtype == _Tcm1_Texpr_type_Cu32) {
struct _Tcm1_Texpr_u32* _Linteger_2;
_Linteger_2 = ((struct _Tcm1_Texpr_u32*)(_Lexpr_0));
bool ret_292_7 = (*_Linteger_2)._Mu32 == 0;
return ret_292_7;
} else if((*_Lexpr_0)._Mtype == _Tcm1_Texpr_type_Ci64) {
struct _Tcm1_Texpr_i64* _Linteger_3;
_Linteger_3 = ((struct _Tcm1_Texpr_i64*)(_Lexpr_0));
bool ret_295_7 = (*_Linteger_3)._Mi64 == 0;
return ret_295_7;
} else if((*_Lexpr_0)._Mtype == _Tcm1_Texpr_type_Cu64) {
struct _Tcm1_Texpr_u64* _Linteger_4;
_Linteger_4 = ((struct _Tcm1_Texpr_u64*)(_Lexpr_0));
bool ret_298_7 = (*_Linteger_4)._Mu64 == 0;
return ret_298_7;
}
bool ret_300_4 = false;
return ret_300_4;
}
bool _Tcm1_Ttype_Fis_aggregate_1(struct _Tcm1_Ttype* _Ltype_0) {
bool ret_44_7 = (((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cstruct) || ((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cunion));
return ret_44_7;
}
uint16_t _Tcm1_Fspace_lvar_anonymous_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2) {
uint16_t _Lvariable_index_3;
struct _Tcm1_Tlvar* _Llvar_4;
_Lvariable_index_3 = ((uint16_t)(GP_VALUE(0, _Tcm1_Fnew_local_1,_Llocation_2)));
_Llvar_4 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glocals[_Lvariable_index_3])));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Llvar_4)._Minfo, _Llocation_2);
(*_Llvar_4)._Mdeclared_type = _Ltype_0;
(*_Llvar_4)._Mdeclared_depth = _Lstars_1;
(*_Llvar_4)._Mresolved_type = _Tcm1_Ttype_Ffinal_type_3(_Ltype_0, _Lstars_1, &(*_Llvar_4)._Mresolved_depth);
if((_Tcm1_Ttype_Fis_aggregate_1((*_Llvar_4)._Mresolved_type) && ((*_Llvar_4)._Mresolved_depth == _Tcm1_Tstars_C0) && ((*(*_Llvar_4)._Mresolved_type)._Mfields == NULL))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_9, &_L_5);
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
uint16_t ret_468_4 = _Lvariable_index_3;
return ret_468_4;
}
struct _Tcm1_Texpr* _Tcm1_Fexpr_var_index_2(uint16_t _Lvariable_index_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Texpr_var* _Lexpr_2;
_Lexpr_2 = ((struct _Tcm1_Texpr_var*)(GP_VALUE(0, _Tcm1_Fexpr_alloc_3,sizeof(struct _Tcm1_Texpr_var), _Tcm1_Texpr_type_Cvar, _Llocation_1)));
(*_Lexpr_2)._Mvariable_index = _Lvariable_index_0;
struct _Tcm1_Texpr_var* ret_103_4 = _Lexpr_2;
return ret_103_4;
}
struct _Tcm1_Texpr* _Tcm1_Fexpr_string_decoded_3(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Llocation_2) {
struct _Tcm1_Texpr_string* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_string*)(GP_VALUE(0, _Tcm1_Fexpr_string_alloc_1,_Llocation_2)));
(*_Lexpr_3)._Mraw = NULL;
(*_Lexpr_3)._Mraw_len = 0;
(*_Lexpr_3)._Mstr_offset = GP_VALUE(0, _Tcm1_Fcm1_string_intern_decoded_4,_Ldecoded_0, _Llen_1, _Llocation_2, &(*_Lexpr_3)._Mstr_len);
struct _Tcm1_Texpr_string* ret_66_4 = _Lexpr_3;
return ret_66_4;
}
struct _Tcm1_Tfunc* _Tcm1_Flookup_func_1(_Tcm1_Tid _Lname_0) {
uint16_t _Lslot_1;
_Lslot_1 = ((uint16_t)(_Tcm1_Gfunc_slot[_Lname_0]));
if(_Lslot_1 == 0) {
void* ret_28_19 = NULL;
return ret_28_19;
}
struct _Tcm1_Tfunc* ret_29_4 = &_Tcm1_Gfunction_list[(_Lslot_1 - 1)];
return ret_29_4;
}
struct _Tcm1_Tfunc* _Tcm1_Ffunc_add_1(bool _Lwith_code_0) {
uint8_t _Largc_1;
_Tcm1_Tstars _Lstars_2 = {0};
struct _Tcm1_Ttype* _Lresult_3;
struct _Tcm1_Tfunc* _Lfunction_4;
uint32_t _Ld_20;
_Largc_1 = ((uint8_t)(_Tcm1_Gparameter_count_pending));
_Tcm1_Gparameter_count_pending = 0;
_Lresult_3 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_3(_Tcm1_Gfunc_type, _Tcm1_Gfunc_stars, &_Lstars_2)));
_Lfunction_4 = ((struct _Tcm1_Tfunc*)(_Tcm1_Flookup_func_1(_Tcm1_Gfunc_name)));
if(_Lfunction_4 != NULL) {
if((*_Lfunction_4)._Mvariadic != _Tcm1_Gvariadic) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&_Tcm1_Gfunc_info, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ": Conflicting variadic declaration\012", 35u, &_L_6);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fcheck_signature_4,_Lfunction_4, _Lresult_3, _Lstars_2, _Largc_1);
if(!_Lwith_code_0) {
_Tcm1_Gparameter_count = _Tcm1_Gfirst_parameter;
struct _Tcm1_Tfunc* ret_85_10 = _Lfunction_4;
return ret_85_10;
}
if((*_Lfunction_4)._Mcode != NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&_Tcm1_Gfunc_info, &_L_14, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Duplicate definition of '", 27u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_4)._Mname, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "'. First defined at ", 20u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lfunction_4)._Minfo, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_14, &_L_13);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_8, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN(0, gp_reject,);
}
} else {
if(_Tcm1_Gfunction_count >= (_Tcm1_Cfunc_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&_Tcm1_Gfunc_info, &_L_19, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ": Too many functions in this translation unit (limit ", 53u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cfunc_limit, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ")\012", 2u, &_L_18);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_15, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN(0, gp_reject,);
}
_Lfunction_4 = (&_Tcm1_Gfunction_list[_Tcm1_Gfunction_count++]);
(*_Lfunction_4)._Mname = _Tcm1_Gfunc_name;
_Tcm1_Gfunc_slot[(*_Lfunction_4)._Mname] = _Tcm1_Gfunction_count;
(*_Lfunction_4)._Mcm1 = (_Tcm1_Gnative || (_Tcm1_Gfunc_is_bytecode && !_Tcm1_Gfunc_extern));
(*_Lfunction_4)._Mvariadic = _Tcm1_Gvariadic;
(*_Lfunction_4)._Minternal = _Tcm1_Gfunc_static;
if((*_Lfunction_4)._Mcm1) {
(*_Lfunction_4)._Mfunction_index = _Tcm1_Gbytecode_function_count++;
} else {
(*_Lfunction_4)._Mfunction_index = _Tcm1_Gnative_function_count++;
}
(*_Lfunction_4)._Mresolved_type = _Lresult_3;
(*_Lfunction_4)._Mresolved_depth = _Lstars_2;
(*_Lfunction_4)._Margument_count = _Largc_1;
(*_Lfunction_4)._Mextern = _Tcm1_Gfunc_extern;
}
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lfunction_4)._Minfo, &_Tcm1_Gfunc_info);
(*_Lfunction_4)._Mdeclared_type = _Tcm1_Gfunc_type;
(*_Lfunction_4)._Mdeclared_depth = _Tcm1_Gfunc_stars;
(*_Lfunction_4)._Margument_start = _Tcm1_Gfirst_parameter;
_Ld_20 = ((uint32_t)(GP_VALUE(0, _Tcm1_Fnew_decl_0,)));
if(_Lwith_code_0) {
_Tcm1_Gdeclaration_kinds[_Ld_20] = _Tcm1_Tdecl_type_Cfunc;
} else {
_Tcm1_Gdeclaration_kinds[_Ld_20] = _Tcm1_Tdecl_type_Cfunc_forward;
}
_Tcm1_Gdeclaration_data[_Ld_20] = _Lfunction_4;
struct _Tcm1_Tfunc* ret_116_4 = _Lfunction_4;
return ret_116_4;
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
_Tcm1_Gspace_stack[_Tcm1_Gspace_depth++] = _Lspace_0;
_Lfirst_if_1 = ((struct _Tcm1_Tstmt_if*)(NULL));
_Lstmt_base_2 = ((struct _Tcm1_Tstmt*)((*_Lspace_0)._Mfirst));
while(_Lstmt_base_2 != NULL) {
switch((*_Lstmt_base_2)._Mtype) {
case _Tcm1_Tstmt_type_Cexpr:;
struct _Tcm1_Tstmt_expr* _Lstmt_3;
_Tcm1_Tstars _Lpointer_depth_4;
_Tcm1_Tstars _Lvalue_depth_5;
_Lstmt_3 = ((struct _Tcm1_Tstmt_expr*)(_Lstmt_base_2));
GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Lstmt_3)._Mexpr, &_Lpointer_depth_4, &_Lvalue_depth_5);
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
break;
case _Tcm1_Tstmt_type_Creturn:;
struct _Tcm1_Tstmt_return* _Lstmt_6;
_Lstmt_6 = ((struct _Tcm1_Tstmt_return*)(_Lstmt_base_2));
if((*_Lstmt_6)._Mexpr == NULL) {
if((((*(*_Tcm1_Gfunc)._Mresolved_type)._Mkind == _Tcm1_Ttype_kind_Cvoid) && ((*_Tcm1_Gfunc)._Mresolved_depth == _Tcm1_Tstars_C0))) {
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
GP_TRY((void)0, _Tcm1_Fdescribe_2,(*_Tcm1_Gfunc)._Mresolved_type, (*_Tcm1_Gfunc)._Mresolved_depth);
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_13, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
GP_RETURN((void)0, gp_reject,);
}
} else {
if((((*(*_Tcm1_Gfunc)._Mresolved_type)._Mkind == _Tcm1_Ttype_kind_Cvoid) && ((*_Tcm1_Gfunc)._Mresolved_depth == _Tcm1_Tstars_C0))) {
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
_Tcm1_Tstars _Lpointer_depth_19;
_Tcm1_Tstars _Lvalue_depth_20;
struct _Tcm1_Ttype* _Ltype_21;
_Ltype_21 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Lstmt_6)._Mexpr, &_Lpointer_depth_19, &_Lvalue_depth_20)));
GP_TRY((void)0, _Tcm1_Fconvert_value_8,_Ltype_21, _Lpointer_depth_19, _Tcm1_Fexpr_is_zero_1((*_Lstmt_6)._Mexpr), (*_Tcm1_Gfunc)._Mresolved_type, (*_Tcm1_Gfunc)._Mresolved_depth, &(*_Lstmt_base_2)._Minfo, _Tcm1_Gfunc, -1);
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
_Tcm1_Gspace_depth--;
}
void _Tcm1_Fstmt_goto_resolve_0() {
int32_t _Li_0;
_Li_0 = ((int32_t)(0));
for(int i = _Tcm1_Ggoto_count; i > 0; ) {
i --;
struct _Tcm1_Tgoto_jump_entry* _Ljump_1;
uint16_t _Lslot_2;
_Ljump_1 = ((struct _Tcm1_Tgoto_jump_entry*)((&_Tcm1_Gpending_gotos[_Li_0])));
_Lslot_2 = ((uint16_t)(_Tcm1_Glabel_slot[(*_Ljump_1)._Mname]));
if(_Lslot_2 == 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Ljump_1)._Minfo, &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ": Goto references undefined label '", 35u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ljump_1)._Mname, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "'\012", 2u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_3, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN((void)0, gp_reject,);
}
_Tcm1_Fbc_jump_set_2((*_Ljump_1)._Mjump_ptr, _Tcm1_Glabels[(_Lslot_2 - 1)]._Mbytecode_pos);
continue_0:;
_Li_0++;
}
break_0:;
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
for(int i = _Tcm1_Glabel_count; i > 0; ) {
i --;
_Tcm1_Glabel_slot[_Tcm1_Glabels[_Li_8]._Mname] = 0;
continue_1:;
_Li_8++;
}
break_1:;
_Tcm1_Glabel_count = 0;
_Tcm1_Ggoto_count = 0;
}
void _Tcm1_Fcm1_string_decode_4(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2, uint32_t* _Lpos_3) {
uint32_t _Lend_7;
if(((_Lraw_len_1 < 2) || (_Lraw_0[0] != ((char)(34))) || (_Lraw_0[(_Lraw_len_1 - 1)] != ((char)(34))))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_6, &_L_4);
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
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, _Lc_9, _Llocation_2);
goto continue_0;
}
if(_Li_8 == _Lend_7) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Incomplete escape sequence in string literal\012", 47u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN((void)0, gp_reject,);
}
_Lescaped_13 = ((uint8_t)(((const uint8_t)(_Lraw_0[_Li_8++]))));
if(_Lescaped_13 == 'a') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 7, _Llocation_2);
} else if(_Lescaped_13 == 'b') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 8, _Llocation_2);
} else if(_Lescaped_13 == 'f') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 12, _Llocation_2);
} else if(_Lescaped_13 == 'n') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 10, _Llocation_2);
} else if(_Lescaped_13 == 'r') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 13, _Llocation_2);
} else if(_Lescaped_13 == 't') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 9, _Llocation_2);
} else if(_Lescaped_13 == 'v') {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 11, _Llocation_2);
} else if(((_Lescaped_13 == 34) || (_Lescaped_13 == 39) || (_Lescaped_13 == 63) || (_Lescaped_13 == 92))) {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, _Lescaped_13, _Llocation_2);
} else if(((_Lescaped_13 >= '0') && (_Lescaped_13 <= '7'))) {
uint32_t _Lvalue_14;
int32_t _Ldigit_count_15;
_Lvalue_14 = ((uint32_t)((_Lescaped_13 - '0')));
_Ldigit_count_15 = ((int32_t)(1));
while(((_Ldigit_count_15 < 3) && (_Li_8 < _Lend_7))) {
uint8_t _Ldigit_16;
_Ldigit_16 = ((uint8_t)(((const uint8_t)(_Lraw_0[_Li_8]))));
if(((_Ldigit_16 < '0') || (_Ldigit_16 > '7'))) {
goto break_1;
}
_Lvalue_14 = ((_Lvalue_14 * 8) + (_Ldigit_16 - '0'));
_Ldigit_count_15++;
_Li_8++;
continue_1:;
}
break_1:;
if(_Lvalue_14 > 255) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ": Octal escape is too large for a byte\012", 39u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN((void)0, gp_reject,);
}
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, _Lvalue_14, _Llocation_2);
} else if(_Lescaped_13 == 'x') {
uint32_t _Lvalue_23;
int32_t _Ldigit_count_24;
if(_Li_8 == _Lend_7) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
_Tlibcp1_Fstdout_1(&_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_22, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, ": Hexadecimal escape requires at least one digit\012", 49u, &_L_21);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_22);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_20, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_22);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_22);
GP_RETURN((void)0, gp_reject,);
}
_Lvalue_23 = ((uint32_t)(0));
_Ldigit_count_24 = ((int32_t)(0));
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_28, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ": Hexadecimal escape is too large for a byte\012", 45u, &_L_27);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_26, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_28);
GP_RETURN((void)0, gp_reject,);
}
_Lvalue_23 = ((_Lvalue_23 * 16) + _Ldigit_25);
_Ldigit_count_24++;
_Li_8++;
continue_2:;
}
break_2:;
if(_Ldigit_count_24 == 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tlibcp1_Fstdout_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_31, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, ": Hexadecimal escape requires at least one digit\012", 49u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_29, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_31);
GP_RETURN((void)0, gp_reject,);
}
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, _Lvalue_23, _Llocation_2);
} else if(((_Lescaped_13 == 'u') || (_Lescaped_13 == 'U'))) {
int32_t _Lhex_digits_32;
uint32_t _Lcodepoint_36;
_Lhex_digits_32 = ((int32_t)(4));
if(_Lescaped_13 == 'U') {
_Lhex_digits_32 = 8;
}
if(_Lhex_digits_32 > (_Lend_7 - _Li_8)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tlibcp1_Fstdout_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_35, &_L_33);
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
for(int i = _Lhex_digits_32; i > 0; ) {
i --;
int32_t _Ldigit_38;
_Ldigit_38 = ((int32_t)(_Tcm1_Fcm1_string_hex_value_1(_Lraw_0[_Li_8++])));
if(_Ldigit_38 < 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_39 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
_Tlibcp1_Fstdout_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_41, &_L_39);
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_44, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, ": Invalid Unicode code point in string literal\012", 47u, &_L_43);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_44);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_42, &_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_44);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_44);
GP_RETURN((void)0, gp_reject,);
}
if(_Lcodepoint_36 <= 0x7f) {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, _Lcodepoint_36, _Llocation_2);
} else if(_Lcodepoint_36 <= 0x7ff) {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0xc0 | (_Lcodepoint_36 >> 6), _Llocation_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | (_Lcodepoint_36 & 0x3f), _Llocation_2);
} else if(_Lcodepoint_36 <= 0xffff) {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0xe0 | (_Lcodepoint_36 >> 12), _Llocation_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | ((_Lcodepoint_36 >> 6) & 0x3f), _Llocation_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | (_Lcodepoint_36 & 0x3f), _Llocation_2);
} else {
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0xf0 | (_Lcodepoint_36 >> 18), _Llocation_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | ((_Lcodepoint_36 >> 12) & 0x3f), _Llocation_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | ((_Lcodepoint_36 >> 6) & 0x3f), _Llocation_2);
GP_TRY((void)0, _Tcm1_Fcm1_string_put_3,_Lpos_3, 0x80 | (_Lcodepoint_36 & 0x3f), _Llocation_2);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_45 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt _L_47 = {0};
_Tlibcp1_Fstdout_1(&_L_47);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_47, &_L_45);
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
struct _Tcm1_Texpr_string* _Tcm1_Fexpr_string_alloc_1(struct _Tcm1_Tline_info* _Llocation_0) {
struct _Tcm1_Texpr_string* _Lexpr_6;
if(_Tcm1_Gliteral_count == (_Tcm1_Cstring_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_5, &_L_1);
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
_Lexpr_6 = ((struct _Tcm1_Texpr_string*)((&_Tcm1_Gliteral_expressions[_Tcm1_Gliteral_count++])));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lexpr_6)._Mbase._Minfo, _Llocation_0);
(*_Lexpr_6)._Mbase._Mtype = _Tcm1_Texpr_type_Cstring;
(*_Lexpr_6)._Mbytecode_offset = NULL;
struct _Tcm1_Texpr_string* ret_30_4 = _Lexpr_6;
return ret_30_4;
}
uint32_t _Tcm1_Fcm1_string_intern_candidate_4(uint32_t _Lstart_0, uint32_t _Lpos_1, struct _Tcm1_Tline_info* _Llocation_2, uint32_t* _Lout_len_3) {
uint32_t _Llength_4;
char* _Lcandidate_5;
uint32_t _Lbucket_6;
uint32_t _Llink_7;
uint32_t _Lindex_15;
_Llength_4 = ((uint32_t)((_Lpos_1 - _Lstart_0)));
(*_Lout_len_3) = _Llength_4;
_Lcandidate_5 = ((char*)((void*)(&_Tcm1_Gcm1_bytecode._Mstr[_Lstart_0])));
_Lbucket_6 = ((uint32_t)((crc32c(0, _Lcandidate_5, _Llength_4) & (_Tcm1_Cstring_bucket_count - 1))));
_Llink_7 = ((uint32_t)(_Tcm1_Gstring_head[_Lbucket_6]));
while(_Llink_7 != 0) {
uint32_t _Lindex_8;
uint32_t _Loffset_9;
_Lindex_8 = ((uint32_t)((_Llink_7 - 1)));
_Loffset_9 = ((uint32_t)(_Tcm1_Gstring_offsets[_Lindex_8]));
if(((_Llength_4 == _Tcm1_Gstring_lengths[_Lindex_8]) && (memcmp(&_Tcm1_Gcm1_bytecode._Mstr[_Loffset_9], _Lcandidate_5, _Llength_4) == 0))) {
uint32_t ret_42_10 = _Loffset_9;
return ret_42_10;
}
_Llink_7 = _Tcm1_Gstring_next[_Lindex_8];
continue_0:;
}
break_0:;
if(_Tcm1_Gcm1_string_count == (_Tcm1_Cstring_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Too many unique string literals (limit ", 41u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcm1_Cstring_limit, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ")\012", 2u, &_L_13);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN(0, gp_reject,);
}
_Lindex_15 = ((uint32_t)(_Tcm1_Gcm1_string_count++));
if(_Tcm1_Gstring_head[_Lbucket_6] == 0) {
_Tcm1_Gused_buckets[_Tcm1_Gused_bucket_count++] = _Lbucket_6;
}
_Tcm1_Gstring_next[_Lindex_15] = _Tcm1_Gstring_head[_Lbucket_6];
_Tcm1_Gstring_head[_Lbucket_6] = (_Lindex_15 + 1);
_Tcm1_Gstring_offsets[_Lindex_15] = _Lstart_0;
_Tcm1_Gstring_lengths[_Lindex_15] = _Llength_4;
_Tcm1_Gcm1_bytecode._Mstr[_Lpos_1] = 0;
_Tcm1_Gstring_bytes = (_Lpos_1 + 1);
uint32_t ret_58_4 = _Lstart_0;
return ret_58_4;
}
uint16_t _Tcm1_Fbind_local_2(_Tcm1_Tid _Lname_0, struct _Tcm1_Tline_info* _Llocation_1) {
uint16_t _Lprior_2;
struct _Tcm1_Tspace* _Lspace_3;
uint16_t _Lindex_12;
struct _Tcm1_Tbinding* _Lentry_13;
_Lprior_2 = ((uint16_t)(_Tcm1_Glocal_slot[_Lname_0]));
_Lspace_3 = ((struct _Tcm1_Tspace*)(_Tcm1_Gspace_stack[(_Tcm1_Gspace_depth - 1)]));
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_1, &_L_11, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Variable '", 12u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "' was already declared at ", 26u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&_Tcm1_Glocals[(*_Lfirst_4)._Mindex]._Minfo, &_L_11, &_L_9);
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
_Lindex_12 = ((uint16_t)(GP_VALUE(0, _Tcm1_Fnew_local_1,_Llocation_1)));
_Lentry_13 = ((struct _Tcm1_Tbinding*)((&_Tcm1_Gbindings[_Tcm1_Gbinding_count++])));
(*_Lentry_13)._Mname = _Lname_0;
(*_Lentry_13)._Mindex = _Lindex_12;
(*_Lentry_13)._Mprevious = _Lprior_2;
_Tcm1_Glocal_slot[_Lname_0] = _Tcm1_Gbinding_count;
uint16_t ret_454_4 = _Lindex_12;
return ret_454_4;
}
void* _Tcm1_Fstmt_alloc_3(size_t _Lsize_0, _Tcm1_Tstmt_type _Ltype_1, struct _Tcm1_Tline_info* _Llocation_2) {
struct _Tcm1_Tstmt* _Lnode_3;
_Lnode_3 = ((struct _Tcm1_Tstmt*)(GP_VALUE(0, _Tcm1_Ftree_node_2,_Lsize_0, _Llocation_2)));
_Tcm1_Tline_info_Fcopy_from_2(&(*_Lnode_3)._Minfo, _Llocation_2);
(*_Lnode_3)._Mtype = _Ltype_1;
struct _Tcm1_Tstmt* ret_23_4 = _Lnode_3;
return ret_23_4;
}
void _Tcm1_Fspace_add_1(struct _Tcm1_Tstmt* _Ls_0) {
struct _Tcm1_Tspace* _Lspace_1;
_Lspace_1 = ((struct _Tcm1_Tspace*)(_Tcm1_Gspace_stack[(_Tcm1_Gspace_depth - 1)]));
if((*_Lspace_1)._Mfirst == NULL) {
(*_Lspace_1)._Mfirst = _Ls_0;
(*_Lspace_1)._Mlast = _Ls_0;
} else {
(*(*_Lspace_1)._Mlast)._Mnext = _Ls_0;
(*_Lspace_1)._Mlast = _Ls_0;
}
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(const char* _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
(*_Lf_2)._Mstr = _Lc_0;
(*_Lf_2)._Mlen = strlen(_Lc_0);
(*_Lfmt_1)._Mcap += (*_Lf_2)._Mlen;
}
void _Tcm1_Frelocate_strings_1(uint32_t _Lbase_0) {
int32_t _Li_1;
_Li_1 = ((int32_t)(0));
for(int i = _Tcm1_Gliteral_count; i > 0; ) {
i --;
struct _Tcm1_Texpr_string* _Lliteral_2;
_Lliteral_2 = ((struct _Tcm1_Texpr_string*)((&_Tcm1_Gliteral_expressions[_Li_1])));
if((*_Lliteral_2)._Mbytecode_offset != NULL) {
uint32_t _Loffset_3;
_Loffset_3 = ((uint32_t)((_Lbase_0 + (*_Lliteral_2)._Mstr_offset)));
memcpy((*_Lliteral_2)._Mbytecode_offset, &_Loffset_3, 4);
}
continue_0:;
_Li_1++;
}
break_0:;
}
void _Tcm1_Freset_ids_0() {
int32_t _Li_0;
_Li_0 = ((int32_t)(0));
for(int i = ((uint32_t)(_Tcm1_Gidentifier_count)); i > 0; ) {
i --;
_Tcm1_Gslots[_Tcm1_Gused_slot[_Li_0]] = 0;
continue_0:;
_Li_0++;
}
break_0:;
_Tcm1_Gidentifier_count = ((_Tcm1_Tid)(0));
}
void _Tcm1_Freset_strings_0() {
int32_t _Li_0;
_Li_0 = ((int32_t)(0));
for(int i = _Tcm1_Gused_bucket_count; i > 0; ) {
i --;
_Tcm1_Gstring_head[_Tcm1_Gused_buckets[_Li_0]] = 0;
continue_0:;
_Li_0++;
}
break_0:;
_Tcm1_Gused_bucket_count = 0;
_Tcm1_Gcm1_string_count = 0;
_Tcm1_Gstring_bytes = 0;
}
void _Tcm1_Fbuiltin_type_3(const char* _Lname_0, uint32_t _Llen_1, _Tcm1_Ttype_kind _Lkind_2) {
struct _Tcm1_Ttype* _Ltype_3;
_Ltype_3 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Fnew_type_0,)));
(*_Ltype_3)._Mname = GP_VALUE((void)0, _Tcm1_Fid_get_2,_Lname_0, _Llen_1);
(*_Ltype_3)._Mkind = _Lkind_2;
_Tcm1_Gbuiltin_by_kind[_Lkind_2] = _Ltype_3;
}
void _Tcm1_Tlexer_Finit_2(struct _Tcm1_Tlexer* _Llex_0, uint8_t* _Ldata_1) {
(*_Llex_0).start = _Ldata_1;
(*_Llex_0).cursor = _Ldata_1;
}
uint32_t _Tcm1_Tlexer_Flength_1(struct _Tcm1_Tlexer* _Llex_0) {
union _Tcm1_Trdr _Lbegin_1 = {0};
union _Tcm1_Trdr _Lend_2 = {0};
_Lbegin_1._Mref = (*_Llex_0).start;
_Lend_2._Mref = (*_Llex_0).cursor;
size_t ret_143_7 = _Lend_2._Mpos - _Lbegin_1._Mpos;
return ret_143_7;
}
uint32_t _Tcm1_Fline_marker_1(char* _Ltext_0) {
int32_t _Lcursor_1;
uint32_t _Lline_2;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Lcursor_1 = ((int32_t)(2));
_Lline_2 = ((uint32_t)(((uint32_t)(0))));
while(((_Ltext_0[_Lcursor_1] >= '0') && (_Ltext_0[_Lcursor_1] <= '9'))) {
_Lline_2 = ((_Lline_2 * 10) + (_Ltext_0[_Lcursor_1++] - '0'));
continue_0:;
}
break_0:;
if(((_Ltext_0[_Lcursor_1] == ' ') && (_Ltext_0[(_Lcursor_1 + 1)] == '"'))) {
char* _Lpath_3;
_Lcursor_1 += 2;
_Lpath_3 = ((char*)((void*)(&_Ltext_0[_Lcursor_1])));
while(_Ltext_0[_Lcursor_1] != 0) {
if(_Ltext_0[_Lcursor_1] == '"') {
_Ltext_0[_Lcursor_1] = 0;
gp_location(_Lpath_3, _Lline_2, 1);
input_path = _Lpath_3;
uint32_t ret_167_13 = _Lline_2;
return ret_167_13;
}
_Lcursor_1++;
continue_1:;
}
break_1:;
}
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "Invalid line marker. Expected a line number and a quoted file name after '#'.\012", 78u, &_L_4);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN(0, gp_reject,);
int32_t ret_174_4 = 0;
return ret_174_4;
}
struct _Tcm1_Ttype* _Tcm1_Tlexer_Ftag_3(struct _Tcm1_Tlexer* _Llex_0, uint32_t _Lprefix_1, _Tcm1_Ttype_kind _Lkind_2) {
uint32_t _Lcursor_3;
_Lcursor_3 = ((uint32_t)(_Lprefix_1));
while((((*_Llex_0).start[_Lcursor_3] == ' ') || ((*_Llex_0).start[_Lcursor_3] == '\012') || ((*_Llex_0).start[_Lcursor_3] == '\011'))) {
_Lcursor_3++;
continue_0:;
}
break_0:;
struct _Tcm1_Ttype* ret_150_7 = GP_VALUE(0, _Tcm1_Ftag_type_get_2,GP_VALUE(0, _Tcm1_Fid_get_2,&(*_Llex_0).start[_Lcursor_3], _Tcm1_Tlexer_Flength_1(_Llex_0) - _Lcursor_3), _Lkind_2);
return ret_150_7;
}
void _Tcm1_Tline_info_Finit_4(struct _Tcm1_Tline_info* _Llocation_0, const char* _Lpath_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
(*_Llocation_0)._Mpath = _Lpath_1;
(*_Llocation_0)._Mrow = _Lrow_2;
(*_Llocation_0)._Mcol = _Lcol_3;
}
int32_t _Tcm1_Fcm1_char_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2) {
uint32_t _Lvalue_3;
uint32_t _Lcharacter_count_4;
uint32_t _Lend_5;
if(((_Lraw_len_1 < 3) || (_Lraw_0[0] != ((char)(39))) || (_Lraw_0[(_Lraw_len_1 - 1)] != ((char)(39))))) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Llocation_2, "Invalid character literal");
}
_Lvalue_3 = ((uint32_t)(0));
_Lcharacter_count_4 = ((uint32_t)(0));
_Lend_5 = ((uint32_t)((_Lraw_len_1 - 1)));
int32_t _Li_6;
_Li_6 = ((int32_t)(1));
while(_Li_6 < _Lend_5) {
uint32_t _Lc_7;
_Lc_7 = ((uint32_t)(((const uint8_t)(_Lraw_0[_Li_6++]))));
if(_Lc_7 == 92) {
uint8_t _Lescaped_8;
if(_Li_6 == _Lend_5) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Llocation_2, "Incomplete escape sequence in character literal");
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
int32_t _Ldigit_count_9;
_Lc_7 = (_Lescaped_8 - '0');
_Ldigit_count_9 = ((int32_t)(1));
while(((_Ldigit_count_9 < 3) && (_Li_6 < _Lend_5))) {
uint8_t _Ldigit_10;
_Ldigit_10 = ((uint8_t)(((const uint8_t)(_Lraw_0[_Li_6]))));
if(((_Ldigit_10 < '0') || (_Ldigit_10 > '7'))) {
goto break_1;
}
_Lc_7 = ((_Lc_7 * 8) + (_Ldigit_10 - '0'));
_Ldigit_count_9++;
_Li_6++;
continue_1:;
}
break_1:;
if(_Lc_7 > 255) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Llocation_2, "Octal escape is too large for a character");
}
} else if(_Lescaped_8 == 'x') {
int32_t _Ldigit_count_11;
_Lc_7 = 0;
_Ldigit_count_11 = ((int32_t)(0));
while(_Li_6 < _Lend_5) {
int32_t _Ldigit_12;
_Ldigit_12 = ((int32_t)(_Tcm1_Fcm1_string_hex_value_1(_Lraw_0[_Li_6])));
if(_Ldigit_12 < 0) {
goto break_2;
}
if(_Lc_7 > ((255 - _Ldigit_12) / 16)) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Llocation_2, "Hexadecimal escape is too large for a character");
}
_Lc_7 = ((_Lc_7 * 16) + _Ldigit_12);
_Ldigit_count_11++;
_Li_6++;
continue_2:;
}
break_2:;
if(_Ldigit_count_11 == 0) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Llocation_2, "Hexadecimal escape requires at least one digit");
}
} else {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Llocation_2, "Unsupported escape sequence in character literal");
}
}
_Lvalue_3 = ((_Lvalue_3 << 8) | _Lc_7);
_Lcharacter_count_4++;
continue_0:;
}
break_0:;
if(_Lcharacter_count_4 == 0) {
GP_TRY(0, _Tcm1_Fcm1_char_literal_error_2,_Llocation_2, "Empty character literal");
}
if(((_Lcharacter_count_4 == 1) && cm1_char_is_signed() && ((_Lvalue_3 & 0x80) != 0))) {
_Lvalue_3 |= 0xffffff00;
}
int32_t ret_133_4 = ((int32_t)(_Lvalue_3));
return ret_133_4;
}
uint32_t _Tcm1_Fcm1_u32_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2) {
uint32_t ret_46_4 = ((uint32_t)(GP_VALUE(0, _Tcm1_Fcm1_integer_literal_value_6,_Lraw_0, _Lraw_len_1, UINT64_C(4294967295), "Unsigned", "uint32_t", _Llocation_2)));
return ret_46_4;
}
uint64_t _Tcm1_Fcm1_i64_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2) {
uint64_t ret_50_4 = GP_VALUE(0, _Tcm1_Fcm1_integer_literal_value_6,_Lraw_0, _Lraw_len_1, UINT64_C(9223372036854775807), "Signed", "int64_t", _Llocation_2);
return ret_50_4;
}
uint64_t _Tcm1_Fcm1_u64_literal_value_3(const char* _Lraw_0, uint32_t _Lraw_len_1, struct _Tcm1_Tline_info* _Llocation_2) {
uint64_t ret_54_4 = GP_VALUE(0, _Tcm1_Fcm1_integer_literal_value_6,_Lraw_0, _Lraw_len_1, UINT64_C(18446744073709551615), "Unsigned", "uint64_t", _Llocation_2);
return ret_54_4;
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
void _Tcm1_Fwrite_declarations_1(struct _Tlibcp1_Tsprintf* _Lwriter_0) {
uint32_t _Ldeclaration_count_1;
_Ldeclaration_count_1 = ((uint32_t)(_Tcm1_Gdeclaration_count));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
while(_Li_2 < _Ldeclaration_count_1) {
switch(_Tcm1_Gdeclaration_kinds[_Li_2]) {
case _Tcm1_Tdecl_type_Cpreprocessor:;
char* _Lstr_3;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Lstr_3 = ((char*)(_Tcm1_Gdeclaration_data[_Li_2]));
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lstr_3, ((uint8_t)(_Lstr_3[-1])), &_L_7, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_7, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_7);
break;
case _Tcm1_Tdecl_type_Caggregate_forward:;
struct _Tcm1_Ttype* _Ltype_8;
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Ltype_8 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdeclaration_data[_Li_2]));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype_8);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ";\012", 2u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_10);
break;
case _Tcm1_Tdecl_type_Caggregate:;
struct _Tcm1_Ttype* _Ltype_11;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Ltype_11 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdeclaration_data[_Li_2]));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype_11);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, " {\012", 3u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_13);
GP_TRY((void)0, _Tcm1_Foutput_fields_2,_Lwriter_0, _Ltype_11);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "};\012", 3u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_15);
break;
case _Tcm1_Tdecl_type_Cenum:;
struct _Tcm1_Ttype* _Ltype_16;
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
_Ltype_16 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdeclaration_data[_Li_2]));
if((*_Ltype_16)._Mname == _Tcm1_Tid_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, "enum", 4u, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_18);
} else {
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype_16);
}
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, " {\012", 3u, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_20);
GP_TRY((void)0, _Tcm1_Foutput_enum_members_2,_Lwriter_0, _Ltype_16);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "};\012", 3u, &_L_21);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_22);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_22);
break;
case _Tcm1_Tdecl_type_Cgvar:;
struct _Tcm1_Tgvar* _Lgvar_23;
struct _Tcm1_Ttype* _Ltype_24;
struct _Tlibcp1_Tfmt_Tf_cstr _L_52 = {0};
struct _Tlibcp1_Tfmt _L_53 = {0};
_Lgvar_23 = ((struct _Tcm1_Tgvar*)(_Tcm1_Gdeclaration_data[_Li_2]));
_Ltype_24 = ((struct _Tcm1_Ttype*)((*_Lgvar_23)._Mdeclared_type));
if((*_Lgvar_23)._Mextern) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "extern ", 7u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_26);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_26);
}
if((_Tcm1_Ttype_Fis_aggregate_1(_Ltype_24) || ((*_Ltype_24)._Mkind == _Tcm1_Ttype_kind_Cenum))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
if((((*_Lgvar_23)._Mresolved_depth == _Tcm1_Tstars_C0) && ((*_Ltype_24)._Mfields == NULL))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tlibcp1_Fstdout_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lgvar_23)._Minfo, &_L_31, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, ": Struct, union, or enum '", 26u, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_24)._Mname, &_L_31, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, "' was used but it was never defined\012", 36u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_27, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_31);
GP_RETURN((void)0, gp_reject,);
}
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype_24);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2((*_Lgvar_23)._Mdeclared_depth, &_L_35, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_35, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_23)._Mname, &_L_35, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_33, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_35);
} else if((*_Ltype_24)._Mkind == _Tcm1_Ttype_kind_Ctypedef) {
struct _Tcm1_Ttype* _Ltype2_36;
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_45 = {0};
struct _Tlibcp1_Tfmt _L_46 = {0};
_Ltype2_36 = ((struct _Tcm1_Ttype*)((*_Lgvar_23)._Mresolved_type));
if((_Tcm1_Ttype_Fis_aggregate_1(_Ltype2_36) && ((*_Lgvar_23)._Mresolved_depth == _Tcm1_Tstars_C0) && ((*_Ltype2_36)._Mfields == NULL))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_39 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
_Tlibcp1_Fstdout_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lgvar_23)._Minfo, &_L_41, &_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, ": Struct or union '", 19u, &_L_38);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*(*_Lgvar_23)._Mdeclared_type)._Mname, &_L_41, &_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, "' was used but it was never defined\012", 36u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_37, &_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_39, &_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_41);
GP_RETURN((void)0, gp_reject,);
}
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_46);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_24)._Mname, &_L_46, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2((*_Lgvar_23)._Mdeclared_depth, &_L_46, &_L_43);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_46, &_L_44);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_23)._Mname, &_L_46, &_L_45);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_46);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_44, &_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_45, &_L_46);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_46);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_47 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_48 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_49 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_50 = {0};
struct _Tlibcp1_Tfmt _L_51 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_51);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_24)._Mname, &_L_51, &_L_47);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2((*_Lgvar_23)._Mdeclared_depth, &_L_51, &_L_48);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_51, &_L_49);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_23)._Mname, &_L_51, &_L_50);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_51);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_47, &_L_51);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_48, &_L_51);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_49, &_L_51);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_50, &_L_51);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_51);
}
GP_TRY((void)0, _Tcm1_Foutput_array_dims_3,_Lwriter_0, (*_Lgvar_23)._Marray_dim_start, (*_Lgvar_23)._Mdimension_count);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_53);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_53, ";\012", 2u, &_L_52);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_53);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_52, &_L_53);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_53);
break;
case _Tcm1_Tdecl_type_Cfunc_forward:;
struct _Tcm1_Tfunc* _Lfunc_54;
struct _Tcm1_Ttype* _Ltype_55;
_Tcm1_Tstars _Lstars_56;
struct _Tlibcp1_Tfmt_Tf_cstr _L_57 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_58 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_59 = {0};
struct _Tlibcp1_Tfmt _L_60 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_61 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_62 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_63 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_64 = {0};
struct _Tlibcp1_Tfmt _L_65 = {0};
uint32_t _Lfirst_parameter_66;
struct _Tlibcp1_Tfmt_Tf_cstr _L_77 = {0};
struct _Tlibcp1_Tfmt _L_78 = {0};
_Lfunc_54 = ((struct _Tcm1_Tfunc*)(_Tcm1_Gdeclaration_data[_Li_2]));
if((*_Lfunc_54)._Mextern) {
goto continue_0;
}
_Ltype_55 = ((struct _Tcm1_Ttype*)((*_Lfunc_54)._Mdeclared_type));
_Lstars_56 = ((_Tcm1_Tstars)((*_Lfunc_54)._Mdeclared_depth));
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_60);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_60, "#ifndef ", 8u, &_L_57);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_54)._Mname, &_L_60, &_L_58);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_60, "\012", 1u, &_L_59);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_60);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_57, &_L_60);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_58, &_L_60);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_59, &_L_60);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_60);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype_55);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_65);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars_56, &_L_65, &_L_61);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_65, &_L_62);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_54)._Mname, &_L_65, &_L_63);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_65, &_L_64);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_65);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_61, &_L_65);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_62, &_L_65);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_63, &_L_65);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_64, &_L_65);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_65);
_Lfirst_parameter_66 = ((uint32_t)((*_Lfunc_54)._Margument_start));
int32_t _Lj_67;
_Lj_67 = ((int32_t)(0));
for(int i = (*_Lfunc_54)._Margument_count; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lparameter_70;
struct _Tcm1_Ttype* _Ltype2_71;
_Tcm1_Tstars _Lstars2_72;
struct _Tlibcp1_Tfmt_Tf_char _L_73 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_74 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_75 = {0};
struct _Tlibcp1_Tfmt _L_76 = {0};
if(_Lj_67 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_68 = {0};
struct _Tlibcp1_Tfmt _L_69 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_69);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_69, ", ", 2u, &_L_68);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_69);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_68, &_L_69);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_69);
}
_Lparameter_70 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gparameters[(_Lfirst_parameter_66 + _Lj_67)])));
_Ltype2_71 = ((struct _Tcm1_Ttype*)((*_Lparameter_70)._Mdeclared_type));
_Lstars2_72 = ((_Tcm1_Tstars)((*_Lparameter_70)._Mdeclared_depth));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype2_71);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_76);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_76, &_L_73);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars2_72, &_L_76, &_L_74);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lparameter_70)._Mname, &_L_76, &_L_75);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_76);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_73, &_L_76);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_74, &_L_76);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_75, &_L_76);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_76);
continue_1:;
_Lj_67++;
}
break_1:;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_78);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_78, ");\012#endif\012", 10u, &_L_77);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_78);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_77, &_L_78);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_78);
break;
case _Tcm1_Tdecl_type_Ctypedef_aggregate:;
struct _Tcm1_Ttype* _Ltype_79;
struct _Tlibcp1_Tfmt_Tf_cstr _L_80 = {0};
struct _Tlibcp1_Tfmt _L_81 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_86 = {0};
struct _Tlibcp1_Tfmt _L_87 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_88 = {0};
struct _Tlibcp1_Tfmt _L_89 = {0};
bool _Lfirst_90;
struct _Tlibcp1_Tfmt_Tf_cstr _L_100 = {0};
struct _Tlibcp1_Tfmt _L_101 = {0};
_Ltype_79 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdeclaration_data[_Li_2]));
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_81);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_81, "typedef ", 8u, &_L_80);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_81);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_80, &_L_81);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_81);
if((*_Ltype_79)._Mkind == _Tcm1_Ttype_kind_Cunion) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_82 = {0};
struct _Tlibcp1_Tfmt _L_83 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_83);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_83, "union", 5u, &_L_82);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_83);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_82, &_L_83);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_83);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_84 = {0};
struct _Tlibcp1_Tfmt _L_85 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_85);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_85, "struct", 6u, &_L_84);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_85);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_84, &_L_85);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_85);
}
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_87);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_87, " {\012", 3u, &_L_86);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_87);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_86, &_L_87);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_87);
GP_TRY((void)0, _Tcm1_Foutput_fields_2,_Lwriter_0, _Ltype_79);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_89);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_89, "}", 1u, &_L_88);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_89);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_88, &_L_89);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_89);
_Lfirst_90 = ((bool)(true));
while((_Li_2 + 1) < _Ldeclaration_count_1) {
struct _Tcm1_Ttype* _Ltype2_91;
if(_Tcm1_Gdeclaration_kinds[(_Li_2 + 1)] != _Tcm1_Tdecl_type_Ctypedef_name) {
goto break_2;
}
_Li_2++;
_Ltype2_91 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdeclaration_data[_Li_2]));
if(_Lfirst_90) {
struct _Tlibcp1_Tfmt_Tf_char _L_92 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_93 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_94 = {0};
struct _Tlibcp1_Tfmt _L_95 = {0};
_Lfirst_90 = false;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_95);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_95, &_L_92);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_91), &_L_95, &_L_93);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_91)._Mname, &_L_95, &_L_94);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_95);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_92, &_L_95);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_93, &_L_95);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_94, &_L_95);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_95);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_96 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_97 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_98 = {0};
struct _Tlibcp1_Tfmt _L_99 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_99);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_99, ", ", 2u, &_L_96);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_91), &_L_99, &_L_97);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_91)._Mname, &_L_99, &_L_98);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_99);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_96, &_L_99);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_97, &_L_99);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_98, &_L_99);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_99);
}
continue_2:;
}
break_2:;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_101);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_101, ";\012", 2u, &_L_100);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_101);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_100, &_L_101);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_101);
break;
case _Tcm1_Tdecl_type_Ctypedef_enum:;
struct _Tcm1_Ttype* _Ltype_102;
struct _Tlibcp1_Tfmt_Tf_cstr _L_103 = {0};
struct _Tlibcp1_Tfmt _L_104 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_105 = {0};
struct _Tlibcp1_Tfmt _L_106 = {0};
bool _Lfirst_107;
struct _Tlibcp1_Tfmt_Tf_cstr _L_117 = {0};
struct _Tlibcp1_Tfmt _L_118 = {0};
_Ltype_102 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdeclaration_data[_Li_2]));
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_104);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_104, "typedef enum {\012", 15u, &_L_103);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_104);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_103, &_L_104);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_104);
GP_TRY((void)0, _Tcm1_Foutput_enum_members_2,_Lwriter_0, _Ltype_102);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_106);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_106, "}", 1u, &_L_105);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_106);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_105, &_L_106);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_106);
_Lfirst_107 = ((bool)(true));
while((_Li_2 + 1) < _Ldeclaration_count_1) {
struct _Tcm1_Ttype* _Ltype2_108;
if(_Tcm1_Gdeclaration_kinds[(_Li_2 + 1)] != _Tcm1_Tdecl_type_Ctypedef_name) {
goto break_3;
}
_Li_2++;
_Ltype2_108 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdeclaration_data[_Li_2]));
if(_Lfirst_107) {
struct _Tlibcp1_Tfmt_Tf_char _L_109 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_110 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_111 = {0};
struct _Tlibcp1_Tfmt _L_112 = {0};
_Lfirst_107 = false;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_112);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_112, &_L_109);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_108), &_L_112, &_L_110);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_108)._Mname, &_L_112, &_L_111);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_112);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_109, &_L_112);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_110, &_L_112);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_111, &_L_112);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_112);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_113 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_114 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_115 = {0};
struct _Tlibcp1_Tfmt _L_116 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_116);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_116, ", ", 2u, &_L_113);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_108), &_L_116, &_L_114);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_108)._Mname, &_L_116, &_L_115);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_116);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_113, &_L_116);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_114, &_L_116);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_115, &_L_116);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_116);
}
continue_3:;
}
break_3:;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_118);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_118, ";\012", 2u, &_L_117);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_118);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_117, &_L_118);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_118);
break;
case _Tcm1_Tdecl_type_Ctypedef:;
struct _Tcm1_Ttype* _Ltype_119;
_Tcm1_Tstars _Lstars_minus_120;
bool _Lfirst_126;
struct _Tlibcp1_Tfmt_Tf_cstr _L_136 = {0};
struct _Tlibcp1_Tfmt _L_137 = {0};
_Ltype_119 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdeclaration_data[_Li_2]));
_Lstars_minus_120 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
if((_Tcm1_Ttype_Fis_aggregate_1(_Ltype_119) || ((*_Ltype_119)._Mkind == _Tcm1_Ttype_kind_Cenum))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_121 = {0};
struct _Tlibcp1_Tfmt _L_122 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_122);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_122, "typedef ", 8u, &_L_121);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_122);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_121, &_L_122);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_122);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype_119);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_123 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_124 = {0};
struct _Tlibcp1_Tfmt _L_125 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_125);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_125, "typedef ", 8u, &_L_123);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_119)._Mname, &_L_125, &_L_124);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_125);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_123, &_L_125);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_124, &_L_125);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_125);
_Lstars_minus_120 = _Tcm1_Ttype_Fstars_1(_Ltype_119);
}
_Lfirst_126 = ((bool)(true));
while((_Li_2 + 1) < _Ldeclaration_count_1) {
struct _Tcm1_Ttype* _Ltype2_127;
if(_Tcm1_Gdeclaration_kinds[(_Li_2 + 1)] != _Tcm1_Tdecl_type_Ctypedef_name) {
goto break_4;
}
_Li_2++;
_Ltype2_127 = ((struct _Tcm1_Ttype*)(_Tcm1_Gdeclaration_data[_Li_2]));
if(_Lfirst_126) {
struct _Tlibcp1_Tfmt_Tf_char _L_128 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_129 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_130 = {0};
struct _Tlibcp1_Tfmt _L_131 = {0};
_Lfirst_126 = false;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_131);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_131, &_L_128);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_127) - _Lstars_minus_120, &_L_131, &_L_129);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_127)._Mname, &_L_131, &_L_130);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_131);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_128, &_L_131);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_129, &_L_131);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_130, &_L_131);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_131);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_132 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_133 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_134 = {0};
struct _Tlibcp1_Tfmt _L_135 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_135);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_135, ", ", 2u, &_L_132);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Ttype_Fstars_1(_Ltype2_127) - _Lstars_minus_120, &_L_135, &_L_133);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype2_127)._Mname, &_L_135, &_L_134);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_135);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_132, &_L_135);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_133, &_L_135);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_134, &_L_135);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_135);
}
continue_4:;
}
break_4:;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_137);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_137, ";\012", 2u, &_L_136);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_137);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_136, &_L_137);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_137);
break;
case _Tcm1_Tdecl_type_Cfunc:;
struct _Tcm1_Tfunc* _Lfunc_138;
const char* _Lcode_220;
struct _Tcm1_Ttype* _Ltype_221;
_Tcm1_Tstars _Lstars_222;
struct _Tlibcp1_Tfmt_Tf_cstr _L_223 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_224 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_225 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_226 = {0};
struct _Tlibcp1_Tfmt _L_227 = {0};
uint32_t _Lfirst_parameter_228;
struct _Tlibcp1_Tfmt_Tf_cstr _L_239 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_240 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_241 = {0};
struct _Tlibcp1_Tfmt _L_243 = {0};
_Lfunc_138 = ((struct _Tcm1_Tfunc*)(_Tcm1_Gdeclaration_data[_Li_2]));
if((*_Lfunc_138)._Mcm1) {
struct _Tcm1_Ttype* _Ltype_139;
_Tcm1_Tstars _Lstars_140;
struct _Tlibcp1_Tfmt_Tf_cstr _L_141 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_142 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_143 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_144 = {0};
struct _Tlibcp1_Tfmt _L_145 = {0};
uint32_t _Lfirst_parameter_146;
struct _Tlibcp1_Tfmt_Tf_cstr _L_157 = {0};
struct _Tlibcp1_Tfmt _L_158 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_187 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_188 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_189 = {0};
struct _Tlibcp1_Tfmt _L_190 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_199 = {0};
struct _Tlibcp1_Tfmt _L_200 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_218 = {0};
struct _Tlibcp1_Tfmt _L_219 = {0};
_Ltype_139 = ((struct _Tcm1_Ttype*)((*_Lfunc_138)._Mdeclared_type));
_Lstars_140 = ((_Tcm1_Tstars)((*_Lfunc_138)._Mdeclared_depth));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype_139);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_145);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars_140, &_L_145, &_L_141);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_145, &_L_142);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_138)._Mname, &_L_145, &_L_143);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_145, &_L_144);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_145);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_141, &_L_145);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_142, &_L_145);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_143, &_L_145);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_144, &_L_145);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_145);
_Lfirst_parameter_146 = ((uint32_t)((*_Lfunc_138)._Margument_start));
int32_t _Lj_147;
_Lj_147 = ((int32_t)(0));
for(int i = (*_Lfunc_138)._Margument_count; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lparameter_150;
struct _Tcm1_Ttype* _Ltype2_151;
_Tcm1_Tstars _Lstars2_152;
struct _Tlibcp1_Tfmt_Tf_char _L_153 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_154 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_155 = {0};
struct _Tlibcp1_Tfmt _L_156 = {0};
if(_Lj_147 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_148 = {0};
struct _Tlibcp1_Tfmt _L_149 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_149);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_149, ", ", 2u, &_L_148);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_149);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_148, &_L_149);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_149);
}
_Lparameter_150 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gparameters[(_Lfirst_parameter_146 + _Lj_147)])));
_Ltype2_151 = ((struct _Tcm1_Ttype*)((*_Lparameter_150)._Mdeclared_type));
_Lstars2_152 = ((_Tcm1_Tstars)((*_Lparameter_150)._Mdeclared_depth));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype2_151);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_156);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_156, &_L_153);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars2_152, &_L_156, &_L_154);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lparameter_150)._Mname, &_L_156, &_L_155);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_156);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_153, &_L_156);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_154, &_L_156);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_155, &_L_156);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_156);
continue_5:;
_Lj_147++;
}
break_5:;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_158);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_158, ") {\012", 4u, &_L_157);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_158);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_157, &_L_158);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_158);
int32_t _Lj_159;
_Lj_159 = ((int32_t)(0));
for(int i = (*_Lfunc_138)._Margument_count; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lparameter_160;
struct _Tcm1_Ttype* _Ltype2_161;
_Tcm1_Tstars _Lstars2_162;
_Lparameter_160 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gparameters[(_Lfirst_parameter_146 + _Lj_159)])));
_Ltype2_161 = ((struct _Tcm1_Ttype*)((*_Lparameter_160)._Mresolved_type));
_Lstars2_162 = ((_Tcm1_Tstars)((*_Lparameter_160)._Mresolved_depth));
if(_Lstars2_162 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype2_161)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_163 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_164 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_165 = {0};
struct _Tlibcp1_Tfmt _L_166 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_166);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_166, "   cm1_push_ptr(&", 17u, &_L_163);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lparameter_160)._Mname, &_L_166, &_L_164);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_166, ");\012", 3u, &_L_165);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_166);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_163, &_L_166);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_164, &_L_166);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_165, &_L_166);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_166);
} else if(_Tcm1_Ttype_Fis_integer_1(_Ltype2_161)) {
if(_Tcm1_Ttype_Fis_signed_integer_1(_Ltype2_161)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_167 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_168 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_169 = {0};
struct _Tlibcp1_Tfmt _L_170 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_170);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_170, "   cm1_push_i(", 14u, &_L_167);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lparameter_160)._Mname, &_L_170, &_L_168);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_170, ");\012", 3u, &_L_169);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_170);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_167, &_L_170);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_168, &_L_170);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_169, &_L_170);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_170);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_171 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_172 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_173 = {0};
struct _Tlibcp1_Tfmt _L_174 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_174);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_174, "   cm1_push_u(", 14u, &_L_171);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lparameter_160)._Mname, &_L_174, &_L_172);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_174, ");\012", 3u, &_L_173);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_174);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_171, &_L_174);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_172, &_L_174);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_173, &_L_174);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_174);
}
} else if((*_Ltype2_161)._Mkind == _Tcm1_Ttype_kind_Cf32) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_175 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_176 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_177 = {0};
struct _Tlibcp1_Tfmt _L_178 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_178);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_178, "   cm1_push_f32(", 16u, &_L_175);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lparameter_160)._Mname, &_L_178, &_L_176);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_178, ");\012", 3u, &_L_177);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_178);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_175, &_L_178);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_176, &_L_178);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_177, &_L_178);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_178);
} else if((*_Ltype2_161)._Mkind == _Tcm1_Ttype_kind_Cf64) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_179 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_180 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_181 = {0};
struct _Tlibcp1_Tfmt _L_182 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_182);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_182, "   cm1_push_f64(", 16u, &_L_179);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lparameter_160)._Mname, &_L_182, &_L_180);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_182, ");\012", 3u, &_L_181);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_182);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_179, &_L_182);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_180, &_L_182);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_181, &_L_182);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_182);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_183 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_184 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_185 = {0};
struct _Tlibcp1_Tfmt _L_186 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_186);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_186, "   cm1_push_ptr(", 16u, &_L_183);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lparameter_160)._Mname, &_L_186, &_L_184);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_186, ");\012", 3u, &_L_185);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_186);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_183, &_L_186);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_184, &_L_186);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_185, &_L_186);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_186);
}
continue_6:;
_Lj_159++;
}
break_6:;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_190);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_190, "   if (!cm1_run(", 16u, &_L_187);
_Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2((*_Lfunc_138)._Mfunction_index, &_L_190, &_L_188);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_190, ")) return", 9u, &_L_189);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_190);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_187, &_L_190);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_188, &_L_190);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_189, &_L_190);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_190);
if((*_Lfunc_138)._Mresolved_depth != _Tcm1_Tstars_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_191 = {0};
struct _Tlibcp1_Tfmt _L_192 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_192);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_192, " NULL", 5u, &_L_191);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_192);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_191, &_L_192);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_192);
} else if(_Tcm1_Ttype_Fis_aggregate_1((*_Lfunc_138)._Mresolved_type)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_193 = {0};
struct _Tlibcp1_Tfmt _L_194 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_195 = {0};
struct _Tlibcp1_Tfmt _L_196 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_194);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_194, " (", 2u, &_L_193);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_194);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_193, &_L_194);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_194);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, (*_Lfunc_138)._Mresolved_type);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_196);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_196, "){0}", 4u, &_L_195);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_196);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_195, &_L_196);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_196);
} else if((*(*_Lfunc_138)._Mresolved_type)._Mkind != _Tcm1_Ttype_kind_Cvoid) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_197 = {0};
struct _Tlibcp1_Tfmt _L_198 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_198);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_198, " 0", 2u, &_L_197);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_198);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_197, &_L_198);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_198);
}
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_200);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_200, ";\012", 2u, &_L_199);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_200);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_199, &_L_200);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_200);
if((*_Lfunc_138)._Mresolved_depth == _Tcm1_Tstars_C0) {
struct _Tcm1_Ttype* _Ltype2_201;
_Ltype2_201 = ((struct _Tcm1_Ttype*)((*_Lfunc_138)._Mresolved_type));
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype2_201)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_202 = {0};
struct _Tlibcp1_Tfmt _L_203 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_204 = {0};
struct _Tlibcp1_Tfmt _L_205 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_203);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_203, "   return *(", 12u, &_L_202);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_203);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_202, &_L_203);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_203);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype2_201);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_205);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_205, "*)cm1_pop_ptr();\012", 17u, &_L_204);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_205);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_204, &_L_205);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_205);
} else if(_Tcm1_Ttype_Fis_integer_1(_Ltype2_201)) {
if(_Tcm1_Ttype_Fis_signed_integer_1(_Ltype2_201)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_206 = {0};
struct _Tlibcp1_Tfmt _L_207 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_207);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_207, "   return cm1_pop_i64();\012", 25u, &_L_206);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_207);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_206, &_L_207);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_207);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_208 = {0};
struct _Tlibcp1_Tfmt _L_209 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_209);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_209, "   return cm1_pop_u64();\012", 25u, &_L_208);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_209);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_208, &_L_209);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_209);
}
} else if((*_Ltype2_201)._Mkind == _Tcm1_Ttype_kind_Cf32) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_210 = {0};
struct _Tlibcp1_Tfmt _L_211 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_211);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_211, "   return cm1_pop_f32();\012", 25u, &_L_210);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_211);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_210, &_L_211);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_211);
} else if((*_Ltype2_201)._Mkind == _Tcm1_Ttype_kind_Cf64) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_212 = {0};
struct _Tlibcp1_Tfmt _L_213 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_213);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_213, "   return cm1_pop_f64();\012", 25u, &_L_212);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_213);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_212, &_L_213);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_213);
} else if((*_Ltype2_201)._Mkind == _Tcm1_Ttype_kind_Cvoid) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_214 = {0};
struct _Tlibcp1_Tfmt _L_215 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_215);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_215, "   (void)cm1_pop_ptr();\012", 24u, &_L_214);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_215);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_214, &_L_215);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_215);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_216 = {0};
struct _Tlibcp1_Tfmt _L_217 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_217);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_217, "   return cm1_pop_ptr();\012", 25u, &_L_216);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_217);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_216, &_L_217);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_217);
}
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_219);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_219, "}\012", 2u, &_L_218);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_219);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_218, &_L_219);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_219);
goto continue_0;
}
if((*_Lfunc_138)._Mcode == NULL) {
goto continue_0;
}
_Lcode_220 = ((const char*)((*_Lfunc_138)._Mcode));
_Ltype_221 = ((struct _Tcm1_Ttype*)((*_Lfunc_138)._Mdeclared_type));
_Lstars_222 = ((_Tcm1_Tstars)((*_Lfunc_138)._Mdeclared_depth));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype_221);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_227);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars_222, &_L_227, &_L_223);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_227, &_L_224);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_138)._Mname, &_L_227, &_L_225);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_227, &_L_226);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_227);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_223, &_L_227);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_224, &_L_227);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_225, &_L_227);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_226, &_L_227);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_227);
_Lfirst_parameter_228 = ((uint32_t)((*_Lfunc_138)._Margument_start));
int32_t _Lj_229;
_Lj_229 = ((int32_t)(0));
for(int i = (*_Lfunc_138)._Margument_count; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lparameter_232;
struct _Tcm1_Ttype* _Ltype2_233;
_Tcm1_Tstars _Lstars2_234;
struct _Tlibcp1_Tfmt_Tf_char _L_235 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_236 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_237 = {0};
struct _Tlibcp1_Tfmt _L_238 = {0};
if(_Lj_229 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_230 = {0};
struct _Tlibcp1_Tfmt _L_231 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_231);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_231, ", ", 2u, &_L_230);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_231);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_230, &_L_231);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_231);
}
_Lparameter_232 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gparameters[(_Lfirst_parameter_228 + _Lj_229)])));
_Ltype2_233 = ((struct _Tcm1_Ttype*)((*_Lparameter_232)._Mdeclared_type));
_Lstars2_234 = ((_Tcm1_Tstars)((*_Lparameter_232)._Mdeclared_depth));
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype2_233);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_238);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_238, &_L_235);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Lstars2_234, &_L_238, &_L_236);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lparameter_232)._Mname, &_L_238, &_L_237);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_238);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_235, &_L_238);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_236, &_L_238);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_237, &_L_238);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_238);
continue_7:;
_Lj_229++;
}
break_7:;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_243);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_243, ") ", 2u, &_L_239);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lcode_220, (*_Lfunc_138)._Mcode_len, &_L_243, &_L_240);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_243, "\012", 1u, &_L_241);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_243);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_239, &_L_243);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_240, &_L_243);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_241, &_L_243);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_243);
break;
}
continue_0:;
_Li_2++;
}
break_0:;
}
void _Tcm1_Fwrite_dispatch_1(struct _Tlibcp1_Tsprintf* _Lwriter_0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_145 = {0};
struct _Tlibcp1_Tfmt _L_146 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_147 = {0};
struct _Tlibcp1_Tfmt _L_148 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_2, "void* cm1_gvar(uint16_t var_idx) {\012", 35u, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_2);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "   switch (var_idx) {\012", 22u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_4);
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = _Tcm1_Gglobal_count; i > 0; ) {
i --;
struct _Tcm1_Tgvar* _Lgvar_6;
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Lgvar_6 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Gglobals[_Li_5])));
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "      case ", 11u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Li_5, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": {\012", 4u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_10);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "         return &", 17u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_6)._Mname, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ";\012", 2u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_14);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "      }\012", 8u, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_16);
continue_0:;
_Li_5++;
}
break_0:;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, "   }\012", 5u, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_18);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "   return NULL;\012", 16u, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_20);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "}\012", 2u, &_L_21);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_22);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_22);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_24, "void cm1_run_c(uint16_t func_idx) {\012", 36u, &_L_23);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_24);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_24);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_24);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "   switch (func_idx) {\012", 23u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_26);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_26);
int32_t _Li_27;
_Li_27 = ((int32_t)(0));
for(int i = _Tcm1_Gfunction_count; i > 0; ) {
i --;
struct _Tcm1_Tfunc* _Lfunc_28;
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_31 = {0};
struct _Tlibcp1_Tfmt _L_32 = {0};
uint32_t _Lfirst_parameter_33;
uint8_t _Lparameter_count_34;
struct _Tcm1_Ttype* _Ltype_99;
_Tcm1_Ttype_kind _Lkind_100;
_Tcm1_Tstars _Lstars_101;
struct _Tlibcp1_Tfmt_Tf_cstr _L_116 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_117 = {0};
struct _Tlibcp1_Tfmt _L_118 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_125 = {0};
struct _Tlibcp1_Tfmt _L_126 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_141 = {0};
struct _Tlibcp1_Tfmt _L_142 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_143 = {0};
struct _Tlibcp1_Tfmt _L_144 = {0};
_Lfunc_28 = ((struct _Tcm1_Tfunc*)((&_Tcm1_Gfunction_list[_Li_27])));
if((*_Lfunc_28)._Mcm1) {
goto continue_1;
}
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, "      case ", 11u, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2((*_Lfunc_28)._Mfunction_index, &_L_32, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, ": {\012", 4u, &_L_31);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_32);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_30, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_31, &_L_32);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_32);
_Lfirst_parameter_33 = ((uint32_t)((*_Lfunc_28)._Margument_start));
_Lparameter_count_34 = ((uint8_t)((*_Lfunc_28)._Margument_count));
uint8_t _Lj_35;
_Lj_35 = ((uint8_t)(_Lparameter_count_34));
for(int i = _Lparameter_count_34; i > 0; ) {
i --;
struct _Tcm1_Tfunc_decl_arg* _Lparameter_36;
struct _Tcm1_Ttype* _Ltype_37;
_Tcm1_Tstars _Lstars_38;
_Lj_35--;
_Lparameter_36 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gparameters[(_Lfirst_parameter_33 + _Lj_35)])));
_Ltype_37 = ((struct _Tcm1_Ttype*)((*_Lparameter_36)._Mresolved_type));
_Lstars_38 = ((_Tcm1_Tstars)((*_Lparameter_36)._Mresolved_depth));
if(_Lstars_38 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_37)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_39 = {0};
struct _Tlibcp1_Tfmt _L_40 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_45 = {0};
struct _Tlibcp1_Tfmt _L_46 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_40);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_40, "         ", 9u, &_L_39);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_40);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_39, &_L_40);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_40);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, (*_Lparameter_36)._Mdeclared_type);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_44);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, " arg", 4u, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_44, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, " = *(", 5u, &_L_43);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_44);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_42, &_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_44);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_44);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, (*_Lparameter_36)._Mdeclared_type);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_46);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_46, "*)cm1_pop_ptr();\012", 17u, &_L_45);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_45, &_L_46);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_46);
} else {
switch((*_Ltype_37)._Mkind) {
case _Tcm1_Ttype_kind_Ci8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_47 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_48 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_49 = {0};
struct _Tlibcp1_Tfmt _L_50 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_50);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_50, "         int8_t arg", 19u, &_L_47);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_50, &_L_48);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_50, " = cm1_pop_i64();\012", 18u, &_L_49);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_50);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_47, &_L_50);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_48, &_L_50);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_49, &_L_50);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_50);
break;
case _Tcm1_Ttype_kind_Ci16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_51 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_52 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_53 = {0};
struct _Tlibcp1_Tfmt _L_54 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_54);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_54, "         int16_t arg", 20u, &_L_51);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_54, &_L_52);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_54, " = cm1_pop_i64();\012", 18u, &_L_53);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_51, &_L_54);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_52, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_53, &_L_54);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_54);
break;
case _Tcm1_Ttype_kind_Ci32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_55 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_56 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_57 = {0};
struct _Tlibcp1_Tfmt _L_58 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_58);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_58, "         int32_t arg", 20u, &_L_55);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_58, &_L_56);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_58, " = cm1_pop_i64();\012", 18u, &_L_57);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_58);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_55, &_L_58);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_56, &_L_58);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_57, &_L_58);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_58);
break;
case _Tcm1_Ttype_kind_Ci64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_59 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_60 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_61 = {0};
struct _Tlibcp1_Tfmt _L_62 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_62);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_62, "         int64_t arg", 20u, &_L_59);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_62, &_L_60);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_62, " = cm1_pop_i64();\012", 18u, &_L_61);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_62);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_59, &_L_62);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_60, &_L_62);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_61, &_L_62);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_62);
break;
case _Tcm1_Ttype_kind_Cu8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_63 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_64 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_65 = {0};
struct _Tlibcp1_Tfmt _L_66 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_66);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_66, "         uint8_t arg", 20u, &_L_63);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_66, &_L_64);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_66, " = cm1_pop_u64();\012", 18u, &_L_65);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_66);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_63, &_L_66);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_64, &_L_66);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_65, &_L_66);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_66);
break;
case _Tcm1_Ttype_kind_Cu16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_67 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_68 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_69 = {0};
struct _Tlibcp1_Tfmt _L_70 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_70);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_70, "         uint16_t arg", 21u, &_L_67);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_70, &_L_68);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_70, " = cm1_pop_u64();\012", 18u, &_L_69);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_67, &_L_70);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_68, &_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_69, &_L_70);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_70);
break;
case _Tcm1_Ttype_kind_Cu32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_71 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_72 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_73 = {0};
struct _Tlibcp1_Tfmt _L_74 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_74);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_74, "         uint32_t arg", 21u, &_L_71);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_74, &_L_72);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_74, " = cm1_pop_u64();\012", 18u, &_L_73);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_74);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_71, &_L_74);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_72, &_L_74);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_73, &_L_74);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_74);
break;
case _Tcm1_Ttype_kind_Cu64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_75 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_76 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_77 = {0};
struct _Tlibcp1_Tfmt _L_78 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_78);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_78, "         uint64_t arg", 21u, &_L_75);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_78, &_L_76);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_78, " = cm1_pop_u64();\012", 18u, &_L_77);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_78);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_75, &_L_78);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_76, &_L_78);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_77, &_L_78);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_78);
break;
case _Tcm1_Ttype_kind_Cchar:;
if(cm1_char_is_signed()) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_79 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_80 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_81 = {0};
struct _Tlibcp1_Tfmt _L_82 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_82);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_82, "         char arg", 17u, &_L_79);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_82, &_L_80);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_82, " = cm1_pop_i64();\012", 18u, &_L_81);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_82);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_79, &_L_82);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_80, &_L_82);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_81, &_L_82);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_82);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_83 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_84 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_85 = {0};
struct _Tlibcp1_Tfmt _L_86 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_86);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_86, "         char arg", 17u, &_L_83);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_86, &_L_84);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_86, " = cm1_pop_u64();\012", 18u, &_L_85);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_86);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_83, &_L_86);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_84, &_L_86);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_85, &_L_86);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_86);
}
break;
case _Tcm1_Ttype_kind_Cf32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_87 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_88 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_89 = {0};
struct _Tlibcp1_Tfmt _L_90 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_90);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_90, "         float arg", 18u, &_L_87);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_90, &_L_88);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_90, " = cm1_pop_f32();\012", 18u, &_L_89);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_90);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_87, &_L_90);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_88, &_L_90);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_89, &_L_90);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_90);
break;
case _Tcm1_Ttype_kind_Cf64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_91 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_92 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_93 = {0};
struct _Tlibcp1_Tfmt _L_94 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_94);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_94, "         double arg", 19u, &_L_91);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_94, &_L_92);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_94, " = cm1_pop_f64();\012", 18u, &_L_93);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_94);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_91, &_L_94);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_92, &_L_94);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_93, &_L_94);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_94);
break;
}
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_95 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_96 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_97 = {0};
struct _Tlibcp1_Tfmt _L_98 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_98);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_98, "         void* arg", 18u, &_L_95);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Lj_35, &_L_98, &_L_96);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_98, " = cm1_pop_ptr();\012", 18u, &_L_97);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_98);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_95, &_L_98);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_96, &_L_98);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_97, &_L_98);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_98);
}
continue_2:;
}
break_2:;
_Ltype_99 = ((struct _Tcm1_Ttype*)((*_Lfunc_28)._Mresolved_type));
_Lkind_100 = ((_Tcm1_Ttype_kind)((*_Ltype_99)._Mkind));
_Lstars_101 = ((_Tcm1_Tstars)((*_Lfunc_28)._Mresolved_depth));
if(_Lstars_101 == _Tcm1_Tstars_C0) {
if(_Lkind_100 == _Tcm1_Ttype_kind_Cvoid) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_102 = {0};
struct _Tlibcp1_Tfmt _L_103 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_103);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_103, "         ", 9u, &_L_102);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_103);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_102, &_L_103);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_103);
} else if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_99)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_104 = {0};
struct _Tlibcp1_Tfmt _L_105 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_106 = {0};
struct _Tlibcp1_Tfmt _L_107 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_105);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_105, "         ", 9u, &_L_104);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_105);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_104, &_L_105);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_105);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, (*_Lfunc_28)._Mdeclared_type);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_107);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_107, " ret = ", 7u, &_L_106);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_107);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_106, &_L_107);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_107);
} else if(_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_99)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_108 = {0};
struct _Tlibcp1_Tfmt _L_109 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_110 = {0};
struct _Tlibcp1_Tfmt _L_111 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_109);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_109, "         ", 9u, &_L_108);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_109);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_108, &_L_109);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_109);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, (*_Lfunc_28)._Mdeclared_type);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_111);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_111, " ret = ", 7u, &_L_110);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_111);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_110, &_L_111);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_111);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_112 = {0};
struct _Tlibcp1_Tfmt _L_113 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_113);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_113, "         int32_t ret = ", 23u, &_L_112);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_113);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_112, &_L_113);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_113);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_114 = {0};
struct _Tlibcp1_Tfmt _L_115 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_115);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_115, "         void* ret = ", 21u, &_L_114);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_115);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_114, &_L_115);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_115);
}
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_118);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunc_28)._Mname, &_L_118, &_L_116);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_118, &_L_117);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_118);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_116, &_L_118);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_117, &_L_118);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_118);
int32_t _Lj_119;
_Lj_119 = ((int32_t)(0));
for(int i = _Lparameter_count_34; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_122 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_123 = {0};
struct _Tlibcp1_Tfmt _L_124 = {0};
if(_Lj_119 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_120 = {0};
struct _Tlibcp1_Tfmt _L_121 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_121);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_121, ", ", 2u, &_L_120);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_121);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_120, &_L_121);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_121);
}
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_124);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_124, "arg", 3u, &_L_122);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lj_119, &_L_124, &_L_123);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_124);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_122, &_L_124);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_123, &_L_124);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_124);
continue_3:;
_Lj_119++;
}
break_3:;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_126);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_126, ");\012", 3u, &_L_125);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_126);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_125, &_L_126);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_126);
if(_Lstars_101 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_99)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_127 = {0};
struct _Tlibcp1_Tfmt _L_128 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_128);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_128, "         cm1_push_ptr(&ret);\012", 29u, &_L_127);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_128);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_127, &_L_128);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_128);
} else if(_Lkind_100 == _Tcm1_Ttype_kind_Cvoid) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_129 = {0};
struct _Tlibcp1_Tfmt _L_130 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_130);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_130, "         cm1_push_ptr(0);\012", 26u, &_L_129);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_130);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_129, &_L_130);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_130);
} else if(_Tcm1_Ttype_Fis_signed_integer_1(_Ltype_99)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_131 = {0};
struct _Tlibcp1_Tfmt _L_132 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_132);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_132, "         cm1_push_i(ret);\012", 26u, &_L_131);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_132);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_131, &_L_132);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_132);
} else if(_Tcm1_Ttype_Fis_integer_1(_Ltype_99)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_133 = {0};
struct _Tlibcp1_Tfmt _L_134 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_134);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_134, "         cm1_push_u(ret);\012", 26u, &_L_133);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_134);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_133, &_L_134);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_134);
} else if(_Lkind_100 == _Tcm1_Ttype_kind_Cf32) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_135 = {0};
struct _Tlibcp1_Tfmt _L_136 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_136);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_136, "         cm1_push_f32(ret);\012", 28u, &_L_135);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_136);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_135, &_L_136);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_136);
} else if(_Lkind_100 == _Tcm1_Ttype_kind_Cf64) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_137 = {0};
struct _Tlibcp1_Tfmt _L_138 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_138);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_138, "         cm1_push_f64(ret);\012", 28u, &_L_137);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_138);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_137, &_L_138);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_138);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_139 = {0};
struct _Tlibcp1_Tfmt _L_140 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_140);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_140, "         cm1_push_ptr(ret);\012", 28u, &_L_139);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_140);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_139, &_L_140);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_140);
}
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_142);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_142, "         break;\012", 16u, &_L_141);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_142);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_141, &_L_142);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_142);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_144);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_144, "      }\012", 8u, &_L_143);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_144);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_143, &_L_144);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_144);
continue_1:;
_Li_27++;
}
break_1:;
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_146);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_146, "   }\012", 5u, &_L_145);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_146);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_145, &_L_146);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_146);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_148);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_148, "}\012", 2u, &_L_147);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_148);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_147, &_L_148);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_148);
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(char _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_char* _Lf_2) {
(*_Lf_2)._Mchar = _Lc_0;
(*_Lfmt_1)._Mcap += 1;
}
static inline void _Tlibcp1_Tfmt_Tf_char_Ff_2(struct _Tlibcp1_Tfmt_Tf_char* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen++] = (*_Lf_0)._Mchar;
}
uint32_t _Tcm1_Fstorage_layout_4(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2, bool _Lalignment_3) {
if(_Lstars_1 != _Tcm1_Tstars_C0) {
uint32_t ret_115_21 = cm1_target_pointer_size();
return ret_115_21;
}
switch((*_Ltype_0)._Mkind) {
case _Tcm1_Ttype_kind_Cchar:;
case _Tcm1_Ttype_kind_Ci8:;
case _Tcm1_Ttype_kind_Cu8:;
int32_t ret_117_30 = 1;
return ret_117_30;
break;
case _Tcm1_Ttype_kind_Ci16:;
case _Tcm1_Ttype_kind_Cu16:;
int32_t ret_118_25 = 2;
return ret_118_25;
break;
case _Tcm1_Ttype_kind_Ci32:;
case _Tcm1_Ttype_kind_Cu32:;
case _Tcm1_Ttype_kind_Cf32:;
case _Tcm1_Ttype_kind_Cenum:;
int32_t ret_119_38 = 4;
return ret_119_38;
break;
case _Tcm1_Ttype_kind_Ci64:;
case _Tcm1_Ttype_kind_Cu64:;
case _Tcm1_Ttype_kind_Cf64:;
int32_t ret_120_31 = 8;
return ret_120_31;
break;
}
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_0)) {
if((*_Ltype_0)._Mfields == NULL) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ": Struct or union type is incomplete\012", 37u, &_L_5);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
GP_RETURN(0, gp_reject,);
}
if(_Lalignment_3) {
uint8_t ret_127_22 = (*_Ltype_0)._Malign;
return ret_127_22;
}
uint32_t ret_128_7 = (*_Ltype_0)._Msize;
return ret_128_7;
}
if(_Lalignment_3) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Type '", 8u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_0)._Mkind, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "' does not have an alignment\012", 29u, &_L_10);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ": Type '", 8u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_0)._Mkind, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "' does not have a size\012", 23u, &_L_15);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_12, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
}
GP_RETURN(0, gp_reject,);
int32_t ret_136_4 = 0;
return ret_136_4;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(uint32_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 10;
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
uint32_t _Tcm1_Ftype_storage_align_3(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1, struct _Tcm1_Tline_info* _Llocation_2) {
uint32_t ret_147_4 = GP_VALUE(0, _Tcm1_Fstorage_layout_4,_Ltype_0, _Lstars_1, _Llocation_2, true);
return ret_147_4;
}
void* _Tcm1_Ftree_node_2(size_t _Lsize_0, struct _Tcm1_Tline_info* _Llocation_1) {
size_t _Laligned_2;
uint32_t _Lstart_6;
_Laligned_2 = ((size_t)(((_Lsize_0 + 7) & (0xffffffff ^ 7))));
if(_Laligned_2 > ((_Tcm1_Ctree_byte_limit) - _Tcm1_Gtree_used)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_1, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ": CM1 function exceeds the 32 MiB syntax tree limit\012", 52u, &_L_4);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
GP_RETURN(0, gp_reject,);
}
_Lstart_6 = ((uint32_t)((_Tcm1_Gtree_used >> 3)));
_Tcm1_Gtree_used += _Laligned_2;
void** ret_17_4 = &_Tcm1_Gtree_memory[_Lstart_6];
return ret_17_4;
}
void _Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(struct _Tcm1_Texpr* _Lexpr_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cm1_line_info* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lexpr_0)._Minfo, _Lfmt_1, _Lf_2);
}
_Tcm1_Tid _Tcm1_Fexpr_printf_helper_id_2(char _Lconversion_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
if(((_Lconversion_0 == 'd') || (_Lconversion_0 == 'i'))) {
_Tcm1_Tid ret_77_7 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_d", 12);
return ret_77_7;
}
if(_Lconversion_0 == 'u') {
_Tcm1_Tid ret_79_27 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_u", 12);
return ret_79_27;
}
if(_Lconversion_0 == 'o') {
_Tcm1_Tid ret_80_27 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_o", 12);
return ret_80_27;
}
if(((_Lconversion_0 == 'x') || (_Lconversion_0 == 'X'))) {
_Tcm1_Tid ret_82_7 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_x", 12);
return ret_82_7;
}
if(((_Lconversion_0 == 'f') || (_Lconversion_0 == 'F') || (_Lconversion_0 == 'e') || (_Lconversion_0 == 'E') || (_Lconversion_0 == 'g') || (_Lconversion_0 == 'G') || (_Lconversion_0 == 'a') || (_Lconversion_0 == 'A'))) {
_Tcm1_Tid ret_88_7 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_f", 12);
return ret_88_7;
}
if(_Lconversion_0 == 'c') {
_Tcm1_Tid ret_90_27 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_c", 12);
return ret_90_27;
}
if(_Lconversion_0 == 's') {
_Tcm1_Tid ret_91_27 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_s", 12);
return ret_91_27;
}
if(_Lconversion_0 == 'p') {
_Tcm1_Tid ret_92_27 = GP_VALUE(0, _Tcm1_Fid_get_2,"cm1_printf_p", 12);
return ret_92_27;
}
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_1, &_L_6, &_L_2);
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
_Tcm1_Tid ret_95_4 = _Tcm1_Tid_Cnil;
return ret_95_4;
}
struct _Tcm1_Texpr* _Tcm1_Fexpr_string_printf_text_3(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Llocation_2) {
struct _Tcm1_Texpr_string* _Lexpr_3;
_Lexpr_3 = ((struct _Tcm1_Texpr_string*)(GP_VALUE(0, _Tcm1_Fexpr_string_alloc_1,_Llocation_2)));
(*_Lexpr_3)._Mraw = NULL;
(*_Lexpr_3)._Mraw_len = 0;
(*_Lexpr_3)._Mstr_offset = GP_VALUE(0, _Tcm1_Fcm1_string_intern_printf_text_4,_Ldecoded_0, _Llen_1, _Llocation_2, &(*_Lexpr_3)._Mstr_len);
struct _Tcm1_Texpr_string* ret_73_4 = _Lexpr_3;
return ret_73_4;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(uint8_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 3;
(*_Lf_2)._Mu32 = _Lu_0;
}
uint16_t _Tcm1_Fnew_local_1(struct _Tcm1_Tline_info* _Llocation_0) {
if(_Tcm1_Glocal_count >= _Tcm1_Clvar_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_5, &_L_1);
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
uint16_t ret_438_4 = _Tcm1_Glocal_count++;
return ret_438_4;
}
uint32_t _Tcm1_Fcm1_string_intern_decoded_4(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Llocation_2, uint32_t* _Lout_len_3) {
uint32_t _Lstart_4;
uint32_t _Lpos_5;
_Lstart_4 = ((uint32_t)(_Tcm1_Gstring_bytes));
_Lpos_5 = ((uint32_t)(_Lstart_4));
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Llen_1; i > 0; ) {
i --;
GP_TRY(0, _Tcm1_Fcm1_string_put_3,&_Lpos_5, ((const uint8_t)(_Ldecoded_0[_Li_6])), _Llocation_2);
continue_0:;
_Li_6++;
}
break_0:;
uint32_t ret_66_4 = GP_VALUE(0, _Tcm1_Fcm1_string_intern_candidate_4,_Lstart_4, _Lpos_5, _Llocation_2, _Lout_len_3);
return ret_66_4;
}
void _Tcm1_Fcheck_signature_4(struct _Tcm1_Tfunc* _Lfunction_0, struct _Tcm1_Ttype* _Lresult_1, _Tcm1_Tstars _Lstars_2, uint8_t _Largc_3) {
if(((_Lresult_1 != (*_Lfunction_0)._Mresolved_type) || (_Lstars_2 != (*_Lfunction_0)._Mresolved_depth))) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_0)._Mname, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "'. Previous declaration at ", 27u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lfunction_0)._Minfo, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, " expects ", 9u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_4, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_10);
GP_TRY((void)0, _Tcm1_Fexpected_type_4,(*_Lfunction_0)._Mresolved_type, (*_Lfunction_0)._Mresolved_depth, _Lresult_1, _Lstars_2);
}
if(_Largc_3 != (*_Lfunction_0)._Margument_count) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_0)._Mname, &_L_21, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "' has ", 6u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(_Largc_3, &_L_21, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, " parameters, expected ", 22u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2((*_Lfunction_0)._Margument_count, &_L_21, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, " from ", 6u, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lfunction_0)._Minfo, &_L_21, &_L_19);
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
_Lold_23 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gparameters[((*_Lfunction_0)._Margument_start + _Li_22)])));
_Larg_24 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gparameters[(_Tcm1_Gfirst_parameter + _Li_22)])));
if((((*_Larg_24)._Mresolved_type != (*_Lold_23)._Mresolved_type) || ((*_Larg_24)._Mresolved_depth != (*_Lold_23)._Mresolved_depth))) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_0)._Mname, &_L_33, &_L_29);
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
GP_TRY((void)0, _Tcm1_Fexpected_type_4,(*_Lold_23)._Mresolved_type, (*_Lold_23)._Mresolved_depth, (*_Larg_24)._Mresolved_type, (*_Larg_24)._Mresolved_depth);
}
continue_0:;
_Li_22++;
}
break_0:;
}
static inline void _Tcm1_Femit_2(void* _Ldata_0, size_t _Lsize_1) {
if(_Tcm1_Gexpr_discard_bytecode_depth != 0) {
return;
}
if(_Lsize_1 > (_Tcm1_Gcode_end - _Tcm1_Gcode_cursor._Mpos)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "CM1 bytecode exceeds 16 MiB\012", 28u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
GP_RETURN((void)0, gp_reject,);
}
memcpy(_Tcm1_Gcode_cursor._Mref, _Ldata_0, _Lsize_1);
_Tcm1_Gcode_cursor._Mpos += _Lsize_1;
}
struct _Tcm1_Ttype* _Tcm1_Texpr_Foutput_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_39 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
switch((*_Lnode_0)._Mtype) {
case _Tcm1_Texpr_type_Ccall:;
struct _Tcm1_Texpr_call* _Lexpr_3;
struct _Tcm1_Tfunc* _Lfunc_4;
uint32_t _Lfirst_parameter_5;
uint8_t _Lpromoted_6[_Tcm1_Cexpr_call_arg_limit] = {0};
struct _Tcm1_Ttype* _Ltype_17;
_Lexpr_3 = ((struct _Tcm1_Texpr_call*)(_Lnode_0));
_Lfunc_4 = ((struct _Tcm1_Tfunc*)((*_Lexpr_3)._Mfunc));
_Lfirst_parameter_5 = ((uint32_t)((*_Lfunc_4)._Margument_start));
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = (*_Lexpr_3)._Margument_count; i > 0; ) {
i --;
_Tcm1_Tstars _Lpointer_depth_8;
_Tcm1_Tstars _Lvalue_depth_9;
struct _Tcm1_Ttype* _Ltype_10;
struct _Tcm1_Tfunc_decl_arg* _Lparameter_15;
_Ltype_10 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Marguments[_Li_7], &_Lpointer_depth_8, &_Lvalue_depth_9)));
if(_Li_7 >= (*_Lfunc_4)._Margument_count) {
if(_Lpointer_depth_8 != _Tcm1_Tstars_C0) {
_Lpromoted_6[_Li_7] = ((uint8_t)(_Tcm1_Ttype_kind_Cu64));
} else {
struct _Tcm1_Ttype* _Ldest_14;
if(!_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_10)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Lnode_0)._Minfo, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ": Expected a scalar variadic argument\012", 38u, &_L_12);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
GP_RETURN(0, gp_reject,);
}
_Ldest_14 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Finteger_promote_1(_Ltype_10)));
if((*_Ltype_10)._Mkind == _Tcm1_Ttype_kind_Cf32) {
_Ldest_14 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cf64];
}
GP_TRY(0, _Tcm1_Fbc_number_convert_2,_Ltype_10, _Ldest_14);
_Lpromoted_6[_Li_7] = ((uint8_t)((*_Ldest_14)._Mkind));
}
goto continue_0;
}
_Lparameter_15 = ((struct _Tcm1_Tfunc_decl_arg*)((&_Tcm1_Gparameters[(_Lfirst_parameter_5 + _Li_7)])));
GP_TRY(0, _Tcm1_Fconvert_value_8,_Ltype_10, _Lpointer_depth_8, _Tcm1_Fexpr_is_zero_1((*_Lexpr_3)._Marguments[_Li_7]), (*_Lparameter_15)._Mresolved_type, (*_Lparameter_15)._Mresolved_depth, &(*(*_Lexpr_3)._Marguments[_Li_7])._Minfo, _Lfunc_4, _Li_7);
continue_0:;
_Li_7++;
}
break_0:;
if((*_Lfunc_4)._Mvariadic) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccall_variadic);
GP_TRY(0, _Tcm1_Fbc_n16_1,(*_Lfunc_4)._Mfunction_index);
GP_TRY(0, _Tcm1_Fbc_n8_1,(*_Lexpr_3)._Margument_count);
uint8_t _Li_16;
_Li_16 = ((uint8_t)((*_Lfunc_4)._Margument_count));
while(_Li_16 < (*_Lexpr_3)._Margument_count) {
GP_TRY(0, _Tcm1_Fbc_n8_1,_Lpromoted_6[_Li_16]);
continue_1:;
_Li_16++;
}
break_1:;
} else {
if((*_Lfunc_4)._Mcm1) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccall_cm1);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccall_c);
}
GP_TRY(0, _Tcm1_Fbc_n16_1,(*_Lfunc_4)._Mfunction_index);
}
_Ltype_17 = ((struct _Tcm1_Ttype*)((*_Lfunc_4)._Mresolved_type));
if((_Tcm1_Ttype_Fis_aggregate_1(_Ltype_17) && ((*_Lfunc_4)._Mresolved_depth == _Tcm1_Tstars_C0))) {
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C1;
} else {
(*_Lresult_depth_1) = (*_Lfunc_4)._Mresolved_depth;
(*_Lstack_depth_2) = (*_Lfunc_4)._Mresolved_depth;
}
struct _Tcm1_Ttype* ret_60_13 = (*_Lfunc_4)._Mresolved_type;
return ret_60_13;
break;
case _Tcm1_Texpr_type_Ci32:;
struct _Tcm1_Texpr_i32* _Lexpr_18;
_Lexpr_18 = ((struct _Tcm1_Texpr_i32*)(_Lnode_0));
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_i32);
GP_TRY(0, _Tcm1_Fbc_n32_1,(*_Lexpr_18)._Mi32);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_68_13 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci32];
return ret_68_13;
break;
case _Tcm1_Texpr_type_Cu32:;
struct _Tcm1_Texpr_u32* _Lexpr_19;
_Lexpr_19 = ((struct _Tcm1_Texpr_u32*)(_Lnode_0));
GP_TRY(0, _Tcm1_Fbc_push_u32_1,(*_Lexpr_19)._Mu32);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_75_13 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu32];
return ret_75_13;
break;
case _Tcm1_Texpr_type_Ci64:;
struct _Tcm1_Texpr_i64* _Lexpr_20;
_Lexpr_20 = ((struct _Tcm1_Texpr_i64*)(_Lnode_0));
GP_TRY(0, _Tcm1_Fbc_push_i64_1,(*_Lexpr_20)._Mi64);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_82_13 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci64];
return ret_82_13;
break;
case _Tcm1_Texpr_type_Cu64:;
struct _Tcm1_Texpr_u64* _Lexpr_21;
_Lexpr_21 = ((struct _Tcm1_Texpr_u64*)(_Lnode_0));
GP_TRY(0, _Tcm1_Fbc_push_u64_1,(*_Lexpr_21)._Mu64);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_89_13 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu64];
return ret_89_13;
break;
case _Tcm1_Texpr_type_Cfunction_address:;
struct _Tcm1_Texpr_u32* _Laddress_22;
_Laddress_22 = ((struct _Tcm1_Texpr_u32*)(_Lnode_0));
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cfunction_address);
GP_TRY(0, _Tcm1_Fbc_n32_1,(*_Laddress_22)._Mu32);
(*_Lresult_depth_1) = _Tcm1_Tstars_C1;
(*_Lstack_depth_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_97_13 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cvoid];
return ret_97_13;
break;
case _Tcm1_Texpr_type_Cstring:;
struct _Tcm1_Texpr_string* _Lexpr_23;
_Lexpr_23 = ((struct _Tcm1_Texpr_string*)(_Lnode_0));
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_string);
if(_Tcm1_Gexpr_discard_bytecode_depth == 0) {
(*_Lexpr_23)._Mbytecode_offset = _Tcm1_Gcode_cursor._Mp4;
}
GP_TRY(0, _Tcm1_Fbc_n32_1,(*_Lexpr_23)._Mstr_offset);
(*_Lresult_depth_1) = _Tcm1_Tstars_C1;
(*_Lstack_depth_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_108_13 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cchar];
return ret_108_13;
break;
case _Tcm1_Texpr_type_Cinitializer:;
struct _Tcm1_Texpr_initializer* _Lexpr_24;
struct _Tcm1_Tlvar* _Llvar_25;
struct _Tcm1_Ttype* _Ltype_26;
_Lexpr_24 = ((struct _Tcm1_Texpr_initializer*)(_Lnode_0));
_Llvar_25 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glocals[(*_Lexpr_24)._Mvariable_index])));
_Ltype_26 = ((struct _Tcm1_Ttype*)((*_Llvar_25)._Mresolved_type));
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,(*_Lexpr_24)._Mvariable_index);
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Ltype_26)._Msize);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Czero_mem);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
int32_t _Li_27;
_Li_27 = ((int32_t)(0));
for(int i = (*_Lexpr_24)._Massignment_count; i > 0; ) {
i --;
_Tcm1_Tstars _Lpointer_depth_28;
_Tcm1_Tstars _Lvalue_depth_29;
GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_24)._Massignments[_Li_27], &_Lpointer_depth_28, &_Lvalue_depth_29);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
continue_2:;
_Li_27++;
}
break_2:;
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,(*_Lexpr_24)._Mvariable_index);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_127_13 = _Ltype_26;
return ret_127_13;
break;
case _Tcm1_Texpr_type_Cf32:;
struct _Tcm1_Texpr_f32* _Lexpr_30;
_Lexpr_30 = ((struct _Tcm1_Texpr_f32*)(_Lnode_0));
GP_TRY(0, _Tcm1_Fbc_push_f32_1,(*_Lexpr_30)._Mvalue);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_134_13 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cf32];
return ret_134_13;
break;
case _Tcm1_Texpr_type_Cf64:;
struct _Tcm1_Texpr_f64* _Lexpr_31;
_Lexpr_31 = ((struct _Tcm1_Texpr_f64*)(_Lnode_0));
GP_TRY(0, _Tcm1_Fbc_push_f64_1,(*_Lexpr_31)._Mvalue);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_141_13 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cf64];
return ret_141_13;
break;
case _Tcm1_Texpr_type_Cunary:;
struct _Tcm1_Ttype* ret_143_24 = GP_VALUE(0, _Tcm1_Femit_unary_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2);
return ret_143_24;
break;
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Ttype* ret_144_22 = GP_VALUE(0, _Tcm1_Femit_var_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2);
return ret_144_22;
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Ttype* ret_145_24 = GP_VALUE(0, _Tcm1_Femit_field_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2);
return ret_145_24;
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Ttype* ret_146_24 = GP_VALUE(0, _Tcm1_Femit_index_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2);
return ret_146_24;
break;
case _Tcm1_Texpr_type_Cinc_dec:;
struct _Tcm1_Ttype* ret_147_26 = GP_VALUE(0, _Tcm1_Femit_inc_dec_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2);
return ret_147_26;
break;
case _Tcm1_Texpr_type_Csize_align:;
struct _Tcm1_Ttype* ret_148_29 = GP_VALUE(0, _Tcm1_Femit_size_align_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2);
return ret_148_29;
break;
case _Tcm1_Texpr_type_Ccast:;
struct _Tcm1_Ttype* ret_149_23 = GP_VALUE(0, _Tcm1_Femit_cast_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2);
return ret_149_23;
break;
case _Tcm1_Texpr_type_Cassign:;
struct _Tcm1_Ttype* ret_150_25 = GP_VALUE(0, _Tcm1_Femit_assign_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2);
return ret_150_25;
break;
case _Tcm1_Texpr_type_Cconditional:;
struct _Tcm1_Ttype* ret_151_30 = GP_VALUE(0, _Tcm1_Femit_conditional_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2);
return ret_151_30;
break;
case _Tcm1_Texpr_type_Clogical:;
struct _Tcm1_Ttype* ret_152_26 = GP_VALUE(0, _Tcm1_Femit_logical_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2);
return ret_152_26;
break;
case _Tcm1_Texpr_type_Cmath:;
struct _Tcm1_Ttype* ret_153_23 = GP_VALUE(0, _Tcm1_Femit_math_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2);
return ret_153_23;
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt _L_36 = {0};
_Tlibcp1_Fstdout_1(&_L_36);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_36, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, ": CM1 cannot generate bytecode for a '", 38u, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2((*_Lnode_0)._Mtype, &_L_36, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, "' expression.\012", 14u, &_L_35);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_36);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_32, &_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_33, &_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_36);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_36);
GP_RETURN(0, gp_reject,);
break;
}
_Tlibcp1_Fstdout_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_41, &_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, ": Cannot determine the result type of a '", 41u, &_L_38);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2((*_Lnode_0)._Mtype, &_L_41, &_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, "' expression.\012", 14u, &_L_40);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_37, &_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_39, &_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_41);
GP_RETURN(0, gp_reject,);
void* ret_161_7 = NULL;
return ret_161_7;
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
void _Tcm1_Fconvert_value_8(struct _Tcm1_Ttype* _Lsrc_type_0, _Tcm1_Tstars _Lsrc_stars_1, bool _Lsrc_null_2, struct _Tcm1_Ttype* _Ldes_type_3, _Tcm1_Tstars _Ldes_stars_4, struct _Tcm1_Tline_info* _Llocation_5, struct _Tcm1_Tfunc* _Lfunc_6, int32_t _Lindex_7) {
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
GP_TRY((void)0, _Tcm1_Fmismatch_6,_Llocation_5, "assignment", _Ldes_type_3, _Ldes_stars_4, _Lsrc_type_0, _Lsrc_stars_1);
} else if(_Lindex_7 < 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdbuf_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_5, &_L_12, &_L_8);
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_5, &_L_21, &_L_13);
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
_Tcm1_Tstars _Lpointer_depth_1;
_Tcm1_Tstars _Lvalue_depth_2;
struct _Tcm1_Ttype* _Ltype_3;
uint32_t* _Lnext_jump_ptr_4;
_Ltype_3 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Lstmt_0)._Mexpr, &_Lpointer_depth_1, &_Lvalue_depth_2)));
if(((_Lpointer_depth_1 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_3))) {
GP_TRY((void)0, _Tcm1_Frequires_type_4,&(*(*_Lstmt_0)._Mexpr)._Minfo, "If condition requires a number or pointer", _Ltype_3, _Lpointer_depth_1);
}
GP_TRY((void)0, _Tcm1_Fbc_scalar_to_bool_2,_Ltype_3, _Lpointer_depth_1);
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
_Lloop_pos_1 = ((size_t)(_Tcm1_Gcode_cursor._Mpos));
GP_TRY((void)0, _Tcm1_Fstmt_loop_condition_output_1,(*_Lstmt_0)._Mexpr);
_Lend_jump_ptr_2 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero)));
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,(*_Lstmt_0)._Mspace);
GP_TRY((void)0, _Tcm1_Fbc_jump_to_2,_Tcm1_Top_Cjump, _Lloop_pos_1);
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_2);
_Tcm1_Fcontrol_output_pop_3(_Tcm1_Gcode_cursor._Mpos, _Lloop_pos_1, true);
}
void _Tcm1_Fstmt_do_while_output_1(struct _Tcm1_Tstmt_loop* _Lstmt_0) {
size_t _Lloop_pos_1;
size_t _Lcontinue_pos_2;
uint32_t* _Lend_jump_ptr_3;
GP_TRY((void)0, _Tcm1_Fcontrol_output_push_2,_Tcm1_Tcontrol_kind_Cloop, &(*_Lstmt_0)._Mbase._Minfo);
_Lloop_pos_1 = ((size_t)(_Tcm1_Gcode_cursor._Mpos));
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,(*_Lstmt_0)._Mspace);
_Lcontinue_pos_2 = ((size_t)(_Tcm1_Gcode_cursor._Mpos));
GP_TRY((void)0, _Tcm1_Fstmt_loop_condition_output_1,(*_Lstmt_0)._Mexpr);
_Lend_jump_ptr_3 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero)));
GP_TRY((void)0, _Tcm1_Fbc_jump_to_2,_Tcm1_Top_Cjump, _Lloop_pos_1);
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_3);
_Tcm1_Fcontrol_output_pop_3(_Tcm1_Gcode_cursor._Mpos, _Lcontinue_pos_2, true);
}
void _Tcm1_Fstmt_for_output_1(struct _Tcm1_Tstmt_loop* _Lstmt_0) {
size_t _Lcondition_pos_1;
uint32_t* _Lend_jump_ptr_2;
size_t _Lcontinue_pos_3;
GP_TRY((void)0, _Tcm1_Fcontrol_output_push_2,_Tcm1_Tcontrol_kind_Cloop, &(*_Lstmt_0)._Mbase._Minfo);
_Lcondition_pos_1 = ((size_t)(_Tcm1_Gcode_cursor._Mpos));
_Lend_jump_ptr_2 = ((uint32_t*)(NULL));
if((*_Lstmt_0)._Mexpr != NULL) {
GP_TRY((void)0, _Tcm1_Fstmt_loop_condition_output_1,(*_Lstmt_0)._Mexpr);
_Lend_jump_ptr_2 = GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero);
}
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,(*_Lstmt_0)._Mspace);
_Lcontinue_pos_3 = ((size_t)(_Tcm1_Gcode_cursor._Mpos));
if((*_Lstmt_0)._Mpost != NULL) {
_Tcm1_Tstars _Lpointer_depth_4;
_Tcm1_Tstars _Lvalue_depth_5;
GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Lstmt_0)._Mpost, &_Lpointer_depth_4, &_Lvalue_depth_5);
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
}
GP_TRY((void)0, _Tcm1_Fbc_jump_to_2,_Tcm1_Top_Cjump, _Lcondition_pos_1);
if(_Lend_jump_ptr_2 != NULL) {
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_2);
}
_Tcm1_Fcontrol_output_pop_3(_Tcm1_Gcode_cursor._Mpos, _Lcontinue_pos_3, true);
}
void _Tcm1_Fstmt_switch_output_1(struct _Tcm1_Tstmt_switch* _Lstmt_0) {
_Tcm1_Tstars _Lpointer_depth_1;
_Tcm1_Tstars _Lvalue_depth_2;
struct _Tcm1_Ttype* _Ltype_3;
uint32_t* _Ldispatch_jump_ptr_4;
uint32_t* _Lbody_end_jump_ptr_5;
struct _Tcm1_Tstmt_label* _Llabel_6;
size_t _Lend_pos_11;
_Ltype_3 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Lstmt_0)._Mexpr, &_Lpointer_depth_1, &_Lvalue_depth_2)));
if(((_Lpointer_depth_1 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_integer_1(_Ltype_3))) {
GP_TRY((void)0, _Tcm1_Frequires_type_4,&(*_Lstmt_0)._Mbase._Minfo, "Switch expression requires an integer", _Ltype_3, _Lpointer_depth_1);
}
_Ltype_3 = _Tcm1_Ttype_Finteger_promote_1(_Ltype_3);
GP_TRY((void)0, _Tcm1_Fbc_int_convert_1,_Ltype_3);
_Ldispatch_jump_ptr_4 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump)));
(*_Lstmt_0)._Mfirst_label = NULL;
(*_Lstmt_0)._Mlast_label = NULL;
(*_Lstmt_0)._Mdefault_label = NULL;
GP_TRY((void)0, _Tcm1_Fcontrol_output_push_2,_Tcm1_Tcontrol_kind_Cswitch, &(*_Lstmt_0)._Mbase._Minfo);
_Tcm1_Gswitch_stack[_Tcm1_Gswitch_depth++] = _Lstmt_0;
GP_TRY((void)0, _Tcm1_Tspace_Foutput_1,(*_Lstmt_0)._Mspace);
_Tcm1_Gswitch_depth--;
_Lbody_end_jump_ptr_5 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump)));
_Tcm1_Fbc_jump_end_1(_Ldispatch_jump_ptr_4);
_Llabel_6 = ((struct _Tcm1_Tstmt_label*)((*_Lstmt_0)._Mfirst_label));
while(_Llabel_6 != NULL) {
if((*_Llabel_6)._Mbase._Mtype == _Tcm1_Tstmt_type_Ccase) {
_Tcm1_Tstars _Lcase_depth_7;
_Tcm1_Tstars _Lcase_stack_depth_8;
struct _Tcm1_Ttype* _Lcase_type_9;
uint32_t* _Lnext_case_jump_ptr_10;
_Lcase_type_9 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,(*_Llabel_6)._Mexpr, &_Lcase_depth_7, &_Lcase_stack_depth_8)));
if(((_Lcase_depth_7 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_integer_1(_Lcase_type_9))) {
GP_TRY((void)0, _Tcm1_Frequires_type_4,&(*_Llabel_6)._Mbase._Minfo, "Case expression requires an integer", _Lcase_type_9, _Lcase_depth_7);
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
_Lend_pos_11 = ((size_t)(_Tcm1_Gcode_cursor._Mpos));
_Tcm1_Fbc_jump_set_2(_Lbody_end_jump_ptr_5, _Lend_pos_11);
_Tcm1_Fcontrol_output_pop_3(_Lend_pos_11, 0, false);
}
void _Tcm1_Fstmt_label_output_1(struct _Tcm1_Tstmt_label* _Lstmt_0) {
struct _Tcm1_Tstmt_switch* _Lswitch_stmt_6;
if(_Tcm1_Gswitch_depth == 0) {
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
_Lswitch_stmt_6 = ((struct _Tcm1_Tstmt_switch*)(_Tcm1_Gswitch_stack[(_Tcm1_Gswitch_depth - 1)]));
(*_Lstmt_0)._Mbytecode_pos = _Tcm1_Gcode_cursor._Mpos;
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
void _Tcm1_Fcontrol_output_break_1(struct _Tcm1_Tline_info* _Llocation_0) {
if(_Tcm1_Gcontrol_depth == 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_3, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, ": 'break' statement is not inside a loop or switch\012", 51u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_1, &_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
GP_RETURN((void)0, gp_reject,);
}
if(_Tcm1_Gbreak_count == (_Tcm1_Ccontrol_jump_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_8, &_L_4);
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
_Tcm1_Gpending_breaks[_Tcm1_Gbreak_count++] = GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump);
}
void _Tcm1_Fcontrol_output_continue_1(struct _Tcm1_Tline_info* _Llocation_0) {
uint8_t _Li_1;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Li_1 = ((uint8_t)(_Tcm1_Gcontrol_depth));
while(_Li_1 > 0) {
_Li_1--;
if(_Tcm1_Gcontrol_stack[_Li_1]._Mkind == _Tcm1_Tcontrol_kind_Cloop) {
if(_Tcm1_Gcontinue_count == (_Tcm1_Ccontrol_jump_limit)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_6, &_L_2);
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
_Tcm1_Gpending_continues[_Tcm1_Gcontinue_count++] = GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump);
return;
}
continue_0:;
}
break_0:;
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": 'continue' statement is not inside a loop\012", 44u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
}
void _Tcm1_Fstmt_named_label_output_1(struct _Tcm1_Tstmt_named_label* _Lstmt_0) {
uint16_t _Lslot_1;
struct _Tcm1_Tnamed_label_entry* _Llabel_15;
_Lslot_1 = ((uint16_t)(_Tcm1_Glabel_slot[(*_Lstmt_0)._Mname]));
if(_Lslot_1 != 0) {
struct _Tcm1_Tnamed_label_entry* _Llabel_2;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Llabel_2 = ((struct _Tcm1_Tnamed_label_entry*)((&_Tcm1_Glabels[(_Lslot_1 - 1)])));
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
if(_Tcm1_Glabel_count == (_Tcm1_Cnamed_label_limit)) {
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
_Llabel_15 = ((struct _Tcm1_Tnamed_label_entry*)((&_Tcm1_Glabels[_Tcm1_Glabel_count++])));
_Tcm1_Glabel_slot[(*_Lstmt_0)._Mname] = _Tcm1_Glabel_count;
(*_Llabel_15)._Mname = (*_Lstmt_0)._Mname;
_Tcm1_Tline_info_Fcopy_from_2(&(*_Llabel_15)._Minfo, &(*_Lstmt_0)._Mbase._Minfo);
(*_Llabel_15)._Mbytecode_pos = _Tcm1_Gcode_cursor._Mpos;
}
void _Tcm1_Fstmt_goto_output_1(struct _Tcm1_Tstmt_goto* _Lstmt_0) {
struct _Tcm1_Tgoto_jump_entry* _Ljump_6;
if(_Tcm1_Ggoto_count == (_Tcm1_Cgoto_jump_limit)) {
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
_Ljump_6 = ((struct _Tcm1_Tgoto_jump_entry*)((&_Tcm1_Gpending_gotos[_Tcm1_Ggoto_count++])));
(*_Ljump_6)._Mname = (*_Lstmt_0)._Mname;
_Tcm1_Tline_info_Fcopy_from_2(&(*_Ljump_6)._Minfo, &(*_Lstmt_0)._Mbase._Minfo);
(*_Ljump_6)._Mjump_ptr = GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump);
}
void _Tlibcp1_Tfmt_Ff_reserve_Tstmt_type_1_2(_Tcm1_Tstmt_type _Lkind_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Tstmt_type_Fcp1_name_1(_Lkind_0), _Lfmt_1, _Lf_2);
}
void _Tcm1_Fbc_jump_set_2(uint32_t* _Lptr_0, size_t _Ltarget_1) {
union _Tcm1_Trdr _Lr_2;
if(_Tcm1_Gexpr_discard_bytecode_depth != 0) {
return;
}
_Lr_2._Mp4 = _Lptr_0;
_Lr_2._Mpos += sizeof(uint32_t);
_Lptr_0[0] = (((uint32_t)(_Ltarget_1 - _Lr_2._Mpos)));
}
void _Tcm1_Fcm1_string_put_3(uint32_t* _Lpos_0, uint32_t _Lvalue_1, struct _Tcm1_Tline_info* _Llocation_2) {
if((*_Lpos_0) >= ((_Tcm1_Ccm1_string_byte_limit) - 1)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_2, &_L_5, &_L_3);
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
char ret_5_34 = _Lc_0 - '0';
return ret_5_34;
}
if(((_Lc_0 >= 'a') && (_Lc_0 <= 'f'))) {
char ret_6_34 = (_Lc_0 - 'a') + 10;
return ret_6_34;
}
if(((_Lc_0 >= 'A') && (_Lc_0 <= 'F'))) {
char ret_7_34 = (_Lc_0 - 'A') + 10;
return ret_7_34;
}
int32_t ret_8_4 = -1;
return ret_8_4;
}
struct _Tcm1_Ttype* _Tcm1_Ftag_type_get_2(_Tcm1_Tid _Lid_0, _Tcm1_Ttype_kind _Lkind_1) {
uint16_t _Lslot_2;
struct _Tcm1_Ttype* _Ltype_8;
_Lslot_2 = ((uint16_t)(_Tcm1_Gtag_slot[_Lid_0]));
if(_Lslot_2 != 0) {
struct _Tcm1_Ttype* _Ltype_3;
_Ltype_3 = ((struct _Tcm1_Ttype*)((&_Tcm1_Gtypes[(_Lslot_2 - 1)])));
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
struct _Tcm1_Ttype* ret_178_7 = _Ltype_3;
return ret_178_7;
}
_Ltype_8 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Fnew_type_0,)));
_Tcm1_Gtag_slot[_Lid_0] = _Tcm1_Gtype_count;
(*_Ltype_8)._Mname = _Lid_0;
(*_Ltype_8)._Mkind = _Lkind_1;
struct _Tcm1_Ttype* ret_184_4 = _Ltype_8;
return ret_184_4;
}
void _Tcm1_Fcm1_char_literal_error_2(struct _Tcm1_Tline_info* _Llocation_0, const char* _Lmessage_1) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_6, &_L_2);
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
uint64_t _Tcm1_Fcm1_integer_literal_value_6(const char* _Lraw_0, uint32_t _Lraw_len_1, uint64_t _Llimit_2, const char* _Lsignedness_3, const char* _Ltype_name_4, struct _Tcm1_Tline_info* _Llocation_5) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_5, &_L_10, &_L_6);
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_5, &_L_20, &_L_16);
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_5, &_L_28, &_L_22);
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
uint64_t ret_43_4 = _Lvalue_13;
return ret_43_4;
}
void _Tcm1_Foutput_type_name_2(struct _Tlibcp1_Tsprintf* _Lwriter_0, struct _Tcm1_Ttype* _Ltype_1) {
if((*_Ltype_1)._Mkind == _Tcm1_Ttype_kind_Cstruct) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_4);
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
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_7);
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
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "enum ", 5u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_1)._Mname, &_L_10, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_10);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_1)._Mname, &_L_12, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_12);
}
}
void _Tcm1_Foutput_fields_2(struct _Tlibcp1_Tsprintf* _Lwriter_0, struct _Tcm1_Ttype* _Ltype_1) {
struct _Tcm1_Tfield* _Lfields_2;
_Lfields_2 = ((struct _Tcm1_Tfield*)((*_Ltype_1)._Mfields));
int32_t _Lj_3;
_Lj_3 = ((int32_t)(0));
for(int i = (*_Ltype_1)._Mfield_count; i > 0; ) {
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
_Lfield_4 = ((struct _Tcm1_Tfield*)((&_Lfields_2[_Lj_3])));
_Ltype2_5 = ((struct _Tcm1_Ttype*)((*_Lfield_4)._Mdeclared_type));
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "   ", 3u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_7);
GP_TRY((void)0, _Tcm1_Foutput_type_name_2,_Lwriter_0, _Ltype2_5);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2((*_Lfield_4)._Mdeclared_depth, &_L_11, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfield_4)._Mname, &_L_11, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_11);
GP_TRY((void)0, _Tcm1_Foutput_array_dims_3,_Lwriter_0, (*_Lfield_4)._Marray_dim_start, (*_Lfield_4)._Mdimension_count);
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ";\012", 2u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_13);
continue_0:;
_Lj_3++;
}
break_0:;
}
void _Tcm1_Foutput_enum_members_2(struct _Tlibcp1_Tsprintf* _Lwriter_0, struct _Tcm1_Ttype* _Ltype_1) {
uint32_t _Lstart_2;
_Lstart_2 = ((uint32_t)((*_Ltype_1)._Menum_member_start));
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Ltype_1)._Mfield_count; i > 0; ) {
i --;
struct _Tcm1_Tenum_member* _Lmember_4;
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Lmember_4 = ((struct _Tcm1_Tenum_member*)((&_Tcm1_Genum_members[(_Lstart_2 + _Li_3)])));
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_9);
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
if((_Li_3 + 1) != (*_Ltype_1)._Mfield_count) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ",", 1u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_11);
}
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "\012", 1u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_sprintf_add_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_sprintf_add_1(&_L_13);
continue_0:;
_Li_3++;
}
break_0:;
}
void _Tlibcp1_Tfmt_Ff_reserve_Tstars_1_2(_Tcm1_Tstars _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
const char* _Lstars_3;
_Lstars_3 = ((const char*)("***************************************************************************************************************************************************************************************************************************************************************"));
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lstars_3, ((uint8_t)(_Lid_0)), _Lfmt_1, _Lf_2);
}
void _Tcm1_Foutput_array_dims_3(struct _Tlibcp1_Tsprintf* _Lwriter_0, uint32_t _Larray_dim_start_1, uint32_t _Ldimension_count_2) {
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = _Ldimension_count_2; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Tsprintf_Fadd_2(_Lwriter_0, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "[", 1u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcm1_Gdimensions[(_Larray_dim_start_1 + _Li_3)], &_L_7, &_L_5);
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
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2(uint16_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 5;
(*_Lf_2)._Mu32 = _Lu_0;
}
bool _Tcm1_Ttype_Fis_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0) {
bool ret_53_7 = (_Tcm1_Ttype_Fis_integer_1(_Ltype_0) || _Tcm1_Ttype_Fis_floating_1(_Ltype_0));
return ret_53_7;
}
void _Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2(_Tcm1_Ttype_kind _Lkind_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Ttype_kind_Fcp1_name_1(_Lkind_0), _Lfmt_1, _Lf_2);
}
uint32_t _Tcm1_Fcm1_string_intern_printf_text_4(const char* _Ldecoded_0, uint32_t _Llen_1, struct _Tcm1_Tline_info* _Llocation_2, uint32_t* _Lout_len_3) {
uint32_t _Lstart_4;
uint32_t _Lpos_5;
_Lstart_4 = ((uint32_t)(_Tcm1_Gstring_bytes));
_Lpos_5 = ((uint32_t)(_Lstart_4));
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
while(_Li_6 < _Llen_1) {
char _Lc_7;
_Lc_7 = ((char)(_Ldecoded_0[_Li_6]));
if(((_Lc_7 == '%') && ((_Li_6 + 1) < _Llen_1) && (_Ldecoded_0[(_Li_6 + 1)] == '%'))) {
_Li_6++;
}
GP_TRY(0, _Tcm1_Fcm1_string_put_3,&_Lpos_5, ((uint8_t)(_Lc_7)), _Llocation_2);
continue_0:;
_Li_6++;
}
break_0:;
uint32_t ret_76_4 = GP_VALUE(0, _Tcm1_Fcm1_string_intern_candidate_4,_Lstart_4, _Lpos_5, _Llocation_2, _Lout_len_3);
return ret_76_4;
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
struct _Tcm1_Ttype* _Tcm1_Ttype_Finteger_promote_1(struct _Tcm1_Ttype* _Ltype_0) {
if((((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cchar) || (((*_Ltype_0)._Mkind >= _Tcm1_Ttype_kind_Ci8) && ((*_Ltype_0)._Mkind <= _Tcm1_Ttype_kind_Cu16)))) {
struct _Tcm1_Ttype* ret_63_10 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci32];
return ret_63_10;
}
struct _Tcm1_Ttype* ret_65_7 = _Ltype_0;
return ret_65_7;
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
struct _Tcm1_Ttype* _Tcm1_Femit_unary_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Texpr_unary* _Lexpr_3;
struct _Tcm1_Texpr* _Le_base_4;
_Lexpr_3 = ((struct _Tcm1_Texpr_unary*)(_Lnode_0));
_Le_base_4 = ((struct _Tcm1_Texpr*)((*_Lexpr_3)._Mexpr));
switch((*_Lexpr_3)._Mop) {
case _Tcm1_Tunary_op_Camp:;
switch((*_Le_base_4)._Mtype) {
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Lvar_5;
_Lvar_5 = ((struct _Tcm1_Texpr_var*)(_Le_base_4));
if((*_Lvar_5)._Mglobal) {
struct _Tcm1_Tgvar* _Lgvar_6;
_Lgvar_6 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Gglobals[(*_Lvar_5)._Mvariable_index])));
if((*_Lgvar_6)._Mdimension_count != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": Taking the address of an array is not supported\012", 50u, &_L_8);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cgvar_push);
GP_TRY(0, _Tcm1_Fbc_n32_1,(*_Lvar_5)._Mvariable_index);
(*_Lresult_depth_1) = ((*_Lgvar_6)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
(*_Lstack_depth_2) = ((*_Lgvar_6)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_22_19 = (*_Lgvar_6)._Mresolved_type;
return ret_22_19;
} else {
struct _Tcm1_Tlvar* _Llvar_10;
_Llvar_10 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glocals[(*_Lvar_5)._Mvariable_index])));
if((*_Llvar_10)._Mdimension_count != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ": Taking the address of an array is not supported\012", 50u, &_L_12);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,(*_Lvar_5)._Mvariable_index);
(*_Lresult_depth_1) = ((*_Llvar_10)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
(*_Lstack_depth_2) = ((*_Llvar_10)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_36_19 = (*_Llvar_10)._Mresolved_type;
return ret_36_19;
}
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Lfield_expr_14;
_Tcm1_Tstars _Lobject_depth_15;
_Tcm1_Tstars _Lobject_stack_depth_16;
struct _Tcm1_Ttype* _Lobj_type_17;
struct _Tcm1_Tfield* _Lfield_18;
_Lfield_expr_14 = ((struct _Tcm1_Texpr_field*)(_Le_base_4));
_Lobj_type_17 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lfield_expr_14)._Mobj, &_Lobject_depth_15, &_Lobject_stack_depth_16)));
GP_TRY(0, _Tcm1_Fcheck_member_5,&(*_Lnode_0)._Minfo, _Lobj_type_17, _Lobject_depth_15, (*_Lfield_expr_14)._Mfield_name, (*_Lfield_expr_14)._Marrow);
_Lfield_18 = ((struct _Tcm1_Tfield*)(_Tcm1_Ttype_Ffind_field_2(_Lobj_type_17, (*_Lfield_expr_14)._Mfield_name)));
if(_Lfield_18 != NULL) {
if((*_Lfield_18)._Mbit_width != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tlibcp1_Fstdout_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_21, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, ": Cannot take the address of a bit-field\012", 41u, &_L_20);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_19, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_21);
GP_RETURN(0, gp_reject,);
}
if((*_Lfield_18)._Mdimension_count != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt _L_24 = {0};
_Tlibcp1_Fstdout_1(&_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_24, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_24, ": Taking the address of an array member is not supported\012", 57u, &_L_23);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_24);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_22, &_L_24);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_24);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_24);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_push_i32_1,(*_Lfield_18)._Moffset);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
(*_Lresult_depth_1) = ((*_Lfield_18)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
(*_Lstack_depth_2) = ((*_Lfield_18)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_57_19 = (*_Lfield_18)._Mresolved_type;
return ret_57_19;
}
GP_TRY(0, _Tcm1_Funknown_member_3,&(*_Lnode_0)._Minfo, _Lobj_type_17, (*_Lfield_expr_14)._Mfield_name);
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Lindex_25;
_Tcm1_Tstars _Lpointer_depth_26;
struct _Tcm1_Ttype* _Ltype_27;
_Lindex_25 = ((struct _Tcm1_Texpr_index*)(_Le_base_4));
_Ltype_27 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Fexpr_index_address_2,_Lindex_25, &_Lpointer_depth_26)));
(*_Lresult_depth_1) = (_Lpointer_depth_26 + ((_Tcm1_Tstars)(1)));
(*_Lstack_depth_2) = (_Lpointer_depth_26 + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_66_16 = _Ltype_27;
return ret_66_16;
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt _L_30 = {0};
_Tlibcp1_Fstdout_1(&_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_30, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, ": Operator '&' needs an addressable variable, member or array element.\012", 71u, &_L_29);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_30);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_28, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_30);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_30);
GP_RETURN(0, gp_reject,);
break;
}
break;
case _Tcm1_Tunary_op_Cstar:;
_Tcm1_Tstars _Lpointer_depth_31;
_Tcm1_Tstars _Lvalue_depth_32;
struct _Tcm1_Ttype* _Ltype_33;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_37 = {0};
struct _Tlibcp1_Tfmt _L_38 = {0};
_Ltype_33 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,_Le_base_4, &_Lpointer_depth_31, &_Lvalue_depth_32)));
if(_Lpointer_depth_31 == _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lnode_0)._Minfo, "Cannot dereference this value. '*' requires a pointer", _Ltype_33, _Lpointer_depth_31);
}
_Lpointer_depth_31--;
if(_Lpointer_depth_31 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_33)) {
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_84_16 = _Ltype_33;
return ret_84_16;
} else if(_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_33)) {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Ltype_33);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_90_16 = _Ltype_33;
return ret_90_16;
}
} else {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_ptr);
(*_Lresult_depth_1) = _Lpointer_depth_31;
(*_Lstack_depth_2) = _Lpointer_depth_31;
struct _Tcm1_Ttype* ret_97_13 = _Ltype_33;
return ret_97_13;
}
_Tlibcp1_Fstdout_1(&_L_38);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_38, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, ": Cannot read a value through a pointer to ", 43u, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_33)._Mkind, &_L_38, &_L_36);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, ".\012", 2u, &_L_37);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_38);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_34, &_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_37, &_L_38);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_38);
GP_RETURN(0, gp_reject,);
break;
case _Tcm1_Tunary_op_Cplus:;
_Tcm1_Tstars _Lpointer_depth_39;
_Tcm1_Tstars _Lvalue_depth_40;
struct _Tcm1_Ttype* _Ltype_41;
_Ltype_41 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,_Le_base_4, &_Lpointer_depth_39, &_Lvalue_depth_40)));
if(((_Lpointer_depth_39 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_41))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lnode_0)._Minfo, "Unary '+' requires an arithmetic operand", _Ltype_41, _Lpointer_depth_39);
}
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_41)) {
_Ltype_41 = _Tcm1_Ttype_Finteger_promote_1(_Ltype_41);
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ltype_41);
}
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_113_10 = _Ltype_41;
return ret_113_10;
break;
case _Tcm1_Tunary_op_Cminus:;
_Tcm1_Tstars _Lpointer_depth_42;
_Tcm1_Tstars _Lvalue_depth_43;
struct _Tcm1_Ttype* _Ltype_44;
_Ltype_44 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,_Le_base_4, &_Lpointer_depth_42, &_Lvalue_depth_43)));
if(((_Lpointer_depth_42 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_44))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lnode_0)._Minfo, "Unary '-' requires an arithmetic operand", _Ltype_44, _Lpointer_depth_42);
}
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_44)) {
_Ltype_44 = _Tcm1_Ttype_Finteger_promote_1(_Ltype_44);
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ltype_44);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cineg);
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ltype_44);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cfneg);
GP_TRY(0, _Tcm1_Fbc_n8_1,((uint8_t)((*_Ltype_44)._Mkind)));
}
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_131_10 = _Ltype_44;
return ret_131_10;
break;
case _Tcm1_Tunary_op_Ctilde:;
_Tcm1_Tstars _Lpointer_depth_45;
_Tcm1_Tstars _Lvalue_depth_46;
struct _Tcm1_Ttype* _Ltype_47;
_Ltype_47 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,_Le_base_4, &_Lpointer_depth_45, &_Lvalue_depth_46)));
if(((_Lpointer_depth_45 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_integer_1(_Ltype_47))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lnode_0)._Minfo, "Unary '~' requires an integer operand", _Ltype_47, _Lpointer_depth_45);
}
_Ltype_47 = _Tcm1_Ttype_Finteger_promote_1(_Ltype_47);
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ltype_47);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cbit_not);
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ltype_47);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_144_10 = _Ltype_47;
return ret_144_10;
break;
case _Tcm1_Tunary_op_Cbang:;
_Tcm1_Tstars _Lpointer_depth_48;
_Tcm1_Tstars _Lvalue_depth_49;
struct _Tcm1_Ttype* _Ltype_50;
_Ltype_50 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,_Le_base_4, &_Lpointer_depth_48, &_Lvalue_depth_49)));
if(((_Lpointer_depth_48 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_50))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lnode_0)._Minfo, "Unary '!' requires a scalar operand", _Ltype_50, _Lpointer_depth_48);
}
GP_TRY(0, _Tcm1_Fbc_scalar_to_bool_2,_Ltype_50, _Lpointer_depth_48);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clogical_not);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_155_10 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci32];
return ret_155_10;
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_51 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_52 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_53 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_54 = {0};
struct _Tlibcp1_Tfmt _L_55 = {0};
_Tlibcp1_Fstdout_1(&_L_55);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_55, &_L_51);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_55, ": Unsupported unary operator on a '", 35u, &_L_52);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2((*_Le_base_4)._Mtype, &_L_55, &_L_53);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_55, "' expression.\012", 14u, &_L_54);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_55);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_51, &_L_55);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_52, &_L_55);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_53, &_L_55);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_54, &_L_55);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_55);
GP_RETURN(0, gp_reject,);
break;
}
void* ret_162_4 = NULL;
return ret_162_4;
}
struct _Tcm1_Ttype* _Tcm1_Femit_var_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Texpr_var* _Lexpr_3;
uint32_t _Lvariable_index_4;
_Lexpr_3 = ((struct _Tcm1_Texpr_var*)(_Lnode_0));
_Lvariable_index_4 = ((uint32_t)((*_Lexpr_3)._Mvariable_index));
if((*_Lexpr_3)._Mglobal) {
struct _Tcm1_Tgvar* _Lgvar_5;
struct _Tcm1_Ttype* _Lgvar_type_6;
_Tcm1_Tstars _Lstars_7;
_Lgvar_5 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Gglobals[_Lvariable_index_4])));
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cgvar_push);
GP_TRY(0, _Tcm1_Fbc_n32_1,_Lvariable_index_4);
_Lgvar_type_6 = ((struct _Tcm1_Ttype*)((*_Lgvar_5)._Mresolved_type));
_Lstars_7 = ((_Tcm1_Tstars)((*_Lgvar_5)._Mresolved_depth));
if((*_Lgvar_5)._Mdimension_count != 0) {
(*_Lresult_depth_1) = (_Lstars_7 + ((_Tcm1_Tstars)(1)));
(*_Lstack_depth_2) = (_Lstars_7 + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_16_10 = _Lgvar_type_6;
return ret_16_10;
} else if(_Lstars_7 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Lgvar_type_6)) {
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_21_13 = _Lgvar_type_6;
return ret_21_13;
} else if(_Tcm1_Ttype_Fis_arithmetic_1(_Lgvar_type_6)) {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Lgvar_type_6);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_27_13 = _Lgvar_type_6;
return ret_27_13;
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_14, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Cannot read global variable '", 31u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_5)._Mname, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "' of type ", 10u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lgvar_type_6)._Mkind, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ".\012", 2u, &_L_13);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_8, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
GP_RETURN(0, gp_reject,);
}
} else {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_ptr);
(*_Lresult_depth_1) = _Lstars_7;
(*_Lstack_depth_2) = _Lstars_7;
struct _Tcm1_Ttype* ret_37_10 = _Lgvar_type_6;
return ret_37_10;
}
} else {
struct _Tcm1_Tlvar* _Llvar_15;
struct _Tcm1_Ttype* _Llvar_type_16;
_Llvar_15 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glocals[_Lvariable_index_4])));
_Llvar_type_16 = ((struct _Tcm1_Ttype*)((*_Llvar_15)._Mresolved_type));
if((*_Llvar_15)._Mdimension_count != 0) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_4);
(*_Lresult_depth_1) = ((*_Llvar_15)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
(*_Lstack_depth_2) = ((*_Llvar_15)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_47_10 = _Llvar_type_16;
return ret_47_10;
} else if(((*_Llvar_15)._Maddress_taken && (((*_Llvar_15)._Mresolved_depth != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_aggregate_1(_Llvar_type_16)))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_4);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if((*_Llvar_15)._Mresolved_depth == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_arithmetic_1(_Llvar_type_16)) {
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Llvar_type_16);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_58_16 = _Llvar_type_16;
return ret_58_16;
}
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_ptr);
(*_Lresult_depth_1) = (*_Llvar_15)._Mresolved_depth;
(*_Lstack_depth_2) = (*_Llvar_15)._Mresolved_depth;
struct _Tcm1_Ttype* ret_64_13 = _Llvar_type_16;
return ret_64_13;
}
_Tlibcp1_Fstdout_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_23, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, ": Cannot load an address-taken local of type ", 45u, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Llvar_type_16)._Mkind, &_L_23, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, " declared at ", 13u, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Llvar_15)._Minfo, &_L_23, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, ".\012", 2u, &_L_22);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_17, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_23);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_21, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_23);
GP_RETURN(0, gp_reject,);
} else if((*_Llvar_15)._Mresolved_depth == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Llvar_type_16)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_4);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_74_13 = _Llvar_type_16;
return ret_74_13;
} else if(_Tcm1_Ttype_Fis_arithmetic_1(_Llvar_type_16)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_4);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_80_13 = _Llvar_type_16;
return ret_80_13;
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt _L_30 = {0};
_Tlibcp1_Fstdout_1(&_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_30, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, ": Cannot read a local of type ", 30u, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Llvar_type_16)._Mkind, &_L_30, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, " declared at ", 13u, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Llvar_15)._Minfo, &_L_30, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, ".\012", 2u, &_L_29);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_30);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_24, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_30);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_28, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_30);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_30);
GP_RETURN(0, gp_reject,);
}
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_4);
(*_Lresult_depth_1) = (*_Llvar_15)._Mresolved_depth;
(*_Lstack_depth_2) = (*_Llvar_15)._Mresolved_depth;
struct _Tcm1_Ttype* ret_90_10 = _Llvar_type_16;
return ret_90_10;
}
}
void* ret_93_4 = NULL;
return ret_93_4;
}
struct _Tcm1_Ttype* _Tcm1_Femit_field_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Texpr_field* _Lexpr_3;
_Tcm1_Tstars _Lpointer_depth_4;
_Tcm1_Tstars _Lvalue_depth_5;
struct _Tcm1_Ttype* _Ltype_6;
_Tcm1_Tid _Lfield_name_7;
struct _Tcm1_Tfield* _Lfield_8;
_Lexpr_3 = ((struct _Tcm1_Texpr_field*)(_Lnode_0));
_Ltype_6 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Mobj, &_Lpointer_depth_4, &_Lvalue_depth_5)));
GP_TRY(0, _Tcm1_Fcheck_member_5,&(*_Lnode_0)._Minfo, _Ltype_6, _Lpointer_depth_4, (*_Lexpr_3)._Mfield_name, (*_Lexpr_3)._Marrow);
_Lfield_name_7 = ((_Tcm1_Tid)((*_Lexpr_3)._Mfield_name));
_Lfield_8 = ((struct _Tcm1_Tfield*)(_Tcm1_Ttype_Ffind_field_2(_Ltype_6, _Lfield_name_7)));
if(_Lfield_8 != NULL) {
struct _Tcm1_Ttype* _Lfield_type_9;
_Lfield_type_9 = ((struct _Tcm1_Ttype*)((*_Lfield_8)._Mresolved_type));
GP_TRY(0, _Tcm1_Fbc_push_i32_1,(*_Lfield_8)._Moffset);
(*_Lexpr_3)._Marray_dim_start = (*_Lfield_8)._Marray_dim_start;
(*_Lexpr_3)._Mdimension_count = (*_Lfield_8)._Mdimension_count;
(*_Lexpr_3)._Marray_size = (*_Lfield_8)._Marray_size;
if((*_Lfield_8)._Mdimension_count != 0) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
(*_Lresult_depth_1) = ((*_Lfield_8)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
(*_Lstack_depth_2) = ((*_Lfield_8)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_122_10 = _Lfield_type_9;
return ret_122_10;
} else if((*_Lfield_8)._Mresolved_depth == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_arithmetic_1(_Lfield_type_9)) {
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Lfield_type_9);
if((*_Lfield_8)._Mbit_width != 0) {
GP_TRY(0, _Tcm1_Fextract_bits_1,_Lfield_8);
}
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_129_13 = _Lfield_type_9;
return ret_129_13;
}
switch((*_Lfield_type_9)._Mkind) {
case _Tcm1_Ttype_kind_Cstruct:;
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_136_16 = _Lfield_type_9;
return ret_136_16;
break;
case _Tcm1_Ttype_kind_Cunion:;
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_142_16 = _Lfield_type_9;
return ret_142_16;
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_16, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ": Cannot read member '", 22u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfield_name_7, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "' of type ", 10u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lfield_type_9)._Mkind, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ".\012", 2u, &_L_15);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
GP_RETURN(0, gp_reject,);
break;
}
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_ptr);
(*_Lresult_depth_1) = (*_Lfield_8)._Mresolved_depth;
(*_Lstack_depth_2) = (*_Lfield_8)._Mresolved_depth;
struct _Tcm1_Ttype* ret_153_10 = _Lfield_type_9;
return ret_153_10;
}
}
GP_TRY(0, _Tcm1_Funknown_member_3,&(*_Lnode_0)._Minfo, _Ltype_6, _Lfield_name_7);
void* ret_157_4 = NULL;
return ret_157_4;
}
struct _Tcm1_Ttype* _Tcm1_Femit_index_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Texpr_index* _Lexpr_3;
_Tcm1_Tstars _Lpointer_depth_4;
struct _Tcm1_Ttype* _Ltype_5;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Lexpr_3 = ((struct _Tcm1_Texpr_index*)(_Lnode_0));
_Ltype_5 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Fexpr_index_address_2,_Lexpr_3, &_Lpointer_depth_4)));
if((*_Lexpr_3)._Mdimension_count != 0) {
(*_Lresult_depth_1) = _Lpointer_depth_4;
(*_Lstack_depth_2) = _Lpointer_depth_4;
struct _Tcm1_Ttype* ret_166_7 = _Ltype_5;
return ret_166_7;
}
if(_Lpointer_depth_4 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_5)) {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Ltype_5);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_174_10 = _Ltype_5;
return ret_174_10;
} else if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_5)) {
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_178_10 = _Ltype_5;
return ret_178_10;
}
} else {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_ptr);
(*_Lresult_depth_1) = _Lpointer_depth_4;
(*_Lstack_depth_2) = _Lpointer_depth_4;
struct _Tcm1_Ttype* ret_185_7 = _Ltype_5;
return ret_185_7;
}
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Array element type cannot be loaded\012", 38u, &_L_7);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN(0, gp_reject,);
void* ret_189_4 = NULL;
return ret_189_4;
}
struct _Tcm1_Ttype* _Tcm1_Femit_inc_dec_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Texpr_inc_dec* _Lexpr_3;
struct _Tcm1_Texpr* _Ldestination_4;
uint8_t _Lmode_5;
_Lexpr_3 = ((struct _Tcm1_Texpr_inc_dec*)(_Lnode_0));
_Ldestination_4 = ((struct _Tcm1_Texpr*)((*_Lexpr_3)._Mexpr));
_Lmode_5 = ((uint8_t)(0));
if((*_Lexpr_3)._Mincrement) {
_Lmode_5 = 1;
}
if((*_Lexpr_3)._Mprefix) {
_Lmode_5 += 2;
}
switch((*_Ldestination_4)._Mtype) {
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Ldestination_value_6;
uint32_t _Lvariable_index_7;
_Ldestination_value_6 = ((struct _Tcm1_Texpr_var*)(_Ldestination_4));
_Lvariable_index_7 = ((uint32_t)((*_Ldestination_value_6)._Mvariable_index));
if((*_Ldestination_value_6)._Mglobal) {
struct _Tcm1_Tgvar* _Lgvar_8;
struct _Tcm1_Ttype* _Ltype_9;
_Lgvar_8 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Gglobals[_Lvariable_index_7])));
_Ltype_9 = ((struct _Tcm1_Ttype*)((*_Lgvar_8)._Mresolved_type));
if((((*_Lgvar_8)._Mdimension_count != 0) || ((*_Lgvar_8)._Mresolved_depth != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_9))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_11);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cgvar_push);
GP_TRY(0, _Tcm1_Fbc_n32_1,_Lvariable_index_7);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_9)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_int);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_float);
}
GP_TRY(0, _Tcm1_Fbc_inc_dec_arg_2,_Lmode_5, _Ltype_9);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_36_13 = _Ltype_9;
return ret_36_13;
} else {
struct _Tcm1_Tlvar* _Llvar_13;
struct _Tcm1_Ttype* _Ltype_14;
_Llvar_13 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glocals[_Lvariable_index_7])));
_Ltype_14 = ((struct _Tcm1_Ttype*)((*_Llvar_13)._Mresolved_type));
if((*_Llvar_13)._Mdimension_count != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tlibcp1_Fstdout_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_16);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_17);
GP_RETURN(0, gp_reject,);
}
if((*_Llvar_13)._Maddress_taken) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_7);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if((*_Llvar_13)._Mresolved_depth != _Tcm1_Tstars_C0) {
uint32_t _Lelement_size_18;
_Lelement_size_18 = ((uint32_t)(GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Ltype_14, (*_Llvar_13)._Mresolved_depth - ((_Tcm1_Tstars)(1)), &(*_Lnode_0)._Minfo)));
GP_TRY(0, _Tcm1_Fbc_push_usz_1,_Lelement_size_18);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_ptr);
GP_TRY(0, _Tcm1_Fbc_n8_1,_Lmode_5);
(*_Lresult_depth_1) = (*_Llvar_13)._Mresolved_depth;
(*_Lstack_depth_2) = (*_Llvar_13)._Mresolved_depth;
struct _Tcm1_Ttype* ret_56_19 = _Ltype_14;
return ret_56_19;
}
if(!_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_14)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tlibcp1_Fstdout_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_21, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_20);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_19, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_21);
GP_RETURN(0, gp_reject,);
}
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_14)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_int);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_float);
}
GP_TRY(0, _Tcm1_Fbc_inc_dec_arg_2,_Lmode_5, _Ltype_14);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_70_16 = _Ltype_14;
return ret_70_16;
}
if((*_Llvar_13)._Mresolved_depth != _Tcm1_Tstars_C0) {
uint32_t _Lelement_size_22;
_Lelement_size_22 = ((uint32_t)(GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Ltype_14, (*_Llvar_13)._Mresolved_depth - ((_Tcm1_Tstars)(1)), &(*_Lnode_0)._Minfo)));
if(!(*_Lexpr_3)._Mprefix) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_7);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_7);
GP_TRY(0, _Tcm1_Fbc_push_usz_1,_Lelement_size_22);
if((*_Lexpr_3)._Mincrement) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_sub);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_set);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_7);
if(!(*_Lexpr_3)._Mprefix) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpop);
}
(*_Lresult_depth_1) = (*_Llvar_13)._Mresolved_depth;
(*_Lstack_depth_2) = (*_Llvar_13)._Mresolved_depth;
struct _Tcm1_Ttype* ret_93_16 = _Ltype_14;
return ret_93_16;
}
if(!_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_14)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
_Tlibcp1_Fstdout_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_25, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_24);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_25);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_23, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_25);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_25);
GP_RETURN(0, gp_reject,);
}
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_14)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_inc_dec_int);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_inc_dec_float);
}
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_7);
GP_TRY(0, _Tcm1_Fbc_inc_dec_arg_2,_Lmode_5, _Ltype_14);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_108_13 = _Ltype_14;
return ret_108_13;
}
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Ldestination_value_26;
_Tcm1_Tstars _Lobject_depth_27;
_Tcm1_Tstars _Lobject_stack_depth_28;
struct _Tcm1_Ttype* _Lobj_type_29;
_Tcm1_Tid _Lfield_name_30;
struct _Tcm1_Tfield* _Lfield_31;
_Ldestination_value_26 = ((struct _Tcm1_Texpr_field*)(_Ldestination_4));
_Lobj_type_29 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Ldestination_value_26)._Mobj, &_Lobject_depth_27, &_Lobject_stack_depth_28)));
GP_TRY(0, _Tcm1_Fcheck_member_5,&(*_Ldestination_4)._Minfo, _Lobj_type_29, _Lobject_depth_27, (*_Ldestination_value_26)._Mfield_name, (*_Ldestination_value_26)._Marrow);
_Lfield_name_30 = ((_Tcm1_Tid)((*_Ldestination_value_26)._Mfield_name));
_Lfield_31 = ((struct _Tcm1_Tfield*)(_Tcm1_Ttype_Ffind_field_2(_Lobj_type_29, _Lfield_name_30)));
if(_Lfield_31 != NULL) {
struct _Tcm1_Ttype* _Lfield_type_32;
_Lfield_type_32 = ((struct _Tcm1_Ttype*)((*_Lfield_31)._Mresolved_type));
if((((*_Lfield_31)._Mdimension_count != 0) || ((*_Lfield_31)._Mresolved_depth != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_arithmetic_1(_Lfield_type_32))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tlibcp1_Fstdout_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_35, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_34);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_33, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_35);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_push_i32_1,(*_Lfield_31)._Moffset);
if((*_Lfield_31)._Mbit_width != 0) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_int);
GP_TRY(0, _Tcm1_Fbc_n8_1,0xc0 | (_Lmode_5 << 4) | ((uint8_t)((*_Lfield_type_32)._Mkind)));
GP_TRY(0, _Tcm1_Fbc_n8_1,(*_Lfield_31)._Mbit_start);
GP_TRY(0, _Tcm1_Fbc_n8_1,(*_Lfield_31)._Mbit_width);
GP_TRY(0, _Tcm1_Fextract_bits_1,_Lfield_31);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_134_16 = _Lfield_type_32;
return ret_134_16;
}
if(_Tcm1_Ttype_Fis_integer_1(_Lfield_type_32)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_int);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_float);
}
GP_TRY(0, _Tcm1_Fbc_inc_dec_arg_2,_Lmode_5, _Lfield_type_32);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_144_13 = _Lfield_type_32;
return ret_144_13;
}
GP_TRY(0, _Tcm1_Funknown_member_3,&(*_Ldestination_4)._Minfo, _Lobj_type_29, _Lfield_name_30);
break;
case _Tcm1_Texpr_type_Cunary:;
struct _Tcm1_Texpr_unary* _Lpointer_36;
_Tcm1_Tstars _Ldepth_40;
_Tcm1_Tstars _Lrepresentation_41;
struct _Tcm1_Ttype* _Ltype_42;
_Lpointer_36 = ((struct _Tcm1_Texpr_unary*)(_Ldestination_4));
if((!_Tcm1_Gnative || ((*_Lpointer_36)._Mop != _Tcm1_Tunary_op_Cstar))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Tlibcp1_Fstdout_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_39, &_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_38);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_39);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_37, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_39);
GP_RETURN(0, gp_reject,);
}
_Ltype_42 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lpointer_36)._Mexpr, &_Ldepth_40, &_Lrepresentation_41)));
if(((_Ldepth_40 != _Tcm1_Tstars_C1) || !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_42))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_43 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
_Tlibcp1_Fstdout_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_45, &_L_43);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_44);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_43, &_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_45);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_42)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_int);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_float);
}
GP_TRY(0, _Tcm1_Fbc_inc_dec_arg_2,_Lmode_5, _Ltype_42);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_164_10 = _Ltype_42;
return ret_164_10;
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Ldestination_value_46;
_Tcm1_Tstars _Lpointer_depth_47;
struct _Tcm1_Ttype* _Ltype_48;
_Ldestination_value_46 = ((struct _Tcm1_Texpr_index*)(_Ldestination_4));
_Ltype_48 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Fexpr_index_address_2,_Ldestination_value_46, &_Lpointer_depth_47)));
if(((_Lpointer_depth_47 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_48))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_49 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_50 = {0};
struct _Tlibcp1_Tfmt _L_51 = {0};
_Tlibcp1_Fstdout_1(&_L_51);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_51, &_L_49);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_51, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_50);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_51);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_49, &_L_51);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_50, &_L_51);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_51);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_48)) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_int);
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cmem_inc_dec_float);
}
GP_TRY(0, _Tcm1_Fbc_inc_dec_arg_2,_Lmode_5, _Ltype_48);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_182_10 = _Ltype_48;
return ret_182_10;
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_52 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_53 = {0};
struct _Tlibcp1_Tfmt _L_54 = {0};
_Tlibcp1_Fstdout_1(&_L_54);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_54, &_L_52);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_54, ": Increment and decrement require a modifiable arithmetic lvalue\012", 65u, &_L_53);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_54);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_52, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_53, &_L_54);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_54);
GP_RETURN(0, gp_reject,);
break;
}
void* ret_189_4 = NULL;
return ret_189_4;
}
struct _Tcm1_Ttype* _Tcm1_Femit_size_align_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Texpr_size_align* _Lexpr_3;
struct _Tcm1_Ttype* _Ltype_4;
_Tcm1_Tstars _Lpointer_depth_5;
_Tcm1_Tstars _Lvalue_depth_6;
uint32_t _Larray_size_7;
uint32_t _Lvalue_8;
_Lexpr_3 = ((struct _Tcm1_Texpr_size_align*)(_Lnode_0));
_Ltype_4 = ((struct _Tcm1_Ttype*)(NULL));
_Lpointer_depth_5 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
_Lvalue_depth_6 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
_Larray_size_7 = ((uint32_t)(0));
if((*_Lexpr_3)._Moperand == NULL) {
_Ltype_4 = _Tcm1_Ttype_Ffinal_type_3((*_Lexpr_3)._Mdeclared_type, (*_Lexpr_3)._Mdeclared_depth, &_Lpointer_depth_5);
} else {
_Ltype_4 = GP_VALUE(0, _Tcm1_Texpr_Finfer_3,(*_Lexpr_3)._Moperand, &_Lpointer_depth_5, &_Lvalue_depth_6);
_Larray_size_7 = _Tcm1_Fexpr_array_size_1((*_Lexpr_3)._Moperand);
}
_Lvalue_8 = ((uint32_t)(0));
if(((_Larray_size_7 != 0) || (((*_Lexpr_3)._Moperand != NULL) && (_Tcm1_Farray_dimension_count_1((*_Lexpr_3)._Moperand) != 0)))) {
_Lvalue_8 = _Larray_size_7;
} else if(_Lpointer_depth_5 != _Tcm1_Tstars_C0) {
_Lvalue_8 = cm1_target_pointer_size();
} else if((*_Lexpr_3)._Malign) {
_Lvalue_8 = GP_VALUE(0, _Tcm1_Ftype_storage_align_3,_Ltype_4, _Tcm1_Tstars_C0, &(*_Lnode_0)._Minfo);
} else {
_Lvalue_8 = GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Ltype_4, _Tcm1_Tstars_C0, &(*_Lnode_0)._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_push_usz_1,_Lvalue_8);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_191_4 = _Tcm1_Ftarget_size_type_0();
return ret_191_4;
}
struct _Tcm1_Ttype* _Tcm1_Femit_cast_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Texpr_cast* _Lexpr_3;
_Tcm1_Tstars _Lsource_depth_4;
_Tcm1_Tstars _Lsource_stack_depth_5;
struct _Tcm1_Ttype* _Lsrc_type_6;
_Tcm1_Tstars _Ltarget_depth_7;
struct _Tcm1_Ttype* _Ldes_type_8;
_Lexpr_3 = ((struct _Tcm1_Texpr_cast*)(_Lnode_0));
_Lsrc_type_6 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Moperand, &_Lsource_depth_4, &_Lsource_stack_depth_5)));
_Ldes_type_8 = ((struct _Tcm1_Ttype*)(_Tcm1_Ttype_Ffinal_type_3((*_Lexpr_3)._Mdeclared_type, (*_Lexpr_3)._Mdeclared_depth, &_Ltarget_depth_7)));
if((_Tcm1_Gnative && (_Ltarget_depth_7 == _Tcm1_Tstars_C0) && ((*_Ldes_type_8)._Mkind == _Tcm1_Ttype_kind_Cvoid))) {
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_202_7 = _Ldes_type_8;
return ret_202_7;
}
if(((_Lsource_depth_4 == _Tcm1_Tstars_C0) && (_Ltarget_depth_7 == _Tcm1_Tstars_C0))) {
if((_Tcm1_Ttype_Fis_arithmetic_1(_Lsrc_type_6) && _Tcm1_Ttype_Fis_arithmetic_1(_Ldes_type_8))) {
GP_TRY(0, _Tcm1_Fbc_number_convert_2,_Lsrc_type_6, _Ldes_type_8);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_209_10 = _Ldes_type_8;
return ret_209_10;
}
}
if(((_Lsource_depth_4 != _Tcm1_Tstars_C0) && (_Ltarget_depth_7 != _Tcm1_Tstars_C0))) {
(*_Lresult_depth_1) = _Ltarget_depth_7;
(*_Lstack_depth_2) = _Ltarget_depth_7;
struct _Tcm1_Ttype* ret_216_7 = _Ldes_type_8;
return ret_216_7;
}
if(((_Lsource_depth_4 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_integer_1(_Lsrc_type_6) && (_Ltarget_depth_7 != _Tcm1_Tstars_C0))) {
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Tcm1_Ftarget_size_type_0());
(*_Lresult_depth_1) = _Ltarget_depth_7;
(*_Lstack_depth_2) = _Ltarget_depth_7;
struct _Tcm1_Ttype* ret_222_7 = _Ldes_type_8;
return ret_222_7;
}
if(((_Lsource_depth_4 != _Tcm1_Tstars_C0) && (_Ltarget_depth_7 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_integer_1(_Ldes_type_8))) {
GP_TRY(0, _Tcm1_Fbc_int_convert_1,_Ldes_type_8);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_228_7 = _Ldes_type_8;
return ret_228_7;
}
if(((_Lsrc_type_6 != _Ldes_type_8) || (_Lsource_depth_4 != _Ltarget_depth_7))) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lnode_0)._Minfo, "cast", _Ldes_type_8, _Ltarget_depth_7, _Lsrc_type_6, _Lsource_depth_4);
}
(*_Lresult_depth_1) = _Ltarget_depth_7;
(*_Lstack_depth_2) = _Ltarget_depth_7;
struct _Tcm1_Ttype* ret_235_4 = _Ldes_type_8;
return ret_235_4;
}
struct _Tcm1_Ttype* _Tcm1_Femit_assign_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Texpr_assign* _Lexpr_3;
struct _Tcm1_Texpr* _Ltarget_4;
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_40 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_45 = {0};
struct _Tlibcp1_Tfmt _L_46 = {0};
_Lexpr_3 = ((struct _Tcm1_Texpr_assign*)(_Lnode_0));
_Ltarget_4 = ((struct _Tcm1_Texpr*)((*_Lexpr_3)._Mdestination_value));
switch((*_Ltarget_4)._Mtype) {
case _Tcm1_Texpr_type_Cunary:;
struct _Tcm1_Texpr_unary* _Lpointer_5;
_Tcm1_Tstars _Ldepth_9;
_Tcm1_Tstars _Lrepresentation_10;
struct _Tcm1_Ttype* _Ltype_11;
_Lpointer_5 = ((struct _Tcm1_Texpr_unary*)(_Ltarget_4));
if((*_Lpointer_5)._Mop != _Tcm1_Tunary_op_Cstar) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": The left side of an assignment must be writable. Use a variable, member, array element or dereferenced pointer.\012", 114u, &_L_7);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN(0, gp_reject,);
}
_Ltype_11 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lpointer_5)._Mexpr, &_Ldepth_9, &_Lrepresentation_10)));
if(_Ldepth_9 == _Tcm1_Tstars_C0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ": Cannot assign through '*' because ", 36u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_11)._Mkind, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, " is not a pointer.\012", 19u, &_L_15);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_12, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
GP_RETURN(0, gp_reject,);
}
_Ldepth_9--;
struct _Tcm1_Ttype* ret_61_10 = GP_VALUE(0, _Tcm1_Fstore_memory_6,_Lexpr_3, _Ltype_11, _Ldepth_9, false, _Lresult_depth_1, _Lstack_depth_2);
return ret_61_10;
break;
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Lvariable_17;
struct _Tcm1_Tgvar* _Lglobal_18;
_Lvariable_17 = ((struct _Tcm1_Texpr_var*)(_Ltarget_4));
if(!(*_Lvariable_17)._Mglobal) {
struct _Tcm1_Ttype* ret_65_32 = GP_VALUE(0, _Tcm1_Fstore_local_4,_Lnode_0, (*_Lvariable_17)._Mvariable_index, _Lresult_depth_1, _Lstack_depth_2);
return ret_65_32;
}
_Lglobal_18 = ((struct _Tcm1_Tgvar*)((&_Tcm1_Gglobals[(*_Lvariable_17)._Mvariable_index])));
if((*_Lglobal_18)._Mdimension_count != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tlibcp1_Fstdout_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_21, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, ": Arrays are not assignable\012", 28u, &_L_20);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_19, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_21);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cgvar_push);
GP_TRY(0, _Tcm1_Fbc_n32_1,(*_Lvariable_17)._Mvariable_index);
struct _Tcm1_Ttype* ret_73_10 = GP_VALUE(0, _Tcm1_Fstore_memory_6,_Lexpr_3, (*_Lglobal_18)._Mresolved_type, (*_Lglobal_18)._Mresolved_depth, false, _Lresult_depth_1, _Lstack_depth_2);
return ret_73_10;
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Lmember_22;
_Tcm1_Tstars _Ldepth_23;
_Tcm1_Tstars _Lrepresentation_24;
struct _Tcm1_Ttype* _Lowner_25;
struct _Tcm1_Tfield* _Lfield_26;
_Lmember_22 = ((struct _Tcm1_Texpr_field*)(_Ltarget_4));
_Lowner_25 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lmember_22)._Mobj, &_Ldepth_23, &_Lrepresentation_24)));
GP_TRY(0, _Tcm1_Fcheck_member_5,&(*_Ltarget_4)._Minfo, _Lowner_25, _Ldepth_23, (*_Lmember_22)._Mfield_name, (*_Lmember_22)._Marrow);
_Lfield_26 = ((struct _Tcm1_Tfield*)(_Tcm1_Ttype_Ffind_field_2(_Lowner_25, (*_Lmember_22)._Mfield_name)));
if(_Lfield_26 != NULL) {
if((*_Lfield_26)._Mdimension_count != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt _L_29 = {0};
_Tlibcp1_Fstdout_1(&_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_29, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, ": Arrays are not assignable\012", 28u, &_L_28);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_29);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_27, &_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_29);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_29);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_push_i32_1,(*_Lfield_26)._Moffset);
if((*_Lfield_26)._Mbit_width != 0) {
struct _Tcm1_Ttype* _Ltype_30;
_Tcm1_Tstars _Lsrc_depth_31;
_Tcm1_Tstars _Lrepr_32;
struct _Tcm1_Ttype* _Lsource_33;
_Ltype_30 = ((struct _Tcm1_Ttype*)((*_Lfield_26)._Mresolved_type));
if((*_Lexpr_3)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cdup_pair);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Ltype_30);
GP_TRY(0, _Tcm1_Fextract_bits_1,_Lfield_26);
}
_Lsource_33 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Msource_value, &_Lsrc_depth_31, &_Lrepr_32)));
if((*_Lexpr_3)._Mop == _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Lsource_33, _Lsrc_depth_31, false, _Ltype_30, _Tcm1_Tstars_C0, &(*_Lnode_0)._Minfo);
} else {
if(_Lsrc_depth_31 != _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lnode_0)._Minfo, (*_Lexpr_3)._Mop, _Ltype_30, _Tcm1_Tstars_C0);
}
GP_TRY(0, _Tcm1_Fbc_arithmetic_compound_4,(*_Lexpr_3)._Mop, _Ltype_30, _Lsource_33, &(*_Lnode_0)._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_int);
GP_TRY(0, _Tcm1_Fbc_n8_1,0x80 | ((uint8_t)((*_Ltype_30)._Mkind)));
GP_TRY(0, _Tcm1_Fbc_n8_1,(*_Lfield_26)._Mbit_start);
GP_TRY(0, _Tcm1_Fbc_n8_1,(*_Lfield_26)._Mbit_width);
GP_TRY(0, _Tcm1_Fextract_bits_1,_Lfield_26);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_109_16 = _Ltype_30;
return ret_109_16;
}
struct _Tcm1_Ttype* ret_111_13 = GP_VALUE(0, _Tcm1_Fstore_memory_6,_Lexpr_3, (*_Lfield_26)._Mresolved_type, (*_Lfield_26)._Mresolved_depth, true, _Lresult_depth_1, _Lstack_depth_2);
return ret_111_13;
}
GP_TRY(0, _Tcm1_Funknown_member_3,&(*_Ltarget_4)._Minfo, _Lowner_25, (*_Lmember_22)._Mfield_name);
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Lelement_34;
_Tcm1_Tstars _Ldepth_35;
struct _Tcm1_Ttype* _Ltype_36;
_Lelement_34 = ((struct _Tcm1_Texpr_index*)(_Ltarget_4));
_Ltype_36 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Fexpr_index_address_2,_Lelement_34, &_Ldepth_35)));
if((*_Lelement_34)._Mdimension_count != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Tlibcp1_Fstdout_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_39, &_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, ": Arrays are not assignable\012", 28u, &_L_38);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_39);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_37, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_39);
GP_RETURN(0, gp_reject,);
}
struct _Tcm1_Ttype* ret_122_10 = GP_VALUE(0, _Tcm1_Fstore_memory_6,_Lexpr_3, _Ltype_36, _Ldepth_35, false, _Lresult_depth_1, _Lstack_depth_2);
return ret_122_10;
break;
}
_Tlibcp1_Fstdout_1(&_L_46);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_46, &_L_40);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_46, ": The left side of '", 20u, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Fassignment_symbol_1((*_Lexpr_3)._Mop), &_L_46, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_46, "' must be writable. A '", 23u, &_L_43);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2((*_Ltarget_4)._Mtype, &_L_46, &_L_44);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_46, "' expression is not a valid destination.\012", 41u, &_L_45);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_46);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_40, &_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_45, &_L_46);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_46);
GP_RETURN(0, gp_reject,);
void* ret_127_4 = NULL;
return ret_127_4;
}
struct _Tcm1_Ttype* _Tcm1_Femit_conditional_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Texpr_conditional* _Lexpr_3;
_Tcm1_Tstars _Lcondition_depth_4;
_Tcm1_Tstars _Lcondition_stack_depth_5;
struct _Tcm1_Ttype* _Lcondition_type_6;
uint32_t* _Lfalse_jump_ptr_7;
_Tcm1_Tstars _Lactual_then_depth_8;
_Tcm1_Tstars _Lactual_then_stack_depth_9;
struct _Tcm1_Ttype* _Lactual_then_type_10;
uint32_t* _Lend_jump_ptr_11;
_Tcm1_Tstars _Lactual_false_depth_12;
_Tcm1_Tstars _Lactual_false_stack_depth_13;
struct _Tcm1_Ttype* _Lactual_false_type_14;
_Lexpr_3 = ((struct _Tcm1_Texpr_conditional*)(_Lnode_0));
if((*_Lexpr_3)._Mcommon_type == NULL) {
GP_TRY(0, _Tcm1_Fresolve_conditional_2,_Lnode_0, _Lexpr_3);
}
(*_Lresult_depth_1) = (*_Lexpr_3)._Mcommon_depth;
(*_Lstack_depth_2) = (*_Lexpr_3)._Mcommon_stack_depth;
_Lcondition_type_6 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Mcondition, &_Lcondition_depth_4, &_Lcondition_stack_depth_5)));
if(((_Lcondition_depth_4 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Lcondition_type_6))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*(*_Lexpr_3)._Mcondition)._Minfo, "Ternary condition requires a number or pointer", _Lcondition_type_6, _Lcondition_depth_4);
}
if(_Tcm1_Gexpr_discard_bytecode_depth != 0) {
struct _Tcm1_Ttype* ret_69_43 = (*_Lexpr_3)._Mcommon_type;
return ret_69_43;
}
GP_TRY(0, _Tcm1_Fbc_scalar_to_bool_2,_Lcondition_type_6, _Lcondition_depth_4);
_Lfalse_jump_ptr_7 = ((uint32_t*)(GP_VALUE(0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero)));
_Lactual_then_type_10 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Mthen_expr, &_Lactual_then_depth_8, &_Lactual_then_stack_depth_9)));
if((*_Lexpr_3)._Marithmetic) {
GP_TRY(0, _Tcm1_Fbc_number_convert_2,_Lactual_then_type_10, (*_Lexpr_3)._Mcommon_type);
}
_Lend_jump_ptr_11 = ((uint32_t*)(GP_VALUE(0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump)));
_Tcm1_Fbc_jump_end_1(_Lfalse_jump_ptr_7);
_Lactual_false_type_14 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Mfalse_expr, &_Lactual_false_depth_12, &_Lactual_false_stack_depth_13)));
if((*_Lexpr_3)._Marithmetic) {
GP_TRY(0, _Tcm1_Fbc_number_convert_2,_Lactual_false_type_14, (*_Lexpr_3)._Mcommon_type);
}
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_11);
struct _Tcm1_Ttype* ret_86_4 = (*_Lexpr_3)._Mcommon_type;
return ret_86_4;
}
struct _Tcm1_Ttype* _Tcm1_Femit_logical_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Texpr_logical* _Lexpr_3;
_Tcm1_Tstars _Lleft_depth_4;
_Tcm1_Tstars _Lleft_stack_depth_5;
struct _Tcm1_Ttype* _Lleft_type_6;
uint32_t* _Lshort_jump_ptr_10;
_Lexpr_3 = ((struct _Tcm1_Texpr_logical*)(_Lnode_0));
_Lleft_type_6 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Mleft, &_Lleft_depth_4, &_Lleft_stack_depth_5)));
if(((_Lleft_depth_4 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Lleft_type_6))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2((*_Lexpr_3)._Mleft, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ": Logical operator requires scalar operands\012", 44u, &_L_8);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_scalar_to_bool_2,_Lleft_type_6, _Lleft_depth_4);
_Lshort_jump_ptr_10 = ((uint32_t*)(GP_VALUE(0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump_if_zero)));
if((*_Lexpr_3)._Mis_and) {
_Tcm1_Tstars _Lright_depth_11;
_Tcm1_Tstars _Lright_stack_depth_12;
struct _Tcm1_Ttype* _Lright_type_13;
uint32_t* _Lend_jump_ptr_17;
_Lright_type_13 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Mright, &_Lright_depth_11, &_Lright_stack_depth_12)));
if(((_Lright_depth_11 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Lright_type_13))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2((*_Lexpr_3)._Mright, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ": Logical operator requires scalar operands\012", 44u, &_L_15);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_scalar_to_bool_2,_Lright_type_13, _Lright_depth_11);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clogical_not);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clogical_not);
_Lend_jump_ptr_17 = ((uint32_t*)(GP_VALUE(0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump)));
_Tcm1_Fbc_jump_end_1(_Lshort_jump_ptr_10);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_17);
} else {
uint32_t* _Lend_jump_ptr_18;
_Tcm1_Tstars _Lright_depth_19;
_Tcm1_Tstars _Lright_stack_depth_20;
struct _Tcm1_Ttype* _Lright_type_21;
GP_TRY(0, _Tcm1_Fbc_push_i32_1,1);
_Lend_jump_ptr_18 = ((uint32_t*)(GP_VALUE(0, _Tcm1_Fbc_jump_begin_1,_Tcm1_Top_Cjump)));
_Tcm1_Fbc_jump_end_1(_Lshort_jump_ptr_10);
_Lright_type_21 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Mright, &_Lright_depth_19, &_Lright_stack_depth_20)));
if(((_Lright_depth_19 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Lright_type_21))) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt _L_24 = {0};
_Tlibcp1_Fstdout_1(&_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2((*_Lexpr_3)._Mright, &_L_24, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_24, ": Logical operator requires scalar operands\012", 44u, &_L_23);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_24);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_22, &_L_24);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_24);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_24);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_scalar_to_bool_2,_Lright_type_21, _Lright_depth_19);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clogical_not);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clogical_not);
_Tcm1_Fbc_jump_end_1(_Lend_jump_ptr_18);
}
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_127_4 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci32];
return ret_127_4;
}
struct _Tcm1_Ttype* _Tcm1_Femit_math_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Texpr_math* _Lexpr_3;
_Tcm1_Tstars _Lleft_depth_4;
_Tcm1_Tstars _Lleft_stack_depth_5;
struct _Tcm1_Ttype* _Lleft_type_6;
_Tcm1_Tstars _Lright_depth_7;
_Tcm1_Tstars _Lright_stack_depth_8;
struct _Tcm1_Ttype* _Lright_type_9;
bool _Lcomparison_10;
_Lexpr_3 = ((struct _Tcm1_Texpr_math*)(_Lnode_0));
_Lleft_type_6 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Mleft, &_Lleft_depth_4, &_Lleft_stack_depth_5)));
_Lright_type_9 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_3)._Mright, &_Lright_depth_7, &_Lright_stack_depth_8)));
_Lcomparison_10 = ((bool)((((*_Lexpr_3)._Mop >= _Tcm1_Tmath_op_Clt) && ((*_Lexpr_3)._Mop <= _Tcm1_Tmath_op_Cne))));
if(((_Lleft_depth_4 == _Tcm1_Tstars_C0) && (_Lright_depth_7 == _Tcm1_Tstars_C0))) {
if((_Tcm1_Ttype_Fis_arithmetic_1(_Lleft_type_6) && _Tcm1_Ttype_Fis_arithmetic_1(_Lright_type_9))) {
struct _Tcm1_Ttype* _Lresult_type_12;
if((_Tcm1_Ttype_Fis_floating_1(_Lleft_type_6) || _Tcm1_Ttype_Fis_floating_1(_Lright_type_9))) {
struct _Tcm1_Ttype* _Lresult_type_11;
if((((*_Lexpr_3)._Mop > _Tcm1_Tmath_op_Cdiv) && !_Lcomparison_10)) {
GP_TRY(0, _Tcm1_Fmath_error_6,_Lexpr_3, "requires integer operands", _Lleft_type_6, _Lleft_depth_4, _Lright_type_9, _Lright_depth_7);
}
_Lresult_type_11 = ((struct _Tcm1_Ttype*)(_Tcm1_Farithmetic_common_type_2(_Lleft_type_6, _Lright_type_9)));
GP_TRY(0, _Tcm1_Fbc_float_binary_4,(*_Lexpr_3)._Mop, _Lleft_type_6, _Lright_type_9, _Lresult_type_11);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
if(_Lcomparison_10) {
struct _Tcm1_Ttype* ret_145_29 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci32];
return ret_145_29;
}
struct _Tcm1_Ttype* ret_146_13 = _Lresult_type_11;
return ret_146_13;
}
_Lresult_type_12 = ((struct _Tcm1_Ttype*)(_Tcm1_Finteger_common_type_2(_Lleft_type_6, _Lright_type_9)));
if((((*_Lexpr_3)._Mop == _Tcm1_Tmath_op_Cshl) || ((*_Lexpr_3)._Mop == _Tcm1_Tmath_op_Cshr))) {
_Lresult_type_12 = _Tcm1_Ttype_Finteger_promote_1(_Lleft_type_6);
}
GP_TRY(0, _Tcm1_Fbc_int_binary_2,(*_Lexpr_3)._Mop, _Lresult_type_12);
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
if(_Lcomparison_10) {
struct _Tcm1_Ttype* ret_155_26 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci32];
return ret_155_26;
}
struct _Tcm1_Ttype* ret_156_10 = _Lresult_type_12;
return ret_156_10;
}
GP_TRY(0, _Tcm1_Fmath_error_6,_Lexpr_3, "requires arithmetic operands", _Lleft_type_6, _Lleft_depth_4, _Lright_type_9, _Lright_depth_7);
}
if(_Lcomparison_10) {
bool _Lpointers_compatible_13;
_Lpointers_compatible_13 = ((bool)(((_Lleft_depth_4 == _Lright_depth_7) && (_Lleft_depth_4 != _Tcm1_Tstars_C0) && (_Lleft_type_6 == _Lright_type_9))));
if(((((*_Lexpr_3)._Mop == _Tcm1_Tmath_op_Ceq) || ((*_Lexpr_3)._Mop == _Tcm1_Tmath_op_Cne)) && (((_Lleft_depth_4 == _Tcm1_Tstars_C1) && ((*_Lleft_type_6)._Mkind == _Tcm1_Ttype_kind_Cvoid) && (_Lright_depth_7 != _Tcm1_Tstars_C0)) || ((_Lright_depth_7 == _Tcm1_Tstars_C1) && ((*_Lright_type_9)._Mkind == _Tcm1_Ttype_kind_Cvoid) && (_Lleft_depth_4 != _Tcm1_Tstars_C0)) || ((_Lleft_depth_4 != _Tcm1_Tstars_C0) && (_Lright_depth_7 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_integer_1(_Lright_type_9) && _Tcm1_Fexpr_is_zero_1((*_Lexpr_3)._Mright)) || ((_Lright_depth_7 != _Tcm1_Tstars_C0) && (_Lleft_depth_4 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_integer_1(_Lleft_type_6) && _Tcm1_Fexpr_is_zero_1((*_Lexpr_3)._Mleft))))) {
_Lpointers_compatible_13 = true;
}
if(!_Lpointers_compatible_13) {
GP_TRY(0, _Tcm1_Fmath_error_6,_Lexpr_3, "cannot compare these pointer types", _Lleft_type_6, _Lleft_depth_4, _Lright_type_9, _Lright_depth_7);
}
GP_TRY(0, _Tcm1_Fbc_int_binary_2,(*_Lexpr_3)._Mop, _Tcm1_Ftarget_size_type_0());
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_179_7 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci32];
return ret_179_7;
}
if((_Tcm1_Gnative && ((*_Lexpr_3)._Mop == _Tcm1_Tmath_op_Csub) && (_Lleft_depth_4 != _Tcm1_Tstars_C0) && (_Lleft_depth_4 == _Lright_depth_7) && (_Lleft_type_6 == _Lright_type_9))) {
uint32_t _Lstride_14;
struct _Tcm1_Ttype* _Ldiff_15;
_Lstride_14 = ((uint32_t)(GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Lleft_type_6, _Lleft_depth_4 - ((_Tcm1_Tstars)(1)), &(*_Lnode_0)._Minfo)));
_Ldiff_15 = ((struct _Tcm1_Ttype*)(_Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci64]));
GP_TRY(0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Csub, _Ldiff_15);
if(_Lstride_14 != 1) {
GP_TRY(0, _Tcm1_Fbc_push_i32_1,_Lstride_14);
GP_TRY(0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cdiv, _Ldiff_15);
}
(*_Lresult_depth_1) = _Tcm1_Tstars_C0;
(*_Lstack_depth_2) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_191_7 = _Ldiff_15;
return ret_191_7;
}
if(((_Lleft_depth_4 != _Tcm1_Tstars_C0) && (_Lright_depth_7 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_integer_1(_Lright_type_9))) {
uint32_t _Lelement_size_16;
_Lelement_size_16 = ((uint32_t)(GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Lleft_type_6, _Lleft_depth_4 - ((_Tcm1_Tstars)(1)), &(*_Lnode_0)._Minfo)));
GP_TRY(0, _Tcm1_Fbc_push_i32_1,_Lelement_size_16);
GP_TRY(0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cmul, _Tcm1_Ftarget_size_type_0());
if((*_Lexpr_3)._Mop == _Tcm1_Tmath_op_Cadd) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
(*_Lresult_depth_1) = _Lleft_depth_4;
(*_Lstack_depth_2) = _Lleft_stack_depth_5;
struct _Tcm1_Ttype* ret_202_10 = _Lleft_type_6;
return ret_202_10;
} else if((*_Lexpr_3)._Mop == _Tcm1_Tmath_op_Csub) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_sub);
(*_Lresult_depth_1) = _Lleft_depth_4;
(*_Lstack_depth_2) = _Lleft_stack_depth_5;
struct _Tcm1_Ttype* ret_207_10 = _Lleft_type_6;
return ret_207_10;
}
}
GP_TRY(0, _Tcm1_Fmath_error_6,_Lexpr_3, "does not support this pointer arithmetic", _Lleft_type_6, _Lleft_depth_4, _Lright_type_9, _Lright_depth_7);
void* ret_211_4 = NULL;
return ret_211_4;
}
void _Tlibcp1_Tfmt_Ff_reserve_Texpr_type_1_2(_Tcm1_Texpr_type _Ltype_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Texpr_type_Fcp1_name_1(_Ltype_0), _Lfmt_1, _Lf_2);
}
void _Tcm1_Fmismatch_6(struct _Tcm1_Tline_info* _Llocation_0, char* _Lcontext_1, struct _Tcm1_Ttype* _Lexpected_2, _Tcm1_Tstars _Ldepth_3, struct _Tcm1_Ttype* _Lactual_4, _Tcm1_Tstars _Lgot_5) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdbuf_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_10, &_L_6);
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
void _Tcm1_Frequires_type_4(struct _Tcm1_Tline_info* _Llocation_0, char* _Lreason_1, struct _Tcm1_Ttype* _Lt_2, _Tcm1_Tstars _Lstars_3) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdbuf_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_8, &_L_4);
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
void _Tcm1_Fbc_scalar_to_bool_2(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tstars _Lstars_1) {
if(((_Lstars_1 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_floating_1(_Ltype_0))) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cfloat_to_bool);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,((uint8_t)((*_Ltype_0)._Mkind)));
}
}
uint32_t* _Tcm1_Fbc_jump_begin_1(_Tcm1_Top _Lop_0) {
uint32_t* _Lptr_1;
GP_TRY(0, _Tcm1_Fbc_op_1,_Lop_0);
_Lptr_1 = ((uint32_t*)(_Tcm1_Gcode_cursor._Mp4));
GP_TRY(0, _Tcm1_Fbc_n32_1,0);
uint32_t* ret_118_4 = _Lptr_1;
return ret_118_4;
}
void _Tcm1_Fbc_jump_end_1(uint32_t* _Lptr_0) {
_Tcm1_Fbc_jump_set_2(_Lptr_0, _Tcm1_Gcode_cursor._Mpos);
}
void _Tcm1_Fcontrol_output_push_2(_Tcm1_Tcontrol_kind _Lkind_0, struct _Tcm1_Tline_info* _Llocation_1) {
struct _Tcm1_Tcontrol_frame* _Lframe_7;
if(_Tcm1_Gcontrol_depth >= _Tcm1_Ccontrol_stack_limit) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_1, &_L_6, &_L_2);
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
_Lframe_7 = ((struct _Tcm1_Tcontrol_frame*)((&_Tcm1_Gcontrol_stack[_Tcm1_Gcontrol_depth++])));
(*_Lframe_7)._Mkind = _Lkind_0;
(*_Lframe_7)._Mbreak_start = _Tcm1_Gbreak_count;
(*_Lframe_7)._Mcontinue_start = _Tcm1_Gcontinue_count;
}
void _Tcm1_Fstmt_loop_condition_output_1(struct _Tcm1_Texpr* _Lexpr_0) {
_Tcm1_Tstars _Lpointer_depth_1;
_Tcm1_Tstars _Lvalue_depth_2;
struct _Tcm1_Ttype* _Ltype_3;
_Ltype_3 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Foutput_3,_Lexpr_0, &_Lpointer_depth_1, &_Lvalue_depth_2)));
if(((_Lpointer_depth_1 == _Tcm1_Tstars_C0) && !_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_3))) {
GP_TRY((void)0, _Tcm1_Frequires_type_4,&(*_Lexpr_0)._Minfo, "Loop condition requires a number or pointer", _Ltype_3, _Lpointer_depth_1);
}
GP_TRY((void)0, _Tcm1_Fbc_scalar_to_bool_2,_Ltype_3, _Lpointer_depth_1);
}
void _Tcm1_Fbc_jump_to_2(_Tcm1_Top _Lop_0, size_t _Ltarget_1) {
uint32_t* _Lptr_2;
_Lptr_2 = ((uint32_t*)(GP_VALUE((void)0, _Tcm1_Fbc_jump_begin_1,_Lop_0)));
_Tcm1_Fbc_jump_set_2(_Lptr_2, _Ltarget_1);
}
void _Tcm1_Fcontrol_output_pop_3(size_t _Lbreak_target_0, size_t _Lcontinue_target_1, bool _Lhas_continue_2) {
struct _Tcm1_Tcontrol_frame* _Lframe_3;
_Lframe_3 = ((struct _Tcm1_Tcontrol_frame*)((&_Tcm1_Gcontrol_stack[(_Tcm1_Gcontrol_depth - 1)])));
uint32_t _Li_4;
_Li_4 = ((uint32_t)((*_Lframe_3)._Mbreak_start));
for(int i = _Tcm1_Gbreak_count - (*_Lframe_3)._Mbreak_start; i > 0; ) {
i --;
_Tcm1_Fbc_jump_set_2(_Tcm1_Gpending_breaks[_Li_4], _Lbreak_target_0);
continue_0:;
_Li_4++;
}
break_0:;
_Tcm1_Gbreak_count = (*_Lframe_3)._Mbreak_start;
if(_Lhas_continue_2) {
uint32_t _Li_5;
_Li_5 = ((uint32_t)((*_Lframe_3)._Mcontinue_start));
for(int i = _Tcm1_Gcontinue_count - (*_Lframe_3)._Mcontinue_start; i > 0; ) {
i --;
_Tcm1_Fbc_jump_set_2(_Tcm1_Gpending_continues[_Li_5], _Lcontinue_target_1);
continue_1:;
_Li_5++;
}
break_1:;
_Tcm1_Gcontinue_count = (*_Lframe_3)._Mcontinue_start;
}
_Tcm1_Gcontrol_depth--;
}
void _Tcm1_Fbc_int_convert_1(struct _Tcm1_Ttype* _Ltype_0) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cint_convert);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,((uint8_t)((*_Ltype_0)._Mkind)));
}
void _Tcm1_Fbc_int_binary_2(_Tcm1_Tmath_op _Lop_0, struct _Tcm1_Ttype* _Ltype_1) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cint_binary);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,(((uint8_t)(_Lop_0)) << 4) | ((uint8_t)((*_Ltype_1)._Mkind)));
}
bool _Tcm1_Ttype_Fis_floating_1(struct _Tcm1_Ttype* _Ltype_0) {
bool ret_50_7 = (((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cf32) || ((*_Ltype_0)._Mkind == _Tcm1_Ttype_kind_Cf64));
return ret_50_7;
}
void _Tcm1_Fbc_zero_0() {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_zero);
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
void _Tcm1_Fcheck_member_5(struct _Tcm1_Tline_info* _Llocation_0, struct _Tcm1_Ttype* _Lt_1, _Tcm1_Tstars _Ldepth_2, _Tcm1_Tid _Lfield_3, bool _Larrow_4) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
if((_Tcm1_Ttype_Fis_aggregate_1(_Lt_1) && (((_Ldepth_2 == _Tcm1_Tstars_C0) && !_Larrow_4) || ((_Ldepth_2 == _Tcm1_Tstars_C1) && _Larrow_4)))) {
return;
}
_Tlibcp1_Fstdbuf_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_9, &_L_5);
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
struct _Tcm1_Tfield* _Tcm1_Ttype_Ffind_field_2(struct _Tcm1_Ttype* _Ltype_0, _Tcm1_Tid _Lname_1) {
if((*_Ltype_0)._Mfield_count <= _Tcm1_Clinear_field_limit) {
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_Ltype_0)._Mfield_count; i > 0; ) {
i --;
if((*_Ltype_0)._Mfields[_Li_2]._Mname == _Lname_1) {
struct _Tcm1_Tfield* ret_31_46 = &(*_Ltype_0)._Mfields[_Li_2];
return ret_31_46;
}
continue_0:;
_Li_2++;
}
break_0:;
} else {
uint16_t _Lslot_3;
_Lslot_3 = ((uint16_t)((*_Ltype_0)._Mfields[(((uint32_t)(_Lname_1)) % (*_Ltype_0)._Mfield_count)]._Mbucket));
while(_Lslot_3 != 0) {
struct _Tcm1_Tfield* _Lfield_4;
_Lfield_4 = ((struct _Tcm1_Tfield*)((&(*_Ltype_0)._Mfields[(_Lslot_3 - 1)])));
if((*_Lfield_4)._Mname == _Lname_1) {
struct _Tcm1_Tfield* ret_37_37 = _Lfield_4;
return ret_37_37;
}
_Lslot_3 = (*_Lfield_4)._Mnext_field;
continue_1:;
}
break_1:;
}
void* ret_41_7 = NULL;
return ret_41_7;
}
void _Tcm1_Fbc_push_i32_1(int32_t _Lval_0) {
if(_Lval_0 == 0) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_zero);
} else {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_i32);
GP_TRY((void)0, _Tcm1_Fbc_n32_1,_Lval_0);
}
}
void _Tcm1_Funknown_member_3(struct _Tcm1_Tline_info* _Llocation_0, struct _Tcm1_Ttype* _Lt_1, _Tcm1_Tid _Lname_2) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_5, &_L_3);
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
if((*_Lt_1)._Mfield_count != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdbuf_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, " Available members: ", 20u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_11);
int32_t _Li_12;
_Li_12 = ((int32_t)(0));
for(int i = (*_Lt_1)._Mfield_count; i > 0; ) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lt_1)._Mfields[_Li_12]._Mname, &_L_18, &_L_17);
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
struct _Tcm1_Ttype* _Tcm1_Fexpr_index_address_2(struct _Tcm1_Texpr_index* _Lexpr_0, _Tcm1_Tstars* _Lresult_depth_1) {
_Tcm1_Tstars _Lobject_depth_2;
_Tcm1_Tstars _Lobject_stack_depth_3;
struct _Tcm1_Ttype* _Ltype_4;
_Tcm1_Tstars _Lindex_depth_5;
_Tcm1_Tstars _Lindex_stack_depth_6;
struct _Tcm1_Ttype* _Lindex_type_7;
uint32_t _Ldimension_count_8;
uint32_t _Lelement_size_9;
_Ltype_4 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_0)._Mobj, &_Lobject_depth_2, &_Lobject_stack_depth_3)));
if(_Lobject_depth_2 == _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*_Lexpr_0)._Mbase._Minfo, "Indexing requires an array or pointer", _Ltype_4, _Lobject_depth_2);
}
_Lindex_type_7 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_0)._Mindex, &_Lindex_depth_5, &_Lindex_stack_depth_6)));
if(((_Lindex_depth_5 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_integer_1(_Lindex_type_7))) {
GP_TRY(0, _Tcm1_Frequires_type_4,&(*(*_Lexpr_0)._Mindex)._Minfo, "Array index requires an integer", _Lindex_type_7, _Lindex_depth_5);
}
_Ldimension_count_8 = ((uint32_t)(_Tcm1_Farray_dimension_count_1((*_Lexpr_0)._Mobj)));
_Lelement_size_9 = ((uint32_t)(0));
if(_Ldimension_count_8 != 0) {
uint32_t _Larray_dim_start_10;
uint32_t _Louter_len_11;
_Larray_dim_start_10 = ((uint32_t)(_Tcm1_Fexpr_array_dim_start_1((*_Lexpr_0)._Mobj)));
_Louter_len_11 = ((uint32_t)(_Tcm1_Gdimensions[_Larray_dim_start_10]));
(*_Lexpr_0)._Marray_dim_start = (_Larray_dim_start_10 + 1);
(*_Lexpr_0)._Mdimension_count = (_Ldimension_count_8 - 1);
if(_Louter_len_11 != 0) {
(*_Lexpr_0)._Marray_size = (_Tcm1_Fexpr_array_size_1((*_Lexpr_0)._Mobj) / _Louter_len_11);
} else {
(*_Lexpr_0)._Marray_size = GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Ltype_4, _Lobject_depth_2 - ((_Tcm1_Tstars)(1)), &(*_Lexpr_0)._Mbase._Minfo);
int32_t _Li_12;
_Li_12 = ((int32_t)(0));
for(int i = (*_Lexpr_0)._Mdimension_count; i > 0; ) {
i --;
uint32_t _Ldim_13;
_Ldim_13 = ((uint32_t)(_Tcm1_Gdimensions[((*_Lexpr_0)._Marray_dim_start + _Li_12)]));
if(((_Ldim_13 != 0) && ((*_Lexpr_0)._Marray_size > (0xffffffff / _Ldim_13)))) {
GP_TRY(0, _Tcm1_Fconstant_error_2,&(*_Lexpr_0)._Mbase._Minfo, "Array stride is too large");
}
(*_Lexpr_0)._Marray_size *= _Ldim_13;
continue_0:;
_Li_12++;
}
break_0:;
}
_Lelement_size_9 = (*_Lexpr_0)._Marray_size;
if((*_Lexpr_0)._Mdimension_count != 0) {
(*_Lresult_depth_1) = _Lobject_depth_2;
} else {
(*_Lresult_depth_1) = (_Lobject_depth_2 - ((_Tcm1_Tstars)(1)));
}
} else {
(*_Lresult_depth_1) = (_Lobject_depth_2 - ((_Tcm1_Tstars)(1)));
_Lelement_size_9 = GP_VALUE(0, _Tcm1_Ftype_storage_size_3,_Ltype_4, *_Lresult_depth_1, &(*_Lexpr_0)._Mbase._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_push_i32_1,_Lelement_size_9);
GP_TRY(0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cmul, _Tcm1_Ftarget_size_type_0());
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
struct _Tcm1_Ttype* ret_113_4 = _Ltype_4;
return ret_113_4;
}
void _Tcm1_Fbc_push_mem_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0) {
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_0)) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_int);
} else {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_mem_float);
}
GP_TRY((void)0, _Tcm1_Fbc_n8_1,((uint8_t)((*_Ltype_0)._Mkind)));
}
void _Tcm1_Fextract_bits_1(struct _Tcm1_Tfield* _Lmember_0) {
struct _Tcm1_Ttype* _Lwide_1;
_Lwide_1 = ((struct _Tcm1_Ttype*)(_Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu64]));
GP_TRY((void)0, _Tcm1_Fbc_push_i32_1,64 - ((*_Lmember_0)._Mbit_start + (*_Lmember_0)._Mbit_width));
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cshl, _Lwide_1);
if(_Tcm1_Ttype_Fis_signed_integer_1((*_Lmember_0)._Mresolved_type)) {
_Lwide_1 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Ci64];
}
GP_TRY((void)0, _Tcm1_Fbc_push_i32_1,64 - (*_Lmember_0)._Mbit_width);
GP_TRY((void)0, _Tcm1_Fbc_int_binary_2,_Tcm1_Tmath_op_Cshr, _Lwide_1);
}
void _Tcm1_Fbc_inc_dec_arg_2(uint8_t _Lmode_0, struct _Tcm1_Ttype* _Ltype_1) {
GP_TRY((void)0, _Tcm1_Fbc_n8_1,(_Lmode_0 << 4) | ((uint8_t)((*_Ltype_1)._Mkind)));
}
struct _Tcm1_Ttype* _Tcm1_Texpr_Finfer_3(struct _Tcm1_Texpr* _Lnode_0, _Tcm1_Tstars* _Lresult_depth_1, _Tcm1_Tstars* _Lstack_depth_2) {
struct _Tcm1_Ttype* _Ltype_3;
_Tcm1_Gexpr_discard_bytecode_depth++;
_Ltype_3 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,_Lnode_0, _Lresult_depth_1, _Lstack_depth_2)));
_Tcm1_Gexpr_discard_bytecode_depth--;
struct _Tcm1_Ttype* ret_11_7 = _Ltype_3;
return ret_11_7;
}
uint32_t _Tcm1_Fexpr_array_size_1(struct _Tcm1_Texpr* _Lexpr_0) {
switch((*_Lexpr_0)._Mtype) {
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Lvar_1;
_Lvar_1 = ((struct _Tcm1_Texpr_var*)(_Lexpr_0));
if((*_Lvar_1)._Mglobal) {
uint32_t ret_49_13 = _Tcm1_Gglobals[(*_Lvar_1)._Mvariable_index]._Marray_size;
return ret_49_13;
}
uint32_t ret_51_10 = _Tcm1_Glocals[(*_Lvar_1)._Mvariable_index]._Marray_size;
return ret_51_10;
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Lfield_2;
_Lfield_2 = ((struct _Tcm1_Texpr_field*)(_Lexpr_0));
uint32_t ret_55_10 = (*_Lfield_2)._Marray_size;
return ret_55_10;
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Lindex_3;
_Lindex_3 = ((struct _Tcm1_Texpr_index*)(_Lexpr_0));
if((*_Lindex_3)._Mdimension_count != 0) {
uint32_t ret_60_13 = (*_Lindex_3)._Marray_size;
return ret_60_13;
}
break;
case _Tcm1_Texpr_type_Cstring:;
struct _Tcm1_Texpr_string* _Lstring_4;
_Lstring_4 = ((struct _Tcm1_Texpr_string*)(_Lexpr_0));
uint32_t ret_65_10 = (*_Lstring_4)._Mstr_len + 1;
return ret_65_10;
break;
}
int32_t ret_68_4 = 0;
return ret_68_4;
}
uint32_t _Tcm1_Farray_dimension_count_1(struct _Tcm1_Texpr* _Lexpr_0) {
switch((*_Lexpr_0)._Mtype) {
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Lvar_1;
_Lvar_1 = ((struct _Tcm1_Texpr_var*)(_Lexpr_0));
if((*_Lvar_1)._Mglobal) {
uint32_t ret_29_13 = _Tcm1_Gglobals[(*_Lvar_1)._Mvariable_index]._Mdimension_count;
return ret_29_13;
}
uint32_t ret_31_10 = _Tcm1_Glocals[(*_Lvar_1)._Mvariable_index]._Mdimension_count;
return ret_31_10;
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Lfield_2;
_Lfield_2 = ((struct _Tcm1_Texpr_field*)(_Lexpr_0));
uint32_t ret_35_10 = (*_Lfield_2)._Mdimension_count;
return ret_35_10;
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Lindex_3;
_Lindex_3 = ((struct _Tcm1_Texpr_index*)(_Lexpr_0));
uint32_t ret_39_10 = (*_Lindex_3)._Mdimension_count;
return ret_39_10;
break;
}
int32_t ret_42_4 = 0;
return ret_42_4;
}
struct _Tcm1_Ttype* _Tcm1_Ftarget_size_type_0() {
if(cm1_target_pointer_size() == 8) {
struct _Tcm1_Ttype* ret_130_36 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu64];
return ret_130_36;
}
struct _Tcm1_Ttype* ret_131_4 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu32];
return ret_131_4;
}
struct _Tcm1_Ttype* _Tcm1_Fstore_memory_6(struct _Tcm1_Texpr_assign* _Lexpr_0, struct _Tcm1_Ttype* _Ltype_1, _Tcm1_Tstars _Lstars_2, bool _Lfield_offset_3, _Tcm1_Tstars* _Lresult_depth_4, _Tcm1_Tstars* _Lstack_depth_5) {
struct _Tcm1_Tline_info* _Llocation_6;
_Tcm1_Tstars _Ldepth_13;
_Tcm1_Tstars _Lrepresentation_14;
struct _Tcm1_Ttype* _Lsource_15;
_Llocation_6 = ((struct _Tcm1_Tline_info*)((&(*_Lexpr_0)._Mbase._Minfo)));
(*_Lresult_depth_4) = _Lstars_2;
(*_Lstack_depth_5) = _Lstars_2;
if(((_Lstars_2 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_aggregate_1(_Ltype_1))) {
_Tcm1_Tstars _Ldepth_7;
_Tcm1_Tstars _Lrepresentation_8;
struct _Tcm1_Ttype* _Lsource_9;
if((*_Lexpr_0)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,_Llocation_6, (*_Lexpr_0)._Mop, _Ltype_1, _Lstars_2);
}
if(_Lfield_offset_3) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Caddr_add);
}
_Lsource_9 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_0)._Msource_value, &_Ldepth_7, &_Lrepresentation_8)));
if(((_Lsource_9 != _Ltype_1) || (_Ldepth_7 != _Tcm1_Tstars_C0))) {
GP_TRY(0, _Tcm1_Fmismatch_6,_Llocation_6, "assignment", _Ltype_1, _Tcm1_Tstars_C0, _Lsource_9, _Ldepth_7);
}
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Ltype_1)._Msize);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccopy_mem);
(*_Lstack_depth_5) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_20_7 = _Ltype_1;
return ret_20_7;
}
if(!_Lfield_offset_3) {
GP_TRY(0, _Tcm1_Fbc_zero_0,);
}
if(_Lstars_2 != _Tcm1_Tstars_C0) {
_Tcm1_Tstars _Ldepth_10;
_Tcm1_Tstars _Lrepresentation_11;
struct _Tcm1_Ttype* _Lsource_12;
if((*_Lexpr_0)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,_Llocation_6, (*_Lexpr_0)._Mop, _Ltype_1, _Lstars_2);
}
_Lsource_12 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_0)._Msource_value, &_Ldepth_10, &_Lrepresentation_11)));
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Lsource_12, _Ldepth_10, _Tcm1_Fexpr_is_zero_1((*_Lexpr_0)._Msource_value), _Ltype_1, _Lstars_2, _Llocation_6);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_ptr);
struct _Tcm1_Ttype* ret_28_7 = _Ltype_1;
return ret_28_7;
}
if(!_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_1)) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,_Llocation_6, (*_Lexpr_0)._Mop, _Ltype_1, _Lstars_2);
}
if((*_Lexpr_0)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cdup_pair);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Ltype_1);
}
_Lsource_15 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_0)._Msource_value, &_Ldepth_13, &_Lrepresentation_14)));
if(_Ldepth_13 != _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Fmismatch_6,_Llocation_6, "assignment", _Ltype_1, _Tcm1_Tstars_C0, _Lsource_15, _Ldepth_13);
}
if((*_Lexpr_0)._Mop == _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Lsource_15, _Ldepth_13, _Tcm1_Fexpr_is_zero_1((*_Lexpr_0)._Msource_value), _Ltype_1, _Tcm1_Tstars_C0, _Llocation_6);
} else {
GP_TRY(0, _Tcm1_Fbc_arithmetic_compound_4,(*_Lexpr_0)._Mop, _Ltype_1, _Lsource_15, _Llocation_6);
}
GP_TRY(0, _Tcm1_Fbc_set_mem_arithmetic_1,_Ltype_1);
struct _Tcm1_Ttype* ret_43_4 = _Ltype_1;
return ret_43_4;
}
struct _Tcm1_Ttype* _Tcm1_Fstore_local_4(struct _Tcm1_Texpr* _Lnode_0, uint32_t _Lvariable_index_1, _Tcm1_Tstars* _Lresult_depth_2, _Tcm1_Tstars* _Lstack_depth_3) {
struct _Tcm1_Texpr_assign* _Lexpr_4;
struct _Tcm1_Tlvar* _Llvar_5;
struct _Tcm1_Ttype* _Ltype_9;
_Tcm1_Tstars _Lstars_10;
_Lexpr_4 = ((struct _Tcm1_Texpr_assign*)(_Lnode_0));
_Llvar_5 = ((struct _Tcm1_Tlvar*)((&_Tcm1_Glocals[_Lvariable_index_1])));
if((*_Llvar_5)._Mdimension_count != 0) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
if((*_Lexpr_4)._Msource_value == NULL) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_1);
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Llvar_5)._Marray_size);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Czero_mem);
(*_Lresult_depth_2) = ((*_Llvar_5)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
(*_Lstack_depth_3) = ((*_Llvar_5)._Mresolved_depth + ((_Tcm1_Tstars)(1)));
struct _Tcm1_Ttype* ret_143_10 = (*_Llvar_5)._Mresolved_type;
return ret_143_10;
}
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ": Arrays are not assignable\012", 28u, &_L_7);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN(0, gp_reject,);
}
_Ltype_9 = ((struct _Tcm1_Ttype*)((*_Llvar_5)._Mresolved_type));
_Lstars_10 = ((_Tcm1_Tstars)((*_Llvar_5)._Mresolved_depth));
if(((*_Llvar_5)._Maddress_taken && ((_Lstars_10 != _Tcm1_Tstars_C0) || !_Tcm1_Ttype_Fis_aggregate_1(_Ltype_9)))) {
_Tcm1_Tstars _Lright_depth_28;
_Tcm1_Tstars _Lright_stack_depth_29;
struct _Tcm1_Ttype* _Lsource_type_30;
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_1);
GP_TRY(0, _Tcm1_Fbc_zero_0,);
if((*_Lexpr_4)._Msource_value == NULL) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_zero);
if(_Lstars_10 == _Tcm1_Tstars_C0) {
if(!_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_9)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tlibcp1_Fstdout_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_17, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, ": Cannot assign to an address-taken local of type ", 50u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_9)._Mkind, &_L_17, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, " declared at ", 13u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Llvar_5)._Minfo, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, ".\012", 2u, &_L_16);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_11, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_17);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_17);
GP_RETURN(0, gp_reject,);
}
GP_TRY(0, _Tcm1_Fbc_set_mem_arithmetic_1,_Ltype_9);
(*_Lresult_depth_2) = _Tcm1_Tstars_C0;
(*_Lstack_depth_3) = _Tcm1_Tstars_C0;
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_ptr);
(*_Lresult_depth_2) = _Lstars_10;
(*_Lstack_depth_3) = _Lstars_10;
}
struct _Tcm1_Ttype* ret_170_10 = _Ltype_9;
return ret_170_10;
}
if(_Lstars_10 == _Tcm1_Tstars_C0) {
_Tcm1_Tstars _Lright_depth_25;
_Tcm1_Tstars _Lright_stack_depth_26;
struct _Tcm1_Ttype* _Lsource_type_27;
if(!_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_9)) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt _L_24 = {0};
_Tlibcp1_Fstdout_1(&_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_24, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_24, ": Cannot assign to an address-taken local of type ", 50u, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_9)._Mkind, &_L_24, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_24, " declared at ", 13u, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Llvar_5)._Minfo, &_L_24, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_24, ".\012", 2u, &_L_23);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_24);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_18, &_L_24);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_24);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_24);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_24);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_22, &_L_24);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_24);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_24);
GP_RETURN(0, gp_reject,);
}
if((*_Lexpr_4)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cdup_pair);
GP_TRY(0, _Tcm1_Fbc_push_mem_arithmetic_1,_Ltype_9);
}
_Lsource_type_27 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_4)._Msource_value, &_Lright_depth_25, &_Lright_stack_depth_26)));
if(_Lright_depth_25 != _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lnode_0)._Minfo, "assignment", _Ltype_9, _Tcm1_Tstars_C0, _Lsource_type_27, _Lright_depth_25);
}
if((*_Lexpr_4)._Mop == _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Lsource_type_27, _Lright_depth_25, _Tcm1_Fexpr_is_zero_1((*_Lexpr_4)._Msource_value), _Ltype_9, _Tcm1_Tstars_C0, &(*_Lnode_0)._Minfo);
} else {
GP_TRY(0, _Tcm1_Fbc_arithmetic_compound_4,(*_Lexpr_4)._Mop, _Ltype_9, _Lsource_type_27, &(*_Lnode_0)._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_set_mem_arithmetic_1,_Ltype_9);
(*_Lresult_depth_2) = _Tcm1_Tstars_C0;
(*_Lstack_depth_3) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_194_10 = _Ltype_9;
return ret_194_10;
}
if((*_Lexpr_4)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lnode_0)._Minfo, (*_Lexpr_4)._Mop, _Ltype_9, _Lstars_10);
}
_Lsource_type_30 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_4)._Msource_value, &_Lright_depth_28, &_Lright_stack_depth_29)));
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Lsource_type_30, _Lright_depth_28, _Tcm1_Fexpr_is_zero_1((*_Lexpr_4)._Msource_value), _Ltype_9, _Lstars_10, &(*_Lnode_0)._Minfo);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_ptr);
(*_Lresult_depth_2) = _Lstars_10;
(*_Lstack_depth_3) = _Lstars_10;
struct _Tcm1_Ttype* ret_205_7 = _Ltype_9;
return ret_205_7;
}
if((*_Lexpr_4)._Msource_value == NULL) {
if(((_Lstars_10 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_aggregate_1(_Ltype_9))) {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_1);
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Ltype_9)._Msize);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Czero_mem);
(*_Lresult_depth_2) = _Tcm1_Tstars_C0;
(*_Lstack_depth_3) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_216_10 = _Ltype_9;
return ret_216_10;
} else {
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cpush_zero);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_set);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_1);
(*_Lresult_depth_2) = _Lstars_10;
(*_Lstack_depth_3) = _Lstars_10;
struct _Tcm1_Ttype* ret_223_10 = _Ltype_9;
return ret_223_10;
}
}
if(_Lstars_10 == _Tcm1_Tstars_C0) {
if(_Tcm1_Ttype_Fis_aggregate_1(_Ltype_9)) {
_Tcm1_Tstars _Lright_depth_31;
_Tcm1_Tstars _Lright_stack_depth_32;
struct _Tcm1_Ttype* _Lsource_type_33;
if((*_Lexpr_4)._Mop != _Tcm1_Tassign_op_Cset) {
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lnode_0)._Minfo, (*_Lexpr_4)._Mop, _Ltype_9, _Tcm1_Tstars_C0);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_1);
_Lsource_type_33 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_4)._Msource_value, &_Lright_depth_31, &_Lright_stack_depth_32)));
if(((_Lsource_type_33 != _Ltype_9) || (_Lright_depth_31 != _Tcm1_Tstars_C0))) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lnode_0)._Minfo, "assignment", _Ltype_9, _Tcm1_Tstars_C0, _Lsource_type_33, _Lright_depth_31);
}
GP_TRY(0, _Tcm1_Fbc_push_usz_1,(*_Ltype_9)._Msize);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Ccopy_mem);
(*_Lresult_depth_2) = _Tcm1_Tstars_C0;
(*_Lstack_depth_3) = _Tcm1_Tstars_C1;
struct _Tcm1_Ttype* ret_241_10 = _Ltype_9;
return ret_241_10;
} else if(_Tcm1_Ttype_Fis_arithmetic_1(_Ltype_9)) {
if((*_Lexpr_4)._Mop == _Tcm1_Tassign_op_Cset) {
_Tcm1_Tstars _Lright_depth_34;
_Tcm1_Tstars _Lright_stack_depth_35;
struct _Tcm1_Ttype* _Lsource_type_36;
_Lsource_type_36 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_4)._Msource_value, &_Lright_depth_34, &_Lright_stack_depth_35)));
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Lsource_type_36, _Lright_depth_34, _Tcm1_Fexpr_is_zero_1((*_Lexpr_4)._Msource_value), _Ltype_9, _Tcm1_Tstars_C0, &(*_Lnode_0)._Minfo);
} else {
_Tcm1_Tstars _Lright_depth_37;
_Tcm1_Tstars _Lright_stack_depth_38;
struct _Tcm1_Ttype* _Lsource_type_39;
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_push);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_1);
_Lsource_type_39 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_4)._Msource_value, &_Lright_depth_37, &_Lright_stack_depth_38)));
if(_Lright_depth_37 != _Tcm1_Tstars_C0) {
GP_TRY(0, _Tcm1_Fmismatch_6,&(*_Lnode_0)._Minfo, "assignment", _Ltype_9, _Tcm1_Tstars_C0, _Lsource_type_39, _Lright_depth_37);
}
GP_TRY(0, _Tcm1_Fbc_arithmetic_compound_4,(*_Lexpr_4)._Mop, _Ltype_9, _Lsource_type_39, &(*_Lnode_0)._Minfo);
}
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_set);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_1);
(*_Lresult_depth_2) = _Tcm1_Tstars_C0;
(*_Lstack_depth_3) = _Tcm1_Tstars_C0;
struct _Tcm1_Ttype* ret_260_10 = _Ltype_9;
return ret_260_10;
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_40 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_45 = {0};
struct _Tlibcp1_Tfmt _L_46 = {0};
_Tlibcp1_Fstdout_1(&_L_46);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_46, &_L_40);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_46, ": Cannot assign to a local of type ", 35u, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Ltype_9)._Mkind, &_L_46, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_46, " declared at ", 13u, &_L_43);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(&(*_Llvar_5)._Minfo, &_L_46, &_L_44);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_46, ".\012", 2u, &_L_45);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_46);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_40, &_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_46);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_44, &_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_45, &_L_46);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_46);
GP_RETURN(0, gp_reject,);
}
} else {
switch((*_Lexpr_4)._Mop) {
case _Tcm1_Tassign_op_Cset:;
_Tcm1_Tstars _Lright_depth_47;
_Tcm1_Tstars _Lright_stack_depth_48;
struct _Tcm1_Ttype* _Lsource_type_49;
_Lsource_type_49 = ((struct _Tcm1_Ttype*)(GP_VALUE(0, _Tcm1_Texpr_Foutput_3,(*_Lexpr_4)._Msource_value, &_Lright_depth_47, &_Lright_stack_depth_48)));
GP_TRY(0, _Tcm1_Fscalar_convert_assignment_6,_Lsource_type_49, _Lright_depth_47, _Tcm1_Fexpr_is_zero_1((*_Lexpr_4)._Msource_value), _Ltype_9, _Lstars_10, &(*_Lnode_0)._Minfo);
GP_TRY(0, _Tcm1_Fbc_op_1,_Tcm1_Top_Clvar_set);
GP_TRY(0, _Tcm1_Fbc_n16_1,_Lvariable_index_1);
(*_Lresult_depth_2) = _Lstars_10;
(*_Lstack_depth_3) = _Lstars_10;
struct _Tcm1_Ttype* ret_275_13 = _Ltype_9;
return ret_275_13;
break;
default:;
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lnode_0)._Minfo, (*_Lexpr_4)._Mop, _Ltype_9, _Lstars_10);
break;
}
}
GP_TRY(0, _Tcm1_Finvalid_assignment_4,&(*_Lnode_0)._Minfo, (*_Lexpr_4)._Mop, _Ltype_9, _Lstars_10);
void* ret_283_4 = NULL;
return ret_283_4;
}
void _Tcm1_Fscalar_convert_assignment_6(struct _Tcm1_Ttype* _Lsrc_type_0, _Tcm1_Tstars _Lsrc_stars_1, bool _Lsrc_null_2, struct _Tcm1_Ttype* _Ldes_type_3, _Tcm1_Tstars _Ldes_stars_4, struct _Tcm1_Tline_info* _Llocation_5) {
GP_TRY((void)0, _Tcm1_Fconvert_value_8,_Lsrc_type_0, _Lsrc_stars_1, _Lsrc_null_2, _Ldes_type_3, _Ldes_stars_4, _Llocation_5, NULL, -1);
}
void _Tcm1_Finvalid_assignment_4(struct _Tcm1_Tline_info* _Llocation_0, _Tcm1_Tassign_op _Lop_1, struct _Tcm1_Ttype* _Lt_2, _Tcm1_Tstars _Ldepth_3) {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdbuf_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_0, &_L_8, &_L_4);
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
void _Tcm1_Fbc_arithmetic_compound_4(_Tcm1_Tassign_op _Lop_0, struct _Tcm1_Ttype* _Lleft_type_1, struct _Tcm1_Ttype* _Lright_type_2, struct _Tcm1_Tline_info* _Llocation_3) {
struct _Tcm1_Ttype* _Lresult_type_23;
if((!_Tcm1_Ttype_Fis_arithmetic_1(_Lleft_type_1) || !_Tcm1_Ttype_Fis_arithmetic_1(_Lright_type_2))) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_12, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Operator '", 12u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Fassignment_symbol_1(_Lop_0), &_L_12, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "' requires arithmetic operands, got ", 36u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lleft_type_1)._Mkind, &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, " and ", 5u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lright_type_2)._Mkind, &_L_12, &_L_10);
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
if((_Tcm1_Ttype_Fis_floating_1(_Lleft_type_1) || _Tcm1_Ttype_Fis_floating_1(_Lright_type_2))) {
struct _Tcm1_Ttype* _Lresult_type_13;
_Lresult_type_13 = ((struct _Tcm1_Ttype*)(_Tcm1_Farithmetic_common_type_2(_Lleft_type_1, _Lright_type_2)));
switch(_Lop_0) {
case _Tcm1_Tassign_op_Cadd:;
GP_TRY((void)0, _Tcm1_Fbc_float_binary_4,_Tcm1_Tmath_op_Cadd, _Lleft_type_1, _Lright_type_2, _Lresult_type_13);
break;
case _Tcm1_Tassign_op_Csub:;
GP_TRY((void)0, _Tcm1_Fbc_float_binary_4,_Tcm1_Tmath_op_Csub, _Lleft_type_1, _Lright_type_2, _Lresult_type_13);
break;
case _Tcm1_Tassign_op_Cmul:;
GP_TRY((void)0, _Tcm1_Fbc_float_binary_4,_Tcm1_Tmath_op_Cmul, _Lleft_type_1, _Lright_type_2, _Lresult_type_13);
break;
case _Tcm1_Tassign_op_Cdiv:;
GP_TRY((void)0, _Tcm1_Fbc_float_binary_4,_Tcm1_Tmath_op_Cdiv, _Lleft_type_1, _Lright_type_2, _Lresult_type_13);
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
_Tlibcp1_Tfmt_Ff_reserve_Tline_info_1_2(_Llocation_3, &_L_22, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, ": Operator '", 12u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcm1_Fassignment_symbol_1(_Lop_0), &_L_22, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "' requires integer operands, got ", 33u, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lleft_type_1)._Mkind, &_L_22, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, " and ", 5u, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Ttype_kind_1_2((*_Lright_type_2)._Mkind, &_L_22, &_L_20);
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
GP_TRY((void)0, _Tcm1_Fbc_number_convert_2,_Lresult_type_13, _Lleft_type_1);
return;
}
_Lresult_type_23 = ((struct _Tcm1_Ttype*)(_Tcm1_Finteger_common_type_2(_Lleft_type_1, _Lright_type_2)));
if(((_Lop_0 == _Tcm1_Tassign_op_Cshl) || (_Lop_0 == _Tcm1_Tassign_op_Cshr))) {
_Lresult_type_23 = _Tcm1_Ttype_Finteger_promote_1(_Lleft_type_1);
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
GP_TRY((void)0, _Tcm1_Fbc_int_convert_1,_Lleft_type_1);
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
void _Tcm1_Fresolve_conditional_2(struct _Tcm1_Texpr* _Lnode_0, struct _Tcm1_Texpr_conditional* _Lexpr_1) {
_Tcm1_Tstars _Lthen_depth_2;
_Tcm1_Tstars _Lthen_stack_depth_3;
struct _Tcm1_Ttype* _Lthen_type_4;
_Tcm1_Tstars _Lfalse_depth_5;
_Tcm1_Tstars _Lfalse_stack_depth_6;
struct _Tcm1_Ttype* _Lfalse_type_7;
struct _Tcm1_Ttype* _Lresult_type_8;
_Tcm1_Tstars _Lcommon_depth_9;
_Tcm1_Tstars _Lcommon_stack_depth_10;
bool _Larithmetic_result_11;
bool _Lthen_null_12;
bool _Lfalse_null_13;
_Lthen_type_4 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Finfer_3,(*_Lexpr_1)._Mthen_expr, &_Lthen_depth_2, &_Lthen_stack_depth_3)));
_Lfalse_type_7 = ((struct _Tcm1_Ttype*)(GP_VALUE((void)0, _Tcm1_Texpr_Finfer_3,(*_Lexpr_1)._Mfalse_expr, &_Lfalse_depth_5, &_Lfalse_stack_depth_6)));
_Lresult_type_8 = ((struct _Tcm1_Ttype*)(NULL));
_Lcommon_depth_9 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
_Lcommon_stack_depth_10 = ((_Tcm1_Tstars)(_Tcm1_Tstars_C0));
_Larithmetic_result_11 = ((bool)(false));
_Lthen_null_12 = ((bool)(_Tcm1_Fexpr_is_zero_1((*_Lexpr_1)._Mthen_expr)));
_Lfalse_null_13 = ((bool)(_Tcm1_Fexpr_is_zero_1((*_Lexpr_1)._Mfalse_expr)));
if(((_Lthen_depth_2 == _Tcm1_Tstars_C0) && (_Lfalse_depth_5 == _Tcm1_Tstars_C0) && _Tcm1_Ttype_Fis_arithmetic_1(_Lthen_type_4) && _Tcm1_Ttype_Fis_arithmetic_1(_Lfalse_type_7))) {
_Lresult_type_8 = _Tcm1_Farithmetic_common_type_2(_Lthen_type_4, _Lfalse_type_7);
_Larithmetic_result_11 = true;
} else if(((_Lthen_type_4 == _Lfalse_type_7) && (_Lthen_depth_2 == _Lfalse_depth_5) && (_Lthen_stack_depth_3 == _Lfalse_stack_depth_6))) {
_Lresult_type_8 = _Lthen_type_4;
_Lcommon_depth_9 = _Lthen_depth_2;
_Lcommon_stack_depth_10 = _Lthen_stack_depth_3;
} else if(((_Lthen_depth_2 != _Tcm1_Tstars_C0) && (_Lfalse_depth_5 == _Tcm1_Tstars_C0) && _Lfalse_null_13)) {
_Lresult_type_8 = _Lthen_type_4;
_Lcommon_depth_9 = _Lthen_depth_2;
_Lcommon_stack_depth_10 = _Lthen_stack_depth_3;
} else if(((_Lfalse_depth_5 != _Tcm1_Tstars_C0) && (_Lthen_depth_2 == _Tcm1_Tstars_C0) && _Lthen_null_12)) {
_Lresult_type_8 = _Lfalse_type_7;
_Lcommon_depth_9 = _Lfalse_depth_5;
_Lcommon_stack_depth_10 = _Lfalse_stack_depth_6;
} else if(((_Lthen_depth_2 != _Tcm1_Tstars_C0) && (_Lthen_depth_2 == _Lfalse_depth_5) && (((*_Lthen_type_4)._Mkind == _Tcm1_Ttype_kind_Cvoid) || ((*_Lfalse_type_7)._Mkind == _Tcm1_Ttype_kind_Cvoid)))) {
if((*_Lthen_type_4)._Mkind == _Tcm1_Ttype_kind_Cvoid) {
_Lresult_type_8 = _Lthen_type_4;
_Lcommon_stack_depth_10 = _Lthen_stack_depth_3;
} else {
_Lresult_type_8 = _Lfalse_type_7;
_Lcommon_stack_depth_10 = _Lfalse_stack_depth_6;
}
_Lcommon_depth_9 = _Lthen_depth_2;
} else {
struct _Tlibcp1_Tfmt_Tf_cm1_line_info _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tlibcp1_Fstdbuf_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Texpr_1_2(_Lnode_0, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ": Incompatible types in '?:' branches: ", 39u, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cm1_line_info_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_16);
GP_TRY((void)0, _Tcm1_Fdescribe_2,_Lthen_type_4, _Lthen_depth_2);
_Tlibcp1_Fstdbuf_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, " and ", 5u, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_18);
GP_TRY((void)0, _Tcm1_Fdescribe_2,_Lfalse_type_7, _Lfalse_depth_5);
_Tlibcp1_Fstdout_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_20, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_20);
GP_RETURN((void)0, gp_reject,);
}
(*_Lexpr_1)._Mcommon_type = _Lresult_type_8;
(*_Lexpr_1)._Mcommon_depth = _Lcommon_depth_9;
(*_Lexpr_1)._Mcommon_stack_depth = _Lcommon_stack_depth_10;
(*_Lexpr_1)._Marithmetic = _Larithmetic_result_11;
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
struct _Tcm1_Ttype* _Tcm1_Farithmetic_common_type_2(struct _Tcm1_Ttype* _Lleft_type_0, struct _Tcm1_Ttype* _Lright_type_1) {
if((((*_Lleft_type_0)._Mkind == _Tcm1_Ttype_kind_Cf64) || ((*_Lright_type_1)._Mkind == _Tcm1_Ttype_kind_Cf64))) {
struct _Tcm1_Ttype* ret_122_7 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cf64];
return ret_122_7;
}
if((((*_Lleft_type_0)._Mkind == _Tcm1_Ttype_kind_Cf32) || ((*_Lright_type_1)._Mkind == _Tcm1_Ttype_kind_Cf32))) {
struct _Tcm1_Ttype* ret_125_7 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cf32];
return ret_125_7;
}
struct _Tcm1_Ttype* ret_127_4 = _Tcm1_Finteger_common_type_2(_Lleft_type_0, _Lright_type_1);
return ret_127_4;
}
void _Tcm1_Fbc_float_binary_4(_Tcm1_Tmath_op _Lop_0, struct _Tcm1_Ttype* _Lleft_type_1, struct _Tcm1_Ttype* _Lright_type_2, struct _Tcm1_Ttype* _Lresult_type_3) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cfloat_binary);
GP_TRY((void)0, _Tcm1_Fbc_n8_1,(((uint8_t)(_Lop_0)) << 4) | ((uint8_t)((*_Lresult_type_3)._Mkind)));
GP_TRY((void)0, _Tcm1_Fbc_n8_1,(((uint8_t)((*_Lleft_type_1)._Mkind)) << 4) | ((uint8_t)((*_Lright_type_2)._Mkind)));
}
struct _Tcm1_Ttype* _Tcm1_Finteger_common_type_2(struct _Tcm1_Ttype* _Lleft_type_0, struct _Tcm1_Ttype* _Lright_type_1) {
bool _Lsigned1_2;
bool _Lsigned2_3;
uint8_t _Lrank1_4;
uint8_t _Lrank2_5;
struct _Tcm1_Ttype* _Lsigned_type_6;
struct _Tcm1_Ttype* _Lunsigned_type_7;
uint8_t _Lsigned_rank_8;
uint8_t _Lunsigned_rank_9;
_Lleft_type_0 = _Tcm1_Ttype_Finteger_promote_1(_Lleft_type_0);
_Lright_type_1 = _Tcm1_Ttype_Finteger_promote_1(_Lright_type_1);
if(_Lleft_type_0 == _Lright_type_1) {
struct _Tcm1_Ttype* ret_94_33 = _Lleft_type_0;
return ret_94_33;
}
_Lsigned1_2 = ((bool)(_Tcm1_Ttype_Fis_signed_integer_1(_Lleft_type_0)));
_Lsigned2_3 = ((bool)(_Tcm1_Ttype_Fis_signed_integer_1(_Lright_type_1)));
_Lrank1_4 = ((uint8_t)(_Tcm1_Finteger_rank_1(_Lleft_type_0)));
_Lrank2_5 = ((uint8_t)(_Tcm1_Finteger_rank_1(_Lright_type_1)));
if(_Lsigned1_2 == _Lsigned2_3) {
if(_Lrank1_4 > _Lrank2_5) {
struct _Tcm1_Ttype* ret_100_26 = _Lleft_type_0;
return ret_100_26;
}
struct _Tcm1_Ttype* ret_101_7 = _Lright_type_1;
return ret_101_7;
}
_Lsigned_type_6 = ((struct _Tcm1_Ttype*)(_Lleft_type_0));
_Lunsigned_type_7 = ((struct _Tcm1_Ttype*)(_Lright_type_1));
_Lsigned_rank_8 = ((uint8_t)(_Lrank1_4));
_Lunsigned_rank_9 = ((uint8_t)(_Lrank2_5));
if(!_Lsigned1_2) {
_Lsigned_type_6 = _Lright_type_1;
_Lunsigned_type_7 = _Lleft_type_0;
_Lsigned_rank_8 = _Lrank2_5;
_Lunsigned_rank_9 = _Lrank1_4;
}
if(_Lunsigned_rank_9 >= _Lsigned_rank_8) {
struct _Tcm1_Ttype* ret_113_38 = _Lunsigned_type_7;
return ret_113_38;
}
if((((*_Lsigned_type_6)._Mkind == _Tcm1_Ttype_kind_Ci64) && ((*_Lunsigned_type_7)._Mkind == _Tcm1_Ttype_kind_Cu32))) {
struct _Tcm1_Ttype* ret_116_7 = _Lsigned_type_6;
return ret_116_7;
}
struct _Tcm1_Ttype* ret_118_4 = _Tcm1_Finteger_unsigned_type_1(_Lsigned_type_6);
return ret_118_4;
}
uint32_t _Tcm1_Fexpr_array_dim_start_1(struct _Tcm1_Texpr* _Lexpr_0) {
switch((*_Lexpr_0)._Mtype) {
case _Tcm1_Texpr_type_Cvar:;
struct _Tcm1_Texpr_var* _Lvar_1;
_Lvar_1 = ((struct _Tcm1_Texpr_var*)(_Lexpr_0));
if((*_Lvar_1)._Mglobal) {
uint32_t ret_9_13 = _Tcm1_Gglobals[(*_Lvar_1)._Mvariable_index]._Marray_dim_start;
return ret_9_13;
}
uint32_t ret_11_10 = _Tcm1_Glocals[(*_Lvar_1)._Mvariable_index]._Marray_dim_start;
return ret_11_10;
break;
case _Tcm1_Texpr_type_Cfield:;
struct _Tcm1_Texpr_field* _Lfield_2;
_Lfield_2 = ((struct _Tcm1_Texpr_field*)(_Lexpr_0));
uint32_t ret_15_10 = (*_Lfield_2)._Marray_dim_start;
return ret_15_10;
break;
case _Tcm1_Texpr_type_Cindex:;
struct _Tcm1_Texpr_index* _Lindex_3;
_Lindex_3 = ((struct _Tcm1_Texpr_index*)(_Lexpr_0));
uint32_t ret_19_10 = (*_Lindex_3)._Marray_dim_start;
return ret_19_10;
break;
}
int32_t ret_22_4 = 0;
return ret_22_4;
}
void _Tcm1_Fbc_set_mem_arithmetic_1(struct _Tcm1_Ttype* _Ltype_0) {
if(_Tcm1_Ttype_Fis_integer_1(_Ltype_0)) {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_int);
} else {
GP_TRY((void)0, _Tcm1_Fbc_op_1,_Tcm1_Top_Cset_mem_float);
}
GP_TRY((void)0, _Tcm1_Fbc_n8_1,((uint8_t)((*_Ltype_0)._Mkind)));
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
int32_t ret_79_19 = 2;
return ret_79_19;
break;
case _Tcm1_Ttype_kind_Cu64:;
int32_t ret_80_19 = 2;
return ret_80_19;
break;
}
int32_t ret_82_4 = 1;
return ret_82_4;
}
struct _Tcm1_Ttype* _Tcm1_Finteger_unsigned_type_1(struct _Tcm1_Ttype* _Ltype_0) {
switch((*_Ltype_0)._Mkind) {
case _Tcm1_Ttype_kind_Ci64:;
struct _Tcm1_Ttype* ret_86_19 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu64];
return ret_86_19;
break;
case _Tcm1_Ttype_kind_Cu64:;
struct _Tcm1_Ttype* ret_87_19 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu64];
return ret_87_19;
break;
}
struct _Tcm1_Ttype* ret_89_4 = _Tcm1_Gbuiltin_by_kind[_Tcm1_Ttype_kind_Cu32];
return ret_89_4;
}
