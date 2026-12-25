#include "src/returns.h"
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#ifdef __MINGW32__
#include <unistd.h>
#elif !defined(_WIN32)
#include <unistd.h>
#else
#include <process.h>
#endif
#define _Tcp1_Tfunc_Cnil (-1)
#define _Tcp1_Tbasic_type_id_Croot 0
#define _Tcp1_Tbasic_type_id_Crelative (_Tcp1_Tbasic_type_id_Croot + 1)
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
#define _Tcp1_Tname_type_Cmodule 0
#define _Tcp1_Tname_type_Cstruct_enum (_Tcp1_Tname_type_Cmodule + 1)
#define _Tcp1_Tname_type_Cbasic (_Tcp1_Tname_type_Cmodule + 2)
#define _Tcp1_Tat_Cnil (-1)
#define _Tcp1_Tat_Croot (_Tcp1_Tat_Cnil + 1)
#define _Tcp1_Tfile_Cnil (-1)
#define _Tcp1_Ctype_info_star_limit (8)
#define _Tcp1_Cexpr_carg_group_limit (256)
#define _Tcp1_Tenum_Cnil (-1)
#define _Tcp1_Tat_def_Cundefined 0
#define _Tcp1_Tat_def_Cmodule (_Tcp1_Tat_def_Cundefined + 1)
#define _Tcp1_Tat_def_Cstruct (_Tcp1_Tat_def_Cundefined + 2)
#define _Tcp1_Tat_def_Cenum (_Tcp1_Tat_def_Cundefined + 3)
#define _Tcp1_Tfunc_flags_Creal_name (64)
#define _Tcp1_Toverload_Cnil 0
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
#define _Tcp1_Tfunc_flags_Cprocess (4)
#define _Tcp1_Tfunc_flags_C0 0
#define _Tcp1_Tfunc_flags_Cno_decl (16)
#define _Tcp1_Tfunc_flags_Cdecl (512)
#define _Tcp1_Tinclude_Cnil (-1)
#define _Tcp1_Tfunc_flags_Ccp1_name (256)
#define _Tcp1_Tcvar_flags_Cas_enum (2)
#define _Tcp1_Tcvar_flags_C0 0
#define _Tcp1_Tvar_flags_Cno_decl (4)
#define _Tcp1_Tvar_flags_C0 0
#define _Tcp1_Tcvar_flags_Cset_expr (1)
#define _Tcp1_Tcvar_Cnil (-1)
#define _Tcp1_Tcvar_flags_Cdont_count (8 | 4)
#define _Tcp1_Tenum_flags_Cno_decl (2)
#define _Tcp1_Tenum_flags_C0 0
#define _Tcp1_Tstruct_flags_Cunion (4)
#define _Tcp1_Tstruct_flags_C0 0
#define _Tcp1_Tstruct_flags_Caligned (8)
#define _Tcp1_Tvar_flags_Cextern (2)
#define _Tcp1_Tfunc_flags_Cinline (2)
#define _Tcp1_Tcvar_flags_Cno_name (4)
#define _Tlibcp1_Tfmt_Tu32_base_Coct 0
#define _Tlibcp1_Tfmt_Tu32_base_Chex (_Tlibcp1_Tfmt_Tu32_base_Coct + 1)
#define _Tcp1_Tstruct_Cnil (-1)
#define _Tlibcp1_Cstdout_buf_size (4096)
#define _Tcp1_Tinclude_error_Cnone 0
#define _Tcp1_Tinclude_error_Csuffix (_Tcp1_Tinclude_error_Cnone + 1)
#define _Tcp1_Tinclude_error_Cabsolute (_Tcp1_Tinclude_error_Cnone + 2)
#define _Tcp1_Tinclude_error_Cdot_slash (_Tcp1_Tinclude_error_Cnone + 3)
#define _Tcp1_Tinclude_error_Cslash (_Tcp1_Tinclude_error_Cnone + 4)
#define _Tcp1_Tinclude_error_Cdouble_slash (_Tcp1_Tinclude_error_Cnone + 5)
#define _Tcp1_Tinclude_error_Ccp1 (_Tcp1_Tinclude_error_Cnone + 6)
#define _Tcp1_Tinclude_error_Cspace (_Tcp1_Tinclude_error_Cnone + 7)
#define _Tcp1_Tfunc_flags_Chas_body (1)
#define _Tcp1_Tfunc_flags_Cmeta_method (1024)
#define _Tcp1_Tid_Cnil (-1)
#define _Tcp1_Tfunc_flags_Cno_body (32)
#define _Tcp1_Tlvar_flags_Cprocessed (2)
#define _Tcp1_Tlvar_flags_C0 0
#define _Tcp1_Tvar_flags_Creal_name (1)
#define _Tcp1_Texpr_type_Cnil 0
#define _Tcp1_Texpr_type_Ccall_method (_Tcp1_Texpr_type_Cnil + 1)
#define _Tcp1_Texpr_type_Clvar (_Tcp1_Texpr_type_Cnil + 2)
#define _Tcp1_Texpr_type_Cgvar (_Tcp1_Texpr_type_Cnil + 3)
#define _Tcp1_Texpr_type_Cmath (_Tcp1_Texpr_type_Cnil + 4)
#define _Tcp1_Texpr_type_Cassign (_Tcp1_Texpr_type_Cnil + 5)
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
#define _Tcp1_Texpr_type_Csize_of_type (_Tcp1_Texpr_type_Cnil + 24)
#define _Tcp1_Tstruct_flags_Creal_name (1)
#define _Tcp1_Tenum_flags_Creal_name (1)
#define _Tcp1_Tlvar_flags_Cset_expr (1)
#define _Tcp1_Tenum_flags_Csoa_field (4)
#define _Tcp1_Tlvar_Cnil (-1)
#define _Tcp1_Tlvar_C0 (_Tcp1_Tlvar_Cnil + 1)
#define _Tcp1_Tfunc_flags_Ccase (128)
#define _Tcp1_Tstmt_type_Cnil (255)
#define _Tcp1_Cdebug_rd_wr (true)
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
#define _Tcp1_Tstmt_type_Cswitch (_Tcp1_Tstmt_type_Cspace + 13)
#define _Tcp1_Tstmt_type_Ccase (_Tcp1_Tstmt_type_Cspace + 14)
#define _Tcp1_Tstmt_type_Cdefault (_Tcp1_Tstmt_type_Cspace + 15)
#define _Tcp1_Tstmt_type_Ccase_end (_Tcp1_Tstmt_type_Cspace + 16)
#define _Tcp1_Tstmt_type_Cdefault_end (_Tcp1_Tstmt_type_Cspace + 17)
#define _Tcp1_Tstmt_type_Cswitch_end (_Tcp1_Tstmt_type_Cspace + 18)
#define _Tcp1_Tstruct_flags_Cno_decl (2)
#define _Tcp1_Texpr_i_Cnil (-1)
#define _Tcp1_Texpr_state_Cfresh 0
#define _Tcp1_Texpr_state_Cvisiting (_Tcp1_Texpr_state_Cfresh + 1)
#define _Tcp1_Texpr_state_Cdone (_Tcp1_Texpr_state_Cfresh + 2)
#define _Tcp1_Tassign_Ceq 0
#define _Tcp1_Tassign_Ccolon_eq (_Tcp1_Tassign_Ceq + 1)
#define _Tcp1_Tassign_Cplus_eq (_Tcp1_Tassign_Ceq + 2)
#define _Tcp1_Tassign_Cminus_eq (_Tcp1_Tassign_Ceq + 3)
#define _Tcp1_Tassign_Cmul_eq (_Tcp1_Tassign_Ceq + 4)
#define _Tcp1_Tassign_Cdiv_eq (_Tcp1_Tassign_Ceq + 5)
#define _Tcp1_Tassign_Clshift_eq (_Tcp1_Tassign_Ceq + 6)
#define _Tcp1_Tassign_Crshift_eq (_Tcp1_Tassign_Ceq + 7)
#define _Tcp1_Tassign_Cand_eq (_Tcp1_Tassign_Ceq + 8)
#define _Tcp1_Tassign_Cor_eq (_Tcp1_Tassign_Ceq + 9)
#define _Tcp1_Tassign_Cxor_eq (_Tcp1_Tassign_Ceq + 10)
#define _Tcp1_Tbools_Cand 0
#define _Tcp1_Tbools_Cor (_Tcp1_Tbools_Cand + 1)
#define _Tcp1_Tcompare_Ceq 0
#define _Tcp1_Tcompare_Cnot_eq (_Tcp1_Tcompare_Ceq + 1)
#define _Tcp1_Tcompare_Clt (_Tcp1_Tcompare_Ceq + 2)
#define _Tcp1_Tcompare_Cle (_Tcp1_Tcompare_Ceq + 3)
#define _Tcp1_Tcompare_Cgt (_Tcp1_Tcompare_Ceq + 4)
#define _Tcp1_Tcompare_Cge (_Tcp1_Tcompare_Ceq + 5)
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
#define _Tcp1_Tmath_Cand (_Tcp1_Tmath_Cadd + 7)
#define _Tcp1_Tmath_Cor (_Tcp1_Tmath_Cadd + 8)
#define _Tcp1_Tmath_Cxor (_Tcp1_Tmath_Cadd + 9)
#define _Tcp1_Tunary_Cneg 0
#define _Tcp1_Tunary_Cinc (_Tcp1_Tunary_Cneg + 1)
#define _Tcp1_Tunary_Cdec (_Tcp1_Tunary_Cneg + 2)
#define _Tcp1_Tunary_Cnot (_Tcp1_Tunary_Cneg + 3)
#define _Tcp1_Tat_Crelative (_Tcp1_Tat_Cnil + 2)
#define _Tcp1_Tstmt_space_Cif_limit (256)
#define _Tcp1_Cloop_limit (64)
#define _Tcp1_Cswitch_limit (64)
#define _Tcp1_Tfunc_flags_Cvar_args (8)
#define _Tcp1_Tgvar_flags_Cno_decl (1)
#define _Tcp1_Tgvar_flags_C0 0
typedef int32_t _Tcp1_Tfunc;
typedef uint8_t _Tcp1_Tbasic_type_id;
typedef int32_t _Tcp1_Tat;
typedef uint8_t _Tcp1_Tname_type;
typedef int32_t _Tcp1_Tid;
typedef int32_t _Tcp1_Tgvar;
typedef int32_t _Tcp1_Tcvar;
typedef int32_t _Tcp1_Tstruct;
typedef int32_t _Tcp1_Tenum;
typedef uint8_t _Tcp1_Tat_def;
typedef int32_t _Tcp1_Tinclude;
typedef uint8_t _Tcp1_Tinclude_error;
typedef int32_t _Tcp1_Tfile;
typedef uint32_t _Tcp1_Tfunc_flags;
typedef uint8_t _Tcp1_Toverload;
typedef uint32_t _Tcp1_Tvar_flags;
typedef int32_t _Tcp1_Texpr_i;
typedef uint8_t _Tcp1_Tstmt_type;
typedef uint8_t _Tcp1_Tstmt_space_flags;
typedef int32_t _Tcp1_Tlvar;
typedef uint8_t _Tcp1_Tlvar_flags;
typedef uint8_t _Tcp1_Tstruct_flags;
typedef uint8_t _Tcp1_Tenum_flags;
typedef uint8_t _Tcp1_Tcvar_flags;
typedef uint8_t _Tcp1_Tgvar_flags;
typedef uint8_t _Tlibcp1_Tfmt_Tu32_base;
typedef int _Tposix_Tfd;
typedef uint32_t _Tcp1_Ttemplate_inst;
typedef uint8_t _Tcp1_Texpr_type;
typedef uint8_t _Tcp1_Texpr_state;
typedef uint32_t _Tcp1_Ttemplate_code;
typedef uint8_t _Tcp1_Tassign;
typedef uint8_t _Tcp1_Tbools;
typedef uint8_t _Tcp1_Tcompare;
typedef int32_t _Tcp1_Tfvar;
typedef uint8_t _Tcp1_Texpr_int;
typedef uint8_t _Tcp1_Tmath;
typedef uint8_t _Tcp1_Tunary;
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
union _Tcp1_Tat_name;
union _Tcp1_Tat_name {
_Tcp1_Tid _Mid;
_Tcp1_Tbasic_type_id _Mbasic;
};
union _Tcp1_Tat_type;
union _Tcp1_Tat_type {
_Tcp1_Tstruct _Mstructt;
_Tcp1_Tenum _Menumm;
};
struct _Tcp1_Tat_data;
struct _Tcp1_Tat_data {
_Tcp1_Tname_type _Mtype;
_Tcp1_Tat _Mparent;
union _Tcp1_Tat_name _Mname;
int32_t _Mfunc_c;
int32_t _Mfunc_cap;
_Tcp1_Tfunc* _Mfunc_v;
int32_t _Mgvar_c;
int32_t _Mgvar_cap;
_Tcp1_Tgvar* _Mgvar_v;
int32_t _Mcvar_c;
int32_t _Mcvar_cap;
_Tcp1_Tcvar* _Mcvar_v;
union _Tcp1_Tat_type _Mdecl;
_Tcp1_Tat_def _Mdef;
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
struct _Tcp1_Ttype_info;
struct _Tcp1_Ttype_info {
int8_t _Mref_v[_Tcp1_Ctype_info_star_limit];
uint8_t _Marray_c;
int8_t _Mstar_c;
bool _Mbuilt_in;
bool _Mconst;
};
struct _Tcp1_Tvalue;
struct _Tcp1_Tvalue {
int8_t _Mref;
bool _Mparen;
_Tcp1_Tat _Mtype;
struct _Tcp1_Ttype_info _Minfo;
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
struct _Tcp1_Tvalue* _Msize_value_v;
};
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
_Tcp1_Tfunc _Mprocess_next;
_Tcp1_Tfunc _Moverload_next;
_Tcp1_Tfile _Mfile;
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
_Tcp1_Tid _Mmeta_method_arr1;
_Tcp1_Tid _Mmeta_method_cstr1;
_Tcp1_Tid _Mmeta_method_arr2;
_Tcp1_Tid _Mmeta_method_cstr2;
_Tcp1_Tid _Mmeta_method_end1;
_Tcp1_Tid _Mmeta_method_end2;
_Tcp1_Tfunc _Mlist1_prev;
char* _Mdecl_str;
int32_t _Mdecl_len;
_Tcp1_Toverload _Moverload;
_Tcp1_Tid _Mcas;
struct _Tcp1_Tdecl_var_data _Mdecl;
struct _Tcp1_Tstmt_space _Mstmt_space;
_Tcp1_Tlvar _Mlvar_c;
struct _Tcp1_Tlvar_data* _Mlvar_v;
uint32_t _Mbody_file_pos;
int8_t _Mthis_idx;
int8_t _Mthis_group;
int8_t _Mgroup_c;
int8_t _Mgroup_v[_Tcp1_Cexpr_carg_group_limit];
uint8_t _Mfarg_c;
struct _Tcp1_Tfarg _Mfarg_v[1];
};
struct _Tlibcp1_Tfmt_Tf_char;
struct _Tlibcp1_Tfmt_Tf_char {
char _Mchar;
};
struct _Tlibcp1_Tfmt_Tf_u32;
struct _Tlibcp1_Tfmt_Tf_u32 {
uint32_t _Mu32;
};
struct _Tcp1_Tfvar_data;
struct _Tcp1_Tfvar_data {
struct _Tcp1_Tdecl_var_data _Mdecl;
};
struct _Tcp1_Tstruct_data;
struct _Tcp1_Tstruct_data {
_Tcp1_Tfile _Mfile;
uint32_t _Mbegin_row;
uint32_t _Mbegin_col;
uint32_t _Mend_row;
uint32_t _Mend_col;
_Tcp1_Tinclude _Minclude;
_Tcp1_Tat _Mat;
_Tcp1_Tstruct_flags _Mflags;
_Tcp1_Tid _Mreal_name;
int32_t _Mmethod_c;
int32_t _Mmethod_cap;
_Tcp1_Tfunc* _Mmethod_v;
uint32_t _Maligned;
uint32_t _Mfvar_c;
struct _Tcp1_Tfvar_data _Mfvar_v[1];
};
struct _Tcp1_Tenum_data;
struct _Tcp1_Tenum_data {
_Tcp1_Tfile _Mfile;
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
int32_t _Mmethod_c;
int32_t _Mmethod_cap;
_Tcp1_Tfunc* _Mmethod_v;
_Tcp1_Tfunc _Moverload_get_last;
_Tcp1_Tfunc _Moverload_set_last;
_Tcp1_Tfunc _Moverload_math_last;
_Tcp1_Tfunc _Moverload_bools_last;
_Tcp1_Tfunc _Moverload_compare_last;
_Tcp1_Tfunc _Moverload_if_begin;
_Tcp1_Tfunc _Moverload_if_else;
_Tcp1_Tfunc _Moverload_if_end;
_Tcp1_Tfunc _Moverload_statement;
};
struct _Tcp1_Tbasic_type;
struct _Tcp1_Tbasic_type {
int32_t _Mmethod_c;
int32_t _Mmethod_cap;
_Tcp1_Tfunc* _Mmethod_v;
};
struct _Tcp1_Tcvar_data;
struct _Tcp1_Tcvar_data {
_Tcp1_Tfile _Mfile;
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
_Tcp1_Tfile _Mfile;
uint32_t _Mrow;
uint32_t _Mcol;
_Tcp1_Tinclude _Minclude;
_Tcp1_Tat _Mat;
_Tcp1_Tgvar_flags _Mflags;
struct _Tcp1_Tdecl_var_data _Mdecl;
};
struct _Tlibcp1_Tfmt_Tf_i32;
struct _Tlibcp1_Tfmt_Tf_i32 {
int32_t _Mi32;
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
struct _Tcp1_Tfile_data;
struct _Tcp1_Tfile_data {
uint32_t _Mcrc32c;
char* _Mpath;
uint16_t _Mpath_len;
void* _Mdata;
_Tcp1_Tid* _Mid_table;
_Tcp1_Tat* _Mat_table;
_Tcp1_Tcvar* _Mcvar_table;
};
struct _Tlibcp1_Tfmt_Tf_u32_base;
struct _Tlibcp1_Tfmt_Tf_u32_base {
_Tlibcp1_Tfmt_Tu32_base _Mbase;
uint32_t _Mu32;
};
struct _Tcp1_Tdependency;
struct _Tcp1_Tdependency {
_Tcp1_Tfile _Morigin;
bool _Mqueued;
bool _Mrequired;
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
_Tcp1_Tfile _Mfile;
bool _Mrequire;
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
_Tcp1_Tfile _Mfile;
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
struct _Tcp1_Tvalue _Mleft_val;
struct _Tcp1_Tvalue _Mright_val;
bool _Mis_overload;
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
struct _Tcp1_Tvalue _Mval;
};
struct _Tcp1_Texpr_bools;
struct _Tcp1_Texpr_bools {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mleft;
_Tcp1_Texpr_i _Mright;
_Tcp1_Tbools _Mtype;
struct _Tcp1_Tvalue _Mleft_val;
struct _Tcp1_Tvalue _Mright_val;
bool _Mis_overload;
uint8_t _Mitem_c;
struct _Tcp1_Texpr_bools_item* _Mitem_v;
};
struct _Tcp1_Tcarg;
struct _Tcp1_Tcarg {
int8_t _Mref;
_Tcp1_Texpr_i _Mexpr;
struct _Tcp1_Tvalue _Mvalue;
};
struct _Tcp1_Texpr_method;
struct _Tcp1_Texpr_method {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mthis;
_Tcp1_Tid _Mfunc_name;
bool _Mangle;
_Tcp1_Tfunc _Mfunc_idx;
struct _Tcp1_Tvalue _Mthis_value;
uint8_t _Mgroup_c;
uint8_t _Mgroup_v[_Tcp1_Cexpr_carg_group_limit];
uint8_t _Mcarg_c;
struct _Tcp1_Tcarg _Mcarg_v[1];
};
struct _Tcp1_Texpr_func;
struct _Tcp1_Texpr_func {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tat _Mat;
_Tcp1_Tid _Mfunc_name;
bool _Mangle;
_Tcp1_Tfunc _Mfunc_idx;
uint8_t _Mgroup_c;
uint8_t _Mgroup_v[_Tcp1_Cexpr_carg_group_limit];
uint8_t _Mcarg_c;
struct _Tcp1_Tcarg _Mcarg_v[1];
};
struct _Tcp1_Texpr_meta_func;
struct _Tcp1_Texpr_meta_func {
struct _Tcp1_Texpr _Mbase;
uint8_t _Mexpr_c;
_Tcp1_Texpr_i _Mexpr_v[1];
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
struct _Tcp1_Tvalue _Mleft_val;
struct _Tcp1_Tvalue _Mright_val;
bool _Mis_overload;
};
struct _Tcp1_Texpr_cvar;
struct _Tcp1_Texpr_cvar {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tat _Mat;
_Tcp1_Tid _Mname;
_Tcp1_Tcvar _Mcvar;
_Tcp1_Tat _Mtry;
};
struct _Tcp1_Texpr_fvar;
struct _Tcp1_Texpr_fvar {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mexpr;
_Tcp1_Tid _Mmember;
_Tcp1_Tfvar _Mfvar;
struct _Tcp1_Tvalue _Mval;
};
struct _Tcp1_Texpr_gvar;
struct _Tcp1_Texpr_gvar {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tgvar _Mgvar;
};
struct _Tcp1_Texpr_index;
struct _Tcp1_Texpr_index {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mleft;
_Tcp1_Texpr_i _Mright;
struct _Tcp1_Tvalue _Mleft_val;
struct _Tcp1_Tvalue _Mright_val;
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
struct _Tlibcp1_Tfmt_Tf_u64;
struct _Tlibcp1_Tfmt_Tf_u64 {
uint64_t _Mu64;
};
struct _Tcp1_Texpr_math_item;
struct _Tcp1_Texpr_math_item {
_Tcp1_Texpr_i _Mexpr;
struct _Tcp1_Tvalue _Mval;
};
struct _Tcp1_Texpr_math;
struct _Tcp1_Texpr_math {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mleft;
_Tcp1_Texpr_i _Mright;
_Tcp1_Tmath _Mtype;
struct _Tcp1_Tvalue _Mleft_val;
struct _Tcp1_Tvalue _Mright_val;
bool _Mis_overload;
uint8_t _Mitem_c;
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
struct _Tcp1_Tvalue _Mval;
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
_Tcp1_Texpr_i _Mexpr2;
struct _Tcp1_Tvalue _Mval;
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
struct _Tcp1_Texpr_unary;
struct _Tcp1_Texpr_unary {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mexpr;
_Tcp1_Tunary _Mtype;
struct _Tcp1_Tvalue _Mval;
};
struct _Tcp1_Texpr_cast_fast;
struct _Tcp1_Texpr_cast_fast {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mexpr;
_Tcp1_Tat _Mtype;
struct _Tcp1_Tvalue _Mval;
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
struct _Tcp1_Tstmt_expr;
struct _Tcp1_Tstmt_expr {
struct _Tcp1_Tstmt _Mbase;
_Tcp1_Texpr_i _Mexpr;
};
struct _Tcp1_Tstmt_if;
struct _Tcp1_Tstmt_if {
struct _Tcp1_Tstmt _Mbase;
_Tcp1_Texpr_i _Mexpr;
struct _Tcp1_Tvalue _Mval;
bool _Mis_overload;
_Tcp1_Tat _Moverload_type;
};
struct _Tcp1_Tstmt_if_elif;
struct _Tcp1_Tstmt_if_elif {
struct _Tcp1_Tstmt _Mbase;
_Tcp1_Texpr_i _Mexpr;
_Tcp1_Texpr_i _Mexpr_else;
struct _Tcp1_Tvalue _Mval;
bool _Mis_overload;
};
struct _Tcp1_Tstmt_if_else;
struct _Tcp1_Tstmt_if_else {
struct _Tcp1_Tstmt _Mbase;
struct _Tcp1_Tstmt_if* _Mif_begin;
_Tcp1_Texpr_i _Mexpr;
};
struct _Tcp1_Tstmt_if_end;
struct _Tcp1_Tstmt_if_end {
struct _Tcp1_Tstmt _Mbase;
struct _Tcp1_Tstmt_if* _Mif_begin;
_Tcp1_Texpr_i _Mexpr;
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
struct _Tcp1_Tstmt_switch_case_func;
struct _Tcp1_Tstmt_switch_case_func {
_Tcp1_Tcvar _Mcvar;
_Tcp1_Tfunc _Mfunc;
};
struct _Tcp1_Tstmt_switch;
struct _Tcp1_Tstmt_switch {
struct _Tcp1_Tstmt _Mbase;
_Tcp1_Texpr_i _Mexpr;
struct _Tcp1_Tvalue _Mval;
_Tcp1_Texpr_i _Mcases;
uint32_t _Mcase_func_c;
struct _Tcp1_Tstmt_switch_case_func* _Mcase_func_v;
};
struct _Tcp1_Tstmt_case_item;
struct _Tcp1_Tstmt_case_item {
_Tcp1_Texpr_i _Mexpr;
struct _Tcp1_Tvalue _Mval;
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
struct _Tcp1_Tstmt_switch_end;
struct _Tcp1_Tstmt_switch_end {
struct _Tcp1_Tstmt _Mbase;
};
struct _Tcp1_Texpr_meta_method;
struct _Tcp1_Texpr_meta_method {
struct _Tcp1_Texpr _Mbase;
uint8_t _Mexpr_c;
_Tcp1_Texpr_i _Mexpr_v[1];
};
union _Tcp1_Tcase_stack;
union _Tcp1_Tcase_stack {
struct _Tcp1_Tstmt_case* _Mcas;
struct _Tcp1_Tstmt_default* _Mdefaul;
};
struct gp_frame {
bool _Tcp1_Gemit_cm1;
const char* _Tcp1_Gdebug_func_prefix;
uint8_t _Tcp1_Gdebug_func_prefix_len;
uint16_t _Tcp1_Gdefine_c;
char** _Tcp1_Gdefine_v;
uint16_t* _Tcp1_Gdefine_len_v;
struct _Tcp1_Tindex _Tcp1_Ginclude_map;
_Tcp1_Tfunc _Tcp1_Gfunc_main;
_Tcp1_Tat _Tcp1_Gat_c;
_Tcp1_Tat _Tcp1_Gat_cap;
struct _Tcp1_Tat_data* _Tcp1_Gat_v;
_Tcp1_Tfunc _Tcp1_Gfunc_c;
struct _Tcp1_Tbasic_type _Tcp1_Gbasic_type[_Tcp1_Tbasic_type_id_Ccount];
_Tcp1_Tid _Tcp1_Gid_add;
_Tcp1_Tid _Tcp1_Gid_sub;
_Tcp1_Tid _Tcp1_Gid_mul;
_Tcp1_Tid _Tcp1_Gid_div;
_Tcp1_Tid _Tcp1_Gid_eq;
_Tcp1_Tid _Tcp1_Gid_ne;
_Tcp1_Tid _Tcp1_Gid_gt;
_Tcp1_Tid _Tcp1_Gid_ge;
_Tcp1_Tid _Tcp1_Gid_lt;
_Tcp1_Tid _Tcp1_Gid_le;
_Tcp1_Tid _Tcp1_Gid_and;
_Tcp1_Tid _Tcp1_Gid_or;
uint8_t* _Tcp1_Gfunc_in_process;
_Tcp1_Tfunc* _Tcp1_Gfunc_head_outputted_v;
_Tcp1_Tfunc* _Tcp1_Gfunc_body_outputted_v;
int32_t _Tcp1_Ginclude_c;
uint8_t* _Tcp1_Ginclude_is_outputted;
_Tcp1_Tinclude* _Tcp1_Ginclude_outputted_v;
_Tcp1_Tcvar _Tcp1_Gcvar_c;
uint8_t* _Tcp1_Gcvar_is_outputted;
_Tcp1_Tcvar* _Tcp1_Gcvar_outputted_v;
_Tcp1_Tgvar _Tcp1_Ggvar_c;
uint8_t* _Tcp1_Ggvar_is_outputted;
_Tcp1_Tgvar* _Tcp1_Ggvar_outputted_v;
_Tcp1_Tenum _Tcp1_Genum_c;
uint8_t* _Tcp1_Genum_is_outputted;
_Tcp1_Tenum* _Tcp1_Genum_outputted_v;
_Tcp1_Tstruct _Tcp1_Gstruct_c;
uint8_t* _Tcp1_Gstruct_is_outputted;
_Tcp1_Tstruct* _Tcp1_Gstruct_outputted_v;
_Tcp1_Tfunc _Tcp1_Gprocess_first;
_Tcp1_Tfunc _Tcp1_Gprocess_last;
int32_t _Tcp1_Gfunc_head_outputted_c;
struct _Tcp1_Tdecl_func* _Tcp1_Gctx_func;
uint32_t _Tcp1_Goutput_cap;
char* output_data;
int32_t _Tcp1_Gcvar_outputted_c;
int32_t _Tcp1_Genum_outputted_c;
int32_t _Tcp1_Gstruct_outputted_c;
int32_t _Tcp1_Ggvar_outputted_c;
int32_t _Tcp1_Ginclude_outputted_c;
int32_t _Tcp1_Gfunc_body_outputted_c;
int32_t _Tcp1_Gnest_id;
uint32_t output_len;
uint32_t _Tlibcp1_Gstdout_buf_len;
char _Tlibcp1_Gstdout_buf_data[_Tlibcp1_Cstdout_buf_size];
int32_t _Tcp1_Ginclude_cap;
uint8_t* _Tcp1_Ginclude_len_v;
char** _Tcp1_Ginclude_str_v;
struct _Tcp1_Tdependency* _Tcp1_Gdependencies;
_Tcp1_Tinclude* _Tcp1_Gpending;
uint32_t _Tcp1_Gpending_c;
_Tcp1_Ttemplate_inst _Tcp1_Gtemplate_inst_c;
struct _Tcp1_Ttemplate_inst_data* _Tcp1_Gtemplate_inst_v;
struct _Tcp1_Tindex _Tcp1_Gdefinitions;
struct _Tcp1_Ttemplate_code_data* _Tcp1_Gtemplate_code_v;
struct _Tcp1_Tdecl_func** _Tcp1_Gfunc_v;
struct _Tcp1_Tstruct_data** _Tcp1_Gstruct_v;
struct _Tcp1_Tenum_data** _Tcp1_Genum_v;
struct _Tcp1_Tindex _Tcp1_Gid_map;
int32_t _Tcp1_Gid_c;
int32_t _Tcp1_Gid_cap;
uint8_t* _Tcp1_Gid_len_v;
char** _Tcp1_Gid_str_v;
char** _Tcp1_Gid_c_name_v;
_Tcp1_Tid* _Tcp1_Gid_table;
_Tcp1_Tat* _Tcp1_Gat_table;
_Tcp1_Tcvar* _Tcp1_Gcvar_table;
_Tcp1_Tid _Tcp1_Gid_blank;
struct _Tcp1_Tcvar_data* _Tcp1_Gcvar_v;
struct _Tcp1_Tdecl_gvar* _Tcp1_Ggvar_v;
struct _Tcp1_Tfile_data* _Tcp1_Gfile_v;
_Tcp1_Tfile _Tcp1_Gfile_c;
_Tcp1_Tfile _Tcp1_Gfile_cap;
int32_t _Tcp1_Ginclude_table_cap;
_Tcp1_Tinclude* _Tcp1_Ginclude_table;
struct _Tcp1_Tindex _Tcp1_Gat_map;
_Tcp1_Tcvar _Tcp1_Gcvar_cap;
_Tcp1_Tgvar _Tcp1_Ggvar_cap;
_Tcp1_Tenum _Tcp1_Genum_cap;
_Tcp1_Tstruct _Tcp1_Gstruct_cap;
_Tcp1_Tfunc _Tcp1_Gfunc_cap;
_Tcp1_Tfunc _Tcp1_Gctx_func_id;
_Tcp1_Ttemplate_code _Tcp1_Gtemplate_code_c;
_Tcp1_Ttemplate_code _Tcp1_Gtemplate_code_cap;
uint32_t _Tcp1_Gjscode_buf_len;
uint32_t _Tcp1_Gjscode_buf_cap;
char* _Tcp1_Gjscode_buf_data;
uint32_t _Tcp1_Gctx_begin_row;
uint32_t _Tcp1_Gctx_begin_col;
uint32_t _Tcp1_Gctx_end_row;
uint32_t _Tcp1_Gctx_end_col;
struct _Tcp1_Texpr** _Tcp1_Gexpr_v;
struct _Tcp1_Tindex _Tcp1_Gfunctions;
struct _Tcp1_Tindex _Tcp1_Ginstances;
_Tcp1_Ttemplate_inst _Tcp1_Gtemplate_inst_cap;
uint16_t _Tcp1_Tstmt_space_Gif_stack_c;
struct _Tcp1_Tstmt_if* _Tcp1_Tstmt_space_Gif_stack_v[_Tcp1_Tstmt_space_Cif_limit];
int32_t _Tcp1_Gnest_stack_id_v[_Tcp1_Cloop_limit];
uint8_t _Tcp1_Gnest_stack_c;
union _Tcp1_Tnest _Tcp1_Gnest_stack_ptr_v[_Tcp1_Cloop_limit];
uint8_t _Tcp1_Gswitch_stack_c;
struct _Tcp1_Tstmt_switch* _Tcp1_Gswitch_stack_v[_Tcp1_Cswitch_limit];
union _Tcp1_Tcase_stack _Tcp1_Gcase_stack_v[_Tcp1_Cswitch_limit];
uint8_t _Tcp1_Gcase_stack_c;
int32_t _Tcp1_Gexpr_c;
int32_t _Tcp1_Gexpr_cap;
};
static struct gp_frame *frame;
#define _Tcp1_Gemit_cm1 (frame->_Tcp1_Gemit_cm1)
#define _Tcp1_Gdebug_func_prefix (frame->_Tcp1_Gdebug_func_prefix)
#define _Tcp1_Gdebug_func_prefix_len (frame->_Tcp1_Gdebug_func_prefix_len)
#define _Tcp1_Gdefine_c (frame->_Tcp1_Gdefine_c)
#define _Tcp1_Gdefine_v (frame->_Tcp1_Gdefine_v)
#define _Tcp1_Gdefine_len_v (frame->_Tcp1_Gdefine_len_v)
#define _Tcp1_Ginclude_map (frame->_Tcp1_Ginclude_map)
#define _Tcp1_Gfunc_main (frame->_Tcp1_Gfunc_main)
#define _Tcp1_Gat_c (frame->_Tcp1_Gat_c)
#define _Tcp1_Gat_cap (frame->_Tcp1_Gat_cap)
#define _Tcp1_Gat_v (frame->_Tcp1_Gat_v)
#define _Tcp1_Gfunc_c (frame->_Tcp1_Gfunc_c)
#define _Tcp1_Gbasic_type (frame->_Tcp1_Gbasic_type)
#define _Tcp1_Gid_add (frame->_Tcp1_Gid_add)
#define _Tcp1_Gid_sub (frame->_Tcp1_Gid_sub)
#define _Tcp1_Gid_mul (frame->_Tcp1_Gid_mul)
#define _Tcp1_Gid_div (frame->_Tcp1_Gid_div)
#define _Tcp1_Gid_eq (frame->_Tcp1_Gid_eq)
#define _Tcp1_Gid_ne (frame->_Tcp1_Gid_ne)
#define _Tcp1_Gid_gt (frame->_Tcp1_Gid_gt)
#define _Tcp1_Gid_ge (frame->_Tcp1_Gid_ge)
#define _Tcp1_Gid_lt (frame->_Tcp1_Gid_lt)
#define _Tcp1_Gid_le (frame->_Tcp1_Gid_le)
#define _Tcp1_Gid_and (frame->_Tcp1_Gid_and)
#define _Tcp1_Gid_or (frame->_Tcp1_Gid_or)
#define _Tcp1_Gfunc_in_process (frame->_Tcp1_Gfunc_in_process)
#define _Tcp1_Gfunc_head_outputted_v (frame->_Tcp1_Gfunc_head_outputted_v)
#define _Tcp1_Gfunc_body_outputted_v (frame->_Tcp1_Gfunc_body_outputted_v)
#define _Tcp1_Ginclude_c (frame->_Tcp1_Ginclude_c)
#define _Tcp1_Ginclude_is_outputted (frame->_Tcp1_Ginclude_is_outputted)
#define _Tcp1_Ginclude_outputted_v (frame->_Tcp1_Ginclude_outputted_v)
#define _Tcp1_Gcvar_c (frame->_Tcp1_Gcvar_c)
#define _Tcp1_Gcvar_is_outputted (frame->_Tcp1_Gcvar_is_outputted)
#define _Tcp1_Gcvar_outputted_v (frame->_Tcp1_Gcvar_outputted_v)
#define _Tcp1_Ggvar_c (frame->_Tcp1_Ggvar_c)
#define _Tcp1_Ggvar_is_outputted (frame->_Tcp1_Ggvar_is_outputted)
#define _Tcp1_Ggvar_outputted_v (frame->_Tcp1_Ggvar_outputted_v)
#define _Tcp1_Genum_c (frame->_Tcp1_Genum_c)
#define _Tcp1_Genum_is_outputted (frame->_Tcp1_Genum_is_outputted)
#define _Tcp1_Genum_outputted_v (frame->_Tcp1_Genum_outputted_v)
#define _Tcp1_Gstruct_c (frame->_Tcp1_Gstruct_c)
#define _Tcp1_Gstruct_is_outputted (frame->_Tcp1_Gstruct_is_outputted)
#define _Tcp1_Gstruct_outputted_v (frame->_Tcp1_Gstruct_outputted_v)
#define _Tcp1_Gprocess_first (frame->_Tcp1_Gprocess_first)
#define _Tcp1_Gprocess_last (frame->_Tcp1_Gprocess_last)
#define _Tcp1_Gfunc_head_outputted_c (frame->_Tcp1_Gfunc_head_outputted_c)
#define _Tcp1_Gctx_func (frame->_Tcp1_Gctx_func)
#define _Tcp1_Goutput_cap (frame->_Tcp1_Goutput_cap)
#define output_data (frame->output_data)
#define _Tcp1_Gcvar_outputted_c (frame->_Tcp1_Gcvar_outputted_c)
#define _Tcp1_Genum_outputted_c (frame->_Tcp1_Genum_outputted_c)
#define _Tcp1_Gstruct_outputted_c (frame->_Tcp1_Gstruct_outputted_c)
#define _Tcp1_Ggvar_outputted_c (frame->_Tcp1_Ggvar_outputted_c)
#define _Tcp1_Ginclude_outputted_c (frame->_Tcp1_Ginclude_outputted_c)
#define _Tcp1_Gfunc_body_outputted_c (frame->_Tcp1_Gfunc_body_outputted_c)
#define _Tcp1_Gnest_id (frame->_Tcp1_Gnest_id)
#define output_len (frame->output_len)
#define _Tlibcp1_Gstdout_buf_len (frame->_Tlibcp1_Gstdout_buf_len)
#define _Tlibcp1_Gstdout_buf_data (frame->_Tlibcp1_Gstdout_buf_data)
#define _Tcp1_Ginclude_cap (frame->_Tcp1_Ginclude_cap)
#define _Tcp1_Ginclude_len_v (frame->_Tcp1_Ginclude_len_v)
#define _Tcp1_Ginclude_str_v (frame->_Tcp1_Ginclude_str_v)
#define _Tcp1_Gdependencies (frame->_Tcp1_Gdependencies)
#define _Tcp1_Gpending (frame->_Tcp1_Gpending)
#define _Tcp1_Gpending_c (frame->_Tcp1_Gpending_c)
#define _Tcp1_Gtemplate_inst_c (frame->_Tcp1_Gtemplate_inst_c)
#define _Tcp1_Gtemplate_inst_v (frame->_Tcp1_Gtemplate_inst_v)
#define _Tcp1_Gdefinitions (frame->_Tcp1_Gdefinitions)
#define _Tcp1_Gtemplate_code_v (frame->_Tcp1_Gtemplate_code_v)
#define _Tcp1_Gfunc_v (frame->_Tcp1_Gfunc_v)
#define _Tcp1_Gstruct_v (frame->_Tcp1_Gstruct_v)
#define _Tcp1_Genum_v (frame->_Tcp1_Genum_v)
#define _Tcp1_Gid_map (frame->_Tcp1_Gid_map)
#define _Tcp1_Gid_c (frame->_Tcp1_Gid_c)
#define _Tcp1_Gid_cap (frame->_Tcp1_Gid_cap)
#define _Tcp1_Gid_len_v (frame->_Tcp1_Gid_len_v)
#define _Tcp1_Gid_str_v (frame->_Tcp1_Gid_str_v)
#define _Tcp1_Gid_c_name_v (frame->_Tcp1_Gid_c_name_v)
#define _Tcp1_Gid_table (frame->_Tcp1_Gid_table)
#define _Tcp1_Gat_table (frame->_Tcp1_Gat_table)
#define _Tcp1_Gcvar_table (frame->_Tcp1_Gcvar_table)
#define _Tcp1_Gid_blank (frame->_Tcp1_Gid_blank)
#define _Tcp1_Gcvar_v (frame->_Tcp1_Gcvar_v)
#define _Tcp1_Ggvar_v (frame->_Tcp1_Ggvar_v)
#define _Tcp1_Gfile_v (frame->_Tcp1_Gfile_v)
#define _Tcp1_Gfile_c (frame->_Tcp1_Gfile_c)
#define _Tcp1_Gfile_cap (frame->_Tcp1_Gfile_cap)
#define _Tcp1_Ginclude_table_cap (frame->_Tcp1_Ginclude_table_cap)
#define _Tcp1_Ginclude_table (frame->_Tcp1_Ginclude_table)
#define _Tcp1_Gat_map (frame->_Tcp1_Gat_map)
#define _Tcp1_Gcvar_cap (frame->_Tcp1_Gcvar_cap)
#define _Tcp1_Ggvar_cap (frame->_Tcp1_Ggvar_cap)
#define _Tcp1_Genum_cap (frame->_Tcp1_Genum_cap)
#define _Tcp1_Gstruct_cap (frame->_Tcp1_Gstruct_cap)
#define _Tcp1_Gfunc_cap (frame->_Tcp1_Gfunc_cap)
#define _Tcp1_Gctx_func_id (frame->_Tcp1_Gctx_func_id)
#define _Tcp1_Gtemplate_code_c (frame->_Tcp1_Gtemplate_code_c)
#define _Tcp1_Gtemplate_code_cap (frame->_Tcp1_Gtemplate_code_cap)
#define _Tcp1_Gjscode_buf_len (frame->_Tcp1_Gjscode_buf_len)
#define _Tcp1_Gjscode_buf_cap (frame->_Tcp1_Gjscode_buf_cap)
#define _Tcp1_Gjscode_buf_data (frame->_Tcp1_Gjscode_buf_data)
#define _Tcp1_Gctx_begin_row (frame->_Tcp1_Gctx_begin_row)
#define _Tcp1_Gctx_begin_col (frame->_Tcp1_Gctx_begin_col)
#define _Tcp1_Gctx_end_row (frame->_Tcp1_Gctx_end_row)
#define _Tcp1_Gctx_end_col (frame->_Tcp1_Gctx_end_col)
#define _Tcp1_Gexpr_v (frame->_Tcp1_Gexpr_v)
#define _Tcp1_Gfunctions (frame->_Tcp1_Gfunctions)
#define _Tcp1_Ginstances (frame->_Tcp1_Ginstances)
#define _Tcp1_Gtemplate_inst_cap (frame->_Tcp1_Gtemplate_inst_cap)
#define _Tcp1_Tstmt_space_Gif_stack_c (frame->_Tcp1_Tstmt_space_Gif_stack_c)
#define _Tcp1_Tstmt_space_Gif_stack_v (frame->_Tcp1_Tstmt_space_Gif_stack_v)
#define _Tcp1_Gnest_stack_id_v (frame->_Tcp1_Gnest_stack_id_v)
#define _Tcp1_Gnest_stack_c (frame->_Tcp1_Gnest_stack_c)
#define _Tcp1_Gnest_stack_ptr_v (frame->_Tcp1_Gnest_stack_ptr_v)
#define _Tcp1_Gswitch_stack_c (frame->_Tcp1_Gswitch_stack_c)
#define _Tcp1_Gswitch_stack_v (frame->_Tcp1_Gswitch_stack_v)
#define _Tcp1_Gcase_stack_v (frame->_Tcp1_Gcase_stack_v)
#define _Tcp1_Gcase_stack_c (frame->_Tcp1_Gcase_stack_c)
#define _Tcp1_Gexpr_c (frame->_Tcp1_Gexpr_c)
#define _Tcp1_Gexpr_cap (frame->_Tcp1_Gexpr_cap)
int gp_compile_unit(char** _Linput_file_v_0, uint16_t _Linput_file_c_1, char** _Ldefinitions_2, uint16_t _Lcount_3, bool _Lwatermark_4, bool _Lprocess_all_5, char* _Ldebug_6, char* _Lcomment_for_func_7, char* _Lkeyword_for_gvar_8, bool _Lnative_9);
#define _Tlibc_Fmalloc_arr_2(val, count) val = malloc(sizeof(val[0]) * (count))
int32_t _Tcp1_Fgrow_1(int32_t _Lc_0);
#define _Tcp1_Frealloc_3(r, c, oldc) r = realloc(r, sizeof(r[0]) * (c))
void _Tcp1_Tat_data_Finit_4(struct _Tcp1_Tat_data* _Lat_0, _Tcp1_Tname_type _Ltype_1, _Tcp1_Tat _Lparent_2, _Tcp1_Tid _Lname_3);
void gp_location(char* _Lpath_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
static inline void _Tlibcp1_Fstdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_cstr_4(struct _Tlibcp1_Tfmt* _Lfmt_0, const char* _Lstr_1, int32_t _Llen_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Tf_cstr_Ff_2(struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Ff_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
_Tcp1_Tinclude _Tcp1_Finclude_add_2(uint8_t _Llen_0, char* _Lstr_1);
bool _Tcp1_Tinclude_Fvalidate_2(_Tcp1_Tinclude _Lpath_0, _Tcp1_Tinclude_error* _Lerr_1);
void _Tcp1_Tinclude_error_Fprint_2(_Tcp1_Tinclude_error _Le_0, _Tcp1_Tinclude _Lpath_1);
void _Tcp1_Fimport_3(_Tcp1_Tinclude _Lpath_0, bool _Lrequire_1, _Tcp1_Tfile _Lfile_2);
void _Tcp1_Fresolve_inputs_0();
static inline struct _Tcp1_Tdecl_func* _Tcp1_Tfunc_Fptr_1(_Tcp1_Tfunc _Lf_0);
static inline struct _Tcp1_Tat_data* _Tcp1_Tat_Fptr_1(_Tcp1_Tat _Li_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Tcp1_Tfile _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(char _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_char* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(uint32_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Tid _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_char_Ff_2(struct _Tlibcp1_Tfmt_Tf_char* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Tf_u32_Ff_2(struct _Tlibcp1_Tfmt_Tf_u32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
void gp_reject();
static inline struct _Tcp1_Tstruct_data* _Tcp1_Tstruct_Fptr_1(_Tcp1_Tstruct _Ls_0);
void _Tcp1_Fgrow_2(int32_t* _Lcap_0, int32_t _Lc_1);
static inline struct _Tcp1_Tenum_data* _Tcp1_Tenum_Fptr_1(_Tcp1_Tenum _Lf_0);
_Tcp1_Tid _Tcp1_Fid_add_2(uint8_t _Lid_len_0, char* _Lid_str_1);
#define _Tcp1_Fquick_alloc_arr_2(r, c) r = qalloc(sizeof(r[0]) * (c))
void _Tcp1_Foverload_arity_3(struct _Tcp1_Tdecl_func* _Lf_0, char* _Lattribute_1, uint32_t _Lcount_2);
bool _Tcp1_Tfunc_Fprocess_later_1(_Tcp1_Tfunc _Lf_idx_0);
bool _Tcp1_Tfunc_Fprocess_now_1(_Tcp1_Tfunc _Lf_idx_0);
static inline bool _Tcp1_Tlvar_Fprocess_1(_Tcp1_Tlvar _Ll_0);
static inline void _Tcp1_Foutput_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Ff_reserve_output_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Ff_output_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline struct _Tcp1_Tcvar_data* _Tcp1_Tcvar_Fptr_1(_Tcp1_Tcvar _Lc_0);
static inline void _Tcp1_Tinclude_Foutput_1(_Tcp1_Tinclude _Lthis_0);
static inline struct _Tcp1_Tdecl_gvar* _Tcp1_Tgvar_Fptr_1(_Tcp1_Tgvar _Lg_0);
void _Tcp1_Tat_Foutput_4(_Tcp1_Tat _Lat_i_0, _Tcp1_Tfile _Lfile_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
bool _Tcp1_Tcvar_Fprocess_1(_Tcp1_Tcvar _Lc_0);
static inline char* _Tcp1_Tinclude_Fstr_1(_Tcp1_Tinclude _Li_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(const char* _Lc_0, int32_t _Llen_1, struct _Tlibcp1_Tfmt* _Lfmt_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3);
static inline uint8_t _Tcp1_Tinclude_Flen_1(_Tcp1_Tinclude _Li_0);
void _Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Tcp1_Tinclude _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
static inline void _Tcp1_Tcvar_Fwrite_1(_Tcp1_Tcvar _Lc_0);
void _Tcp1_Texpr_i_Fwrite_1(_Tcp1_Texpr_i _Le_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(int32_t _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_i32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_i32_Ff_2(struct _Tlibcp1_Tfmt_Tf_i32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
void _Tcp1_Tat_Fwrite_1(_Tcp1_Tat _Lat_idx_0);
void _Tcp1_Tat_Fwrite_space_1(_Tcp1_Tat _Lat_idx_0);
void _Tcp1_Tdecl_var_data_Fwrite_type_fvar_1(struct _Tcp1_Tdecl_var_data* _Lvd_0);
void _Tcp1_Tdecl_var_data_Fwrite_type_gvar_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, _Tcp1_Tat _Lat_1);
void _Tcp1_Tdecl_func_Fwrite_1(struct _Tcp1_Tdecl_func* _Lf_0);
bool _Tcp1_Tat_Fwrite_type_info_3(_Tcp1_Tat _Ltd_0, struct _Tcp1_Ttype_info* _Lti_1, int32_t _Ladd_2);
void _Tcp1_Tdecl_var_data_Fwrite_lvar_type_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, _Tcp1_Tlvar _Llvar_1);
static inline char* _Tcp1_Tfile_Fpath_1(_Tcp1_Tfile _Lf_0);
static inline uint16_t _Tcp1_Tfile_Fpath_len_1(_Tcp1_Tfile _Lf_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(const char* _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2(uint16_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
static inline struct _Tcp1_Tfile_data* _Tcp1_Tfile_Fptr_1(_Tcp1_Tfile _Lf_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_3(uint32_t _Lu_0, _Tlibcp1_Tfmt_Tu32_base _Lbase_1, struct _Tlibcp1_Tfmt* _Lfmt_2, struct _Tlibcp1_Tfmt_Tf_u32_base* _Lf_3);
static inline void _Tlibcp1_Tfmt_Tf_u32_base_Ff_2(struct _Tlibcp1_Tfmt_Tf_u32_base* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
void _Tcp1_Tstmt_space_Fwrite_1(struct _Tcp1_Tstmt_space* _Lspace_0);
void gp_compiled(void* _Ldata_0, size_t _Llen_1);
void gp_fail(char* _Lmessage_0);
int32_t _Tcp1_Tindex_Fget_or_insert_4(struct _Tcp1_Tindex* _Lm_0, char* _Lstr_1, uint8_t _Llen_2, int32_t _Lval_3);
void _Tcp1_Fread_4(char* _Lin_path_cp1_0, uint16_t _Lin_path_cp1_len_1, bool _Lstrdup_2, bool _Lrequire_3);
uint32_t _Tcp1_Fdefinition_slot_3(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1, uint32_t _Lhash_2);
uint32_t _Tcp1_Fname_hash_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1);
void _Tcp1_Fexpand_2(struct _Tcp1_Ttemplate_code_data* _Ltc_0, struct _Tcp1_Ttemplate_inst_data* _Lti_1);
static inline char* _Tcp1_Tid_Fstr_1(_Tcp1_Tid _Lid_0);
static inline uint8_t _Tcp1_Tid_Flen_1(_Tcp1_Tid _Lid_0);
void* qalloc(int32_t _Lsize_0);
static inline void _Tlibcp1_Fstdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(uint8_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Ti8_1_2(int8_t _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_i32* _Lf_2);
bool _Tcp1_Tdecl_var_data_Fprocess_5(struct _Tcp1_Tdecl_var_data* _Lvd_0, _Tcp1_Tfile _Lfile_1, uint32_t _Lrow_2, uint32_t _Lcol_3, _Tcp1_Tat _Lbase_at_4);
_Tcp1_Tat _Tcp1_Fat_validate_5(_Tcp1_Tat _Lvd_type_0, _Tcp1_Tat _Lat_i_1, _Tcp1_Tfile _Lfile_2, uint32_t _Lrow_3, uint32_t _Lcol_4);
bool _Tcp1_Tat_Ffinalize_5(_Tcp1_Tat _Lat_i_0, struct _Tcp1_Ttype_info* _Lti_1, _Tcp1_Tfile _Lfile_2, uint32_t _Lrow_3, uint32_t _Lcol_4);
void _Tcp1_Tdecl_func_Flvars_rd_2(struct _Tcp1_Tdecl_func* _Lf_0, union _Tcp1_Trdr* _Lr_1);
void _Tcp1_Tstmt_space_Frd_3(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1, struct _Tcp1_Tstmt_space* _Lparent_2);
bool _Tcp1_Tstmt_Fprocess_1(struct _Tcp1_Tstmt* _Ls_0);
static inline struct _Tcp1_Tlvar_data* _Tcp1_Tlvar_Fptr_1(_Tcp1_Tlvar _Ll_0);
void _Tcp1_Foutput_reserve_1(uint32_t _Llen_0);
void _Tcp1_Tstruct_Foutput_1(_Tcp1_Tstruct _Ls_i_0);
void _Tcp1_Tenum_Foutput_1(_Tcp1_Tenum _Le_i_0);
bool _Tcp1_Texpr_i_Fprocess_1(_Tcp1_Texpr_i _Le_0);
char* _Tcp1_Tid_Fc_name_1(_Tcp1_Tid _Lid_0);
static inline struct _Tcp1_Texpr* _Tcp1_Texpr_i_Fptr_1(_Tcp1_Texpr_i _Le_0);
static inline void _Tcp1_Texpr_i_Fwrite_assign_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_bool_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_bools_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_method_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_func_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_metafunc_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_char_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_compare_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_cvar_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_fvar_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_gvar_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_index_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_int_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_lvar_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_math_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_null_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_ref_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_size_of_type_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_soa_field_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_str_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_unary_1(struct _Tcp1_Texpr* _Lexpr_0);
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
bool _Tcp1_Texpr_i_Fwrite_value_2(_Tcp1_Texpr_i _Le_0, struct _Tcp1_Tvalue* _Lv_1);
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
void _Tcp1_Ttype_info_Fcount_1(struct _Tcp1_Ttype_info* _Lti_0);
bool _Tcp1_Tat_Fwrite_type_1(_Tcp1_Tat _Ltd_0);
int32_t _Tcp1_Tat_Fcount_stars0_2(_Tcp1_Tat _Ltd_0, struct _Tcp1_Ttype_info* _Lti_1);
static inline void _Tlibcp1_Tfmt_Ff_reserve_cstr_5(struct _Tlibcp1_Tfmt* _Lfmt_0, const char* _Lstr_1, int32_t _Llen_full_2, int32_t _Llen_3, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_4);
void _Tcp1_Tdecl_var_data_Fwrite_lvar_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, _Tcp1_Tlvar _Llvar_1);
void _Tcp1_Tstmt_Fwrite_1(struct _Tcp1_Tstmt* _Ls_0);
void _Tcp1_Tindex_Fensure_1(struct _Tcp1_Tindex* _Lm_0);
uint32_t crc32c(uint32_t _Lcrc32c_0, void* _Ldata_1, uint32_t _Lsize_2);
void _Tcp1_Tindex_Finsert_4(struct _Tcp1_Tindex* _Lm_0, uint32_t _Lpos_1, uint32_t _Lhash_2, uint32_t _Lrow_3);
void* gp_load_unit(char* _Lpath_0, bool _Lrequire_1);
static inline uint32_t _Tcp1_Trdr_Fn_1(union _Tcp1_Trdr* _Lr_0);
static inline uint8_t _Tcp1_Trdr_Fn1_1(union _Tcp1_Trdr* _Lr_0);
static inline void _Tcp1_Tname_type_Frd_2(_Tcp1_Tname_type* _Li_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tbasic_type_id_Frd_2(_Tcp1_Tbasic_type_id* _Le_0, union _Tcp1_Trdr* _Lr_1);
static inline _Tcp1_Tat _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id _Lt_0);
static inline void _Tcp1_Tat_Frd_2(_Tcp1_Tat* _Li_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tid_Frd_2(_Tcp1_Tid* _Lid_0, union _Tcp1_Trdr* _Lr_1);
int32_t _Tcp1_Tindex_Fget_or_insert_5(struct _Tcp1_Tindex* _Lm_0, _Tcp1_Tat _Lparent_1, _Tcp1_Tname_type _Ltype_2, _Tcp1_Tid _Lname_3, int32_t _Lval_4);
static inline void _Tcp1_Tinclude_Frd_2(_Tcp1_Tinclude* _Li_0, union _Tcp1_Trdr* _Lr_1);
void _Tcp1_Tdecl_var_data_Frd_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tcvar_flags_Frd_2(_Tcp1_Tcvar_flags* _Lf_0, union _Tcp1_Trdr* _Lr_1);
void _Tcp1_Texpr_i_Frd_2(_Tcp1_Texpr_i* _Le_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tcvar_Frd_2(_Tcp1_Tcvar* _Lc_0, union _Tcp1_Trdr* _Lr_1);
#define _Tcp1_Fquick_alloc_one_1(r) r = qalloc(sizeof(r[0]))
static inline void _Tcp1_Tenum_flags_Frd_2(_Tcp1_Tenum_flags* _Le_0, union _Tcp1_Trdr* _Lr_1);
#define _Tcp1_Fquick_alloc_plus_2(r, plus) r = qalloc(sizeof(r[0]) + plus)
static inline void _Tcp1_Tstruct_flags_Frd_2(_Tcp1_Tstruct_flags* _Lf_0, union _Tcp1_Trdr* _Lr_1);
void _Tcp1_Tfarg_Frd_2(struct _Tcp1_Tfarg* _Lf_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tfunc_flags_Frd_2(_Tcp1_Tfunc_flags* _Le_0, union _Tcp1_Trdr* _Lr_1);
void _Tcp1_Fbind_function_1(_Tcp1_Tfunc _Lid_0);
static inline void _Tcp1_Tfunc_Frd_2(_Tcp1_Tfunc* _Lf_0, union _Tcp1_Trdr* _Lr_1);
static inline uint32_t _Tcp1_Trdr_Fn4_1(union _Tcp1_Trdr* _Lr_0);
static inline bool _Tcp1_Trdr_Fb_1(union _Tcp1_Trdr* _Lr_0);
void _Tcp1_Fregister_template_1(_Tcp1_Ttemplate_code _Li_0);
bool _Tcp1_Ftemplate_inst_1(struct _Tcp1_Ttemplate_inst_data* _Lti_0);
void gp_meta_begin(char* _Lpath_0, char* _Lname_1, uint32_t _Lrow_2, uint32_t _Larg_3);
void _Tcp1_Femit_lines_2(struct _Tcp1_Ttemplate_code_data* _Ltc_0, bool _Lpreamble_1);
void _Tcp1_Fexpand_js_2(struct _Tcp1_Ttemplate_code_data* _Ltc_0, struct _Tcp1_Ttemplate_inst_data* _Lti_1);
void _Tcp1_Fexpand_native_2(struct _Tcp1_Ttemplate_code_data* _Ltc_0, struct _Tcp1_Ttemplate_inst_data* _Lti_1);
bool _Tcp1_Texpr_i_Fvalue_4(_Tcp1_Texpr_i _Le_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3);
char* _Tcp1_Ftype_name_1(_Tcp1_Tat _Lt_0);
static inline void _Tcp1_Tlvar_flags_Frd_2(_Tcp1_Tlvar_flags* _Lf_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tlvar_Frd_2(_Tcp1_Tlvar* _Ll_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_type_Frd_2(_Tcp1_Tstmt_type* _Ls_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_break_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_continue_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_expr_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_if_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_if_elif_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_if_else_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_if_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_loop_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_loop_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_return_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_space_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_switch_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_case_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_case_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_default_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_default_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tstmt_space_Frd_switch_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1);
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
static inline void _Tcp1_Tstmt_Fprocess_break_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_continue_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_expr_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_if_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_if_elif_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_if_else_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_if_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_loop_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_loop_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_return_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_space_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_switch_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_case_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_case_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_default_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_default_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
static inline void _Tcp1_Tstmt_Fprocess_switch_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1);
bool gp_has_detail();
#define _Tlibc_Frealloc_arr_2(val, count) val = realloc(val, sizeof(val[0]) * (count))
static inline void _Tcp1_Texpr_i_Fprocess_assign_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_bool_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_bools_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_method_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_func_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_cast_fast_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_char_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_compare_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_cvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_fvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_gvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_index_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_int_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_lvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_math_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_null_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_ref_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_size_of_type_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_soa_field_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_str_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_unary_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_metamethod_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_metafunc_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
void _Tcp1_Fwrite_char_1(char _Lc_0);
void _Tcp1_Tdecl_var_data_Fwrite_fvar_1(struct _Tcp1_Tdecl_var_data* _Lvd_0);
void _Tcp1_Tgvar_Fwrite_1(_Tcp1_Tgvar _Lg_0);
void _Tcp1_Fwrite_float_2(double _Lval_0, char* _Lformat_1);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu64_1_2(uint64_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u64* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_u64_Ff_2(struct _Tlibcp1_Tfmt_Tf_u64* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
void _Tcp1_Fwrite_str_node_2(int32_t _Llen_0, void* _Ldata_1);
static inline void _Tcp1_Texpr_cast_fast_Fwrite_value_2(struct _Tcp1_Texpr_cast_fast* _Le_0, struct _Tcp1_Tvalue* _Lv_1);
static inline int32_t _Tcp1_Tat_Fpointer_1(_Tcp1_Tat _Ltd_0);
static inline void _Tcp1_Tstmt_Fwrite_break_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_continue_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_expr_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_if_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_if_elif_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_if_else_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_if_end_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_loop_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_loop_end_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_return_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_space_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_switch_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_case_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_case_end_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_default_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_default_end_1(struct _Tcp1_Tstmt* _Lstmt_0);
static inline void _Tcp1_Tstmt_Fwrite_switch_end_1(struct _Tcp1_Tstmt* _Lstmt_0);
uint64_t _Tcp1_Trdr_FN_1(union _Tcp1_Trdr* _Lr_0);
static inline void _Tcp1_Tvar_flags_Frd_2(_Tcp1_Tvar_flags* _Lf_0, union _Tcp1_Trdr* _Lr_1);
void _Tcp1_Ttype_info_Frd_2(struct _Tcp1_Ttype_info* _Lti_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_type_Frd_2(_Tcp1_Texpr_type* _Le_0, union _Tcp1_Trdr* _Lr_1);
_Tcp1_Texpr_i _Tcp1_Texpr_i_Falloc_0();
static inline void _Tcp1_Texpr_i_Frd_assign_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_bool_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_bools_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_method_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_func_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_cast_fast_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_char_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_compare_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_cvar_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_fvar_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_gvar_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_index_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_int_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_lvar_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_math_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_null_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_ref_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_size_of_type_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_soa_field_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_str_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_unary_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_metamethod_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Texpr_i_Frd_metafunc_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1);
uint32_t _Tcp1_Ffunction_slot_3(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1, uint32_t _Lhash_2);
bool _Tcp1_Fsame_signature_2(struct _Tcp1_Tdecl_func* _La_0, struct _Tcp1_Tdecl_func* _Lb_1);
static inline void _Tcp1_Trdr_Fcopy_3(union _Tcp1_Trdr* _Lr_0, void* _Ldata_1, int32_t _Lsize_2);
void _Tcp1_Fduplicate_template_2(struct _Tcp1_Ttemplate_code_data* _Ld_0, struct _Tcp1_Ttemplate_code_data* _Lfirst_1);
void _Tcp1_Fjscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Ff_reserve_jscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Ff_jscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tcp1_Tat_Fjscode_write_1(_Tcp1_Tat _Lat_idx_0);
void _Tcp1_Tat_Fjscode_write_name_1(_Tcp1_Tat _Lat_idx_0);
void _Tcp1_Fjscode_reserve_1(uint32_t _Llen_0);
uint32_t gp_hex(char* _Ldata_0, uint32_t _Lcode_crc32c_1);
static inline void _Tcp1_Fjscode_char_1(char _Lval_0);
void gp_js_end(char* _Ldata_0, uint32_t _Llen_1, bool _Lrequire_2);
void gp_meta_end(char* _Ldata_0, uint32_t _Llen_1, bool _Lrequire_2);
static inline void _Tcp1_Texpr_i_Fvalue_assign_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_bool_5(_Tcp1_Texpr_i _Lle_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_bools_5(_Tcp1_Texpr_i _Le_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_func_5(_Tcp1_Texpr_i _Le_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_method_5(_Tcp1_Texpr_i _Le_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_cast_fast_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_char_5(_Tcp1_Texpr_i _Lle_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_compare_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_cvar_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_fvar_5(_Tcp1_Texpr_i _Lexpr_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_gvar_5(_Tcp1_Texpr_i _Lg_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_index_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_int_5(_Tcp1_Texpr_i _Lle_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_lvar_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_math_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_null_5(_Tcp1_Texpr_i _Lle_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_ref_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_size_of_type_5(_Tcp1_Texpr_i _Lle_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_soa_field_5(_Tcp1_Texpr_i _Lexpr_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_str_5(_Tcp1_Texpr_i _Ls_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_unary_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Tstmt_space_Fstmt_push_7(struct _Tcp1_Tstmt_space* _Ls_0, struct _Tcp1_Tstmt* _Ls2_1, uint32_t _Lbegin_row_2, uint32_t _Lbegin_col_3, uint32_t _Lend_row_4, uint32_t _Lend_col_5, _Tcp1_Tstmt_type _Ltype_6);
_Tcp1_Tat _Tcp1_Texpr_i_Ftype_1(_Tcp1_Texpr_i _Le_0);
void _Tcp1_Texpr_i_Fset_method_8(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Texpr_i _Lthis_expr_1, _Tcp1_Tid _Lfunc_name_2, bool _Langle_3, uint8_t _Lgroup_c_4, uint8_t* _Lgroup_v_5, uint8_t _Lcarg_c_6, _Tcp1_Texpr_i* _Lcarg_v_7);
void _Tcp1_Fcondition_error_2(char* _Lkeyword_0, struct _Tcp1_Tvalue* _Lv_1);
void _Tcp1_Texpr_i_Fset_bool_2(_Tcp1_Texpr_i _Le_idx_0, bool _Lval_1);
void _Tcp1_Texpr_i_Fset_func_8(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Tat _Lat_idx_1, _Tcp1_Tid _Lfunc_name_2, bool _Langle_3, uint8_t _Lgroup_c_4, uint8_t* _Lgroup_v_5, uint8_t _Lcarg_c_6, _Tcp1_Texpr_i* _Lcarg_v_7);
void _Tcp1_Fbranch_error_2(char* _Lkeyword_0, _Tcp1_Tat _Lt_1);
bool _Tcp1_Tstmt_space_Fprocess_1(struct _Tcp1_Tstmt_space* _Lspace_0);
void _Tcp1_Texpr_i_Ftry_deduce_2(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Tat _Lat_1);
void _Tcp1_Fdescribe_2(_Tcp1_Tat _Lt_0, int8_t _Lstars_1);
static inline bool _Tcp1_Texpr_i_Fprocess_case_func_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tfunc _Lf_idx_1);
void _Tcp1_Ttype_info_Finit_1(struct _Tcp1_Ttype_info* _Lti_0);
void _Tcp1_Ttype_info_Fcopy_from_2(struct _Tcp1_Ttype_info* _Lti_0, struct _Tcp1_Ttype_info* _Lti2_1);
void _Tcp1_Texpr_i_Fset_cvar_3(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Tat _Lat_1, _Tcp1_Tid _Lname_2);
bool _Tcp1_Fcompatible_4(_Tcp1_Tat _Lsrc_0, uint8_t _Lsrc_c_1, _Tcp1_Tat _Ldes_2, uint8_t _Ldes_c_3);
void _Tcp1_Foperand_error_2(struct _Tcp1_Tvalue* _Lleft_0, struct _Tcp1_Tvalue* _Lright_1);
bool _Tcp1_Fensure_bool_2(_Tcp1_Tat _Lat_0, _Tcp1_Tbools _Ltype_1);
bool _Tcp1_Ffarg_process_7(_Tcp1_Texpr_i* _Le_in_out_0, int8_t _Lca_ref_1, struct _Tcp1_Tvalue* _Lca_value_2, struct _Tcp1_Tdecl_var_data* _Lfd_arg_3, _Tcp1_Tat _Lbase_at_4, int32_t _Larg_num_5, _Tcp1_Tid _Lf_name_6);
void _Tcp1_Fcall_error_4(struct _Tcp1_Tdecl_func* _Lf_0, uint32_t _Lcount_1, uint32_t _Lgroups_2, _Tcp1_Tat _Lreceiver_3);
_Tcp1_Tfunc _Tcp1_Ffirst_function_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1);
bool _Tcp1_Fcomparable_4(_Tcp1_Tat _Lsrc_0, uint8_t _Lsrc_c_1, _Tcp1_Tat _Ldes_2, uint8_t _Ldes_c_3);
bool _Tcp1_Tgvar_Fprocess_1(_Tcp1_Tgvar _Lg_0);
void _Tcp1_Texpr_i_Fset_gvar_3(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Tat _Lat_idx_1, _Tcp1_Tid _Lname_2);
void _Tcp1_Texpr_i_Fset_fvar_3(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Texpr_i _Lexpr_1, _Tcp1_Tid _Lmember_2);
void _Tcp1_Texpr_i_Fset_index_3(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Texpr_i _Lleft_1, _Tcp1_Texpr_i _Lright_2);
void _Tcp1_Fescaped_2(char _Lc_0, char _Lquote_1);
void _Tcp1_Tdecl_var_data_Fwrite_gvar_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, _Tcp1_Tat _Lat_1);
static inline void _Tcp1_Texpr_i_Fset_3(_Tcp1_Texpr_i _Le_0, struct _Tcp1_Texpr* _Lexpr_1, _Tcp1_Texpr_type _Ltype_2);
static inline void _Tcp1_Tassign_Frd_2(_Tcp1_Tassign* _Ls_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tbools_Frd_2(_Tcp1_Tbools* _Le_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tcompare_Frd_2(_Tcp1_Tcompare* _Le_0, union _Tcp1_Trdr* _Lr_1);
int32_t _Tcp1_Trdr_Fi_1(union _Tcp1_Trdr* _Lr_0);
static inline float _Tcp1_Trdr_Ff4_1(union _Tcp1_Trdr* _Lr_0);
static inline double _Tcp1_Trdr_Ff8_1(union _Tcp1_Trdr* _Lr_0);
static inline void _Tcp1_Tmath_Frd_2(_Tcp1_Tmath* _Le_0, union _Tcp1_Trdr* _Lr_1);
static inline void _Tcp1_Tunary_Frd_2(_Tcp1_Tunary* _Lu_0, union _Tcp1_Trdr* _Lr_1);
uint32_t _Tcp1_Texpr_str_Flen_1(struct _Tcp1_Texpr_str* _Ls_0);
void _Tcp1_Tat_Fjscode_write_name_dot_1(_Tcp1_Tat _Lat_idx_0);
void _Tcp1_Tvalue_Fset_5(struct _Tcp1_Tvalue* _Lv_0, int8_t _Lref_1, bool _Lparen_2, _Tcp1_Tat _Ltype_3, struct _Tcp1_Ttype_info* _Linfo_4);
static inline void _Tcp1_Texpr_i_Ftype_assign_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_bool_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_bools_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_func_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_method_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_cast_fast_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_char_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_compare_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_cvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_fvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_gvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_index_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_int_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_lvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_math_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_null_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_ref_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_size_of_type_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_soa_field_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftype_unary_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1);
static inline void _Tcp1_Texpr_i_Ftry_deduce_cvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat _Lat_1);
static inline void _Tcp1_Texpr_i_Ftry_deduce_math_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat _Lat_1);
size_t _Tcp1_Finteger_bytes_1(_Tcp1_Tat _Lt_0);
int gp_compile_unit(char** _Linput_file_v_0, uint16_t _Linput_file_c_1, char** _Ldefinitions_2, uint16_t _Lcount_3, bool _Lwatermark_4, bool _Lprocess_all_5, char* _Ldebug_6, char* _Lcomment_for_func_7, char* _Lkeyword_for_gvar_8, bool _Lnative_9) {
int32_t _Lcomment_for_func_len_11;
int32_t _Lkeyword_for_gvar_len_12;
_Tcp1_Gemit_cm1 = _Lnative_9;
_Tcp1_Gdebug_func_prefix = _Ldebug_6;
if(_Ldebug_6 != NULL) {
_Tcp1_Gdebug_func_prefix_len = strlen(_Ldebug_6);
}
_Tcp1_Gdefine_c = _Lcount_3;
_Tcp1_Gdefine_v = _Ldefinitions_2;
GP_TRY(0, _Tlibc_Fmalloc_arr_2,_Tcp1_Gdefine_len_v, _Lcount_3);
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Lcount_3; i > 0; ) {
i --;
_Tcp1_Gdefine_len_v[_Li_10] = strlen(_Ldefinitions_2[_Li_10]);
continue_0:;
_Li_10++;
}
break_0:;
_Lcomment_for_func_len_11 = ((int32_t)(0));
_Lkeyword_for_gvar_len_12 = ((int32_t)(0));
if(_Lcomment_for_func_7 != NULL) {
_Lcomment_for_func_len_11 = strlen(_Lcomment_for_func_7);
}
if(_Lkeyword_for_gvar_8 != NULL) {
_Lkeyword_for_gvar_len_12 = strlen(_Lkeyword_for_gvar_8);
}
_Tcp1_Ginclude_map._Mpaths = true;
_Tcp1_Gfunc_main = _Tcp1_Tfunc_Cnil;
_Tcp1_Tbasic_type_id _Ltype_13;
_Ltype_13 = ((_Tcp1_Tbasic_type_id)(((_Tcp1_Tbasic_type_id)(0))));
for(int i = _Tcp1_Tbasic_type_id_Ccount; i > 0; ) {
i --;
_Tcp1_Tat _Lat_idx_14;
struct _Tcp1_Tat_data* _Lat_16;
_Lat_idx_14 = ((_Tcp1_Tat)(_Tcp1_Gat_c++));
if(_Tcp1_Gat_cap <= _Tcp1_Gat_c) {
_Tcp1_Tat _Lold_cap_15;
_Lold_cap_15 = ((_Tcp1_Tat)(_Tcp1_Gat_cap));
_Tcp1_Gat_cap = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gat_c)))));
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gat_v, ((int32_t)(_Tcp1_Gat_cap)), ((int32_t)(_Lold_cap_15)));
}
_Lat_16 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gat_v[_Lat_idx_14])));
_Tcp1_Tat_data_Finit_4(_Lat_16, _Tcp1_Tname_type_Cbasic, _Tcp1_Tat_Croot, ((_Tcp1_Tid)(_Ltype_13)));
continue_1:;
_Ltype_13++;
}
break_1:;
int32_t _Li_17;
_Li_17 = ((int32_t)(0));
for(int i = _Linput_file_c_1; i > 0; ) {
i --;
char* _Lpath_18;
size_t _Lsize_19;
_Tcp1_Tinclude _Linc_22;
_Lpath_18 = ((char*)(_Linput_file_v_0[_Li_17]));
_Lsize_19 = ((size_t)(strlen(_Lpath_18)));
if(_Lsize_19 > 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
gp_location(_Lpath_18, 1, 1);
_Tlibcp1_Fstdout_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "CP1 source path exceeds 255 bytes\012", 34u, &_L_20);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_21);
int32_t ret_563_10 = 1;
return ret_563_10;
}
_Linc_22 = ((_Tcp1_Tinclude)(GP_VALUE(0, _Tcp1_Finclude_add_2,_Lsize_19, _Lpath_18)));
_Tcp1_Tinclude_error _Lerr_23;
if(!_Tcp1_Tinclude_Fvalidate_2(_Linc_22, &_Lerr_23)) {
gp_location(_Lpath_18, 1, 1);
GP_TRY(0, _Tcp1_Tinclude_error_Fprint_2,_Lerr_23, _Linc_22);
int32_t ret_569_10 = 1;
return ret_569_10;
}
GP_TRY(0, _Tcp1_Fimport_3,_Linc_22, true, _Tcp1_Tfile_Cnil);
continue_2:;
_Li_17++;
}
break_2:;
GP_TRY(0, _Tcp1_Fresolve_inputs_0,);
_Tcp1_Tfunc _Lf_idx_24;
_Lf_idx_24 = ((_Tcp1_Tfunc)(((_Tcp1_Tfunc)(0))));
for(int i = _Tcp1_Gfunc_c; i > 0; ) {
i --;
struct _Tcp1_Tdecl_func* _Lf_25;
_Lf_25 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_24)));
if((*_Lf_25)._Mthis_idx != -1) {
struct _Tcp1_Tat_data* _Lat_26;
_Lat_26 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_25)._Mat)));
if((*_Lat_26)._Mtype == _Tcp1_Tname_type_Cstruct_enum) {
if((*_Lat_26)._Mdecl._Menumm == _Tcp1_Tenum_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
_Tlibcp1_Fstdout_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_25)._Mfile, &_L_37, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_37, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_25)._Mbegin_row, &_L_37, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_37, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_25)._Mbegin_col, &_L_37, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, ": Method '", 10u, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_25)._Mdecl._Mname, &_L_37, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, "' uses 'this' on ", 17u, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_26)._Mname._Mid, &_L_37, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, " which is not defined\012", 22u, &_L_36);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_37);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_28, &_L_37);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_29, &_L_37);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_30, &_L_37);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_31, &_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_33, &_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_37);
GP_RETURN(0, gp_reject,);
}
if((*_Lat_26)._Mdef == _Tcp1_Tat_def_Cstruct) {
struct _Tcp1_Tstruct_data* _Lt_38;
int32_t _Lt_method_idx_39;
_Lt_38 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1((*_Lat_26)._Mdecl._Mstructt)));
_Lt_method_idx_39 = ((int32_t)((*_Lt_38)._Mmethod_c++));
if((*_Lt_38)._Mmethod_cap <= (*_Lt_38)._Mmethod_c) {
int32_t _Lold_cap_40;
_Lold_cap_40 = ((int32_t)((*_Lt_38)._Mmethod_cap));
GP_TRY(0, _Tcp1_Fgrow_2,&(*_Lt_38)._Mmethod_cap, (*_Lt_38)._Mmethod_c);
GP_TRY(0, _Tcp1_Frealloc_3,(*_Lt_38)._Mmethod_v, (*_Lt_38)._Mmethod_cap, _Lold_cap_40);
}
(*_Lt_38)._Mmethod_v[_Lt_method_idx_39] = _Lf_idx_24;
} else if((*_Lat_26)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Lt_41;
int32_t _Lt_method_idx_42;
_Lt_41 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_26)._Mdecl._Menumm)));
_Lt_method_idx_42 = ((int32_t)((*_Lt_41)._Mmethod_c++));
if((*_Lt_41)._Mmethod_cap <= (*_Lt_41)._Mmethod_c) {
int32_t _Lold_cap_43;
_Lold_cap_43 = ((int32_t)((*_Lt_41)._Mmethod_cap));
GP_TRY(0, _Tcp1_Fgrow_2,&(*_Lt_41)._Mmethod_cap, (*_Lt_41)._Mmethod_c);
GP_TRY(0, _Tcp1_Frealloc_3,(*_Lt_41)._Mmethod_v, (*_Lt_41)._Mmethod_cap, _Lold_cap_43);
}
(*_Lt_41)._Mmethod_v[_Lt_method_idx_42] = _Lf_idx_24;
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_45 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_46 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_47 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_48 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_49 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_50 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_51 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_52 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_53 = {0};
struct _Tlibcp1_Tfmt _L_54 = {0};
_Tlibcp1_Fstdout_1(&_L_54);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_25)._Mfile, &_L_54, &_L_44);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_54, &_L_45);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_25)._Mbegin_row, &_L_54, &_L_46);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_54, &_L_47);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_25)._Mbegin_col, &_L_54, &_L_48);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_54, ": Method '", 10u, &_L_49);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_25)._Mdecl._Mname, &_L_54, &_L_50);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_54, "' uses 'this' on ", 17u, &_L_51);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_26)._Mname._Mid, &_L_54, &_L_52);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_54, " which is not a struct or enum\012", 31u, &_L_53);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_54);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_45, &_L_54);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_46, &_L_54);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_47, &_L_54);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_48, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_49, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_50, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_51, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_52, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_53, &_L_54);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_54);
GP_RETURN(0, gp_reject,);
}
} else if((*_Lat_26)._Mtype == _Tcp1_Tname_type_Cbasic) {
struct _Tcp1_Tbasic_type* _Lt_55;
int32_t _Lt_method_idx_56;
_Lt_55 = ((struct _Tcp1_Tbasic_type*)((&_Tcp1_Gbasic_type[(*_Lat_26)._Mname._Mbasic])));
_Lt_method_idx_56 = ((int32_t)((*_Lt_55)._Mmethod_c++));
if((*_Lt_55)._Mmethod_cap <= (*_Lt_55)._Mmethod_c) {
int32_t _Lold_cap_57;
_Lold_cap_57 = ((int32_t)((*_Lt_55)._Mmethod_cap));
GP_TRY(0, _Tcp1_Fgrow_2,&(*_Lt_55)._Mmethod_cap, (*_Lt_55)._Mmethod_c);
GP_TRY(0, _Tcp1_Frealloc_3,(*_Lt_55)._Mmethod_v, (*_Lt_55)._Mmethod_cap, _Lold_cap_57);
}
(*_Lt_55)._Mmethod_v[_Lt_method_idx_56] = _Lf_idx_24;
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_58 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_59 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_60 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_61 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_62 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_63 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_64 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_65 = {0};
struct _Tlibcp1_Tfmt _L_66 = {0};
_Tlibcp1_Fstdout_1(&_L_66);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_25)._Mfile, &_L_66, &_L_58);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_66, &_L_59);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_25)._Mbegin_row, &_L_66, &_L_60);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_66, &_L_61);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_25)._Mbegin_col, &_L_66, &_L_62);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_66, ": Method '", 10u, &_L_63);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_25)._Mdecl._Mname, &_L_66, &_L_64);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_66, "' uses 'this' on a type that's not a struct or enum\012", 52u, &_L_65);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_66);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_58, &_L_66);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_59, &_L_66);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_60, &_L_66);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_61, &_L_66);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_62, &_L_66);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_63, &_L_66);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_64, &_L_66);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_65, &_L_66);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_66);
GP_RETURN(0, gp_reject,);
}
}
continue_3:;
_Lf_idx_24++;
}
break_3:;
if(_Tcp1_Gfunc_main != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf_67;
_Lf_67 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Tcp1_Gfunc_main)));
(*_Lf_67)._Mreal_name = GP_VALUE(0, _Tcp1_Fid_add_2,4, "main");
(*_Lf_67)._Mflags |= _Tcp1_Tfunc_flags_Creal_name;
}
_Tcp1_Gid_add = GP_VALUE(0, _Tcp1_Fid_add_2,3, "add");
_Tcp1_Gid_sub = GP_VALUE(0, _Tcp1_Fid_add_2,3, "sub");
_Tcp1_Gid_mul = GP_VALUE(0, _Tcp1_Fid_add_2,3, "mul");
_Tcp1_Gid_div = GP_VALUE(0, _Tcp1_Fid_add_2,3, "div");
_Tcp1_Gid_eq = GP_VALUE(0, _Tcp1_Fid_add_2,2, "eq");
_Tcp1_Gid_ne = GP_VALUE(0, _Tcp1_Fid_add_2,2, "ne");
_Tcp1_Gid_gt = GP_VALUE(0, _Tcp1_Fid_add_2,2, "gt");
_Tcp1_Gid_ge = GP_VALUE(0, _Tcp1_Fid_add_2,2, "ge");
_Tcp1_Gid_lt = GP_VALUE(0, _Tcp1_Fid_add_2,2, "lt");
_Tcp1_Gid_le = GP_VALUE(0, _Tcp1_Fid_add_2,2, "le");
_Tcp1_Gid_and = GP_VALUE(0, _Tcp1_Fid_add_2,3, "and");
_Tcp1_Gid_or = GP_VALUE(0, _Tcp1_Fid_add_2,2, "or");
if(true) {
int32_t _Lfunc_c8_68;
_Lfunc_c8_68 = ((int32_t)(((((int32_t)(_Tcp1_Gfunc_c)) + 7) >> 3)));
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gfunc_in_process, _Lfunc_c8_68);
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gfunc_head_outputted_v, ((int32_t)(_Tcp1_Gfunc_c)));
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gfunc_body_outputted_v, ((int32_t)(_Tcp1_Gfunc_c)));
}
if(true) {
int32_t _Linclude_c8_69;
_Linclude_c8_69 = ((int32_t)(((_Tcp1_Ginclude_c + 7) >> 3)));
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Ginclude_is_outputted, _Linclude_c8_69);
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Ginclude_outputted_v, _Tcp1_Ginclude_c);
}
if(true) {
int32_t _Lcvar_c8_70;
_Lcvar_c8_70 = ((int32_t)(((((int32_t)(_Tcp1_Gcvar_c)) + 7) >> 3)));
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gcvar_is_outputted, _Lcvar_c8_70);
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gcvar_outputted_v, ((int32_t)(_Tcp1_Gcvar_c)));
}
if(true) {
int32_t _Lgvar_c8_71;
_Lgvar_c8_71 = ((int32_t)(((((int32_t)(_Tcp1_Ggvar_c)) + 7) >> 3)));
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Ggvar_is_outputted, _Lgvar_c8_71);
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Ggvar_outputted_v, ((int32_t)(_Tcp1_Ggvar_c)));
}
if(true) {
int32_t _Lenum_c8_72;
_Lenum_c8_72 = ((int32_t)(((((int32_t)(_Tcp1_Genum_c)) + 7) >> 3)));
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Genum_is_outputted, _Lenum_c8_72);
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Genum_outputted_v, ((int32_t)(_Tcp1_Genum_c)));
}
if(true) {
int32_t _Lstruct_c8_73;
_Lstruct_c8_73 = ((int32_t)(((((int32_t)(_Tcp1_Gstruct_c)) + 7) >> 3)));
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gstruct_is_outputted, _Lstruct_c8_73);
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gstruct_outputted_v, ((int32_t)(_Tcp1_Gstruct_c)));
}
_Tcp1_Gprocess_first = _Tcp1_Tfunc_Cnil;
_Tcp1_Gprocess_last = _Tcp1_Tfunc_Cnil;
_Tcp1_Tfunc _Lf_idx_74;
_Lf_idx_74 = ((_Tcp1_Tfunc)(((_Tcp1_Tfunc)(0))));
for(int i = _Tcp1_Gfunc_c; i > 0; ) {
i --;
struct _Tcp1_Tdecl_func* _Lf_75;
_Lf_75 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_74)));
if((*_Lf_75)._Moverload == _Tcp1_Toverload_Cget) {
struct _Tcp1_Tat_data* _Lat_76;
struct _Tcp1_Tenum_data* _Le_95;
_Lat_76 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_75)._Mat)));
if((*_Lat_76)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_77 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_78 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_79 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_80 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_81 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_82 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_83 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_84 = {0};
struct _Tlibcp1_Tfmt _L_85 = {0};
_Tlibcp1_Fstdout_1(&_L_85);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_85, &_L_77);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_85, &_L_78);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_85, &_L_79);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_85, &_L_80);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_85, &_L_81);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_85, ": @overload-get requires an enum. Declare '", 43u, &_L_82);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_85, &_L_83);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_85, "' inside the enum.\012", 19u, &_L_84);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_85);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_77, &_L_85);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_78, &_L_85);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_79, &_L_85);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_80, &_L_85);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_81, &_L_85);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_82, &_L_85);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_83, &_L_85);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_84, &_L_85);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_85);
GP_RETURN(0, gp_reject,);
}
if((((*_Lf_75)._Mfarg_c != 1) || ((*_Lf_75)._Mgroup_c != 1))) {
GP_TRY(0, _Tcp1_Foverload_arity_3,_Lf_75, "@overload-get", 1);
GP_RETURN(0, gp_reject,);
}
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_74)) {
int32_t ret_689_38 = -1;
return ret_689_38;
}
if((*_Lf_75)._Mdecl._Mtype != (*_Lf_75)._Mat) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_86 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_87 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_88 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_89 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_90 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_91 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_92 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_93 = {0};
struct _Tlibcp1_Tfmt _L_94 = {0};
_Tlibcp1_Fstdout_1(&_L_94);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_94, &_L_86);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_94, &_L_87);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_94, &_L_88);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_94, &_L_89);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_94, &_L_90);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_94, ": @overload-get must return its enclosing enum '", 48u, &_L_91);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_76)._Mname._Mid, &_L_94, &_L_92);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_94, "'.\012", 3u, &_L_93);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_94);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_86, &_L_94);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_87, &_L_94);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_88, &_L_94);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_89, &_L_94);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_90, &_L_94);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_91, &_L_94);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_92, &_L_94);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_93, &_L_94);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_94);
GP_RETURN(0, gp_reject,);
}
_Le_95 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_76)._Mdecl._Menumm)));
(*_Lf_75)._Mlist1_prev = (*_Le_95)._Moverload_get_last;
(*_Le_95)._Moverload_get_last = _Lf_idx_74;
} else if((*_Lf_75)._Moverload == _Tcp1_Toverload_Cset) {
struct _Tcp1_Tat_data* _Lat_96;
struct _Tcp1_Tenum_data* _Le_124;
_Lat_96 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_75)._Mat)));
if((*_Lat_96)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_97 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_98 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_99 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_100 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_101 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_102 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_103 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_104 = {0};
struct _Tlibcp1_Tfmt _L_105 = {0};
_Tlibcp1_Fstdout_1(&_L_105);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_105, &_L_97);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_105, &_L_98);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_105, &_L_99);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_105, &_L_100);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_105, &_L_101);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_105, ": @overload-set requires an enum. Declare '", 43u, &_L_102);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_105, &_L_103);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_105, "' inside the enum.\012", 19u, &_L_104);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_105);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_97, &_L_105);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_98, &_L_105);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_99, &_L_105);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_100, &_L_105);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_101, &_L_105);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_102, &_L_105);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_103, &_L_105);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_104, &_L_105);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_105);
GP_RETURN(0, gp_reject,);
}
if((*_Lf_75)._Mthis_idx == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_106 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_107 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_108 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_109 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_110 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_111 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_112 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_113 = {0};
struct _Tlibcp1_Tfmt _L_114 = {0};
_Tlibcp1_Fstdout_1(&_L_114);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_114, &_L_106);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_114, &_L_107);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_114, &_L_108);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_114, &_L_109);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_114, &_L_110);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_114, ": @overload-set requires a method. Add a 'this' parameter to '", 62u, &_L_111);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_114, &_L_112);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_114, "'.\012", 3u, &_L_113);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_114);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_106, &_L_114);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_107, &_L_114);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_108, &_L_114);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_109, &_L_114);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_110, &_L_114);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_111, &_L_114);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_112, &_L_114);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_113, &_L_114);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_114);
GP_RETURN(0, gp_reject,);
}
if((*_Lf_75)._Mthis_idx != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_115 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_116 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_117 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_118 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_119 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_120 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_121 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_122 = {0};
struct _Tlibcp1_Tfmt _L_123 = {0};
_Tlibcp1_Fstdout_1(&_L_123);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_123, &_L_115);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_123, &_L_116);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_123, &_L_117);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_123, &_L_118);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_123, &_L_119);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_123, ": @overload-set requires 'this' as the first parameter of '", 59u, &_L_120);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_123, &_L_121);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_123, "'.\012", 3u, &_L_122);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_123);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_115, &_L_123);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_116, &_L_123);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_117, &_L_123);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_118, &_L_123);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_119, &_L_123);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_120, &_L_123);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_121, &_L_123);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_122, &_L_123);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_123);
GP_RETURN(0, gp_reject,);
}
if((((*_Lf_75)._Mfarg_c != 4) || ((*_Lf_75)._Mgroup_c != 1))) {
GP_TRY(0, _Tcp1_Foverload_arity_3,_Lf_75, "@overload-set", 4);
GP_RETURN(0, gp_reject,);
}
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_74)) {
int32_t ret_715_38 = -1;
return ret_715_38;
}
_Le_124 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_96)._Mdecl._Menumm)));
(*_Lf_75)._Mlist1_prev = (*_Le_124)._Moverload_set_last;
(*_Le_124)._Moverload_set_last = _Lf_idx_74;
} else if((*_Lf_75)._Moverload == _Tcp1_Toverload_Cmath) {
struct _Tcp1_Tat_data* _Lat_125;
struct _Tcp1_Tenum_data* _Le_153;
_Lat_125 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_75)._Mat)));
if((*_Lat_125)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_126 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_127 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_128 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_129 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_130 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_131 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_132 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_133 = {0};
struct _Tlibcp1_Tfmt _L_134 = {0};
_Tlibcp1_Fstdout_1(&_L_134);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_134, &_L_126);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_134, &_L_127);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_134, &_L_128);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_134, &_L_129);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_134, &_L_130);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_134, ": @overload-math requires an enum. Declare '", 44u, &_L_131);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_134, &_L_132);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_134, "' inside the enum.\012", 19u, &_L_133);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_134);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_126, &_L_134);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_127, &_L_134);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_128, &_L_134);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_129, &_L_134);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_130, &_L_134);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_131, &_L_134);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_132, &_L_134);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_133, &_L_134);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_134);
GP_RETURN(0, gp_reject,);
}
if((*_Lf_75)._Mthis_idx == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_135 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_136 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_137 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_138 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_139 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_140 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_141 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_142 = {0};
struct _Tlibcp1_Tfmt _L_143 = {0};
_Tlibcp1_Fstdout_1(&_L_143);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_143, &_L_135);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_143, &_L_136);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_143, &_L_137);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_143, &_L_138);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_143, &_L_139);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_143, ": @overload-math requires a method. Add a 'this' parameter to '", 63u, &_L_140);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_143, &_L_141);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_143, "'.\012", 3u, &_L_142);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_143);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_135, &_L_143);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_136, &_L_143);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_137, &_L_143);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_138, &_L_143);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_139, &_L_143);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_140, &_L_143);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_141, &_L_143);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_142, &_L_143);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_143);
GP_RETURN(0, gp_reject,);
}
if((*_Lf_75)._Mthis_idx != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_144 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_145 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_146 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_147 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_148 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_149 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_150 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_151 = {0};
struct _Tlibcp1_Tfmt _L_152 = {0};
_Tlibcp1_Fstdout_1(&_L_152);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_152, &_L_144);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_152, &_L_145);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_152, &_L_146);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_152, &_L_147);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_152, &_L_148);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_152, ": @overload-math requires 'this' as the first parameter of '", 60u, &_L_149);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_152, &_L_150);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_152, "'.\012", 3u, &_L_151);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_152);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_144, &_L_152);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_145, &_L_152);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_146, &_L_152);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_147, &_L_152);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_148, &_L_152);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_149, &_L_152);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_150, &_L_152);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_151, &_L_152);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_152);
GP_RETURN(0, gp_reject,);
}
if((((*_Lf_75)._Mfarg_c != 3) || ((*_Lf_75)._Mgroup_c != 1))) {
GP_TRY(0, _Tcp1_Foverload_arity_3,_Lf_75, "@overload-math", 3);
GP_RETURN(0, gp_reject,);
}
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_74)) {
int32_t ret_737_38 = -1;
return ret_737_38;
}
_Le_153 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_125)._Mdecl._Menumm)));
(*_Lf_75)._Mlist1_prev = (*_Le_153)._Moverload_math_last;
(*_Le_153)._Moverload_math_last = _Lf_idx_74;
} else if((*_Lf_75)._Moverload == _Tcp1_Toverload_Cbools) {
struct _Tcp1_Tat_data* _Lat_154;
struct _Tcp1_Tenum_data* _Le_182;
_Lat_154 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_75)._Mat)));
if((*_Lat_154)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_155 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_156 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_157 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_158 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_159 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_160 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_161 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_162 = {0};
struct _Tlibcp1_Tfmt _L_163 = {0};
_Tlibcp1_Fstdout_1(&_L_163);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_163, &_L_155);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_163, &_L_156);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_163, &_L_157);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_163, &_L_158);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_163, &_L_159);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_163, ": @overload-bools requires an enum. Declare '", 45u, &_L_160);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_163, &_L_161);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_163, "' inside the enum.\012", 19u, &_L_162);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_163);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_155, &_L_163);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_156, &_L_163);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_157, &_L_163);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_158, &_L_163);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_159, &_L_163);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_160, &_L_163);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_161, &_L_163);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_162, &_L_163);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_163);
GP_RETURN(0, gp_reject,);
}
if((*_Lf_75)._Mthis_idx == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_164 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_165 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_166 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_167 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_168 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_169 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_170 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_171 = {0};
struct _Tlibcp1_Tfmt _L_172 = {0};
_Tlibcp1_Fstdout_1(&_L_172);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_172, &_L_164);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_172, &_L_165);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_172, &_L_166);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_172, &_L_167);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_172, &_L_168);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_172, ": @overload-bools requires a method. Add a 'this' parameter to '", 64u, &_L_169);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_172, &_L_170);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_172, "'.\012", 3u, &_L_171);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_172);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_164, &_L_172);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_165, &_L_172);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_166, &_L_172);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_167, &_L_172);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_168, &_L_172);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_169, &_L_172);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_170, &_L_172);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_171, &_L_172);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_172);
GP_RETURN(0, gp_reject,);
}
if((*_Lf_75)._Mthis_idx != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_173 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_174 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_175 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_176 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_177 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_178 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_179 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_180 = {0};
struct _Tlibcp1_Tfmt _L_181 = {0};
_Tlibcp1_Fstdout_1(&_L_181);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_181, &_L_173);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_181, &_L_174);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_181, &_L_175);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_181, &_L_176);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_181, &_L_177);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_181, ": @overload-bools requires 'this' as the first parameter of '", 61u, &_L_178);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_181, &_L_179);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_181, "'.\012", 3u, &_L_180);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_181);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_173, &_L_181);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_174, &_L_181);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_175, &_L_181);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_176, &_L_181);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_177, &_L_181);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_178, &_L_181);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_179, &_L_181);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_180, &_L_181);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_181);
GP_RETURN(0, gp_reject,);
}
if((((*_Lf_75)._Mfarg_c != 3) || ((*_Lf_75)._Mgroup_c != 1))) {
GP_TRY(0, _Tcp1_Foverload_arity_3,_Lf_75, "@overload-bools", 3);
GP_RETURN(0, gp_reject,);
}
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_74)) {
int32_t ret_759_38 = -1;
return ret_759_38;
}
_Le_182 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_154)._Mdecl._Menumm)));
(*_Lf_75)._Mlist1_prev = (*_Le_182)._Moverload_bools_last;
(*_Le_182)._Moverload_bools_last = _Lf_idx_74;
} else if((*_Lf_75)._Moverload == _Tcp1_Toverload_Ccompare) {
struct _Tcp1_Tat_data* _Lat_183;
struct _Tcp1_Tenum_data* _Le_211;
_Lat_183 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_75)._Mat)));
if((*_Lat_183)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_184 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_185 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_186 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_187 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_188 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_189 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_190 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_191 = {0};
struct _Tlibcp1_Tfmt _L_192 = {0};
_Tlibcp1_Fstdout_1(&_L_192);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_192, &_L_184);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_192, &_L_185);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_192, &_L_186);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_192, &_L_187);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_192, &_L_188);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_192, ": @overload-compare requires an enum. Declare '", 47u, &_L_189);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_192, &_L_190);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_192, "' inside the enum.\012", 19u, &_L_191);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_192);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_184, &_L_192);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_185, &_L_192);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_186, &_L_192);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_187, &_L_192);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_188, &_L_192);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_189, &_L_192);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_190, &_L_192);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_191, &_L_192);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_192);
GP_RETURN(0, gp_reject,);
}
if((*_Lf_75)._Mthis_idx == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_193 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_194 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_195 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_196 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_197 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_198 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_199 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_200 = {0};
struct _Tlibcp1_Tfmt _L_201 = {0};
_Tlibcp1_Fstdout_1(&_L_201);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_201, &_L_193);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_201, &_L_194);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_201, &_L_195);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_201, &_L_196);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_201, &_L_197);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_201, ": @overload-compare requires a method. Add a 'this' parameter to '", 66u, &_L_198);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_201, &_L_199);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_201, "'.\012", 3u, &_L_200);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_201);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_193, &_L_201);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_194, &_L_201);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_195, &_L_201);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_196, &_L_201);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_197, &_L_201);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_198, &_L_201);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_199, &_L_201);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_200, &_L_201);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_201);
GP_RETURN(0, gp_reject,);
}
if((*_Lf_75)._Mthis_idx != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_202 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_203 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_204 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_205 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_206 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_207 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_208 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_209 = {0};
struct _Tlibcp1_Tfmt _L_210 = {0};
_Tlibcp1_Fstdout_1(&_L_210);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_210, &_L_202);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_210, &_L_203);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_210, &_L_204);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_210, &_L_205);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_210, &_L_206);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_210, ": @overload-compare requires 'this' as the first parameter of '", 63u, &_L_207);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_210, &_L_208);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_210, "'.\012", 3u, &_L_209);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_210);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_202, &_L_210);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_203, &_L_210);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_204, &_L_210);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_205, &_L_210);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_206, &_L_210);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_207, &_L_210);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_208, &_L_210);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_209, &_L_210);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_210);
GP_RETURN(0, gp_reject,);
}
if((((*_Lf_75)._Mfarg_c != 3) || ((*_Lf_75)._Mgroup_c != 1))) {
GP_TRY(0, _Tcp1_Foverload_arity_3,_Lf_75, "@overload-compare", 3);
GP_RETURN(0, gp_reject,);
}
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_74)) {
int32_t ret_781_38 = -1;
return ret_781_38;
}
_Le_211 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_183)._Mdecl._Menumm)));
(*_Lf_75)._Mlist1_prev = (*_Le_211)._Moverload_compare_last;
(*_Le_211)._Moverload_compare_last = _Lf_idx_74;
} else if((*_Lf_75)._Moverload == _Tcp1_Toverload_Cif_begin) {
struct _Tcp1_Tat_data* _Lat_212;
struct _Tcp1_Tenum_data* _Le_240;
_Lat_212 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_75)._Mat)));
if((*_Lat_212)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_213 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_214 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_215 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_216 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_217 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_218 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_219 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_220 = {0};
struct _Tlibcp1_Tfmt _L_221 = {0};
_Tlibcp1_Fstdout_1(&_L_221);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_221, &_L_213);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_221, &_L_214);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_221, &_L_215);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_221, &_L_216);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_221, &_L_217);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_221, ": @overload-if-begin requires an enum. Declare '", 48u, &_L_218);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_221, &_L_219);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_221, "' inside the enum.\012", 19u, &_L_220);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_221);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_213, &_L_221);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_214, &_L_221);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_215, &_L_221);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_216, &_L_221);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_217, &_L_221);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_218, &_L_221);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_219, &_L_221);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_220, &_L_221);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_221);
GP_RETURN(0, gp_reject,);
}
if((*_Lf_75)._Mthis_idx == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_222 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_223 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_224 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_225 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_226 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_227 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_228 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_229 = {0};
struct _Tlibcp1_Tfmt _L_230 = {0};
_Tlibcp1_Fstdout_1(&_L_230);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_230, &_L_222);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_230, &_L_223);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_230, &_L_224);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_230, &_L_225);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_230, &_L_226);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_230, ": @overload-if-begin requires a method. Add a 'this' parameter to '", 67u, &_L_227);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_230, &_L_228);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_230, "'.\012", 3u, &_L_229);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_230);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_222, &_L_230);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_223, &_L_230);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_224, &_L_230);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_225, &_L_230);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_226, &_L_230);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_227, &_L_230);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_228, &_L_230);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_229, &_L_230);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_230);
GP_RETURN(0, gp_reject,);
}
if((*_Lf_75)._Mthis_idx != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_231 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_232 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_233 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_234 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_235 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_236 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_237 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_238 = {0};
struct _Tlibcp1_Tfmt _L_239 = {0};
_Tlibcp1_Fstdout_1(&_L_239);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_239, &_L_231);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_239, &_L_232);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_239, &_L_233);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_239, &_L_234);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_239, &_L_235);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_239, ": @overload-if-begin requires 'this' as the first parameter of '", 64u, &_L_236);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_239, &_L_237);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_239, "'.\012", 3u, &_L_238);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_239);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_231, &_L_239);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_232, &_L_239);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_233, &_L_239);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_234, &_L_239);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_235, &_L_239);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_236, &_L_239);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_237, &_L_239);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_238, &_L_239);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_239);
GP_RETURN(0, gp_reject,);
}
if((((*_Lf_75)._Mfarg_c != 2) || ((*_Lf_75)._Mgroup_c != 1))) {
GP_TRY(0, _Tcp1_Foverload_arity_3,_Lf_75, "@overload-if-begin", 2);
GP_RETURN(0, gp_reject,);
}
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_74)) {
int32_t ret_803_38 = -1;
return ret_803_38;
}
_Le_240 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_212)._Mdecl._Menumm)));
if((*_Le_240)._Moverload_if_begin != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf2_241;
struct _Tlibcp1_Tfmt_Tf_cstr _L_242 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_243 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_244 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_245 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_246 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_247 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_248 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_249 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_250 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_251 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_252 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_253 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_254 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_255 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_256 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_257 = {0};
struct _Tlibcp1_Tfmt _L_258 = {0};
_Lf2_241 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Le_240)._Moverload_if_begin)));
_Tlibcp1_Fstdout_1(&_L_258);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_258, &_L_242);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_258, &_L_243);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_258, &_L_244);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_258, &_L_245);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_258, &_L_246);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_258, ": Duplicate @overload-if-begin on '", 35u, &_L_247);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_258, &_L_248);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_258, "'. Already defined by '", 23u, &_L_249);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf2_241)._Mdecl._Mname, &_L_258, &_L_250);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_258, "' at ", 5u, &_L_251);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf2_241)._Mfile, &_L_258, &_L_252);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_258, &_L_253);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf2_241)._Mbegin_row, &_L_258, &_L_254);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_258, &_L_255);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf2_241)._Mbegin_col, &_L_258, &_L_256);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_258, "\012", 1u, &_L_257);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_258);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_242, &_L_258);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_243, &_L_258);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_244, &_L_258);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_245, &_L_258);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_246, &_L_258);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_247, &_L_258);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_248, &_L_258);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_249, &_L_258);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_250, &_L_258);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_251, &_L_258);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_252, &_L_258);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_253, &_L_258);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_254, &_L_258);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_255, &_L_258);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_256, &_L_258);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_257, &_L_258);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_258);
GP_RETURN(0, gp_reject,);
}
(*_Le_240)._Moverload_if_begin = _Lf_idx_74;
} else if((*_Lf_75)._Moverload == _Tcp1_Toverload_Cif_else) {
struct _Tcp1_Tat_data* _Lat_259;
struct _Tcp1_Tenum_data* _Le_269;
_Lat_259 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_75)._Mat)));
if((*_Lat_259)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_260 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_261 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_262 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_263 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_264 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_265 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_266 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_267 = {0};
struct _Tlibcp1_Tfmt _L_268 = {0};
_Tlibcp1_Fstdout_1(&_L_268);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_268, &_L_260);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_268, &_L_261);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_268, &_L_262);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_268, &_L_263);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_268, &_L_264);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_268, ": @overload-if-else requires an enum. Declare '", 47u, &_L_265);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_268, &_L_266);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_268, "' inside the enum.\012", 19u, &_L_267);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_268);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_260, &_L_268);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_261, &_L_268);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_262, &_L_268);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_263, &_L_268);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_264, &_L_268);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_265, &_L_268);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_266, &_L_268);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_267, &_L_268);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_268);
GP_RETURN(0, gp_reject,);
}
if((((*_Lf_75)._Mfarg_c != 1) || ((*_Lf_75)._Mgroup_c != 1))) {
GP_TRY(0, _Tcp1_Foverload_arity_3,_Lf_75, "@overload-if-else", 1);
GP_RETURN(0, gp_reject,);
}
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_74)) {
int32_t ret_821_38 = -1;
return ret_821_38;
}
_Le_269 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_259)._Mdecl._Menumm)));
if((*_Le_269)._Moverload_if_else != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf2_270;
struct _Tlibcp1_Tfmt_Tf_cstr _L_271 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_272 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_273 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_274 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_275 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_276 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_277 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_278 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_279 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_280 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_281 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_282 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_283 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_284 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_285 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_286 = {0};
struct _Tlibcp1_Tfmt _L_287 = {0};
_Lf2_270 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Le_269)._Moverload_if_else)));
_Tlibcp1_Fstdout_1(&_L_287);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_287, &_L_271);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_287, &_L_272);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_287, &_L_273);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_287, &_L_274);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_287, &_L_275);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_287, ": Duplicate @overload-if-else on '", 34u, &_L_276);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_287, &_L_277);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_287, "'. Already defined by '", 23u, &_L_278);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf2_270)._Mdecl._Mname, &_L_287, &_L_279);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_287, "' at ", 5u, &_L_280);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf2_270)._Mfile, &_L_287, &_L_281);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_287, &_L_282);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf2_270)._Mbegin_row, &_L_287, &_L_283);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_287, &_L_284);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf2_270)._Mbegin_col, &_L_287, &_L_285);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_287, "\012", 1u, &_L_286);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_287);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_271, &_L_287);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_272, &_L_287);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_273, &_L_287);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_274, &_L_287);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_275, &_L_287);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_276, &_L_287);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_277, &_L_287);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_278, &_L_287);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_279, &_L_287);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_280, &_L_287);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_281, &_L_287);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_282, &_L_287);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_283, &_L_287);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_284, &_L_287);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_285, &_L_287);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_286, &_L_287);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_287);
GP_RETURN(0, gp_reject,);
}
(*_Le_269)._Moverload_if_else = _Lf_idx_74;
} else if((*_Lf_75)._Moverload == _Tcp1_Toverload_Cif_end) {
struct _Tcp1_Tat_data* _Lat_288;
struct _Tcp1_Tenum_data* _Le_298;
_Lat_288 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_75)._Mat)));
if((*_Lat_288)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_289 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_290 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_291 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_292 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_293 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_294 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_295 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_296 = {0};
struct _Tlibcp1_Tfmt _L_297 = {0};
_Tlibcp1_Fstdout_1(&_L_297);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_297, &_L_289);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_297, &_L_290);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_297, &_L_291);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_297, &_L_292);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_297, &_L_293);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_297, ": @overload-if-end requires an enum. Declare '", 46u, &_L_294);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_297, &_L_295);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_297, "' inside the enum.\012", 19u, &_L_296);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_297);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_289, &_L_297);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_290, &_L_297);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_291, &_L_297);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_292, &_L_297);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_293, &_L_297);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_294, &_L_297);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_295, &_L_297);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_296, &_L_297);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_297);
GP_RETURN(0, gp_reject,);
}
if((((*_Lf_75)._Mfarg_c != 0) || ((*_Lf_75)._Mgroup_c != 1))) {
GP_TRY(0, _Tcp1_Foverload_arity_3,_Lf_75, "@overload-if-end", 0);
GP_RETURN(0, gp_reject,);
}
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_74)) {
int32_t ret_839_38 = -1;
return ret_839_38;
}
_Le_298 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_288)._Mdecl._Menumm)));
if((*_Le_298)._Moverload_if_end != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf2_299;
struct _Tlibcp1_Tfmt_Tf_cstr _L_300 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_301 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_302 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_303 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_304 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_305 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_306 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_307 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_308 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_309 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_310 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_311 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_312 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_313 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_314 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_315 = {0};
struct _Tlibcp1_Tfmt _L_316 = {0};
_Lf2_299 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Le_298)._Moverload_if_end)));
_Tlibcp1_Fstdout_1(&_L_316);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_316, &_L_300);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_316, &_L_301);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_316, &_L_302);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_316, &_L_303);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_316, &_L_304);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_316, ": Duplicate @overload-if-end on '", 33u, &_L_305);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_316, &_L_306);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_316, "'. Already defined by '", 23u, &_L_307);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf2_299)._Mdecl._Mname, &_L_316, &_L_308);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_316, "' at ", 5u, &_L_309);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf2_299)._Mfile, &_L_316, &_L_310);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_316, &_L_311);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf2_299)._Mbegin_row, &_L_316, &_L_312);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_316, &_L_313);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf2_299)._Mbegin_col, &_L_316, &_L_314);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_316, "\012", 1u, &_L_315);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_316);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_300, &_L_316);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_301, &_L_316);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_302, &_L_316);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_303, &_L_316);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_304, &_L_316);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_305, &_L_316);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_306, &_L_316);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_307, &_L_316);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_308, &_L_316);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_309, &_L_316);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_310, &_L_316);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_311, &_L_316);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_312, &_L_316);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_313, &_L_316);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_314, &_L_316);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_315, &_L_316);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_316);
GP_RETURN(0, gp_reject,);
}
(*_Le_298)._Moverload_if_end = _Lf_idx_74;
} else if((*_Lf_75)._Moverload == _Tcp1_Toverload_Cstatement) {
struct _Tcp1_Tat_data* _Lat_317;
struct _Tcp1_Tenum_data* _Le_336;
_Lat_317 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_75)._Mat)));
if((*_Lat_317)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_318 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_319 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_320 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_321 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_322 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_323 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_324 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_325 = {0};
struct _Tlibcp1_Tfmt _L_326 = {0};
_Tlibcp1_Fstdout_1(&_L_326);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_326, &_L_318);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_326, &_L_319);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_326, &_L_320);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_326, &_L_321);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_326, &_L_322);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_326, ": @overload-statement requires an enum. Declare '", 49u, &_L_323);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_326, &_L_324);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_326, "' inside the enum.\012", 19u, &_L_325);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_326);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_318, &_L_326);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_319, &_L_326);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_320, &_L_326);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_321, &_L_326);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_322, &_L_326);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_323, &_L_326);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_324, &_L_326);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_325, &_L_326);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_326);
GP_RETURN(0, gp_reject,);
}
if((*_Lf_75)._Mthis_idx == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_327 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_328 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_329 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_330 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_331 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_332 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_333 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_334 = {0};
struct _Tlibcp1_Tfmt _L_335 = {0};
_Tlibcp1_Fstdout_1(&_L_335);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_335, &_L_327);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_335, &_L_328);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_335, &_L_329);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_335, &_L_330);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_335, &_L_331);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_335, ": @overload-statement requires a method. Add a 'this' parameter to '", 68u, &_L_332);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_335, &_L_333);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_335, "'.\012", 3u, &_L_334);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_335);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_327, &_L_335);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_328, &_L_335);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_329, &_L_335);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_330, &_L_335);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_331, &_L_335);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_332, &_L_335);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_333, &_L_335);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_334, &_L_335);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_335);
GP_RETURN(0, gp_reject,);
}
if((((*_Lf_75)._Mfarg_c != 1) || ((*_Lf_75)._Mgroup_c != 1))) {
GP_TRY(0, _Tcp1_Foverload_arity_3,_Lf_75, "@overload-statement", 1);
GP_RETURN(0, gp_reject,);
}
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_74)) {
int32_t ret_861_38 = -1;
return ret_861_38;
}
_Le_336 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_317)._Mdecl._Menumm)));
if((*_Le_336)._Moverload_statement != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf2_337;
struct _Tlibcp1_Tfmt_Tf_cstr _L_338 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_339 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_340 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_341 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_342 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_343 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_344 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_345 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_346 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_347 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_348 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_349 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_350 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_351 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_352 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_353 = {0};
struct _Tlibcp1_Tfmt _L_354 = {0};
_Lf2_337 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Le_336)._Moverload_statement)));
_Tlibcp1_Fstdout_1(&_L_354);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_75)._Mfile, &_L_354, &_L_338);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_354, &_L_339);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_row, &_L_354, &_L_340);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_354, &_L_341);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_75)._Mbegin_col, &_L_354, &_L_342);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_354, ": Duplicate @overload-statement on '", 36u, &_L_343);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_75)._Mdecl._Mname, &_L_354, &_L_344);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_354, "'. Already defined by '", 23u, &_L_345);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf2_337)._Mdecl._Mname, &_L_354, &_L_346);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_354, "' at ", 5u, &_L_347);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf2_337)._Mfile, &_L_354, &_L_348);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_354, &_L_349);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf2_337)._Mbegin_row, &_L_354, &_L_350);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_354, &_L_351);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf2_337)._Mbegin_col, &_L_354, &_L_352);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_354, "\012", 1u, &_L_353);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_354);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_338, &_L_354);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_339, &_L_354);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_340, &_L_354);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_341, &_L_354);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_342, &_L_354);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_343, &_L_354);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_344, &_L_354);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_345, &_L_354);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_346, &_L_354);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_347, &_L_354);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_348, &_L_354);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_349, &_L_354);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_350, &_L_354);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_351, &_L_354);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_352, &_L_354);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_353, &_L_354);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_354);
GP_RETURN(0, gp_reject,);
}
(*_Le_336)._Moverload_statement = _Lf_idx_74;
}
continue_4:;
_Lf_idx_74++;
}
break_4:;
if(_Lprocess_all_5) {
_Tcp1_Tfunc _Lf_i_355;
_Lf_i_355 = ((_Tcp1_Tfunc)(((_Tcp1_Tfunc)(0))));
for(int i = _Tcp1_Gfunc_c; i > 0; ) {
i --;
struct _Tcp1_Tdecl_func* _Lf_356;
_Lf_356 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_i_355)));
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_i_355)) {
GP_RETURN(0, gp_reject,);
}
continue_5:;
_Lf_i_355++;
}
break_5:;
} else {
if(_Tcp1_Gfunc_main != _Tcp1_Tfunc_Cnil) {
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Tcp1_Gfunc_main)) {
GP_RETURN(0, gp_reject,);
}
}
_Tcp1_Tfunc _Lf_i_357;
_Lf_i_357 = ((_Tcp1_Tfunc)(((_Tcp1_Tfunc)(0))));
for(int i = _Tcp1_Gfunc_c; i > 0; ) {
i --;
struct _Tcp1_Tdecl_func* _Lf_358;
_Lf_358 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_i_357)));
if(((*_Lf_358)._Mflags & _Tcp1_Tfunc_flags_Cprocess) != _Tcp1_Tfunc_flags_C0) {
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_i_357)) {
GP_RETURN(0, gp_reject,);
}
}
continue_6:;
_Lf_i_357++;
}
break_6:;
}
while(_Tcp1_Gprocess_first != _Tcp1_Tfunc_Cnil) {
_Tcp1_Tfunc _Lf_i_359;
_Lf_i_359 = ((_Tcp1_Tfunc)(_Tcp1_Gprocess_first));
_Tcp1_Gprocess_first = _Tcp1_Tfunc_Cnil;
_Tcp1_Gprocess_last = _Tcp1_Tfunc_Cnil;
while(1) {
struct _Tcp1_Tdecl_func* _Lf_360;
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_now_1,_Lf_i_359)) {
int32_t ret_900_34 = -1;
return ret_900_34;
}
_Lf_360 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_i_359)));
_Lf_i_359 = (*_Lf_360)._Mprocess_next;
if(_Lf_i_359 == _Tcp1_Tfunc_Cnil) {
goto break_8;
}
continue_8:;
}
break_8:;
continue_7:;
}
break_7:;
int32_t _Li_361;
_Li_361 = ((int32_t)(0));
for(int i = _Tcp1_Gfunc_head_outputted_c; i > 0; ) {
i --;
_Tcp1_Tfunc _Lf_idx_362;
struct _Tcp1_Tdecl_func* _Lf_363;
_Lf_idx_362 = ((_Tcp1_Tfunc)(_Tcp1_Gfunc_head_outputted_v[_Li_361]));
_Lf_363 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_362)));
if(((*_Lf_363)._Mflags & _Tcp1_Tfunc_flags_Cno_decl) != _Tcp1_Tfunc_flags_C0) {
goto continue_9;
}
if(((*_Lf_363)._Mflags & _Tcp1_Tfunc_flags_Cdecl) != _Tcp1_Tfunc_flags_C0) {
goto continue_9;
}
_Tcp1_Gctx_func = _Lf_363;
_Tcp1_Tlvar _Ll_364;
_Ll_364 = ((_Tcp1_Tlvar)(((_Tcp1_Tlvar)(0))));
for(int i = (*_Lf_363)._Mlvar_c; i > 0; ) {
i --;
if(!GP_VALUE(0, _Tcp1_Tlvar_Fprocess_1,_Ll_364)) {
GP_RETURN(0, gp_reject,);
}
continue_10:;
_Ll_364++;
}
break_10:;
continue_9:;
_Li_361++;
}
break_9:;
_Tcp1_Goutput_cap = 8192;
GP_TRY(0, _Tlibc_Fmalloc_arr_2,output_data, _Tcp1_Goutput_cap);
if(_Lwatermark_4) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_365 = {0};
struct _Tlibcp1_Tfmt _L_366 = {0};
_Tcp1_Foutput_1(&_L_366);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_366, "// Generated by Cp1\012", 20u, &_L_365);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_366);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_365, &_L_366);
_Tlibcp1_Tfmt_Ff_output_1(&_L_366);
}
int32_t _Li_367;
_Li_367 = ((int32_t)(0));
for(int i = _Tcp1_Gcvar_outputted_c; i > 0; ) {
i --;
_Tcp1_Tcvar _Lc_i_368;
struct _Tcp1_Tcvar_data* _Lc_369;
_Lc_i_368 = ((_Tcp1_Tcvar)(_Tcp1_Gcvar_outputted_v[_Li_367]));
_Lc_369 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lc_i_368)));
if((*_Lc_369)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Lc_369)._Minclude);
}
continue_11:;
_Li_367++;
}
break_11:;
int32_t _Li_370;
_Li_370 = ((int32_t)(0));
for(int i = _Tcp1_Genum_outputted_c; i > 0; ) {
i --;
_Tcp1_Tenum _Le_i_371;
struct _Tcp1_Tenum_data* _Le_372;
_Le_i_371 = ((_Tcp1_Tenum)(_Tcp1_Genum_outputted_v[_Li_370]));
_Le_372 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1(_Le_i_371)));
if((*_Le_372)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Le_372)._Minclude);
}
continue_12:;
_Li_370++;
}
break_12:;
int32_t _Li_373;
_Li_373 = ((int32_t)(0));
for(int i = _Tcp1_Gstruct_outputted_c; i > 0; ) {
i --;
_Tcp1_Tstruct _Ls_i_374;
struct _Tcp1_Tstruct_data* _Ls_375;
_Ls_i_374 = ((_Tcp1_Tstruct)(_Tcp1_Gstruct_outputted_v[_Li_373]));
_Ls_375 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1(_Ls_i_374)));
if((*_Ls_375)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Ls_375)._Minclude);
}
continue_13:;
_Li_373++;
}
break_13:;
int32_t _Li_376;
_Li_376 = ((int32_t)(0));
for(int i = _Tcp1_Ggvar_outputted_c; i > 0; ) {
i --;
_Tcp1_Tgvar _Lg_i_377;
struct _Tcp1_Tdecl_gvar* _Lg_378;
_Lg_i_377 = ((_Tcp1_Tgvar)(_Tcp1_Ggvar_outputted_v[_Li_376]));
_Lg_378 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1(_Lg_i_377)));
if((*_Lg_378)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Lg_378)._Minclude);
}
continue_14:;
_Li_376++;
}
break_14:;
int32_t _Li_379;
_Li_379 = ((int32_t)(0));
for(int i = _Tcp1_Gfunc_head_outputted_c; i > 0; ) {
i --;
_Tcp1_Tfunc _Lf_idx_380;
struct _Tcp1_Tdecl_func* _Lf_381;
uint32_t _Lrow_382;
uint32_t _Lcol_383;
_Lf_idx_380 = ((_Tcp1_Tfunc)(_Tcp1_Gfunc_head_outputted_v[_Li_379]));
_Lf_381 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_380)));
_Lrow_382 = ((uint32_t)((*_Lf_381)._Mbegin_row));
_Lcol_383 = ((uint32_t)((*_Lf_381)._Mbegin_col));
if((*_Lf_381)._Mdecl._Mtype != _Tcp1_Tat_Cnil) {
GP_TRY(0, _Tcp1_Tat_Foutput_4,(*_Lf_381)._Mdecl._Mtype, (*_Lf_381)._Mfile, _Lrow_382, _Lcol_383);
}
int32_t _Lj_384;
_Lj_384 = ((int32_t)(0));
for(int i = (*_Lf_381)._Mfarg_c; i > 0; ) {
i --;
GP_TRY(0, _Tcp1_Tat_Foutput_4,(*_Lf_381)._Mfarg_v[_Lj_384]._Mdecl._Mtype, (*_Lf_381)._Mfile, _Lrow_382, _Lcol_383);
continue_16:;
_Lj_384++;
}
break_16:;
if((*_Lf_381)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Lf_381)._Minclude);
}
if(((*_Lf_381)._Mflags & _Tcp1_Tfunc_flags_Ccp1_name) != _Tcp1_Tfunc_flags_C0) {
struct _Tcp1_Tat_data* _Lat_385;
_Lat_385 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_381)._Mat)));
int32_t _Lj_386;
_Tcp1_Tcvar* _Lv_387;
_Lj_386 = ((int32_t)(0));
_Lv_387 = ((_Tcp1_Tcvar*)((*_Lat_385)._Mcvar_v));
for(int i = (*_Lat_385)._Mcvar_c; i > 0; ) {
i --;
_Tcp1_Tcvar _Lcvar_388;
_Lcvar_388 = ((_Tcp1_Tcvar)(_Lv_387[_Lj_386]));
if(((*_Tcp1_Tcvar_Fptr_1(_Lcvar_388))._Mflags & _Tcp1_Tcvar_flags_Cas_enum) != _Tcp1_Tcvar_flags_C0) {
GP_VALUE(0, _Tcp1_Tcvar_Fprocess_1,_Lcvar_388);
}
continue_17:;
_Lj_386++;
}
break_17:;
}
continue_15:;
_Li_379++;
}
break_15:;
if(_Tcp1_Gemit_cm1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_389 = {0};
struct _Tlibcp1_Tfmt _L_390 = {0};
_Tcp1_Foutput_1(&_L_390);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_390, "#define true 1\012#define false 0\012#define NULL 0\012", 46u, &_L_389);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_390);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_389, &_L_390);
_Tlibcp1_Tfmt_Ff_output_1(&_L_390);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_391 = {0};
struct _Tlibcp1_Tfmt _L_392 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_393 = {0};
struct _Tlibcp1_Tfmt _L_394 = {0};
_Tcp1_Foutput_1(&_L_392);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_392, "#include <stdint.h>\012#include <stdbool.h>\012", 41u, &_L_391);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_392);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_391, &_L_392);
_Tlibcp1_Tfmt_Ff_output_1(&_L_392);
_Tcp1_Foutput_1(&_L_394);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_394, "#include <stddef.h>\012", 20u, &_L_393);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_394);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_393, &_L_394);
_Tlibcp1_Tfmt_Ff_output_1(&_L_394);
}
int32_t _Li_395;
_Li_395 = ((int32_t)(0));
for(int i = _Tcp1_Ginclude_outputted_c; i > 0; ) {
i --;
_Tcp1_Tinclude _Linc_396;
_Linc_396 = ((_Tcp1_Tinclude)(_Tcp1_Ginclude_outputted_v[_Li_395]));
if(_Tcp1_Tinclude_Fstr_1(_Linc_396)[0] == '[') {
char* _Lstr_397;
struct _Tlibcp1_Tfmt_Tf_cstr _L_398 = {0};
struct _Tlibcp1_Tfmt _L_400 = {0};
_Lstr_397 = ((char*)((void*)(&_Tcp1_Tinclude_Fstr_1(_Linc_396)[1])));
_Tcp1_Foutput_1(&_L_400);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lstr_397, _Tcp1_Tinclude_Flen_1(_Linc_396) - 2, &_L_400, &_L_398);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_400);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_398, &_L_400);
_Tlibcp1_Tfmt_Ff_output_1(&_L_400);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_401 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_402 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_403 = {0};
struct _Tlibcp1_Tfmt _L_404 = {0};
_Tcp1_Foutput_1(&_L_404);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_404, "#include ", 9u, &_L_401);
_Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Linc_396, &_L_404, &_L_402);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_404, &_L_403);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_404);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_401, &_L_404);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_402, &_L_404);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_403, &_L_404);
_Tlibcp1_Tfmt_Ff_output_1(&_L_404);
}
continue_18:;
_Li_395++;
}
break_18:;
int32_t _Li_405;
_Li_405 = ((int32_t)(0));
for(int i = _Tcp1_Gcvar_outputted_c; i > 0; ) {
i --;
_Tcp1_Tcvar _Lc_i_406;
struct _Tcp1_Tcvar_data* _Lc_407;
struct _Tlibcp1_Tfmt_Tf_cstr _L_408 = {0};
struct _Tlibcp1_Tfmt _L_409 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_410 = {0};
struct _Tlibcp1_Tfmt _L_411 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_426 = {0};
struct _Tlibcp1_Tfmt _L_427 = {0};
_Lc_i_406 = ((_Tcp1_Tcvar)(_Tcp1_Gcvar_outputted_v[_Li_405]));
_Lc_407 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lc_i_406)));
if(((*_Lc_407)._Mdecl._Mflags & _Tcp1_Tvar_flags_Cno_decl) != _Tcp1_Tvar_flags_C0) {
goto continue_19;
}
_Tcp1_Foutput_1(&_L_409);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_409, "#define ", 8u, &_L_408);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_409);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_408, &_L_409);
_Tlibcp1_Tfmt_Ff_output_1(&_L_409);
GP_TRY(0, _Tcp1_Tcvar_Fwrite_1,_Lc_i_406);
_Tcp1_Foutput_1(&_L_411);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_411, &_L_410);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_411);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_410, &_L_411);
_Tlibcp1_Tfmt_Ff_output_1(&_L_411);
if(((*_Lc_407)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_char _L_412 = {0};
struct _Tlibcp1_Tfmt _L_413 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_414 = {0};
struct _Tlibcp1_Tfmt _L_415 = {0};
_Tcp1_Foutput_1(&_L_413);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_413, &_L_412);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_413);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_412, &_L_413);
_Tlibcp1_Tfmt_Ff_output_1(&_L_413);
GP_TRY(0, _Tcp1_Texpr_i_Fwrite_1,(*_Lc_407)._Mexpr_set);
_Tcp1_Foutput_1(&_L_415);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(')', &_L_415, &_L_414);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_415);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_414, &_L_415);
_Tlibcp1_Tfmt_Ff_output_1(&_L_415);
} else if((*_Lc_407)._Mlast_cvar != _Tcp1_Tcvar_Cnil) {
if(((*_Tcp1_Tcvar_Fptr_1((*_Lc_407)._Mlast_cvar))._Mflags & _Tcp1_Tcvar_flags_Cdont_count) != _Tcp1_Tcvar_flags_C0) {
GP_TRY(0, _Tcp1_Tcvar_Fwrite_1,(*_Lc_407)._Mlast_cvar);
} else {
int32_t _Lplus_416;
struct _Tlibcp1_Tfmt_Tf_char _L_418 = {0};
struct _Tlibcp1_Tfmt _L_419 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_420 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_421 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_422 = {0};
struct _Tlibcp1_Tfmt _L_423 = {0};
_Lplus_416 = ((int32_t)(1));
while(1) {
struct _Tcp1_Tcvar_data* _Lc2_417;
_Lc2_417 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1((*_Lc_407)._Mlast_cvar)));
if(((*_Lc2_417)._Mdecl._Mflags & _Tcp1_Tvar_flags_Cno_decl) != _Tcp1_Tvar_flags_C0) {
goto break_20;
}
if(((*_Lc2_417)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0) {
goto break_20;
}
if((*_Lc2_417)._Mlast_cvar != _Tcp1_Tcvar_Cnil) {
if(((*_Tcp1_Tcvar_Fptr_1((*_Lc2_417)._Mlast_cvar))._Mflags & _Tcp1_Tcvar_flags_Cdont_count) != _Tcp1_Tcvar_flags_C0) {
_Lc_407 = _Lc2_417;
goto continue_20;
}
} else {
goto break_20;
}
_Lplus_416++;
_Lc_407 = _Lc2_417;
continue_20:;
}
break_20:;
_Tcp1_Foutput_1(&_L_419);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_419, &_L_418);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_419);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_418, &_L_419);
_Tlibcp1_Tfmt_Ff_output_1(&_L_419);
GP_TRY(0, _Tcp1_Tcvar_Fwrite_1,(*_Lc_407)._Mlast_cvar);
_Tcp1_Foutput_1(&_L_423);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_423, " + ", 3u, &_L_420);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lplus_416, &_L_423, &_L_421);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(')', &_L_423, &_L_422);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_423);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_420, &_L_423);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_421, &_L_423);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_422, &_L_423);
_Tlibcp1_Tfmt_Ff_output_1(&_L_423);
}
} else {
struct _Tlibcp1_Tfmt_Tf_char _L_424 = {0};
struct _Tlibcp1_Tfmt _L_425 = {0};
_Tcp1_Foutput_1(&_L_425);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('0', &_L_425, &_L_424);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_425);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_424, &_L_425);
_Tlibcp1_Tfmt_Ff_output_1(&_L_425);
}
_Tcp1_Foutput_1(&_L_427);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_427, &_L_426);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_427);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_426, &_L_427);
_Tlibcp1_Tfmt_Ff_output_1(&_L_427);
continue_19:;
_Li_405++;
}
break_19:;
int32_t _Li_428;
_Li_428 = ((int32_t)(0));
for(int i = _Tcp1_Genum_outputted_c; i > 0; ) {
i --;
_Tcp1_Tenum _Le_i_429;
struct _Tcp1_Tenum_data* _Le_430;
struct _Tlibcp1_Tfmt_Tf_cstr _L_431 = {0};
struct _Tlibcp1_Tfmt _L_432 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_433 = {0};
struct _Tlibcp1_Tfmt _L_434 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_435 = {0};
struct _Tlibcp1_Tfmt _L_436 = {0};
_Le_i_429 = ((_Tcp1_Tenum)(_Tcp1_Genum_outputted_v[_Li_428]));
_Le_430 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1(_Le_i_429)));
if(((*_Le_430)._Mflags & _Tcp1_Tenum_flags_Cno_decl) != _Tcp1_Tenum_flags_C0) {
goto continue_21;
}
_Tcp1_Foutput_1(&_L_432);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_432, "typedef ", 8u, &_L_431);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_432);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_431, &_L_432);
_Tlibcp1_Tfmt_Ff_output_1(&_L_432);
GP_TRY(0, _Tcp1_Tat_Fwrite_1,(*_Le_430)._Mbase_type);
_Tcp1_Foutput_1(&_L_434);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_434, &_L_433);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_434);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_433, &_L_434);
_Tlibcp1_Tfmt_Ff_output_1(&_L_434);
GP_TRY(0, _Tcp1_Tat_Fwrite_1,(*_Le_430)._Mat);
_Tcp1_Foutput_1(&_L_436);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_436, ";\012", 2u, &_L_435);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_436);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_435, &_L_436);
_Tlibcp1_Tfmt_Ff_output_1(&_L_436);
continue_21:;
_Li_428++;
}
break_21:;
int32_t _Li_437;
_Li_437 = ((int32_t)(0));
for(int i = _Tcp1_Gstruct_outputted_c; i > 0; ) {
i --;
_Tcp1_Tstruct _Ls_i_438;
struct _Tcp1_Tstruct_data* _Ls_439;
struct _Tlibcp1_Tfmt_Tf_cstr _L_462 = {0};
struct _Tlibcp1_Tfmt _L_463 = {0};
_Ls_i_438 = ((_Tcp1_Tstruct)(_Tcp1_Gstruct_outputted_v[_Li_437]));
_Ls_439 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1(_Ls_i_438)));
if(((*_Ls_439)._Mflags & _Tcp1_Tstruct_flags_Cunion) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_440 = {0};
struct _Tlibcp1_Tfmt _L_441 = {0};
_Tcp1_Foutput_1(&_L_441);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_441, "union ", 6u, &_L_440);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_441);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_440, &_L_441);
_Tlibcp1_Tfmt_Ff_output_1(&_L_441);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_442 = {0};
struct _Tlibcp1_Tfmt _L_443 = {0};
_Tcp1_Foutput_1(&_L_443);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_443, "struct ", 7u, &_L_442);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_443);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_442, &_L_443);
_Tlibcp1_Tfmt_Ff_output_1(&_L_443);
}
GP_TRY(0, _Tcp1_Tat_Fwrite_space_1,(*_Ls_439)._Mat);
if(((*_Ls_439)._Mflags & _Tcp1_Tstruct_flags_Cunion) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_444 = {0};
struct _Tlibcp1_Tfmt _L_445 = {0};
_Tcp1_Foutput_1(&_L_445);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_445, ";\012union ", 8u, &_L_444);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_445);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_444, &_L_445);
_Tlibcp1_Tfmt_Ff_output_1(&_L_445);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_446 = {0};
struct _Tlibcp1_Tfmt _L_447 = {0};
_Tcp1_Foutput_1(&_L_447);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_447, ";\012struct ", 9u, &_L_446);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_447);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_446, &_L_447);
_Tlibcp1_Tfmt_Ff_output_1(&_L_447);
}
GP_TRY(0, _Tcp1_Tat_Fwrite_space_1,(*_Ls_439)._Mat);
if((*_Ls_439)._Mfvar_c == 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_448 = {0};
struct _Tlibcp1_Tfmt _L_449 = {0};
_Tcp1_Foutput_1(&_L_449);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_449, " {\012char unused;\012}", 17u, &_L_448);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_449);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_448, &_L_449);
_Tlibcp1_Tfmt_Ff_output_1(&_L_449);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_450 = {0};
struct _Tlibcp1_Tfmt _L_451 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_456 = {0};
struct _Tlibcp1_Tfmt _L_457 = {0};
_Tcp1_Foutput_1(&_L_451);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_451, " {\012", 3u, &_L_450);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_451);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_450, &_L_451);
_Tlibcp1_Tfmt_Ff_output_1(&_L_451);
int32_t _Lj_452;
_Lj_452 = ((int32_t)(0));
for(int i = (*_Ls_439)._Mfvar_c; i > 0; ) {
i --;
struct _Tcp1_Tfvar_data* _Lfvar_453;
struct _Tlibcp1_Tfmt_Tf_cstr _L_454 = {0};
struct _Tlibcp1_Tfmt _L_455 = {0};
_Lfvar_453 = ((struct _Tcp1_Tfvar_data*)((&(*_Ls_439)._Mfvar_v[_Lj_452])));
GP_TRY(0, _Tcp1_Tdecl_var_data_Fwrite_type_fvar_1,&(*_Lfvar_453)._Mdecl);
_Tcp1_Foutput_1(&_L_455);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_455, ";\012", 2u, &_L_454);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_455);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_454, &_L_455);
_Tlibcp1_Tfmt_Ff_output_1(&_L_455);
continue_23:;
_Lj_452++;
}
break_23:;
_Tcp1_Foutput_1(&_L_457);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_457, "}", 1u, &_L_456);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_457);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_456, &_L_457);
_Tlibcp1_Tfmt_Ff_output_1(&_L_457);
}
if(((*_Ls_439)._Mflags & _Tcp1_Tstruct_flags_Caligned) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_458 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_459 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_460 = {0};
struct _Tlibcp1_Tfmt _L_461 = {0};
_Tcp1_Foutput_1(&_L_461);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_461, " __attribute__((aligned(", 24u, &_L_458);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Ls_439)._Maligned, &_L_461, &_L_459);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_461, ")))", 3u, &_L_460);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_461);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_458, &_L_461);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_459, &_L_461);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_460, &_L_461);
_Tlibcp1_Tfmt_Ff_output_1(&_L_461);
}
_Tcp1_Foutput_1(&_L_463);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_463, ";\012", 2u, &_L_462);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_463);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_462, &_L_463);
_Tlibcp1_Tfmt_Ff_output_1(&_L_463);
continue_22:;
_Li_437++;
}
break_22:;
int32_t _Li_464;
_Li_464 = ((int32_t)(0));
for(int i = _Tcp1_Ggvar_outputted_c; i > 0; ) {
i --;
_Tcp1_Tgvar _Lg_i_465;
struct _Tcp1_Tdecl_gvar* _Lg_466;
struct _Tlibcp1_Tfmt_Tf_cstr _L_473 = {0};
struct _Tlibcp1_Tfmt _L_474 = {0};
_Lg_i_465 = ((_Tcp1_Tgvar)(_Tcp1_Ggvar_outputted_v[_Li_464]));
_Lg_466 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1(_Lg_i_465)));
if(((*_Lg_466)._Mdecl._Mflags & _Tcp1_Tvar_flags_Cno_decl) != _Tcp1_Tvar_flags_C0) {
goto continue_24;
}
if(_Lkeyword_for_gvar_8 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_467 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_468 = {0};
struct _Tlibcp1_Tfmt _L_470 = {0};
_Tcp1_Foutput_1(&_L_470);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lkeyword_for_gvar_8, _Lkeyword_for_gvar_len_12, &_L_470, &_L_467);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_470, &_L_468);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_470);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_467, &_L_470);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_468, &_L_470);
_Tlibcp1_Tfmt_Ff_output_1(&_L_470);
}
if(((*_Lg_466)._Mdecl._Mflags & _Tcp1_Tvar_flags_Cextern) != _Tcp1_Tvar_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_471 = {0};
struct _Tlibcp1_Tfmt _L_472 = {0};
_Tcp1_Foutput_1(&_L_472);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_472, "extern ", 7u, &_L_471);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_472);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_471, &_L_472);
_Tlibcp1_Tfmt_Ff_output_1(&_L_472);
}
GP_TRY(0, _Tcp1_Tdecl_var_data_Fwrite_type_gvar_2,&(*_Lg_466)._Mdecl, (*_Lg_466)._Mat);
_Tcp1_Foutput_1(&_L_474);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_474, ";\012", 2u, &_L_473);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_474);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_473, &_L_474);
_Tlibcp1_Tfmt_Ff_output_1(&_L_474);
continue_24:;
_Li_464++;
}
break_24:;
int32_t _Li_475;
_Li_475 = ((int32_t)(0));
for(int i = _Tcp1_Gfunc_head_outputted_c; i > 0; ) {
i --;
_Tcp1_Tfunc _Lf_idx_476;
struct _Tcp1_Tdecl_func* _Lf_477;
struct _Tlibcp1_Tfmt_Tf_char _L_502 = {0};
struct _Tlibcp1_Tfmt _L_503 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_504 = {0};
struct _Tlibcp1_Tfmt _L_505 = {0};
_Lf_idx_476 = ((_Tcp1_Tfunc)(_Tcp1_Gfunc_head_outputted_v[_Li_475]));
_Lf_477 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_476)));
if(((((*_Lf_477)._Mflags & _Tcp1_Tfunc_flags_Cno_decl) != _Tcp1_Tfunc_flags_C0) && (!_Tcp1_Gemit_cm1 || ((*_Lf_477)._Minclude != _Tcp1_Tinclude_Cnil)))) {
goto continue_25;
}
if(((*_Lf_477)._Mflags & _Tcp1_Tfunc_flags_Cdecl) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_char _L_496 = {0};
struct _Tlibcp1_Tfmt _L_497 = {0};
if((((*_Lf_477)._Mdecl_str[0] == '#') && ((*_Lf_477)._Mdecl_str[1] == ' '))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_478 = {0};
struct _Tlibcp1_Tfmt _L_479 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_480 = {0};
struct _Tlibcp1_Tfmt _L_481 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_487 = {0};
struct _Tlibcp1_Tfmt _L_488 = {0};
union _Tcp1_Trdr _Lr_489;
struct _Tlibcp1_Tfmt_Tf_cstr _L_490 = {0};
struct _Tlibcp1_Tfmt _L_492 = {0};
_Tcp1_Foutput_1(&_L_479);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_479, "#define ", 8u, &_L_478);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_479);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_478, &_L_479);
_Tlibcp1_Tfmt_Ff_output_1(&_L_479);
GP_TRY(0, _Tcp1_Tdecl_func_Fwrite_1,_Lf_477);
_Tcp1_Foutput_1(&_L_481);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_481, &_L_480);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_481);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_480, &_L_481);
_Tlibcp1_Tfmt_Ff_output_1(&_L_481);
int32_t _Lj_482;
_Lj_482 = ((int32_t)(0));
for(int i = (*_Lf_477)._Mfarg_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_485 = {0};
struct _Tlibcp1_Tfmt _L_486 = {0};
if(_Lj_482 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_483 = {0};
struct _Tlibcp1_Tfmt _L_484 = {0};
_Tcp1_Foutput_1(&_L_484);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_484, ", ", 2u, &_L_483);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_484);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_483, &_L_484);
_Tlibcp1_Tfmt_Ff_output_1(&_L_484);
}
_Tcp1_Foutput_1(&_L_486);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_477)._Mfarg_v[_Lj_482]._Mdecl._Mname, &_L_486, &_L_485);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_486);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_485, &_L_486);
_Tlibcp1_Tfmt_Ff_output_1(&_L_486);
continue_26:;
_Lj_482++;
}
break_26:;
_Tcp1_Foutput_1(&_L_488);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_488, ") ", 2u, &_L_487);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_488);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_487, &_L_488);
_Tlibcp1_Tfmt_Ff_output_1(&_L_488);
_Lr_489._Mref = (*_Lf_477)._Mdecl_str;
_Lr_489._Mpos += 2;
_Tcp1_Foutput_1(&_L_492);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lr_489._Mchar, (*_Lf_477)._Mdecl_len - 2, &_L_492, &_L_490);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_492);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_490, &_L_492);
_Tlibcp1_Tfmt_Ff_output_1(&_L_492);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_493 = {0};
struct _Tlibcp1_Tfmt _L_495 = {0};
_Tcp1_Foutput_1(&_L_495);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3((*_Lf_477)._Mdecl_str, (*_Lf_477)._Mdecl_len, &_L_495, &_L_493);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_495);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_493, &_L_495);
_Tlibcp1_Tfmt_Ff_output_1(&_L_495);
}
_Tcp1_Foutput_1(&_L_497);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_497, &_L_496);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_497);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_496, &_L_497);
_Tlibcp1_Tfmt_Ff_output_1(&_L_497);
goto continue_25;
}
_Tcp1_Gctx_func = _Lf_477;
if(((*_Lf_477)._Mflags & _Tcp1_Tfunc_flags_Cinline) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_498 = {0};
struct _Tlibcp1_Tfmt _L_499 = {0};
_Tcp1_Foutput_1(&_L_499);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_499, "static inline ", 14u, &_L_498);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_499);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_498, &_L_499);
_Tlibcp1_Tfmt_Ff_output_1(&_L_499);
}
if((*_Lf_477)._Mdecl._Mtype == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_500 = {0};
struct _Tlibcp1_Tfmt _L_501 = {0};
_Tcp1_Foutput_1(&_L_501);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_501, "void", 4u, &_L_500);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_501);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_500, &_L_501);
_Tlibcp1_Tfmt_Ff_output_1(&_L_501);
} else {
GP_VALUE(0, _Tcp1_Tat_Fwrite_type_info_3,(*_Lf_477)._Mdecl._Mtype, &(*_Lf_477)._Mdecl._Mtype_info, 0);
}
_Tcp1_Foutput_1(&_L_503);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_503, &_L_502);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_503);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_502, &_L_503);
_Tlibcp1_Tfmt_Ff_output_1(&_L_503);
GP_TRY(0, _Tcp1_Tdecl_func_Fwrite_1,_Lf_477);
_Tcp1_Foutput_1(&_L_505);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_505, &_L_504);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_505);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_504, &_L_505);
_Tlibcp1_Tfmt_Ff_output_1(&_L_505);
int32_t _Lj_506;
_Lj_506 = ((int32_t)(0));
for(int i = (*_Lf_477)._Mfarg_c; i > 0; ) {
i --;
if(_Lj_506 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_507 = {0};
struct _Tlibcp1_Tfmt _L_508 = {0};
_Tcp1_Foutput_1(&_L_508);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_508, ", ", 2u, &_L_507);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_508);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_507, &_L_508);
_Tlibcp1_Tfmt_Ff_output_1(&_L_508);
}
GP_TRY(0, _Tcp1_Tdecl_var_data_Fwrite_lvar_type_2,&(*_Lf_477)._Mfarg_v[_Lj_506]._Mdecl, ((_Tcp1_Tlvar)(_Lj_506)));
continue_27:;
_Lj_506++;
}
break_27:;
if(((*_Lf_477)._Mflags & _Tcp1_Tfunc_flags_Ccp1_name) != _Tcp1_Tfunc_flags_C0) {
struct _Tcp1_Tat_data* _Lat_516;
if(_Lcomment_for_func_7 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_509 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_510 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_511 = {0};
struct _Tlibcp1_Tfmt _L_513 = {0};
_Tcp1_Foutput_1(&_L_513);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_513, ") { // ", 7u, &_L_509);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lcomment_for_func_7, _Lcomment_for_func_len_11, &_L_513, &_L_510);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_513, "\012switch(_Le_0) {\012", 17u, &_L_511);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_513);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_509, &_L_513);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_510, &_L_513);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_511, &_L_513);
_Tlibcp1_Tfmt_Ff_output_1(&_L_513);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_514 = {0};
struct _Tlibcp1_Tfmt _L_515 = {0};
_Tcp1_Foutput_1(&_L_515);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_515, ") {\012switch(_Le_0) {\012", 20u, &_L_514);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_515);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_514, &_L_515);
_Tlibcp1_Tfmt_Ff_output_1(&_L_515);
}
_Lat_516 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_477)._Mat)));
int32_t _Lj_517;
_Tcp1_Tcvar* _Lv_518;
_Lj_517 = ((int32_t)(0));
_Lv_518 = ((_Tcp1_Tcvar*)((*_Lat_516)._Mcvar_v));
for(int i = (*_Lat_516)._Mcvar_c; i > 0; ) {
i --;
_Tcp1_Tcvar _Lcvar_i_519;
struct _Tcp1_Tcvar_data* _Lcvar_520;
struct _Tlibcp1_Tfmt_Tf_cstr _L_521 = {0};
struct _Tlibcp1_Tfmt _L_522 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_523 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_524 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_525 = {0};
struct _Tlibcp1_Tfmt _L_526 = {0};
_Lcvar_i_519 = ((_Tcp1_Tcvar)(_Lv_518[_Lj_517]));
_Lcvar_520 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lcvar_i_519)));
if(((*_Lcvar_520)._Mflags & _Tcp1_Tcvar_flags_Cas_enum) == _Tcp1_Tcvar_flags_C0) {
goto continue_28;
}
if(((*_Lcvar_520)._Mflags & _Tcp1_Tcvar_flags_Cno_name) != _Tcp1_Tcvar_flags_C0) {
goto continue_28;
}
_Tcp1_Foutput_1(&_L_522);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_522, "case ", 5u, &_L_521);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_522);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_521, &_L_522);
_Tlibcp1_Tfmt_Ff_output_1(&_L_522);
GP_TRY(0, _Tcp1_Tcvar_Fwrite_1,_Lcvar_i_519);
_Tcp1_Foutput_1(&_L_526);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_526, ": return \"", 10u, &_L_523);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lcvar_520)._Mdecl._Mname, &_L_526, &_L_524);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_526, "\";\012", 3u, &_L_525);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_526);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_523, &_L_526);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_524, &_L_526);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_525, &_L_526);
_Tlibcp1_Tfmt_Ff_output_1(&_L_526);
continue_28:;
_Lj_517++;
}
break_28:;
if(_Lcomment_for_func_7 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_527 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_528 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_529 = {0};
struct _Tlibcp1_Tfmt _L_531 = {0};
_Tcp1_Foutput_1(&_L_531);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_531, "}\012return \"(ERROR)\";\012} // ", 25u, &_L_527);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lcomment_for_func_7, _Lcomment_for_func_len_11, &_L_531, &_L_528);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_531, &_L_529);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_531);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_527, &_L_531);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_528, &_L_531);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_529, &_L_531);
_Tlibcp1_Tfmt_Ff_output_1(&_L_531);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_532 = {0};
struct _Tlibcp1_Tfmt _L_533 = {0};
_Tcp1_Foutput_1(&_L_533);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_533, "}\012return \"(ERROR)\";\012}\012", 22u, &_L_532);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_533);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_532, &_L_533);
_Tlibcp1_Tfmt_Ff_output_1(&_L_533);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_534 = {0};
struct _Tlibcp1_Tfmt _L_535 = {0};
_Tcp1_Foutput_1(&_L_535);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_535, ");\012", 3u, &_L_534);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_535);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_534, &_L_535);
_Tlibcp1_Tfmt_Ff_output_1(&_L_535);
}
continue_25:;
_Li_475++;
}
break_25:;
int32_t _Li_536;
_Li_536 = ((int32_t)(0));
for(int i = _Tcp1_Gfunc_body_outputted_c; i > 0; ) {
i --;
_Tcp1_Tfunc _Lf_idx_537;
struct _Tcp1_Tdecl_func* _Lf_538;
struct _Tlibcp1_Tfmt_Tf_char _L_543 = {0};
struct _Tlibcp1_Tfmt _L_544 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_545 = {0};
struct _Tlibcp1_Tfmt _L_546 = {0};
_Lf_idx_537 = ((_Tcp1_Tfunc)(_Tcp1_Gfunc_body_outputted_v[_Li_536]));
_Lf_538 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_537)));
_Tcp1_Gctx_func = _Lf_538;
_Tcp1_Gnest_id = 0;
if(((*_Lf_538)._Mflags & _Tcp1_Tfunc_flags_Cinline) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_539 = {0};
struct _Tlibcp1_Tfmt _L_540 = {0};
_Tcp1_Foutput_1(&_L_540);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_540, "static inline ", 14u, &_L_539);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_540);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_539, &_L_540);
_Tlibcp1_Tfmt_Ff_output_1(&_L_540);
}
if((*_Lf_538)._Mdecl._Mtype == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_541 = {0};
struct _Tlibcp1_Tfmt _L_542 = {0};
_Tcp1_Foutput_1(&_L_542);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_542, "void", 4u, &_L_541);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_542);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_541, &_L_542);
_Tlibcp1_Tfmt_Ff_output_1(&_L_542);
} else {
GP_VALUE(0, _Tcp1_Tat_Fwrite_type_info_3,(*_Lf_538)._Mdecl._Mtype, &(*_Lf_538)._Mdecl._Mtype_info, 0);
}
_Tcp1_Foutput_1(&_L_544);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_544, &_L_543);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_544);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_543, &_L_544);
_Tlibcp1_Tfmt_Ff_output_1(&_L_544);
GP_TRY(0, _Tcp1_Tdecl_func_Fwrite_1,_Lf_538);
_Tcp1_Foutput_1(&_L_546);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_546, &_L_545);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_546);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_545, &_L_546);
_Tlibcp1_Tfmt_Ff_output_1(&_L_546);
int32_t _Lj_547;
_Lj_547 = ((int32_t)(0));
for(int i = (*_Lf_538)._Mfarg_c; i > 0; ) {
i --;
if(_Lj_547 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_548 = {0};
struct _Tlibcp1_Tfmt _L_549 = {0};
_Tcp1_Foutput_1(&_L_549);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_549, ", ", 2u, &_L_548);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_549);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_548, &_L_549);
_Tlibcp1_Tfmt_Ff_output_1(&_L_549);
}
GP_TRY(0, _Tcp1_Tdecl_var_data_Fwrite_lvar_type_2,&(*_Lf_538)._Mfarg_v[_Lj_547]._Mdecl, ((_Tcp1_Tlvar)(_Lj_547)));
continue_30:;
_Lj_547++;
}
break_30:;
if(_Lcomment_for_func_7 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_550 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_551 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_552 = {0};
struct _Tlibcp1_Tfmt _L_554 = {0};
_Tcp1_Foutput_1(&_L_554);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_554, ") { // ", 7u, &_L_550);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lcomment_for_func_7, _Lcomment_for_func_len_11, &_L_554, &_L_551);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_554, &_L_552);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_554);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_550, &_L_554);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_551, &_L_554);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_552, &_L_554);
_Tlibcp1_Tfmt_Ff_output_1(&_L_554);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_555 = {0};
struct _Tlibcp1_Tfmt _L_556 = {0};
_Tcp1_Foutput_1(&_L_556);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_556, ") {\012", 4u, &_L_555);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_556);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_555, &_L_556);
_Tlibcp1_Tfmt_Ff_output_1(&_L_556);
}
if(_Tcp1_Gdebug_func_prefix != NULL) {
_Tcp1_Tfile _Lfile_557;
char* _Lfile_path_558;
uint16_t _Lfile_path_len_559;
uint32_t _Lrow_560;
struct _Tlibcp1_Tfmt_Tf_cstr _L_561 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_562 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_563 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_564 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_565 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_566 = {0};
struct _Tlibcp1_Tfmt_Tf_u32_base _L_567 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_568 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_569 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_570 = {0};
struct _Tlibcp1_Tfmt _L_573 = {0};
_Lfile_557 = ((_Tcp1_Tfile)((*_Lf_538)._Mfile));
_Lfile_path_558 = ((char*)(_Tcp1_Tfile_Fpath_1(_Lfile_557)));
_Lfile_path_len_559 = ((uint16_t)(_Tcp1_Tfile_Fpath_len_1(_Lfile_557)));
_Lrow_560 = ((uint32_t)((*_Lf_538)._Mbegin_row));
_Tcp1_Foutput_1(&_L_573);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Gdebug_func_prefix, &_L_573, &_L_561);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_573, "_begin(\"", 8u, &_L_562);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lfile_path_558, _Lfile_path_len_559, &_L_573, &_L_563);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_573, "\", ", 3u, &_L_564);
_Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2(_Lfile_path_len_559, &_L_573, &_L_565);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_573, ", 0x", 4u, &_L_566);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_3((*_Tcp1_Tfile_Fptr_1(_Lfile_557))._Mcrc32c, _Tlibcp1_Tfmt_Tu32_base_Chex, &_L_573, &_L_567);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_573, ", ", 2u, &_L_568);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_560, &_L_573, &_L_569);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_573, ");\012", 3u, &_L_570);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_573);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_561, &_L_573);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_562, &_L_573);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_563, &_L_573);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_564, &_L_573);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_565, &_L_573);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_566, &_L_573);
_Tlibcp1_Tfmt_Tf_u32_base_Ff_2(&_L_567, &_L_573);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_568, &_L_573);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_569, &_L_573);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_570, &_L_573);
_Tlibcp1_Tfmt_Ff_output_1(&_L_573);
}
GP_TRY(0, _Tcp1_Tstmt_space_Fwrite_1,&(*_Lf_538)._Mstmt_space);
if(_Tcp1_Gdebug_func_prefix != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_574 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_575 = {0};
struct _Tlibcp1_Tfmt _L_576 = {0};
_Tcp1_Foutput_1(&_L_576);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Gdebug_func_prefix, &_L_576, &_L_574);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_576, "_end();\012", 8u, &_L_575);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_576);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_574, &_L_576);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_575, &_L_576);
_Tlibcp1_Tfmt_Ff_output_1(&_L_576);
}
if(_Lcomment_for_func_7 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_577 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_578 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_579 = {0};
struct _Tlibcp1_Tfmt _L_581 = {0};
_Tcp1_Foutput_1(&_L_581);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_581, "} // ", 5u, &_L_577);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lcomment_for_func_7, _Lcomment_for_func_len_11, &_L_581, &_L_578);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_581, &_L_579);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_581);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_577, &_L_581);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_578, &_L_581);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_579, &_L_581);
_Tlibcp1_Tfmt_Ff_output_1(&_L_581);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_582 = {0};
struct _Tlibcp1_Tfmt _L_583 = {0};
_Tcp1_Foutput_1(&_L_583);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_583, "}\012", 2u, &_L_582);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_583);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_582, &_L_583);
_Tlibcp1_Tfmt_Ff_output_1(&_L_583);
}
continue_29:;
_Li_536++;
}
break_29:;
gp_compiled(output_data, output_len);
int32_t ret_1214_4 = 0;
return ret_1214_4;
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
void _Tcp1_Tat_data_Finit_4(struct _Tcp1_Tat_data* _Lat_0, _Tcp1_Tname_type _Ltype_1, _Tcp1_Tat _Lparent_2, _Tcp1_Tid _Lname_3) {
(*_Lat_0)._Mtype = _Ltype_1;
(*_Lat_0)._Mparent = _Lparent_2;
(*_Lat_0)._Mname._Mid = _Lname_3;
(*_Lat_0)._Mfunc_c = 0;
(*_Lat_0)._Mfunc_cap = 0;
(*_Lat_0)._Mfunc_v = NULL;
(*_Lat_0)._Mgvar_c = 0;
(*_Lat_0)._Mgvar_cap = 0;
(*_Lat_0)._Mgvar_v = NULL;
(*_Lat_0)._Mdecl._Mstructt = _Tcp1_Tstruct_Cnil;
(*_Lat_0)._Mdef = _Tcp1_Tat_def_Cundefined;
}
static inline void _Tlibcp1_Fstdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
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
_Tcp1_Tinclude _Tcp1_Finclude_add_2(uint8_t _Llen_0, char* _Lstr_1) {
int32_t _Lrow_2;
_Lrow_2 = ((int32_t)(GP_VALUE(0, _Tcp1_Tindex_Fget_or_insert_4,&_Tcp1_Ginclude_map, _Lstr_1, _Llen_0, _Tcp1_Ginclude_c)));
if(_Lrow_2 != -1) {
_Tcp1_Tinclude ret_12_19 = ((_Tcp1_Tinclude)(_Lrow_2));
return ret_12_19;
}
_Lrow_2 = _Tcp1_Ginclude_c++;
if(_Tcp1_Ginclude_cap < _Tcp1_Ginclude_c) {
int32_t _Lold_3;
_Lold_3 = ((int32_t)(_Tcp1_Ginclude_cap));
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Ginclude_cap, _Tcp1_Ginclude_c);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Ginclude_len_v, _Tcp1_Ginclude_cap, _Lold_3);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Ginclude_str_v, _Tcp1_Ginclude_cap, _Lold_3);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gdependencies, _Tcp1_Ginclude_cap, _Lold_3);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gpending, _Tcp1_Ginclude_cap, _Lold_3);
}
_Tcp1_Ginclude_len_v[_Lrow_2] = _Llen_0;
_Tcp1_Ginclude_str_v[_Lrow_2] = _Lstr_1;
_Tcp1_Tinclude ret_24_4 = ((_Tcp1_Tinclude)(_Lrow_2));
return ret_24_4;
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
void _Tcp1_Fimport_3(_Tcp1_Tinclude _Lpath_0, bool _Lrequire_1, _Tcp1_Tfile _Lfile_2) {
struct _Tcp1_Tdependency* _Ldep_3;
_Ldep_3 = ((struct _Tcp1_Tdependency*)((&_Tcp1_Gdependencies[_Lpath_0])));
if((*_Ldep_3)._Mqueued) {
if((_Lrequire_1 && !(*_Ldep_3)._Mrequired)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
if(_Lfile_2 != _Tcp1_Tfile_Cnil) {
gp_location(_Tcp1_Tfile_Fpath_1(_Lfile_2), 1, 1);
}
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "Cannot require '", 16u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Lpath_0, &_L_9, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "' after an import-only declaration in ", 38u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Ldep_3)._Morigin, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ". Use require there as well.\012", 29u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
}
return;
}
(*_Ldep_3)._Morigin = _Lfile_2;
(*_Ldep_3)._Mqueued = true;
(*_Ldep_3)._Mrequired = _Lrequire_1;
_Tcp1_Gpending[_Tcp1_Gpending_c++] = _Lpath_0;
}
void _Tcp1_Fresolve_inputs_0() {
uint32_t _Lnext_0;
_Tcp1_Ttemplate_inst _Linst_1;
_Lnext_0 = ((uint32_t)(((uint32_t)(0))));
_Linst_1 = ((_Tcp1_Ttemplate_inst)(((_Tcp1_Ttemplate_inst)(0))));
while(1) {
_Tcp1_Ttemplate_inst _Lstop_3;
while(_Lnext_0 < _Tcp1_Gpending_c) {
_Tcp1_Tinclude _Lpath_2;
_Lpath_2 = ((_Tcp1_Tinclude)(_Tcp1_Gpending[_Lnext_0++]));
GP_TRY((void)0, _Tcp1_Fread_4,_Tcp1_Tinclude_Fstr_1(_Lpath_2), _Tcp1_Tinclude_Flen_1(_Lpath_2), false, _Tcp1_Gdependencies[_Lpath_2]._Mrequired);
continue_1:;
}
break_1:;
_Lstop_3 = ((_Tcp1_Ttemplate_inst)(_Tcp1_Gtemplate_inst_c));
if(_Linst_1 == _Lstop_3) {
goto break_0;
}
while(_Linst_1 < _Lstop_3) {
struct _Tcp1_Ttemplate_inst_data* _Lti_4;
uint32_t _Lrow_5;
_Lti_4 = ((struct _Tcp1_Ttemplate_inst_data*)((&_Tcp1_Gtemplate_inst_v[_Linst_1++])));
_Lrow_5 = ((uint32_t)(((uint32_t)(0))));
if(_Tcp1_Gdefinitions._Mcount != 0) {
uint32_t _Lpos_6;
_Lpos_6 = ((uint32_t)(_Tcp1_Fdefinition_slot_3((*_Lti_4)._Mat, (*_Lti_4)._Mname, _Tcp1_Fname_hash_2((*_Lti_4)._Mat, (*_Lti_4)._Mname))));
_Lrow_5 = _Tcp1_Gdefinitions._Mslots[_Lpos_6]._Mrow;
}
if(_Lrow_5 == 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
gp_location(_Tcp1_Tfile_Fpath_1((*_Lti_4)._Mfile), (*_Lti_4)._Mrow, (*_Lti_4)._Mcol);
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "Cannot find a definition for template '", 39u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lti_4)._Mname, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "'\012", 2u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_10);
GP_RETURN((void)0, gp_reject,);
}
GP_TRY((void)0, _Tcp1_Fexpand_2,&_Tcp1_Gtemplate_code_v[(_Lrow_5 - 1)], _Lti_4);
continue_2:;
}
break_2:;
continue_0:;
}
break_0:;
}
static inline struct _Tcp1_Tdecl_func* _Tcp1_Tfunc_Fptr_1(_Tcp1_Tfunc _Lf_0) {
struct _Tcp1_Tdecl_func* ret_12_7 = _Tcp1_Gfunc_v[_Lf_0];
return ret_12_7;
}
static inline struct _Tcp1_Tat_data* _Tcp1_Tat_Fptr_1(_Tcp1_Tat _Li_0) {
struct _Tcp1_Tat_data* ret_612_7 = &_Tcp1_Gat_v[_Li_0];
return ret_612_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Tcp1_Tfile _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
struct _Tcp1_Tfile_data* _Lptr_3;
_Lptr_3 = ((struct _Tcp1_Tfile_data*)(_Tcp1_Tfile_Fptr_1(_Lid_0)));
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(_Lfmt_1, (*_Lptr_3)._Mpath, (*_Lptr_3)._Mpath_len, _Lf_2);
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(char _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_char* _Lf_2) {
(*_Lf_2)._Mchar = _Lc_0;
(*_Lfmt_1)._Mcap += 1;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(uint32_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 10;
(*_Lf_2)._Mu32 = _Lu_0;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Tid _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(_Lfmt_1, _Tcp1_Tid_Fstr_1(_Lid_0), _Tcp1_Tid_Flen_1(_Lid_0), _Lf_2);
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
static inline struct _Tcp1_Tstruct_data* _Tcp1_Tstruct_Fptr_1(_Tcp1_Tstruct _Ls_0) {
struct _Tcp1_Tstruct_data* ret_12_7 = _Tcp1_Gstruct_v[_Ls_0];
return ret_12_7;
}
void _Tcp1_Fgrow_2(int32_t* _Lcap_0, int32_t _Lc_1) {
(*_Lcap_0) = GP_VALUE((void)0, _Tcp1_Fgrow_1,_Lc_1);
}
static inline struct _Tcp1_Tenum_data* _Tcp1_Tenum_Fptr_1(_Tcp1_Tenum _Lf_0) {
struct _Tcp1_Tenum_data* ret_12_7 = _Tcp1_Genum_v[_Lf_0];
return ret_12_7;
}
_Tcp1_Tid _Tcp1_Fid_add_2(uint8_t _Lid_len_0, char* _Lid_str_1) {
int32_t _Lfound_2;
int32_t _Lid_idx_3;
_Lfound_2 = ((int32_t)(GP_VALUE(0, _Tcp1_Tindex_Fget_or_insert_4,&_Tcp1_Gid_map, _Lid_str_1, _Lid_len_0, _Tcp1_Gid_c)));
if(_Lfound_2 != -1) {
int32_t ret_64_21 = _Lfound_2;
return ret_64_21;
}
_Lid_idx_3 = ((int32_t)(_Tcp1_Gid_c++));
if(_Tcp1_Gid_cap <= _Tcp1_Gid_c) {
int32_t _Lold_cap_4;
_Lold_cap_4 = ((int32_t)(_Tcp1_Gid_cap));
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Gid_cap, _Tcp1_Gid_c);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gid_len_v, _Tcp1_Gid_cap, _Lold_cap_4);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gid_str_v, _Tcp1_Gid_cap, _Lold_cap_4);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gid_c_name_v, _Tcp1_Gid_cap, _Lold_cap_4);
}
_Tcp1_Gid_len_v[_Lid_idx_3] = _Lid_len_0;
_Tcp1_Gid_str_v[_Lid_idx_3] = _Lid_str_1;
int32_t ret_75_4 = _Lid_idx_3;
return ret_75_4;
}
void _Tcp1_Foverload_arity_3(struct _Tcp1_Tdecl_func* _Lf_0, char* _Lattribute_1, uint32_t _Lcount_2) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
_Tlibcp1_Fstdbuf_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_0)._Mfile, &_L_14, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_0)._Mbegin_row, &_L_14, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_0)._Mbegin_col, &_L_14, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": ", 2u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lattribute_1, &_L_14, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, " on '", 5u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_0)._Mdecl._Mname, &_L_14, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "' requires one parameter group with ", 36u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcount_2, &_L_14, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_14);
if(_Lcount_2 == 1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdbuf_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, " parameter", 10u, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_16);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Tlibcp1_Fstdbuf_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, " parameters", 11u, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_18);
}
if((*_Lf_0)._Mthis_idx != -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tlibcp1_Fstdbuf_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, " including 'this'", 17u, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_20);
}
_Tlibcp1_Fstdbuf_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, ". Found ", 8u, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2((*_Lf_0)._Mfarg_c, &_L_23, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_23);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_23);
if((*_Lf_0)._Mfarg_c == 1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
_Tlibcp1_Fstdbuf_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, " parameter", 10u, &_L_24);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_25);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_25);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt _L_27 = {0};
_Tlibcp1_Fstdbuf_1(&_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_27, " parameters", 11u, &_L_26);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_27);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_27);
}
if((*_Lf_0)._Mgroup_c != 1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tlibcp1_Fstdbuf_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, " in ", 4u, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Ti8_1_2((*_Lf_0)._Mgroup_c, &_L_31, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, " groups", 7u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_31);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_29, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_31);
}
_Tlibcp1_Fstdout_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, ".\012", 2u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_33);
}
bool _Tcp1_Tfunc_Fprocess_later_1(_Tcp1_Tfunc _Lf_idx_0) {
uint32_t _Lnum_1;
uint32_t _Ln3_2;
int32_t _Ln17_3;
struct _Tcp1_Tdecl_func* _Lf_4;
struct _Tcp1_Tdecl_func* _Lold_ctx_func_5;
_Tcp1_Tat _Lf_at_6;
_Tcp1_Tfile _Lf_file_7;
uint32_t _Lf_row_8;
uint32_t _Lf_col_9;
_Lnum_1 = ((uint32_t)(((uint32_t)(_Lf_idx_0))));
_Ln3_2 = ((uint32_t)((_Lnum_1 >> 3)));
_Ln17_3 = ((int32_t)((1 << (_Lnum_1 & 7))));
if((_Tcp1_Gfunc_in_process[_Ln3_2] & _Ln17_3) != 0) {
bool ret_1221_46 = true;
return ret_1221_46;
}
_Tcp1_Gfunc_in_process[_Ln3_2] |= _Ln17_3;
_Lf_4 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_0)));
_Lold_ctx_func_5 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gctx_func));
_Tcp1_Gctx_func = _Lf_4;
_Lf_at_6 = ((_Tcp1_Tat)((*_Lf_4)._Mat));
_Lf_file_7 = ((_Tcp1_Tfile)((*_Lf_4)._Mfile));
_Lf_row_8 = ((uint32_t)((*_Lf_4)._Mbegin_row));
_Lf_col_9 = ((uint32_t)((*_Lf_4)._Mbegin_col));
int32_t _Lj_10;
_Lj_10 = ((int32_t)(0));
for(int i = (*_Lf_4)._Mfarg_c; i > 0; ) {
i --;
if(!GP_VALUE(0, _Tcp1_Tdecl_var_data_Fprocess_5,&(*_Lf_4)._Mfarg_v[_Lj_10]._Mdecl, _Lf_file_7, (*_Lf_4)._Mfarg_v[_Lj_10]._Mrow, (*_Lf_4)._Mfarg_v[_Lj_10]._Mcol, _Lf_at_6)) {
bool ret_1232_13 = false;
return ret_1232_13;
}
continue_0:;
_Lj_10++;
}
break_0:;
if((*_Lf_4)._Mdecl._Mtype != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lat_11;
(*_Lf_4)._Mdecl._Mtype = GP_VALUE(0, _Tcp1_Fat_validate_5,(*_Lf_4)._Mdecl._Mtype, _Lf_at_6, _Lf_file_7, _Lf_row_8, _Lf_col_9);
if((*_Lf_4)._Mdecl._Mtype == _Tcp1_Tat_Cnil) {
bool ret_1238_13 = false;
return ret_1238_13;
}
_Lat_11 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_4)._Mdecl._Mtype)));
if((((*_Lat_11)._Mtype != _Tcp1_Tname_type_Cbasic) && ((*_Lat_11)._Mdecl._Mstructt == _Tcp1_Tstruct_Cnil))) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lf_file_7, &_L_22, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_22, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lf_row_8, &_L_22, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_22, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lf_col_9, &_L_22, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, ": Undefined return type '", 25u, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_11)._Mname._Mid, &_L_22, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "' for function '", 16u, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_4)._Mdecl._Mname, &_L_22, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "'. Check the spelling and imports.\012", 35u, &_L_21);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_22);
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
GP_RETURN(0, gp_reject,);
}
if(!GP_VALUE(0, _Tcp1_Tat_Ffinalize_5,(*_Lf_4)._Mdecl._Mtype, &(*_Lf_4)._Mdecl._Mtype_info, _Lf_file_7, _Lf_row_8, _Lf_col_9)) {
bool ret_1245_77 = false;
return ret_1245_77;
}
}
_Tcp1_Gfunc_head_outputted_v[_Tcp1_Gfunc_head_outputted_c++] = _Lf_idx_0;
if(((*_Lf_4)._Mflags & _Tcp1_Tfunc_flags_Chas_body) != _Tcp1_Tfunc_flags_C0) {
(*_Lf_4)._Mprocess_next = _Tcp1_Tfunc_Cnil;
if(_Tcp1_Gprocess_first == _Tcp1_Tfunc_Cnil) {
_Tcp1_Gprocess_first = _Lf_idx_0;
_Tcp1_Gprocess_last = _Lf_idx_0;
} else {
struct _Tcp1_Tdecl_func* _Lf_last_23;
_Lf_last_23 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Tcp1_Gprocess_last)));
(*_Lf_last_23)._Mprocess_next = _Lf_idx_0;
_Tcp1_Gprocess_last = _Lf_idx_0;
}
}
if(((*_Lf_4)._Mflags & _Tcp1_Tfunc_flags_Cmeta_method) != _Tcp1_Tfunc_flags_C0) {
_Tcp1_Tid _Lprefix_24;
char* _Lprefix_str_25;
uint8_t _Lprefix_len_26;
_Tcp1_Tid _Lend_27;
char* _Lend_str_28;
uint8_t _Lend_len_29;
char* _Lname_30 = {0};
_Lprefix_24 = ((_Tcp1_Tid)((*_Lf_4)._Mmeta_method_prefix1));
_Lprefix_str_25 = ((char*)(_Tcp1_Tid_Fstr_1(_Lprefix_24)));
_Lprefix_len_26 = ((uint8_t)(_Tcp1_Tid_Flen_1(_Lprefix_24)));
_Lend_27 = ((_Tcp1_Tid)((*_Lf_4)._Mmeta_method_end1));
_Lend_str_28 = ((char*)(_Tcp1_Tid_Fstr_1(_Lend_27)));
_Lend_len_29 = ((uint8_t)(_Tcp1_Tid_Flen_1(_Lend_27)));
GP_TRY(0, _Tlibc_Fmalloc_arr_2,_Lname_30, _Lprefix_len_26 + 1 + 3 + 1);
memcpy(_Lname_30, _Lprefix_str_25, _Lprefix_len_26);
_Lname_30[_Lprefix_len_26] = '-';
memcpy(&_Lname_30[(_Lprefix_len_26 + 1)], "arr", 3 + 1);
(*_Lf_4)._Mmeta_method_arr1 = GP_VALUE(0, _Tcp1_Fid_add_2,_Lprefix_len_26 + 1 + 3, _Lname_30);
GP_TRY(0, _Tlibc_Fmalloc_arr_2,_Lname_30, _Lprefix_len_26 + 1 + 4 + 1);
memcpy(_Lname_30, _Lprefix_str_25, _Lprefix_len_26);
_Lname_30[_Lprefix_len_26] = '-';
memcpy(&_Lname_30[(_Lprefix_len_26 + 1)], "cstr", 4 + 1);
(*_Lf_4)._Mmeta_method_cstr1 = GP_VALUE(0, _Tcp1_Fid_add_2,_Lprefix_len_26 + 1 + 4, _Lname_30);
GP_TRY(0, _Tlibc_Fmalloc_arr_2,_Lname_30, _Lprefix_len_26 + 1 + _Lend_len_29 + 1);
memcpy(_Lname_30, _Lprefix_str_25, _Lprefix_len_26);
_Lname_30[_Lprefix_len_26] = '-';
memcpy(&_Lname_30[(_Lprefix_len_26 + 1)], _Lend_str_28, _Lend_len_29 + 1);
(*_Lf_4)._Mmeta_method_end1 = GP_VALUE(0, _Tcp1_Fid_add_2,_Lprefix_len_26 + 1 + _Lend_len_29, _Lname_30);
_Lprefix_24 = (*_Lf_4)._Mmeta_method_prefix2;
if(_Lprefix_24 != _Tcp1_Tid_Cnil) {
_Lprefix_str_25 = _Tcp1_Tid_Fstr_1(_Lprefix_24);
_Lprefix_len_26 = _Tcp1_Tid_Flen_1(_Lprefix_24);
GP_TRY(0, _Tlibc_Fmalloc_arr_2,_Lname_30, _Lprefix_len_26 + 1 + 3 + 1);
memcpy(_Lname_30, _Lprefix_str_25, _Lprefix_len_26);
_Lname_30[_Lprefix_len_26] = '-';
memcpy(&_Lname_30[(_Lprefix_len_26 + 1)], "arr", 3 + 1);
(*_Lf_4)._Mmeta_method_arr2 = GP_VALUE(0, _Tcp1_Fid_add_2,_Lprefix_len_26 + 1 + 3, _Lname_30);
GP_TRY(0, _Tlibc_Fmalloc_arr_2,_Lname_30, _Lprefix_len_26 + 1 + 4 + 1);
memcpy(_Lname_30, _Lprefix_str_25, _Lprefix_len_26);
_Lname_30[_Lprefix_len_26] = '-';
memcpy(&_Lname_30[(_Lprefix_len_26 + 1)], "cstr", 4 + 1);
(*_Lf_4)._Mmeta_method_cstr2 = GP_VALUE(0, _Tcp1_Fid_add_2,_Lprefix_len_26 + 1 + 4, _Lname_30);
GP_TRY(0, _Tlibc_Fmalloc_arr_2,_Lname_30, _Lprefix_len_26 + 1 + _Lend_len_29 + 1);
memcpy(_Lname_30, _Lprefix_str_25, _Lprefix_len_26);
_Lname_30[_Lprefix_len_26] = '-';
memcpy(&_Lname_30[(_Lprefix_len_26 + 1)], _Lend_str_28, _Lend_len_29 + 1);
(*_Lf_4)._Mmeta_method_end2 = GP_VALUE(0, _Tcp1_Fid_add_2,_Lprefix_len_26 + 1 + _Lend_len_29, _Lname_30);
}
}
_Tcp1_Gctx_func = _Lold_ctx_func_5;
bool ret_1304_7 = true;
return ret_1304_7;
}
bool _Tcp1_Tfunc_Fprocess_now_1(_Tcp1_Tfunc _Lf_idx_0) {
struct _Tcp1_Tdecl_func* _Lf_1;
union _Tcp1_Trdr _Lr_2 = {0};
struct _Tcp1_Tfile_data* _Lfile_3;
struct _Tcp1_Tstmt* _Ls_4;
_Lf_1 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_0)));
_Tcp1_Gctx_func = _Lf_1;
_Lfile_3 = ((struct _Tcp1_Tfile_data*)(_Tcp1_Tfile_Fptr_1((*_Lf_1)._Mfile)));
_Lr_2._Mref = (*_Lfile_3)._Mdata;
_Tcp1_Gid_table = (*_Lfile_3)._Mid_table;
_Tcp1_Gat_table = (*_Lfile_3)._Mat_table;
_Tcp1_Gcvar_table = (*_Lfile_3)._Mcvar_table;
_Lr_2._Mpos += (*_Lf_1)._Mbody_file_pos;
GP_TRY(0, _Tcp1_Tdecl_func_Flvars_rd_2,_Lf_1, &_Lr_2);
GP_TRY(0, _Tcp1_Tstmt_space_Frd_3,&(*_Lf_1)._Mstmt_space, &_Lr_2, NULL);
_Ls_4 = ((struct _Tcp1_Tstmt*)((*_Lf_1)._Mstmt_space._Mstmt_first));
while(_Ls_4 != NULL) {
if(!GP_VALUE(0, _Tcp1_Tstmt_Fprocess_1,_Ls_4)) {
bool ret_1323_13 = false;
return ret_1323_13;
}
_Ls_4 = (*_Ls_4)._Mstmt_next;
continue_0:;
}
break_0:;
if(((*_Lf_1)._Mflags & _Tcp1_Tfunc_flags_Cno_body) == _Tcp1_Tfunc_flags_C0) {
_Tcp1_Gfunc_body_outputted_v[_Tcp1_Gfunc_body_outputted_c++] = _Lf_idx_0;
}
bool ret_1331_7 = true;
return ret_1331_7;
}
static inline bool _Tcp1_Tlvar_Fprocess_1(_Tcp1_Tlvar _Ll_0) {
struct _Tcp1_Tlvar_data* _Llvar_1;
_Tcp1_Tat _Lat_i_2;
_Llvar_1 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1(_Ll_0)));
if(((*_Llvar_1)._Mflags & _Tcp1_Tlvar_flags_Cprocessed) != _Tcp1_Tlvar_flags_C0) {
bool ret_13_44 = true;
return ret_13_44;
}
(*_Llvar_1)._Mflags |= _Tcp1_Tlvar_flags_Cprocessed;
_Lat_i_2 = ((_Tcp1_Tat)((*_Llvar_1)._Mdecl._Mtype));
if(_Lat_i_2 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
if((*_Llvar_1)._Mdecl._Mname == _Tcp1_Gid_blank) {
bool ret_19_13 = true;
return ret_19_13;
}
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Tcp1_Gctx_func)._Mfile, &_L_11, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Llvar_1)._Mrow, &_L_11, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Llvar_1)._Mcol, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": Cannot infer a type for local variable '", 42u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Llvar_1)._Mdecl._Mname, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "'. Specify its type or give it an initial value.\012", 49u, &_L_10);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_11);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_11);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
bool ret_22_10 = false;
return ret_22_10;
}
bool ret_24_7 = GP_VALUE(0, _Tcp1_Tdecl_var_data_Fprocess_5,&(*_Llvar_1)._Mdecl, (*_Tcp1_Gctx_func)._Mfile, (*_Llvar_1)._Mrow, (*_Llvar_1)._Mcol, (*_Tcp1_Gctx_func)._Mat);
return ret_24_7;
}
static inline void _Tcp1_Foutput_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
(*_Lfmt_0)._Mcap = 0;
}
void _Tlibcp1_Tfmt_Ff_reserve_output_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
GP_TRY((void)0, _Tcp1_Foutput_reserve_1,(*_Lfmt_0)._Mcap);
(*_Lfmt_0)._Mlen = output_len;
(*_Lfmt_0)._Mptr = output_data;
}
void _Tlibcp1_Tfmt_Ff_output_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
output_len = (*_Lfmt_0)._Mlen;
}
static inline struct _Tcp1_Tcvar_data* _Tcp1_Tcvar_Fptr_1(_Tcp1_Tcvar _Lc_0) {
struct _Tcp1_Tcvar_data* ret_49_7 = &_Tcp1_Gcvar_v[_Lc_0];
return ret_49_7;
}
static inline void _Tcp1_Tinclude_Foutput_1(_Tcp1_Tinclude _Lthis_0) {
uint32_t _Lnum_1;
uint32_t _Ln3_2;
int32_t _Ln17_3;
_Lnum_1 = ((uint32_t)(((uint32_t)(_Lthis_0))));
_Ln3_2 = ((uint32_t)((_Lnum_1 >> 3)));
_Ln17_3 = ((int32_t)((1 << (_Lnum_1 & 7))));
if((_Tcp1_Ginclude_is_outputted[_Ln3_2] & _Ln17_3) != 0) {
return;
}
_Tcp1_Ginclude_is_outputted[_Ln3_2] |= _Ln17_3;
_Tcp1_Ginclude_outputted_v[_Tcp1_Ginclude_outputted_c++] = _Lthis_0;
}
static inline struct _Tcp1_Tdecl_gvar* _Tcp1_Tgvar_Fptr_1(_Tcp1_Tgvar _Lg_0) {
struct _Tcp1_Tdecl_gvar* ret_29_7 = &_Tcp1_Ggvar_v[_Lg_0];
return ret_29_7;
}
void _Tcp1_Tat_Foutput_4(_Tcp1_Tat _Lat_i_0, _Tcp1_Tfile _Lfile_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
struct _Tcp1_Tat_data* _Lat_4;
_Lat_4 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_i_0)));
switch((*_Lat_4)._Mtype) {
case _Tcp1_Tname_type_Cstruct_enum:;
if((*_Lat_4)._Mdef == _Tcp1_Tat_def_Cstruct) {
if((*_Lat_4)._Mdecl._Mstructt == _Tcp1_Tstruct_Cnil) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_1, &_L_13, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_13, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_13, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_13, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_13, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ": Missing definition of struct '", 32u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_4)._Mname._Mid, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "'. Import the file that defines it.\012", 36u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_13);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_13);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_9, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
GP_RETURN((void)0, gp_reject,);
}
GP_TRY((void)0, _Tcp1_Tstruct_Foutput_1,(*_Lat_4)._Mdecl._Mstructt);
} else if((*_Lat_4)._Mdef == _Tcp1_Tat_def_Cenum) {
if((*_Lat_4)._Mdecl._Menumm == _Tcp1_Tenum_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
_Tlibcp1_Fstdout_1(&_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_1, &_L_22, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_22, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_22, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_22, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_22, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, ": Missing definition of enum '", 30u, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_4)._Mname._Mid, &_L_22, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "'. Import the file that defines it.\012", 36u, &_L_21);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_22);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_22);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_22);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_17, &_L_22);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_18, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_22);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_22);
GP_RETURN((void)0, gp_reject,);
}
GP_TRY((void)0, _Tcp1_Tenum_Foutput_1,(*_Lat_4)._Mdecl._Menumm);
}
break;
}
}
bool _Tcp1_Tcvar_Fprocess_1(_Tcp1_Tcvar _Lc_0) {
uint32_t _Lnum_1;
uint32_t _Ln3_2;
int32_t _Ln17_3;
struct _Tcp1_Tcvar_data* _Lcvar_4;
_Tcp1_Tat _Lat_i_5;
_Lnum_1 = ((uint32_t)(((uint32_t)(_Lc_0))));
_Ln3_2 = ((uint32_t)((_Lnum_1 >> 3)));
_Ln17_3 = ((int32_t)((1 << (_Lnum_1 & 7))));
if((_Tcp1_Gcvar_is_outputted[_Ln3_2] & _Ln17_3) != 0) {
bool ret_20_48 = true;
return ret_20_48;
}
_Tcp1_Gcvar_is_outputted[_Ln3_2] |= _Ln17_3;
_Lcvar_4 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lc_0)));
if(((*_Lcvar_4)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0) {
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fprocess_1,(*_Lcvar_4)._Mexpr_set)) {
bool ret_26_40 = false;
return ret_26_40;
}
} else if((*_Lcvar_4)._Mlast_cvar != _Tcp1_Tcvar_Cnil) {
if(!GP_VALUE(0, _Tcp1_Tcvar_Fprocess_1,(*_Lcvar_4)._Mlast_cvar)) {
bool ret_28_41 = false;
return ret_28_41;
}
}
_Lat_i_5 = ((_Tcp1_Tat)((*_Lcvar_4)._Mdecl._Mtype));
if(_Lat_i_5 != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lat_6;
_Lat_i_5 = GP_VALUE(0, _Tcp1_Fat_validate_5,_Lat_i_5, (*_Lcvar_4)._Mat, (*_Lcvar_4)._Mfile, (*_Lcvar_4)._Mrow, (*_Lcvar_4)._Mcol);
if(_Lat_i_5 == _Tcp1_Tat_Cnil) {
bool ret_34_28 = false;
return ret_34_28;
}
(*_Lcvar_4)._Mdecl._Mtype = _Lat_i_5;
_Lat_6 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_i_5)));
if((((*_Lat_6)._Mtype != _Tcp1_Tname_type_Cbasic) && ((*_Lat_6)._Mdecl._Mstructt == _Tcp1_Tstruct_Cnil))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tlibcp1_Fstdout_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lcvar_4)._Mfile, &_L_17, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lcvar_4)._Mrow, &_L_17, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lcvar_4)._Mcol, &_L_17, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, ": Undefined type '", 18u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_6)._Mname._Mid, &_L_17, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "' for constant '#", 17u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lcvar_4)._Mdecl._Mname, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "'. Check the spelling and imports.\012", 35u, &_L_16);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_9, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_17);
bool ret_39_13 = false;
return ret_39_13;
}
GP_TRY(0, _Tcp1_Tat_Foutput_4,_Lat_i_5, (*_Lcvar_4)._Mfile, (*_Lcvar_4)._Mrow, (*_Lcvar_4)._Mcol);
}
_Tcp1_Gcvar_outputted_v[_Tcp1_Gcvar_outputted_c++] = _Lc_0;
bool ret_46_7 = true;
return ret_46_7;
}
static inline char* _Tcp1_Tinclude_Fstr_1(_Tcp1_Tinclude _Li_0) {
char* ret_896_7 = _Tcp1_Ginclude_str_v[_Li_0];
return ret_896_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(const char* _Lc_0, int32_t _Llen_1, struct _Tlibcp1_Tfmt* _Lfmt_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3) {
(*_Lf_3)._Mstr = _Lc_0;
(*_Lf_3)._Mlen = _Llen_1;
(*_Lfmt_2)._Mcap += _Llen_1;
}
static inline uint8_t _Tcp1_Tinclude_Flen_1(_Tcp1_Tinclude _Li_0) {
uint8_t ret_899_7 = _Tcp1_Ginclude_len_v[_Li_0];
return ret_899_7;
}
void _Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Tcp1_Tinclude _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(_Lfmt_1, _Tcp1_Ginclude_str_v[_Li_0], _Tcp1_Ginclude_len_v[_Li_0], _Lf_2);
}
static inline void _Tcp1_Tcvar_Fwrite_1(_Tcp1_Tcvar _Lc_0) {
struct _Tcp1_Tcvar_data* _Lcvar_1;
_Lcvar_1 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lc_0)));
if(((*_Lcvar_1)._Mdecl._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lcvar_1)._Mdecl._Mreal_name, &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,(*_Lcvar_1)._Mat);
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "_C", 2u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lcvar_1)._Mdecl._Mname), &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
}
}
void _Tcp1_Texpr_i_Fwrite_1(_Tcp1_Texpr_i _Le_0) {
struct _Tcp1_Texpr* _Lexpr_1;
_Lexpr_1 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
switch((*_Lexpr_1)._Mtype) {
case _Tcp1_Texpr_type_Cassign:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_assign_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cbool:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_bool_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cbools:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_bools_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cmethod:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_method_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cfunc:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_func_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cmetafunc:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_metafunc_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cchar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_char_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Ccompare:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_compare_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Ccvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_cvar_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cfvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_fvar_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cgvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_gvar_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cindex:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_index_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cint:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_int_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Clvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_lvar_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cmath:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_math_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cnull:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_null_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cref:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_ref_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Csize_of_type:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_size_of_type_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Csoa_field:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_soa_field_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cstr:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_str_1,_Lexpr_1);
break;
case _Tcp1_Texpr_type_Cunary:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_unary_1,_Lexpr_1);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "Cannot generate C for expression '", 34u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Texpr_type_Fcp1_name_1((*_Lexpr_1)._Mtype), &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "'.\012", 3u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
break;
}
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
void _Tcp1_Tat_Fwrite_1(_Tcp1_Tat _Lat_idx_0) {
struct _Tcp1_Tat_data* _Lat_1;
_Lat_1 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_idx_0)));
switch((*_Lat_1)._Mtype) {
case _Tcp1_Tname_type_Cstruct_enum:;
if((*_Lat_1)._Mdef == _Tcp1_Tat_def_Cstruct) {
_Tcp1_Tstruct _Lt_idx_2;
struct _Tcp1_Tstruct_data* _Lt_3;
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Lt_idx_2 = ((_Tcp1_Tstruct)((*_Lat_1)._Mdecl._Mstructt));
_Lt_3 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1(_Lt_idx_2)));
if(_Lt_idx_2 != _Tcp1_Tstruct_Cnil) {
if(((*_Lt_3)._Mflags & _Tcp1_Tstruct_flags_Creal_name) != _Tcp1_Tstruct_flags_C0) {
if((*_Lt_3)._Mreal_name == _Tcp1_Tid_Cnil) {
if(((*_Lt_3)._Mflags & _Tcp1_Tstruct_flags_Cunion) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "union ", 6u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lat_1)._Mname._Mid), &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "struct ", 7u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lat_1)._Mname._Mid), &_L_9, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
}
} else {
if(((*_Lt_3)._Mflags & _Tcp1_Tstruct_flags_Cunion) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lt_3)._Mreal_name, &_L_11, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lt_3)._Mreal_name, &_L_13, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
}
}
return;
}
}
if(((*_Lt_3)._Mflags & _Tcp1_Tstruct_flags_Cunion) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tcp1_Foutput_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "union ", 6u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_output_1(&_L_15);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tcp1_Foutput_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "struct ", 7u, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_output_1(&_L_17);
}
if((*_Lat_1)._Mparent != _Tcp1_Tat_Croot) {
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,(*_Lat_1)._Mparent);
}
_Tcp1_Foutput_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "_T", 2u, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lat_1)._Mname._Mid), &_L_20, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_output_1(&_L_20);
} else if((*_Lat_1)._Mdef == _Tcp1_Tat_def_Cenum) {
_Tcp1_Tenum _Lt_idx_21;
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt _L_27 = {0};
_Lt_idx_21 = ((_Tcp1_Tenum)((*_Lat_1)._Mdecl._Menumm));
if(_Lt_idx_21 != _Tcp1_Tenum_Cnil) {
struct _Tcp1_Tenum_data* _Lt_22;
_Lt_22 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1(_Lt_idx_21)));
if(((*_Lt_22)._Mflags & _Tcp1_Tenum_flags_Creal_name) != _Tcp1_Tenum_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt _L_24 = {0};
_Tcp1_Foutput_1(&_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lt_22)._Mreal_name, &_L_24, &_L_23);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_24);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_24);
_Tlibcp1_Tfmt_Ff_output_1(&_L_24);
return;
}
}
if((*_Lat_1)._Mparent != _Tcp1_Tat_Croot) {
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,(*_Lat_1)._Mparent);
}
_Tcp1_Foutput_1(&_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_27, "_T", 2u, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lat_1)._Mname._Mid), &_L_27, &_L_26);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_27);
_Tlibcp1_Tfmt_Ff_output_1(&_L_27);
}
break;
case _Tcp1_Tname_type_Cbasic:;
switch((*_Lat_1)._Mname._Mbasic) {
case _Tcp1_Tbasic_type_id_Cref:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt _L_29 = {0};
_Tcp1_Foutput_1(&_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, "void*", 5u, &_L_28);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_29);
_Tlibcp1_Tfmt_Ff_output_1(&_L_29);
break;
case _Tcp1_Tbasic_type_id_Cbool:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tcp1_Foutput_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, "bool", 4u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_output_1(&_L_31);
break;
case _Tcp1_Tbasic_type_id_Cchar:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
_Tcp1_Foutput_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, "char", 4u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_output_1(&_L_33);
break;
case _Tcp1_Tbasic_type_id_Ccint:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tcp1_Foutput_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, "int", 3u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_output_1(&_L_35);
break;
case _Tcp1_Tbasic_type_id_Ci8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
_Tcp1_Foutput_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, "int8_t", 6u, &_L_36);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_output_1(&_L_37);
break;
case _Tcp1_Tbasic_type_id_Cu8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Tcp1_Foutput_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, "uint8_t", 7u, &_L_38);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_output_1(&_L_39);
break;
case _Tcp1_Tbasic_type_id_Ci16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
_Tcp1_Foutput_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, "int16_t", 7u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_output_1(&_L_41);
break;
case _Tcp1_Tbasic_type_id_Cu16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt _L_43 = {0};
_Tcp1_Foutput_1(&_L_43);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_43, "uint16_t", 8u, &_L_42);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_43);
_Tlibcp1_Tfmt_Ff_output_1(&_L_43);
break;
case _Tcp1_Tbasic_type_id_Ci32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
_Tcp1_Foutput_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, "int32_t", 7u, &_L_44);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_output_1(&_L_45);
break;
case _Tcp1_Tbasic_type_id_Cu32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt _L_47 = {0};
_Tcp1_Foutput_1(&_L_47);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_47, "uint32_t", 8u, &_L_46);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_47);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_46, &_L_47);
_Tlibcp1_Tfmt_Ff_output_1(&_L_47);
break;
case _Tcp1_Tbasic_type_id_Ci64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_48 = {0};
struct _Tlibcp1_Tfmt _L_49 = {0};
_Tcp1_Foutput_1(&_L_49);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_49, "int64_t", 7u, &_L_48);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_49);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_48, &_L_49);
_Tlibcp1_Tfmt_Ff_output_1(&_L_49);
break;
case _Tcp1_Tbasic_type_id_Cu64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_50 = {0};
struct _Tlibcp1_Tfmt _L_51 = {0};
_Tcp1_Foutput_1(&_L_51);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_51, "uint64_t", 8u, &_L_50);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_51);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_50, &_L_51);
_Tlibcp1_Tfmt_Ff_output_1(&_L_51);
break;
case _Tcp1_Tbasic_type_id_Cisz:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_52 = {0};
struct _Tlibcp1_Tfmt _L_53 = {0};
_Tcp1_Foutput_1(&_L_53);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_53, "ssize_t", 7u, &_L_52);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_53);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_52, &_L_53);
_Tlibcp1_Tfmt_Ff_output_1(&_L_53);
break;
case _Tcp1_Tbasic_type_id_Cusz:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_54 = {0};
struct _Tlibcp1_Tfmt _L_55 = {0};
_Tcp1_Foutput_1(&_L_55);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_55, "size_t", 6u, &_L_54);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_55);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_54, &_L_55);
_Tlibcp1_Tfmt_Ff_output_1(&_L_55);
break;
case _Tcp1_Tbasic_type_id_Cf32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_56 = {0};
struct _Tlibcp1_Tfmt _L_57 = {0};
_Tcp1_Foutput_1(&_L_57);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_57, "float", 5u, &_L_56);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_57);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_56, &_L_57);
_Tlibcp1_Tfmt_Ff_output_1(&_L_57);
break;
case _Tcp1_Tbasic_type_id_Cf64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_58 = {0};
struct _Tlibcp1_Tfmt _L_59 = {0};
_Tcp1_Foutput_1(&_L_59);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_59, "double", 6u, &_L_58);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_59);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_58, &_L_59);
_Tlibcp1_Tfmt_Ff_output_1(&_L_59);
break;
}
break;
}
}
void _Tcp1_Tat_Fwrite_space_1(_Tcp1_Tat _Lat_idx_0) {
struct _Tcp1_Tat_data* _Lat_1;
_Lat_1 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_idx_0)));
switch((*_Lat_1)._Mtype) {
case _Tcp1_Tname_type_Cstruct_enum:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
if((*_Lat_1)._Mparent != _Tcp1_Tat_Croot) {
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,(*_Lat_1)._Mparent);
}
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "_T", 2u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lat_1)._Mname._Mid), &_L_4, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
break;
case _Tcp1_Tname_type_Cbasic:;
switch((*_Lat_1)._Mname._Mbasic) {
case _Tcp1_Tbasic_type_id_Cref:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "_Tref", 5u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
break;
case _Tcp1_Tbasic_type_id_Cbool:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "_Tbool", 6u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
break;
case _Tcp1_Tbasic_type_id_Cchar:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tcp1_Foutput_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "_Tchar", 6u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_output_1(&_L_10);
break;
case _Tcp1_Tbasic_type_id_Ccint:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tcp1_Foutput_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "_Tcint", 6u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_output_1(&_L_12);
break;
case _Tcp1_Tbasic_type_id_Ci8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tcp1_Foutput_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "_Ti8", 4u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_output_1(&_L_14);
break;
case _Tcp1_Tbasic_type_id_Cu8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tcp1_Foutput_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "_Tu8", 4u, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_output_1(&_L_16);
break;
case _Tcp1_Tbasic_type_id_Ci16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Tcp1_Foutput_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, "_Ti16", 5u, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_output_1(&_L_18);
break;
case _Tcp1_Tbasic_type_id_Cu16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tcp1_Foutput_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "_Tu16", 5u, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_output_1(&_L_20);
break;
case _Tcp1_Tbasic_type_id_Ci32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
_Tcp1_Foutput_1(&_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "_Ti32", 5u, &_L_21);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_22);
_Tlibcp1_Tfmt_Ff_output_1(&_L_22);
break;
case _Tcp1_Tbasic_type_id_Cu32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt _L_24 = {0};
_Tcp1_Foutput_1(&_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_24, "_Tu32", 5u, &_L_23);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_24);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_24);
_Tlibcp1_Tfmt_Ff_output_1(&_L_24);
break;
case _Tcp1_Tbasic_type_id_Ci64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
_Tcp1_Foutput_1(&_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "_Ti64", 5u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_26);
_Tlibcp1_Tfmt_Ff_output_1(&_L_26);
break;
case _Tcp1_Tbasic_type_id_Cu64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Tcp1_Foutput_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, "_Tu64", 5u, &_L_27);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_output_1(&_L_28);
break;
case _Tcp1_Tbasic_type_id_Cisz:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt _L_30 = {0};
_Tcp1_Foutput_1(&_L_30);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, "_Tisz", 5u, &_L_29);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_30);
_Tlibcp1_Tfmt_Ff_output_1(&_L_30);
break;
case _Tcp1_Tbasic_type_id_Cusz:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_31 = {0};
struct _Tlibcp1_Tfmt _L_32 = {0};
_Tcp1_Foutput_1(&_L_32);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, "_Tusz", 5u, &_L_31);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_31, &_L_32);
_Tlibcp1_Tfmt_Ff_output_1(&_L_32);
break;
case _Tcp1_Tbasic_type_id_Cf32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_33 = {0};
struct _Tlibcp1_Tfmt _L_34 = {0};
_Tcp1_Foutput_1(&_L_34);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_34, "_Tf32", 5u, &_L_33);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_34);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_33, &_L_34);
_Tlibcp1_Tfmt_Ff_output_1(&_L_34);
break;
case _Tcp1_Tbasic_type_id_Cf64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt _L_36 = {0};
_Tcp1_Foutput_1(&_L_36);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, "_Tf64", 5u, &_L_35);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_36);
_Tlibcp1_Tfmt_Ff_output_1(&_L_36);
break;
}
break;
}
}
void _Tcp1_Tdecl_var_data_Fwrite_type_fvar_1(struct _Tcp1_Tdecl_var_data* _Lvd_0) {
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Lvd_0)._Mtype, &(*_Lvd_0)._Mtype_info, 0 - (*_Lvd_0)._Msize_c);
_Tcp1_Foutput_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_2, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_2);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_output_1(&_L_2);
if(((*_Lvd_0)._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
if((*_Lvd_0)._Mreal_name == _Tcp1_Tid_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lvd_0)._Mname), &_L_4, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lvd_0)._Mreal_name, &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "_M", 2u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lvd_0)._Mname), &_L_9, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
}
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = (*_Lvd_0)._Msize_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_char _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tcp1_Foutput_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('[', &_L_12, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_output_1(&_L_12);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lvd_0)._Msize_expr_v[_Li_10], &(*_Lvd_0)._Msize_value_v[_Li_10]);
_Tcp1_Foutput_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(']', &_L_14, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_output_1(&_L_14);
continue_0:;
_Li_10++;
}
break_0:;
}
void _Tcp1_Tdecl_var_data_Fwrite_type_gvar_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, _Tcp1_Tat _Lat_1) {
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Lvd_0)._Mtype, &(*_Lvd_0)._Mtype_info, 0 - (*_Lvd_0)._Msize_c);
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
if(((*_Lvd_0)._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
if((*_Lvd_0)._Mreal_name == _Tcp1_Tid_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lvd_0)._Mname), &_L_5, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lvd_0)._Mreal_name, &_L_7, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,_Lat_1);
_Tcp1_Foutput_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "_G", 2u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lvd_0)._Mname), &_L_10, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_output_1(&_L_10);
}
int32_t _Li_11;
_Li_11 = ((int32_t)(0));
for(int i = (*_Lvd_0)._Msize_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('[', &_L_13, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lvd_0)._Msize_expr_v[_Li_11], &(*_Lvd_0)._Msize_value_v[_Li_11]);
_Tcp1_Foutput_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(']', &_L_15, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_output_1(&_L_15);
continue_0:;
_Li_11++;
}
break_0:;
}
void _Tcp1_Tdecl_func_Fwrite_1(struct _Tcp1_Tdecl_func* _Lf_0) {
if(((*_Lf_0)._Mflags & _Tcp1_Tfunc_flags_Creal_name) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
_Tcp1_Foutput_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_0)._Mreal_name, &_L_2, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_output_1(&_L_2);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,(*_Lf_0)._Mat);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "_F", 2u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lf_0)._Mdecl._Mname), &_L_5, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
if((*_Lf_0)._Mangle) {
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = (*_Lf_0)._Mgroup_v[0]; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Ltype_7;
_Ltype_7 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_0)._Mfarg_v[_Li_6]._Mdecl._Mtype)));
if((*_Ltype_7)._Mtype == _Tcp1_Tname_type_Cbasic) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tcp1_Foutput_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "_T", 2u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tbasic_type_id_Fcp1_name_1((*_Ltype_7)._Mname._Mbasic), &_L_10, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_output_1(&_L_10);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "_T", 2u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Ltype_7)._Mname._Mid), &_L_13, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
}
continue_0:;
_Li_6++;
}
break_0:;
}
int32_t _Li_14;
_Li_14 = ((int32_t)(0));
for(int i = (*_Lf_0)._Mgroup_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tcp1_Foutput_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('_', &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(((uint32_t)((*_Lf_0)._Mgroup_v[_Li_14])), &_L_17, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_output_1(&_L_17);
continue_1:;
_Li_14++;
}
break_1:;
}
}
bool _Tcp1_Tat_Fwrite_type_info_3(_Tcp1_Tat _Ltd_0, struct _Tcp1_Ttype_info* _Lti_1, int32_t _Ladd_2) {
int32_t _Ls_5;
if((*_Lti_1)._Mconst) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "const ", 6u, &_L_3);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
}
_Tcp1_Ttype_info_Fcount_1(_Lti_1);
GP_VALUE(0, _Tcp1_Tat_Fwrite_type_1,_Ltd_0);
_Ls_5 = ((int32_t)((_Tcp1_Tat_Fcount_stars0_2(_Ltd_0, _Lti_1) + _Ladd_2)));
if(_Ls_5 > 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_5(&_L_8, "********************************", 32u, _Ls_5, &_L_6);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
}
bool ret_595_7 = true;
return ret_595_7;
}
void _Tcp1_Tdecl_var_data_Fwrite_lvar_type_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, _Tcp1_Tlvar _Llvar_1) {
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Lvd_0)._Mtype, &(*_Lvd_0)._Mtype_info, 0 - (*_Lvd_0)._Msize_c);
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_lvar_2,_Lvd_0, _Llvar_1);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Lvd_0)._Msize_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('[', &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lvd_0)._Msize_expr_v[_Li_4], &(*_Lvd_0)._Msize_value_v[_Li_4]);
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(']', &_L_8, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
continue_0:;
_Li_4++;
}
break_0:;
}
static inline char* _Tcp1_Tfile_Fpath_1(_Tcp1_Tfile _Lf_0) {
char* ret_42_7 = (*_Tcp1_Tfile_Fptr_1(_Lf_0))._Mpath;
return ret_42_7;
}
static inline uint16_t _Tcp1_Tfile_Fpath_len_1(_Tcp1_Tfile _Lf_0) {
uint16_t ret_45_7 = (*_Tcp1_Tfile_Fptr_1(_Lf_0))._Mpath_len;
return ret_45_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(const char* _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
(*_Lf_2)._Mstr = _Lc_0;
(*_Lf_2)._Mlen = strlen(_Lc_0);
(*_Lfmt_1)._Mcap += (*_Lf_2)._Mlen;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2(uint16_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 5;
(*_Lf_2)._Mu32 = _Lu_0;
}
static inline struct _Tcp1_Tfile_data* _Tcp1_Tfile_Fptr_1(_Tcp1_Tfile _Lf_0) {
struct _Tcp1_Tfile_data* ret_39_7 = &_Tcp1_Gfile_v[_Lf_0];
return ret_39_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_3(uint32_t _Lu_0, _Tlibcp1_Tfmt_Tu32_base _Lbase_1, struct _Tlibcp1_Tfmt* _Lfmt_2, struct _Tlibcp1_Tfmt_Tf_u32_base* _Lf_3) {
(*_Lf_3)._Mbase = _Lbase_1;
if(_Lbase_1 == _Tlibcp1_Tfmt_Tu32_base_Coct) {
(*_Lfmt_2)._Mcap += 11;
} else {
(*_Lfmt_2)._Mcap += 8;
}
(*_Lf_3)._Mu32 = _Lu_0;
}
static inline void _Tlibcp1_Tfmt_Tf_u32_base_Ff_2(struct _Tlibcp1_Tfmt_Tf_u32_base* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
uint32_t _Lval_2;
_Lval_2 = ((uint32_t)((*_Lf_0)._Mu32));
if((*_Lf_0)._Mbase == _Tlibcp1_Tfmt_Tu32_base_Coct) {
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
_Ldata_3[_Ldigits_4++] = ((_Lval_2 % 8) + '0');
_Lval_2 /= 8;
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
} else {
if(_Lval_2 == 0) {
(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen++] = '0';
} else {
char* _Ldata_8 = {0};
int32_t _Ldigits_9;
int32_t _Lstart_11;
int32_t _Lend_12;
_Ldata_8 = ((void*)&(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen]);
_Ldigits_9 = ((int32_t)(0));
while(1) {
uint32_t _Ln_10;
_Ln_10 = ((uint32_t)((_Lval_2 % 16)));
if(_Ln_10 < 10) {
_Ldata_8[_Ldigits_9++] = (_Ln_10 + '0');
} else {
_Ldata_8[_Ldigits_9++] = ((_Ln_10 - 10) + 'a');
}
_Lval_2 /= 16;
if(_Lval_2 == 0) {
goto break_2;
}
continue_2:;
}
break_2:;
_Lstart_11 = ((int32_t)(0));
_Lend_12 = ((int32_t)((_Ldigits_9 - 1)));
while(_Lstart_11 < _Lend_12) {
char _Ltmp_13;
_Ltmp_13 = ((char)(_Ldata_8[_Lstart_11]));
_Ldata_8[_Lstart_11] = _Ldata_8[_Lend_12];
_Ldata_8[_Lend_12] = _Ltmp_13;
_Lstart_11++;
_Lend_12--;
continue_3:;
}
break_3:;
(*_Lfmt_1)._Mlen += _Ldigits_9;
}
}
}
void _Tcp1_Tstmt_space_Fwrite_1(struct _Tcp1_Tstmt_space* _Lspace_0) {
_Tcp1_Tlvar _Li_1 = {0};
_Tcp1_Tlvar _Llvar_c_2 = {0};
struct _Tcp1_Tstmt* _Ls_9;
if((*_Lspace_0)._Mparent == NULL) {
_Li_1 = ((_Tcp1_Tlvar)((*_Tcp1_Gctx_func)._Mfarg_c));
_Llvar_c_2 = (((_Tcp1_Tlvar)((*_Lspace_0)._Mlvar_c - (*_Tcp1_Gctx_func)._Mfarg_c)));
} else {
_Li_1 = ((_Tcp1_Tlvar)(0));
_Llvar_c_2 = ((_Tcp1_Tlvar)((*_Lspace_0)._Mlvar_c));
}
for(int i = _Llvar_c_2; i > 0; ) {
i --;
_Tcp1_Tlvar _Llvar_i_3;
struct _Tcp1_Tlvar_data* _Llvar_4;
_Llvar_i_3 = ((_Tcp1_Tlvar)((*_Lspace_0)._Mlvar_v[_Li_1]));
_Llvar_4 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1(_Llvar_i_3)));
if((((*_Llvar_4)._Mdecl._Mtype == _Tcp1_Tat_Cnil) && ((*_Llvar_4)._Mdecl._Mname == _Tcp1_Gid_blank))) {
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_lvar_type_2,&(*_Llvar_4)._Mdecl, _Llvar_i_3);
if(((*_Llvar_4)._Mflags & _Tcp1_Tlvar_flags_Cset_expr) != _Tcp1_Tlvar_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, " = {0}", 6u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
}
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ";\012", 2u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
}
continue_0:;
_Li_1++;
}
break_0:;
_Ls_9 = ((struct _Tcp1_Tstmt*)((*_Lspace_0)._Mstmt_first));
while(_Ls_9 != NULL) {
if(_Tcp1_Gdebug_func_prefix != NULL) {
uint32_t _Lrow_10;
_Lrow_10 = ((uint32_t)((*_Ls_9)._Mbegin_row));
if(_Lrow_10 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tcp1_Foutput_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Tcp1_Gdebug_func_prefix, _Tcp1_Gdebug_func_prefix_len, &_L_16, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "_line(", 6u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_10, &_L_16, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ");\012", 3u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_16);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Ff_output_1(&_L_16);
}
}
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_1,_Ls_9);
_Ls_9 = (*_Ls_9)._Mstmt_next;
continue_1:;
}
break_1:;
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
void _Tcp1_Fread_4(char* _Lin_path_cp1_0, uint16_t _Lin_path_cp1_len_1, bool _Lstrdup_2, bool _Lrequire_3) {
union _Tcp1_Trdr _Lr_begin_4 = {0};
_Tcp1_Tfile _Lfile_idx_5;
struct _Tcp1_Tfile_data* _Lfile_7;
union _Tcp1_Trdr _Lr_9 = {0};
_Tcp1_Tenum _Lenum_c_85;
_Tcp1_Tenum _Le_idx_begin_86;
_Tcp1_Tstruct _Lstruct_c_119;
_Tcp1_Tstruct _Ls_idx_begin_120;
_Tcp1_Tfunc _Lfunc_c_156;
_Tcp1_Tfunc _Lf_idx_begin_157;
_Tcp1_Tfunc _Lfunc_main_168;
_Tcp1_Ttemplate_code _Ltemplate_code_idx_begin_193;
_Tcp1_Ttemplate_code _Ltemplate_code_c_194;
_Lr_begin_4._Mref = GP_VALUE((void)0, gp_load_unit,_Lin_path_cp1_0, _Lrequire_3);
_Lfile_idx_5 = ((_Tcp1_Tfile)(_Tcp1_Gfile_c++));
if(_Tcp1_Gfile_cap <= _Tcp1_Gfile_c) {
_Tcp1_Tfile _Lold_cap_6;
_Lold_cap_6 = ((_Tcp1_Tfile)(_Tcp1_Gfile_cap));
_Tcp1_Gfile_cap = ((_Tcp1_Tfile)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gfile_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gfile_v, ((int32_t)(_Tcp1_Gfile_cap)), ((int32_t)(_Lold_cap_6)));
}
_Lfile_7 = ((struct _Tcp1_Tfile_data*)((&_Tcp1_Gfile_v[_Lfile_idx_5])));
if(_Lstrdup_2) {
char* _Lpath_8 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Lpath_8, _Lin_path_cp1_len_1 + 1);
memcpy(_Lpath_8, _Lin_path_cp1_0, _Lin_path_cp1_len_1);
_Lpath_8[_Lin_path_cp1_len_1] = '\000';
(*_Lfile_7)._Mpath = _Lpath_8;
} else {
(*_Lfile_7)._Mpath = _Lin_path_cp1_0;
}
(*_Lfile_7)._Mpath_len = _Lin_path_cp1_len_1;
(*_Lfile_7)._Mdata = _Lr_begin_4._Mref;
(*_Lfile_7)._Mcrc32c = crc32c(0, _Lin_path_cp1_0, _Lin_path_cp1_len_1);
_Lr_9._Mref = _Lr_begin_4._Mref;
if(true) {
uint32_t _Lid_c_10;
_Lid_c_10 = ((uint32_t)(_Tcp1_Trdr_Fn_1(&_Lr_9)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gid_table, _Lid_c_10);
(*_Lfile_7)._Mid_table = _Tcp1_Gid_table;
int32_t _Li_11;
_Li_11 = ((int32_t)(0));
for(int i = _Lid_c_10; i > 0; ) {
i --;
uint8_t _Lid_len_12;
char* _Lid_str_13;
_Lid_len_12 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(&_Lr_9)));
_Lid_str_13 = ((char*)(_Lr_9._Mchar));
_Lr_9._Mpos += (_Lid_len_12 + 1);
_Tcp1_Gid_table[_Li_11] = GP_VALUE((void)0, _Tcp1_Fid_add_2,_Lid_len_12, _Lid_str_13);
continue_0:;
_Li_11++;
}
break_0:;
}
if(true) {
uint32_t _Linclude_c_14;
_Linclude_c_14 = ((uint32_t)(_Tcp1_Trdr_Fn_1(&_Lr_9)));
if(_Tcp1_Ginclude_table_cap <= _Linclude_c_14) {
int32_t _Lold_cap_15;
_Lold_cap_15 = ((int32_t)(_Tcp1_Ginclude_table_cap));
GP_TRY((void)0, _Tcp1_Fgrow_2,&_Tcp1_Ginclude_table_cap, _Linclude_c_14);
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Ginclude_table, _Tcp1_Ginclude_table_cap, _Lold_cap_15);
}
int32_t _Li_16;
_Li_16 = ((int32_t)(0));
for(int i = _Linclude_c_14; i > 0; ) {
i --;
uint8_t _Linclude_len_17;
void* _Linclude_str_18;
_Linclude_len_17 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(&_Lr_9)));
_Linclude_str_18 = ((void*)(_Lr_9._Mref));
_Lr_9._Mpos += (_Linclude_len_17 + 1);
_Tcp1_Ginclude_table[_Li_16] = GP_VALUE((void)0, _Tcp1_Finclude_add_2,_Linclude_len_17, _Linclude_str_18);
continue_1:;
_Li_16++;
}
break_1:;
}
if(true) {
uint32_t _Lat_c_19;
_Tcp1_Tname_type _Lat_type_20 = {0};
_Lat_c_19 = ((uint32_t)(_Tcp1_Trdr_Fn_1(&_Lr_9)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gat_table, _Lat_c_19);
(*_Lfile_7)._Mat_table = _Tcp1_Gat_table;
int32_t _Li_21;
_Li_21 = ((int32_t)(0));
for(int i = _Lat_c_19; i > 0; ) {
i --;
_Tcp1_Tname_type_Frd_2(&_Lat_type_20, &_Lr_9);
if(_Lat_type_20 == _Tcp1_Tname_type_Cbasic) {
_Tcp1_Tbasic_type_id _Lbasic_22;
_Tcp1_Tbasic_type_id_Frd_2(&_Lbasic_22, &_Lr_9);
_Tcp1_Gat_table[_Li_21] = _Tcp1_Fbasic_type_1(_Lbasic_22);
} else {
_Tcp1_Tat _Lat_parent_23;
_Tcp1_Tid _Lat_name_24;
int32_t _Lfound_25;
_Tcp1_Tat_Frd_2(&_Lat_parent_23, &_Lr_9);
_Tcp1_Tid_Frd_2(&_Lat_name_24, &_Lr_9);
_Lfound_25 = ((int32_t)(GP_VALUE((void)0, _Tcp1_Tindex_Fget_or_insert_5,&_Tcp1_Gat_map, _Lat_parent_23, _Lat_type_20, _Lat_name_24, ((int32_t)(_Tcp1_Gat_c)))));
if(_Lfound_25 == -1) {
_Tcp1_Tat _Lat_idx_26;
struct _Tcp1_Tat_data* _Lat_28;
_Lat_idx_26 = ((_Tcp1_Tat)(_Tcp1_Gat_c++));
if(_Tcp1_Gat_cap <= _Tcp1_Gat_c) {
_Tcp1_Tat _Lold_cap_27;
_Lold_cap_27 = ((_Tcp1_Tat)(_Tcp1_Gat_cap));
_Tcp1_Gat_cap = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gat_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gat_v, ((int32_t)(_Tcp1_Gat_cap)), ((int32_t)(_Lold_cap_27)));
}
_Lat_28 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gat_v[_Lat_idx_26])));
_Tcp1_Tat_data_Finit_4(_Lat_28, _Lat_type_20, _Lat_parent_23, _Lat_name_24);
_Tcp1_Gat_table[_Li_21] = ((_Tcp1_Tat)(_Lat_idx_26));
} else {
_Tcp1_Gat_table[_Li_21] = ((_Tcp1_Tat)(_Lfound_25));
}
}
continue_2:;
_Li_21++;
}
break_2:;
}
if(true) {
_Tcp1_Tcvar _Lcvar_c_29;
_Tcp1_Tcvar _Lcvar_begin_30;
_Lcvar_c_29 = ((_Tcp1_Tcvar)(((_Tcp1_Tcvar)(_Tcp1_Trdr_Fn_1(&_Lr_9)))));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gcvar_table, ((int32_t)(_Lcvar_c_29)));
(*_Lfile_7)._Mcvar_table = _Tcp1_Gcvar_table;
_Lcvar_begin_30 = ((_Tcp1_Tcvar)(_Tcp1_Gcvar_c));
_Tcp1_Gcvar_c += _Lcvar_c_29;
if(_Tcp1_Gcvar_cap <= _Tcp1_Gcvar_c) {
_Tcp1_Tcvar _Lold_cap_31;
_Lold_cap_31 = ((_Tcp1_Tcvar)(_Tcp1_Gcvar_cap));
_Tcp1_Gcvar_cap = ((_Tcp1_Tcvar)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gcvar_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gcvar_v, ((int32_t)(_Tcp1_Gcvar_cap)), ((int32_t)(_Lold_cap_31)));
}
_Tcp1_Tcvar _Lcvar_idx_32;
int32_t _Li_33;
_Lcvar_idx_32 = ((_Tcp1_Tcvar)(_Lcvar_begin_30));
_Li_33 = ((int32_t)(0));
for(int i = _Lcvar_c_29; i > 0; ) {
i --;
struct _Tcp1_Tcvar_data* _Lcvar_34;
_Tcp1_Tid _Lname_35;
struct _Tcp1_Tat_data* _Lat_36;
_Tcp1_Tcvar* _Lcvar_v_37;
int32_t _Lat_cvar_idx_55;
_Lcvar_34 = ((struct _Tcp1_Tcvar_data*)((&_Tcp1_Gcvar_v[_Lcvar_idx_32])));
(*_Lcvar_34)._Mfile = _Lfile_idx_5;
_Tcp1_Tinclude_Frd_2(&(*_Lcvar_34)._Minclude, &_Lr_9);
_Tcp1_Tat_Frd_2(&(*_Lcvar_34)._Mat, &_Lr_9);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Lcvar_34)._Mdecl, &_Lr_9);
_Tcp1_Tcvar_flags_Frd_2(&(*_Lcvar_34)._Mflags, &_Lr_9);
(*_Lcvar_34)._Mrow = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Lcvar_34)._Mcol = _Tcp1_Trdr_Fn_1(&_Lr_9);
_Lname_35 = ((_Tcp1_Tid)((*_Lcvar_34)._Mdecl._Mname));
_Lat_36 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lcvar_34)._Mat)));
_Lcvar_v_37 = ((_Tcp1_Tcvar*)((*_Lat_36)._Mcvar_v));
int32_t _Lj_38;
_Lj_38 = ((int32_t)(0));
for(int i = (*_Lat_36)._Mcvar_c; i > 0; ) {
i --;
struct _Tcp1_Tcvar_data* _Lcvar2_39;
_Lcvar2_39 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lcvar_v_37[_Lj_38])));
if((*_Lcvar2_39)._Mdecl._Mname == _Lname_35) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_43 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_45 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_47 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_48 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_49 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_50 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_51 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_52 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_53 = {0};
struct _Tlibcp1_Tfmt _L_54 = {0};
_Tlibcp1_Fstdout_1(&_L_54);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_idx_5, &_L_54, &_L_40);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_54, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lcvar_34)._Mrow, &_L_54, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_54, &_L_43);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lcvar_34)._Mcol, &_L_54, &_L_44);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_54, ": Cannot declare constant '", 27u, &_L_45);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_35, &_L_54, &_L_46);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_54, "' because it was already declared at ", 37u, &_L_47);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lcvar2_39)._Mfile, &_L_54, &_L_48);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_54, &_L_49);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lcvar2_39)._Mrow, &_L_54, &_L_50);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_54, &_L_51);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lcvar2_39)._Mcol, &_L_54, &_L_52);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_54, "\012", 1u, &_L_53);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_54);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_41, &_L_54);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_42, &_L_54);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_43, &_L_54);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_44, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_45, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_46, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_47, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_48, &_L_54);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_49, &_L_54);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_50, &_L_54);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_51, &_L_54);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_52, &_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_53, &_L_54);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_54);
GP_RETURN((void)0, gp_reject,);
}
continue_4:;
_Lj_38++;
}
break_4:;
_Lat_cvar_idx_55 = ((int32_t)((*_Lat_36)._Mcvar_c++));
if((*_Lat_36)._Mcvar_cap <= (*_Lat_36)._Mcvar_c) {
int32_t _Lold_cap_56;
_Lold_cap_56 = ((int32_t)((*_Lat_36)._Mcvar_cap));
GP_TRY((void)0, _Tcp1_Fgrow_2,&(*_Lat_36)._Mcvar_cap, (*_Lat_36)._Mcvar_c);
GP_TRY((void)0, _Tcp1_Frealloc_3,(*_Lat_36)._Mcvar_v, (*_Lat_36)._Mcvar_cap, _Lold_cap_56);
_Lcvar_v_37 = (*_Lat_36)._Mcvar_v;
}
_Lcvar_v_37[_Lat_cvar_idx_55] = _Lcvar_idx_32;
if(((*_Lcvar_34)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0) {
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lcvar_34)._Mexpr_set, &_Lr_9);
} else {
_Tcp1_Tcvar_Frd_2(&(*_Lcvar_34)._Mlast_cvar, &_Lr_9);
}
_Tcp1_Gcvar_table[_Li_33] = _Lcvar_idx_32;
continue_3:;
_Lcvar_idx_32++;
_Li_33++;
}
break_3:;
}
if(true) {
_Tcp1_Tgvar _Lgvar_c_57;
_Tcp1_Tgvar _Lgvar_begin_58;
_Lgvar_c_57 = ((_Tcp1_Tgvar)(((_Tcp1_Tgvar)(_Tcp1_Trdr_Fn_1(&_Lr_9)))));
_Lgvar_begin_58 = ((_Tcp1_Tgvar)(_Tcp1_Ggvar_c));
_Tcp1_Ggvar_c += _Lgvar_c_57;
if(_Tcp1_Ggvar_cap <= _Tcp1_Ggvar_c) {
_Tcp1_Tgvar _Lold_cap_59;
_Lold_cap_59 = ((_Tcp1_Tgvar)(_Tcp1_Ggvar_cap));
_Tcp1_Ggvar_cap = ((_Tcp1_Tgvar)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Ggvar_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Ggvar_v, ((int32_t)(_Tcp1_Ggvar_cap)), ((int32_t)(_Lold_cap_59)));
}
_Tcp1_Tgvar _Lgvar_idx_60;
int32_t _Li_61;
_Lgvar_idx_60 = ((_Tcp1_Tgvar)(_Lgvar_begin_58));
_Li_61 = ((int32_t)(0));
for(int i = _Lgvar_c_57; i > 0; ) {
i --;
struct _Tcp1_Tdecl_gvar* _Lgvar_62;
_Tcp1_Tid _Lname_63;
struct _Tcp1_Tat_data* _Lat_64;
_Tcp1_Tgvar* _Lgvar_v_65;
int32_t _Lat_gvar_idx_83;
_Lgvar_62 = ((struct _Tcp1_Tdecl_gvar*)((&_Tcp1_Ggvar_v[_Lgvar_idx_60])));
_Tcp1_Tinclude_Frd_2(&(*_Lgvar_62)._Minclude, &_Lr_9);
_Tcp1_Tat_Frd_2(&(*_Lgvar_62)._Mat, &_Lr_9);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Lgvar_62)._Mdecl, &_Lr_9);
(*_Lgvar_62)._Mrow = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Lgvar_62)._Mcol = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Lgvar_62)._Mfile = _Lfile_idx_5;
_Lname_63 = ((_Tcp1_Tid)((*_Lgvar_62)._Mdecl._Mname));
_Lat_64 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lgvar_62)._Mat)));
_Lgvar_v_65 = ((_Tcp1_Tgvar*)((*_Lat_64)._Mgvar_v));
int32_t _Lj_66;
_Lj_66 = ((int32_t)(0));
for(int i = (*_Lat_64)._Mgvar_c; i > 0; ) {
i --;
struct _Tcp1_Tdecl_gvar* _Lgvar2_67;
_Lgvar2_67 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1(_Lgvar_v_65[_Lj_66])));
if((*_Lgvar2_67)._Mdecl._Mname == _Lname_63) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_68 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_69 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_70 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_71 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_72 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_73 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_74 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_75 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_76 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_77 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_78 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_79 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_80 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_81 = {0};
struct _Tlibcp1_Tfmt _L_82 = {0};
_Tlibcp1_Fstdout_1(&_L_82);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_idx_5, &_L_82, &_L_68);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_82, &_L_69);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lgvar_62)._Mrow, &_L_82, &_L_70);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_82, &_L_71);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lgvar_62)._Mcol, &_L_82, &_L_72);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_82, ": Cannot declare global variable '", 34u, &_L_73);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_63, &_L_82, &_L_74);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_82, "' because it was already declared at ", 37u, &_L_75);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lgvar2_67)._Mfile, &_L_82, &_L_76);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_82, &_L_77);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lgvar2_67)._Mrow, &_L_82, &_L_78);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_82, &_L_79);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lgvar2_67)._Mcol, &_L_82, &_L_80);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_82, "\012", 1u, &_L_81);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_82);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_68, &_L_82);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_69, &_L_82);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_70, &_L_82);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_71, &_L_82);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_72, &_L_82);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_73, &_L_82);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_74, &_L_82);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_75, &_L_82);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_76, &_L_82);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_77, &_L_82);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_78, &_L_82);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_79, &_L_82);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_80, &_L_82);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_81, &_L_82);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_82);
GP_RETURN((void)0, gp_reject,);
}
continue_6:;
_Lj_66++;
}
break_6:;
_Lat_gvar_idx_83 = ((int32_t)((*_Lat_64)._Mgvar_c++));
if((*_Lat_64)._Mgvar_cap <= (*_Lat_64)._Mgvar_c) {
int32_t _Lold_cap_84;
_Lold_cap_84 = ((int32_t)((*_Lat_64)._Mgvar_cap));
GP_TRY((void)0, _Tcp1_Fgrow_2,&(*_Lat_64)._Mgvar_cap, (*_Lat_64)._Mgvar_c);
GP_TRY((void)0, _Tcp1_Frealloc_3,(*_Lat_64)._Mgvar_v, (*_Lat_64)._Mgvar_cap, _Lold_cap_84);
_Lgvar_v_65 = (*_Lat_64)._Mgvar_v;
}
_Lgvar_v_65[_Lat_gvar_idx_83] = _Lgvar_idx_60;
continue_5:;
_Lgvar_idx_60++;
_Li_61++;
}
break_5:;
}
_Lenum_c_85 = ((_Tcp1_Tenum)(((_Tcp1_Tenum)(_Tcp1_Trdr_Fn_1(&_Lr_9)))));
_Le_idx_begin_86 = ((_Tcp1_Tenum)(_Tcp1_Genum_c));
_Tcp1_Genum_c += _Lenum_c_85;
if(_Tcp1_Genum_cap <= _Tcp1_Genum_c) {
_Tcp1_Tenum _Lold_cap_87;
_Lold_cap_87 = ((_Tcp1_Tenum)(_Tcp1_Genum_cap));
_Tcp1_Genum_cap = ((_Tcp1_Tenum)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Genum_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Genum_v, ((int32_t)(_Tcp1_Genum_cap)), ((int32_t)(_Lold_cap_87)));
}
_Tcp1_Tenum _Le_idx_88;
_Le_idx_88 = ((_Tcp1_Tenum)(_Le_idx_begin_86));
for(int i = _Lenum_c_85; i > 0; ) {
i --;
struct _Tcp1_Tenum_data* _Le_89 = {0};
_Tcp1_Tat _Lat_i_90;
struct _Tcp1_Tat_data* _Lat_91;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_89);
_Tcp1_Genum_v[_Le_idx_88] = _Le_89;
(*_Le_89)._Mfile = _Lfile_idx_5;
(*_Le_89)._Mbegin_row = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Le_89)._Mbegin_col = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Le_89)._Mend_row = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Le_89)._Mend_col = _Tcp1_Trdr_Fn_1(&_Lr_9);
_Tcp1_Tinclude_Frd_2(&(*_Le_89)._Minclude, &_Lr_9);
_Tcp1_Tat_Frd_2(&(*_Le_89)._Mat, &_Lr_9);
_Tcp1_Tat_Frd_2(&(*_Le_89)._Mbase_type, &_Lr_9);
_Tcp1_Tenum_flags_Frd_2(&(*_Le_89)._Mflags, &_Lr_9);
(*_Le_89)._Moverload_get_last = _Tcp1_Tfunc_Cnil;
(*_Le_89)._Moverload_set_last = _Tcp1_Tfunc_Cnil;
(*_Le_89)._Moverload_math_last = _Tcp1_Tfunc_Cnil;
(*_Le_89)._Moverload_bools_last = _Tcp1_Tfunc_Cnil;
(*_Le_89)._Moverload_compare_last = _Tcp1_Tfunc_Cnil;
(*_Le_89)._Moverload_if_begin = _Tcp1_Tfunc_Cnil;
(*_Le_89)._Moverload_if_else = _Tcp1_Tfunc_Cnil;
(*_Le_89)._Moverload_if_end = _Tcp1_Tfunc_Cnil;
(*_Le_89)._Moverload_statement = _Tcp1_Tfunc_Cnil;
_Lat_i_90 = ((_Tcp1_Tat)((*_Le_89)._Mat));
_Lat_91 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_i_90)));
if((*_Lat_91)._Mdef != _Tcp1_Tat_def_Cundefined) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_92 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_93 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_94 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_95 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_96 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_97 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_98 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_99 = {0};
struct _Tlibcp1_Tfmt _L_100 = {0};
_Tlibcp1_Fstdbuf_1(&_L_100);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_idx_5, &_L_100, &_L_92);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_100, &_L_93);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Le_89)._Mbegin_row, &_L_100, &_L_94);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_100, &_L_95);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Le_89)._Mbegin_col, &_L_100, &_L_96);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_100, ": Cannot define enum ", 21u, &_L_97);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_91)._Mname._Mid, &_L_100, &_L_98);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_100, " because it was already defined as ", 35u, &_L_99);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_100);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_92, &_L_100);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_93, &_L_100);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_94, &_L_100);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_95, &_L_100);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_96, &_L_100);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_97, &_L_100);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_98, &_L_100);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_99, &_L_100);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_100);
if((*_Lat_91)._Mdef == _Tcp1_Tat_def_Cstruct) {
struct _Tcp1_Tstruct_data* _Ls_101;
struct _Tlibcp1_Tfmt_Tf_cstr _L_102 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_103 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_104 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_105 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_106 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_107 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_108 = {0};
struct _Tlibcp1_Tfmt _L_109 = {0};
_Ls_101 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1((*_Lat_91)._Mdecl._Mstructt)));
_Tlibcp1_Fstdout_1(&_L_109);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_109, "struct at ", 10u, &_L_102);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Ls_101)._Mfile, &_L_109, &_L_103);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_109, &_L_104);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Ls_101)._Mbegin_row, &_L_109, &_L_105);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_109, &_L_106);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Ls_101)._Mbegin_col, &_L_109, &_L_107);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_109, "\012", 1u, &_L_108);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_109);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_102, &_L_109);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_103, &_L_109);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_104, &_L_109);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_105, &_L_109);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_106, &_L_109);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_107, &_L_109);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_108, &_L_109);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_109);
} else {
struct _Tcp1_Tenum_data* _Ls_110;
struct _Tlibcp1_Tfmt_Tf_cstr _L_111 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_112 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_113 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_114 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_115 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_116 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_117 = {0};
struct _Tlibcp1_Tfmt _L_118 = {0};
_Ls_110 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_91)._Mdecl._Menumm)));
_Tlibcp1_Fstdout_1(&_L_118);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_118, "enum at ", 8u, &_L_111);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Ls_110)._Mfile, &_L_118, &_L_112);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_118, &_L_113);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Ls_110)._Mbegin_row, &_L_118, &_L_114);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_118, &_L_115);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Ls_110)._Mbegin_col, &_L_118, &_L_116);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_118, "\012", 1u, &_L_117);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_118);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_111, &_L_118);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_112, &_L_118);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_113, &_L_118);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_114, &_L_118);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_115, &_L_118);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_116, &_L_118);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_117, &_L_118);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_118);
}
GP_RETURN((void)0, gp_reject,);
}
(*_Lat_91)._Mdecl._Menumm = _Le_idx_88;
(*_Lat_91)._Mdef = _Tcp1_Tat_def_Cenum;
if(((*_Le_89)._Mflags & _Tcp1_Tenum_flags_Creal_name) != _Tcp1_Tenum_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Le_89)._Mreal_name, &_Lr_9);
} else {
(*_Le_89)._Mreal_name = _Tcp1_Tid_Cnil;
}
if(((*_Le_89)._Mflags & _Tcp1_Tenum_flags_Csoa_field) != _Tcp1_Tenum_flags_C0) {
_Tcp1_Tat_Frd_2(&(*_Le_89)._Msoa_field_gvar_at, &_Lr_9);
_Tcp1_Tid_Frd_2(&(*_Le_89)._Msoa_field_gvar_id, &_Lr_9);
}
continue_7:;
_Le_idx_88++;
}
break_7:;
_Lstruct_c_119 = ((_Tcp1_Tstruct)(((_Tcp1_Tstruct)(_Tcp1_Trdr_Fn_1(&_Lr_9)))));
_Ls_idx_begin_120 = ((_Tcp1_Tstruct)(_Tcp1_Gstruct_c));
_Tcp1_Gstruct_c += _Lstruct_c_119;
if(_Tcp1_Gstruct_cap <= _Tcp1_Gstruct_c) {
_Tcp1_Tstruct _Lold_cap_121;
_Lold_cap_121 = ((_Tcp1_Tstruct)(_Tcp1_Gstruct_cap));
_Tcp1_Gstruct_cap = ((_Tcp1_Tstruct)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gstruct_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gstruct_v, ((int32_t)(_Tcp1_Gstruct_cap)), ((int32_t)(_Lold_cap_121)));
}
_Tcp1_Tstruct _Ls_idx_122;
_Ls_idx_122 = ((_Tcp1_Tstruct)(_Ls_idx_begin_120));
for(int i = _Lstruct_c_119; i > 0; ) {
i --;
uint8_t _Lfvar_c_123;
struct _Tcp1_Tstruct_data* _Ls_124 = {0};
_Tcp1_Tat _Lat_i_125;
struct _Tcp1_Tat_data* _Lat_126;
_Lfvar_c_123 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(&_Lr_9)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Ls_124, sizeof(struct _Tcp1_Tfvar_data) * _Lfvar_c_123);
_Tcp1_Gstruct_v[_Ls_idx_122] = _Ls_124;
(*_Ls_124)._Mfile = _Lfile_idx_5;
(*_Ls_124)._Mfvar_c = _Lfvar_c_123;
(*_Ls_124)._Mbegin_row = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Ls_124)._Mbegin_col = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Ls_124)._Mend_row = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Ls_124)._Mend_col = _Tcp1_Trdr_Fn_1(&_Lr_9);
_Tcp1_Tinclude_Frd_2(&(*_Ls_124)._Minclude, &_Lr_9);
_Tcp1_Tat_Frd_2(&(*_Ls_124)._Mat, &_Lr_9);
_Tcp1_Tstruct_flags_Frd_2(&(*_Ls_124)._Mflags, &_Lr_9);
_Lat_i_125 = ((_Tcp1_Tat)((*_Ls_124)._Mat));
_Lat_126 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_i_125)));
if((*_Lat_126)._Mdef != _Tcp1_Tat_def_Cundefined) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_127 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_128 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_129 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_130 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_131 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_132 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_133 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_134 = {0};
struct _Tlibcp1_Tfmt _L_135 = {0};
_Tlibcp1_Fstdbuf_1(&_L_135);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_idx_5, &_L_135, &_L_127);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_135, &_L_128);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Ls_124)._Mbegin_row, &_L_135, &_L_129);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_135, &_L_130);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Ls_124)._Mbegin_col, &_L_135, &_L_131);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_135, ": Cannot define struct ", 23u, &_L_132);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_126)._Mname._Mid, &_L_135, &_L_133);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_135, " because it was already defined as ", 35u, &_L_134);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_135);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_127, &_L_135);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_128, &_L_135);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_129, &_L_135);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_130, &_L_135);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_131, &_L_135);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_132, &_L_135);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_133, &_L_135);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_134, &_L_135);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_135);
if((*_Lat_126)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Le_136;
struct _Tlibcp1_Tfmt_Tf_cstr _L_137 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_138 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_139 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_140 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_141 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_142 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_143 = {0};
struct _Tlibcp1_Tfmt _L_144 = {0};
_Le_136 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_126)._Mdecl._Menumm)));
_Tlibcp1_Fstdout_1(&_L_144);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_144, "enum at ", 8u, &_L_137);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Le_136)._Mfile, &_L_144, &_L_138);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_144, &_L_139);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Le_136)._Mbegin_row, &_L_144, &_L_140);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_144, &_L_141);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Le_136)._Mbegin_col, &_L_144, &_L_142);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_144, &_L_143);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_144);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_137, &_L_144);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_138, &_L_144);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_139, &_L_144);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_140, &_L_144);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_141, &_L_144);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_142, &_L_144);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_143, &_L_144);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_144);
} else {
struct _Tcp1_Tstruct_data* _Ls2_145;
struct _Tlibcp1_Tfmt_Tf_cstr _L_146 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_147 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_148 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_149 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_150 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_151 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_152 = {0};
struct _Tlibcp1_Tfmt _L_153 = {0};
_Ls2_145 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1((*_Lat_126)._Mdecl._Mstructt)));
_Tlibcp1_Fstdout_1(&_L_153);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_153, "struct at ", 10u, &_L_146);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Ls2_145)._Mfile, &_L_153, &_L_147);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_153, &_L_148);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Ls2_145)._Mbegin_row, &_L_153, &_L_149);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_153, &_L_150);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Ls2_145)._Mbegin_col, &_L_153, &_L_151);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_153, &_L_152);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_153);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_146, &_L_153);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_147, &_L_153);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_148, &_L_153);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_149, &_L_153);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_150, &_L_153);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_151, &_L_153);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_152, &_L_153);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_153);
}
GP_RETURN((void)0, gp_reject,);
}
(*_Lat_126)._Mdecl._Mstructt = _Ls_idx_122;
(*_Lat_126)._Mdef = _Tcp1_Tat_def_Cstruct;
int32_t _Lj_154;
_Lj_154 = ((int32_t)(0));
for(int i = _Lfvar_c_123; i > 0; ) {
i --;
struct _Tcp1_Tfvar_data* _Lfvar_155;
_Lfvar_155 = ((struct _Tcp1_Tfvar_data*)((&(*_Ls_124)._Mfvar_v[_Lj_154])));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Lfvar_155)._Mdecl, &_Lr_9);
continue_9:;
_Lj_154++;
}
break_9:;
if(((*_Ls_124)._Mflags & _Tcp1_Tstruct_flags_Creal_name) != _Tcp1_Tstruct_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Ls_124)._Mreal_name, &_Lr_9);
} else {
(*_Ls_124)._Mreal_name = _Tcp1_Tid_Cnil;
}
if(((*_Ls_124)._Mflags & _Tcp1_Tstruct_flags_Caligned) != _Tcp1_Tstruct_flags_C0) {
(*_Ls_124)._Maligned = _Tcp1_Trdr_Fn_1(&_Lr_9);
}
continue_8:;
_Ls_idx_122++;
}
break_8:;
_Lfunc_c_156 = ((_Tcp1_Tfunc)(((_Tcp1_Tfunc)(_Tcp1_Trdr_Fn_1(&_Lr_9)))));
_Lf_idx_begin_157 = ((_Tcp1_Tfunc)(_Tcp1_Gfunc_c));
_Tcp1_Gfunc_c += _Lfunc_c_156;
if(_Tcp1_Gfunc_cap <= _Tcp1_Gfunc_c) {
_Tcp1_Tfunc _Lold_cap_158;
_Lold_cap_158 = ((_Tcp1_Tfunc)(_Tcp1_Gfunc_cap));
_Tcp1_Gfunc_cap = ((_Tcp1_Tfunc)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gfunc_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gfunc_v, ((int32_t)(_Tcp1_Gfunc_cap)), ((int32_t)(_Lold_cap_158)));
}
_Tcp1_Tfunc _Lf_idx_159;
_Lf_idx_159 = ((_Tcp1_Tfunc)(_Lf_idx_begin_157));
for(int i = _Lfunc_c_156; i > 0; ) {
i --;
uint8_t _Lfarg_c_160;
struct _Tcp1_Tdecl_func* _Lf_161 = {0};
int8_t _Lthis_idx_164;
uint8_t _Lgroup_c_165;
_Lfarg_c_160 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(&_Lr_9)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lf_161, sizeof(struct _Tcp1_Tfarg) * _Lfarg_c_160);
_Tcp1_Gfunc_v[_Lf_idx_159] = _Lf_161;
(*_Lf_161)._Mfarg_c = _Lfarg_c_160;
(*_Lf_161)._Mfile = _Lfile_idx_5;
(*_Lf_161)._Mbegin_row = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Lf_161)._Mbegin_col = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Lf_161)._Mend_row = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Lf_161)._Mend_col = _Tcp1_Trdr_Fn_1(&_Lr_9);
_Tcp1_Tinclude_Frd_2(&(*_Lf_161)._Minclude, &_Lr_9);
_Tcp1_Tat_Frd_2(&(*_Lf_161)._Mat, &_Lr_9);
(*_Lf_161)._Mangle = (_Tcp1_Trdr_Fn1_1(&_Lr_9) != 0);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Lf_161)._Mdecl, &_Lr_9);
(*_Lf_161)._Mlvar_c = _Tcp1_Tlvar_C0;
_Tcp1_Gctx_func = _Lf_161;
_Tcp1_Gctx_func_id = _Lf_idx_159;
int32_t _Lj_162;
_Lj_162 = ((int32_t)(0));
for(int i = _Lfarg_c_160; i > 0; ) {
i --;
struct _Tcp1_Tfarg* _Lfarg_163;
_Lfarg_163 = ((struct _Tcp1_Tfarg*)((&(*_Lf_161)._Mfarg_v[_Lj_162])));
GP_TRY((void)0, _Tcp1_Tfarg_Frd_2,_Lfarg_163, &_Lr_9);
continue_11:;
_Lj_162++;
}
break_11:;
_Lthis_idx_164 = ((int8_t)(((int8_t)(_Tcp1_Trdr_Fn1_1(&_Lr_9)))));
(*_Lf_161)._Mthis_idx = _Lthis_idx_164;
if(_Lthis_idx_164 != -1) {
(*_Lf_161)._Mthis_group = _Tcp1_Trdr_Fn1_1(&_Lr_9);
}
_Lgroup_c_165 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(&_Lr_9)));
(*_Lf_161)._Mgroup_c = _Lgroup_c_165;
int32_t _Li_166;
_Li_166 = ((int32_t)(0));
for(int i = _Lgroup_c_165; i > 0; ) {
i --;
(*_Lf_161)._Mgroup_v[_Li_166] = _Tcp1_Trdr_Fn1_1(&_Lr_9);
continue_12:;
_Li_166++;
}
break_12:;
_Tcp1_Tfunc_flags_Frd_2(&(*_Lf_161)._Mflags, &_Lr_9);
if(((*_Lf_161)._Mflags & _Tcp1_Tfunc_flags_Creal_name) != _Tcp1_Tfunc_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Lf_161)._Mreal_name, &_Lr_9);
} else {
(*_Lf_161)._Mreal_name = _Tcp1_Tid_Cnil;
}
if(((*_Lf_161)._Mflags & _Tcp1_Tfunc_flags_Cmeta_method) != _Tcp1_Tfunc_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Lf_161)._Mmeta_method_prefix1, &_Lr_9);
_Tcp1_Tid_Frd_2(&(*_Lf_161)._Mmeta_method_prefix2, &_Lr_9);
_Tcp1_Tid_Frd_2(&(*_Lf_161)._Mmeta_method_end1, &_Lr_9);
}
if(((*_Lf_161)._Mflags & _Tcp1_Tfunc_flags_Ccase) != _Tcp1_Tfunc_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Lf_161)._Mcas, &_Lr_9);
}
if(((*_Lf_161)._Mflags & _Tcp1_Tfunc_flags_Cdecl) != _Tcp1_Tfunc_flags_C0) {
uint32_t _Llen_167;
_Llen_167 = ((uint32_t)(_Tcp1_Trdr_Fn_1(&_Lr_9)));
(*_Lf_161)._Mdecl_len = _Llen_167;
(*_Lf_161)._Mdecl_str = GP_VALUE((void)0, qalloc,_Llen_167 + 1);
memcpy((*_Lf_161)._Mdecl_str, _Lr_9._Mref, _Llen_167);
(*_Lf_161)._Mdecl_str[_Llen_167] = 0;
_Lr_9._Mpos += _Llen_167;
}
(*_Lf_161)._Moverload = ((_Tcp1_Toverload)(_Tcp1_Trdr_Fn1_1(&_Lr_9)));
GP_TRY((void)0, _Tcp1_Fbind_function_1,_Lf_idx_159);
continue_10:;
_Lf_idx_159++;
}
break_10:;
_Tcp1_Tfunc_Frd_2(&_Lfunc_main_168, &_Lr_9);
if(_Lfunc_main_168 != _Tcp1_Tfunc_Cnil) {
_Lfunc_main_168 += _Lf_idx_begin_157;
if(_Tcp1_Gfunc_main != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lfirst_169;
struct _Tcp1_Tdecl_func* _Lsecond_170;
struct _Tlibcp1_Tfmt_Tf_cstr _L_171 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_172 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_173 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_174 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_175 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_176 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_177 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_178 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_179 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_180 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_181 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_182 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_183 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_184 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_185 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_186 = {0};
struct _Tlibcp1_Tfmt _L_187 = {0};
_Lfirst_169 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Tcp1_Gfunc_main)));
_Lsecond_170 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunc_main_168)));
_Tlibcp1_Fstdout_1(&_L_187);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_idx_5, &_L_187, &_L_171);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_187, &_L_172);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lsecond_170)._Mbegin_row, &_L_187, &_L_173);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_187, &_L_174);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lsecond_170)._Mbegin_col, &_L_187, &_L_175);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_187, ": Duplicate entry point '", 25u, &_L_176);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lsecond_170)._Mdecl._Mname, &_L_187, &_L_177);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_187, "'. The first is '", 17u, &_L_178);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfirst_169)._Mdecl._Mname, &_L_187, &_L_179);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_187, "' at ", 5u, &_L_180);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfirst_169)._Mfile, &_L_187, &_L_181);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_187, &_L_182);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_169)._Mbegin_row, &_L_187, &_L_183);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_187, &_L_184);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_169)._Mbegin_col, &_L_187, &_L_185);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_187, &_L_186);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_187);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_171, &_L_187);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_172, &_L_187);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_173, &_L_187);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_174, &_L_187);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_175, &_L_187);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_176, &_L_187);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_177, &_L_187);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_178, &_L_187);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_179, &_L_187);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_180, &_L_187);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_181, &_L_187);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_182, &_L_187);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_183, &_L_187);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_184, &_L_187);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_185, &_L_187);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_186, &_L_187);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_187);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gfunc_main = _Lfunc_main_168;
}
_Tcp1_Tfunc _Lf_idx_188;
_Lf_idx_188 = ((_Tcp1_Tfunc)(_Lf_idx_begin_157));
for(int i = _Lfunc_c_156; i > 0; ) {
i --;
struct _Tcp1_Tdecl_func* _Lf_189;
uint32_t _Lsize_190;
_Lf_189 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunc_v[_Lf_idx_188]));
if(((*_Lf_189)._Mflags & _Tcp1_Tfunc_flags_Chas_body) == _Tcp1_Tfunc_flags_C0) {
goto continue_13;
}
_Lsize_190 = ((uint32_t)(_Tcp1_Trdr_Fn4_1(&_Lr_9)));
(*_Lf_189)._Mbody_file_pos = (_Lr_9._Mpos - _Lr_begin_4._Mpos);
_Lr_9._Mpos += _Lsize_190;
continue_13:;
_Lf_idx_188++;
}
break_13:;
for(int i = _Tcp1_Trdr_Fn_1(&_Lr_9); i > 0; ) {
i --;
_Tcp1_Tinclude _Lpath_191;
bool _Lrequire2_192;
_Tcp1_Tinclude_Frd_2(&_Lpath_191, &_Lr_9);
_Lrequire2_192 = ((bool)(_Tcp1_Trdr_Fb_1(&_Lr_9)));
GP_TRY((void)0, _Tcp1_Fimport_3,_Lpath_191, (_Lrequire2_192 && _Lrequire_3), _Lfile_idx_5);
continue_14:;
}
break_14:;
_Ltemplate_code_idx_begin_193 = ((_Tcp1_Ttemplate_code)(_Tcp1_Gtemplate_code_c));
_Ltemplate_code_c_194 = ((_Tcp1_Ttemplate_code)(((_Tcp1_Ttemplate_code)(_Tcp1_Trdr_Fn_1(&_Lr_9)))));
_Tcp1_Gtemplate_code_c += _Ltemplate_code_c_194;
if(_Tcp1_Gtemplate_code_cap <= _Tcp1_Gtemplate_code_c) {
_Tcp1_Ttemplate_code _Lold_cap_195;
_Lold_cap_195 = ((_Tcp1_Ttemplate_code)(_Tcp1_Gtemplate_code_cap));
_Tcp1_Gtemplate_code_cap = ((_Tcp1_Ttemplate_code)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((uint32_t)(_Tcp1_Gtemplate_code_c)))));
GP_TRY((void)0, _Tcp1_Frealloc_3,_Tcp1_Gtemplate_code_v, ((uint32_t)(_Tcp1_Gtemplate_code_cap)), ((uint32_t)(_Lold_cap_195)));
}
_Tcp1_Ttemplate_code _Li_196;
_Li_196 = ((_Tcp1_Ttemplate_code)(_Ltemplate_code_idx_begin_193));
for(int i = _Ltemplate_code_c_194; i > 0; ) {
i --;
struct _Tcp1_Ttemplate_code_data* _Ltd_197;
_Ltd_197 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplate_code_v[_Li_196])));
_Tcp1_Tid_Frd_2(&(*_Ltd_197)._Mname, &_Lr_9);
(*_Ltd_197)._Mrow = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Ltd_197)._Mline_c = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Ltd_197)._Mno_cache = _Tcp1_Trdr_Fb_1(&_Lr_9);
(*_Ltd_197)._Mjs = _Tcp1_Trdr_Fb_1(&_Lr_9);
(*_Ltd_197)._Mwith_reflection = _Tcp1_Trdr_Fb_1(&_Lr_9);
(*_Ltd_197)._Mcode_len = _Tcp1_Trdr_Fn_1(&_Lr_9);
(*_Ltd_197)._Mcode_crc32c = _Tcp1_Trdr_Fn4_1(&_Lr_9);
(*_Ltd_197)._Mcode = _Lr_9._Mp1;
_Lr_9._Mpos += (*_Ltd_197)._Mcode_len;
_Tcp1_Tat_Frd_2(&(*_Ltd_197)._Mat, &_Lr_9);
(*_Ltd_197)._Mfile = _Lfile_idx_5;
GP_TRY((void)0, _Tcp1_Fregister_template_1,_Li_196);
continue_15:;
_Li_196++;
}
break_15:;
for(int i = _Tcp1_Trdr_Fn_1(&_Lr_9); i > 0; ) {
i --;
struct _Tcp1_Ttemplate_inst_data _Lti_198;
_Tcp1_Tid_Frd_2(&_Lti_198._Mname, &_Lr_9);
_Lti_198._Mrow = _Tcp1_Trdr_Fn_1(&_Lr_9);
_Lti_198._Mcol = _Tcp1_Trdr_Fn_1(&_Lr_9);
_Lti_198._Marg_len = _Tcp1_Trdr_Fn_1(&_Lr_9);
_Lti_198._Marg_crc32c = _Tcp1_Trdr_Fn4_1(&_Lr_9);
_Lti_198._Marg = _Lr_9._Mchar;
_Lr_9._Mpos += _Lti_198._Marg_len;
_Tcp1_Tat_Frd_2(&_Lti_198._Mat, &_Lr_9);
_Lti_198._Mfile = _Lfile_idx_5;
_Lti_198._Mrequire = _Lrequire_3;
GP_VALUE((void)0, _Tcp1_Ftemplate_inst_1,&_Lti_198);
continue_16:;
}
break_16:;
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
uint32_t _Tcp1_Fname_hash_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1) {
uint32_t ret_74_4 = (((uint32_t)(_Lscope_0)) * 16777619) ^ (((uint32_t)(_Lname_1)) * 16777633);
return ret_74_4;
}
void _Tcp1_Fexpand_2(struct _Tcp1_Ttemplate_code_data* _Ltc_0, struct _Tcp1_Ttemplate_inst_data* _Lti_1) {
GP_TRY((void)0, gp_meta_begin,_Tcp1_Tfile_Fpath_1((*_Ltc_0)._Mfile), _Tcp1_Tid_Fstr_1((*_Ltc_0)._Mname), (*_Ltc_0)._Mrow, (*_Lti_1)._Marg_crc32c);
_Tcp1_Gjscode_buf_len = 0;
if(_Tcp1_Gjscode_buf_cap == 0) {
_Tcp1_Gjscode_buf_cap = 4096;
GP_TRY((void)0, _Tlibc_Fmalloc_arr_2,_Tcp1_Gjscode_buf_data, _Tcp1_Gjscode_buf_cap);
}
GP_TRY((void)0, _Tcp1_Femit_lines_2,_Ltc_0, true);
if((*_Ltc_0)._Mjs) {
GP_TRY((void)0, _Tcp1_Fexpand_js_2,_Ltc_0, _Lti_1);
} else {
GP_TRY((void)0, _Tcp1_Fexpand_native_2,_Ltc_0, _Lti_1);
}
}
static inline char* _Tcp1_Tid_Fstr_1(_Tcp1_Tid _Lid_0) {
char* ret_954_7 = _Tcp1_Gid_str_v[_Lid_0];
return ret_954_7;
}
static inline uint8_t _Tcp1_Tid_Flen_1(_Tcp1_Tid _Lid_0) {
uint8_t ret_957_7 = _Tcp1_Gid_len_v[_Lid_0];
return ret_957_7;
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
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(uint8_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 3;
(*_Lf_2)._Mu32 = _Lu_0;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Ti8_1_2(int8_t _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_i32* _Lf_2) {
(*_Lfmt_1)._Mcap += 4;
(*_Lf_2)._Mi32 = _Li_0;
}
bool _Tcp1_Tdecl_var_data_Fprocess_5(struct _Tcp1_Tdecl_var_data* _Lvd_0, _Tcp1_Tfile _Lfile_1, uint32_t _Lrow_2, uint32_t _Lcol_3, _Tcp1_Tat _Lbase_at_4) {
_Tcp1_Tat _Lat_i_5;
struct _Tcp1_Tat_data* _Lat_6;
_Lat_i_5 = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Fat_validate_5,(*_Lvd_0)._Mtype, _Lbase_at_4, _Lfile_1, _Lrow_2, _Lcol_3)));
if(_Lat_i_5 == _Tcp1_Tat_Cnil) {
bool ret_151_25 = false;
return ret_151_25;
}
(*_Lvd_0)._Mtype = _Lat_i_5;
_Lat_6 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_i_5)));
if((((*_Lat_6)._Mtype != _Tcp1_Tname_type_Cbasic) && ((*_Lat_6)._Mdecl._Mstructt == _Tcp1_Tstruct_Cnil))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tlibcp1_Fstdout_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_1, &_L_17, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_2, &_L_17, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_3, &_L_17, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, ": Undefined type '", 18u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_6)._Mname._Mid, &_L_17, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "' in the declaration of '", 25u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lvd_0)._Mname, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "'. Check the spelling and imports.\012", 35u, &_L_16);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_9, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_17);
bool ret_156_10 = false;
return ret_156_10;
}
GP_TRY(0, _Tcp1_Tat_Foutput_4,_Lat_i_5, _Lfile_1, _Lrow_2, _Lcol_3);
if(!GP_VALUE(0, _Tcp1_Tat_Ffinalize_5,_Lat_i_5, &(*_Lvd_0)._Mtype_info, _Lfile_1, _Lrow_2, _Lcol_3)) {
bool ret_159_57 = false;
return ret_159_57;
}
int32_t _Li_18;
_Li_18 = ((int32_t)(0));
for(int i = (*_Lvd_0)._Msize_c; i > 0; ) {
i --;
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fvalue_4,(*_Lvd_0)._Msize_expr_v[_Li_18], 1, false, &(*_Lvd_0)._Msize_value_v[_Li_18])) {
bool ret_161_70 = false;
return ret_161_70;
}
continue_0:;
_Li_18++;
}
break_0:;
bool ret_163_7 = true;
return ret_163_7;
}
_Tcp1_Tat _Tcp1_Fat_validate_5(_Tcp1_Tat _Lvd_type_0, _Tcp1_Tat _Lat_i_1, _Tcp1_Tfile _Lfile_2, uint32_t _Lrow_3, uint32_t _Lcol_4) {
struct _Tcp1_Tat_data* _Ltype_5;
_Tcp1_Tat _Lparent_idx_6;
struct _Tcp1_Tat_data* _Lparent_7;
_Ltype_5 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lvd_type_0)));
_Lparent_idx_6 = ((_Tcp1_Tat)((*_Ltype_5)._Mparent));
_Lparent_7 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lparent_idx_6)));
if((((*_Lparent_7)._Mtype == _Tcp1_Tname_type_Cbasic) && ((*_Lparent_7)._Mname._Mbasic == _Tcp1_Tbasic_type_id_Crelative))) {
union _Tcp1_Tat_name* _Lname_8;
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Lname_8 = ((union _Tcp1_Tat_name*)((&(*_Ltype_5)._Mname)));
while(1) {
_Tcp1_Tat _Li_9;
_Li_9 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
if(((_Tcp1_Gat_v[_Li_9]._Mparent == _Lat_i_1) && (_Tcp1_Gat_v[_Li_9]._Mtype != _Tcp1_Tname_type_Cbasic))) {
if(_Tcp1_Gat_v[_Li_9]._Mname._Mid == (*_Lname_8)._Mid) {
_Tcp1_Tat ret_20_19 = _Li_9;
return ret_20_19;
}
}
continue_1:;
_Li_9++;
}
break_1:;
if(_Lat_i_1 == _Tcp1_Tat_Croot) {
goto break_0;
}
_Lat_i_1 = (*_Tcp1_Tat_Fptr_1(_Lat_i_1))._Mparent;
continue_0:;
}
break_0:;
_Tlibcp1_Fstdout_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_18, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_18, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_18, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_18, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, ": Unknown type '", 16u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname_8)._Mid, &_L_18, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, "'. Check the spelling, namespace and imports.\012", 46u, &_L_17);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_11, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_12, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_13, &_L_18);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_14, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_18);
_Tcp1_Tat ret_28_7 = _Tcp1_Tat_Cnil;
return ret_28_7;
} else if(_Lparent_idx_6 != _Tcp1_Tat_Croot) {
_Tcp1_Tat _Lparent2_idx_19;
struct _Tcp1_Tat_data* _Lparent2_20;
_Lparent2_idx_19 = ((_Tcp1_Tat)((*_Lparent_7)._Mparent));
_Lparent2_20 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lparent2_idx_19)));
if((((*_Lparent2_20)._Mtype == _Tcp1_Tname_type_Cbasic) && ((*_Lparent2_20)._Mname._Mbasic == _Tcp1_Tbasic_type_id_Crelative))) {
union _Tcp1_Tat_name* _Lname_21;
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_38 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_39 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_40 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt _L_44 = {0};
_Lname_21 = ((union _Tcp1_Tat_name*)((&(*_Lparent_7)._Mname)));
while(1) {
_Tcp1_Tat _Li_22;
_Li_22 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
if(((_Tcp1_Gat_v[_Li_22]._Mparent == _Lat_i_1) && (_Tcp1_Gat_v[_Li_22]._Mtype != _Tcp1_Tname_type_Cbasic))) {
if(_Tcp1_Gat_v[_Li_22]._Mname._Mid == (*_Lname_21)._Mid) {
union _Tcp1_Tat_name* _Lname2_23;
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Lname2_23 = ((union _Tcp1_Tat_name*)((&(*_Ltype_5)._Mname)));
_Tcp1_Tat _Lj_24;
_Lj_24 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
if(((_Tcp1_Gat_v[_Lj_24]._Mparent == _Li_22) && (_Tcp1_Gat_v[_Li_22]._Mtype != _Tcp1_Tname_type_Cbasic))) {
if(_Tcp1_Gat_v[_Lj_24]._Mname._Mid == (*_Lname2_23)._Mid) {
_Tcp1_Tat ret_42_31 = _Lj_24;
return ret_42_31;
}
}
continue_4:;
_Lj_24++;
}
break_4:;
_Tlibcp1_Fstdout_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_35, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_35, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_35, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, ": Type '", 8u, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname2_23)._Mid, &_L_35, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, "' was not found in '", 20u, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname_21)._Mid, &_L_35, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, "'\012", 2u, &_L_34);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_26, &_L_35);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_27, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_28, &_L_35);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_29, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_31, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_33, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_35);
_Tcp1_Tat ret_47_22 = _Tcp1_Tat_Cnil;
return ret_47_22;
}
}
continue_3:;
_Li_22++;
}
break_3:;
if(_Lat_i_1 == _Tcp1_Tat_Croot) {
goto break_2;
}
_Lat_i_1 = (*_Tcp1_Tat_Fptr_1(_Lat_i_1))._Mparent;
continue_2:;
}
break_2:;
_Tlibcp1_Fstdout_1(&_L_44);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_44, &_L_36);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_44, &_L_37);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_44, &_L_38);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_44, &_L_39);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_44, &_L_40);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, ": Unknown type '", 16u, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname_21)._Mid, &_L_44, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, "'. Check the spelling, namespace and imports.\012", 46u, &_L_43);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_44);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_37, &_L_44);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_38, &_L_44);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_39, &_L_44);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_40, &_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_44);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_44);
_Tcp1_Tat ret_55_10 = _Tcp1_Tat_Cnil;
return ret_55_10;
} else if(_Lparent2_idx_19 != _Tcp1_Tat_Croot) {
_Tcp1_Tat _Lparent3_idx_45;
struct _Tcp1_Tat_data* _Lparent3_46;
_Lparent3_idx_45 = ((_Tcp1_Tat)((*_Lparent2_20)._Mparent));
_Lparent3_46 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lparent3_idx_45)));
if((((*_Lparent3_46)._Mtype == _Tcp1_Tname_type_Cbasic) && ((*_Lparent3_46)._Mname._Mbasic == _Tcp1_Tbasic_type_id_Crelative))) {
union _Tcp1_Tat_name* _Lname_47;
struct _Tlibcp1_Tfmt_Tf_cstr _L_75 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_76 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_77 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_78 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_79 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_80 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_81 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_82 = {0};
struct _Tlibcp1_Tfmt _L_83 = {0};
_Lname_47 = ((union _Tcp1_Tat_name*)((&(*_Lparent2_20)._Mname)));
while(1) {
_Tcp1_Tat _Li_48;
_Li_48 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
if(((_Tcp1_Gat_v[_Li_48]._Mparent == _Lat_i_1) && (_Tcp1_Gat_v[_Li_48]._Mtype != _Tcp1_Tname_type_Cbasic))) {
if(_Tcp1_Gat_v[_Li_48]._Mname._Mid == (*_Lname_47)._Mid) {
union _Tcp1_Tat_name* _Lname2_49;
struct _Tlibcp1_Tfmt_Tf_cstr _L_64 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_65 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_66 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_67 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_68 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_69 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_70 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_71 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_72 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_73 = {0};
struct _Tlibcp1_Tfmt _L_74 = {0};
_Lname2_49 = ((union _Tcp1_Tat_name*)((&(*_Lparent_7)._Mname)));
_Tcp1_Tat _Lj_50;
_Lj_50 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
if(((_Tcp1_Gat_v[_Lj_50]._Mparent == _Li_48) && (_Tcp1_Gat_v[_Lj_50]._Mtype != _Tcp1_Tname_type_Cbasic))) {
if(_Tcp1_Gat_v[_Lj_50]._Mname._Mid == (*_Lname2_49)._Mid) {
union _Tcp1_Tat_name* _Lname3_51;
struct _Tlibcp1_Tfmt_Tf_cstr _L_53 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_54 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_55 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_56 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_57 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_58 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_59 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_60 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_61 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_62 = {0};
struct _Tlibcp1_Tfmt _L_63 = {0};
_Lname3_51 = ((union _Tcp1_Tat_name*)((&(*_Ltype_5)._Mname)));
_Tcp1_Tat _Lk_52;
_Lk_52 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
if(((_Tcp1_Gat_v[_Lk_52]._Mparent == _Lj_50) && (_Tcp1_Gat_v[_Lk_52]._Mtype != _Tcp1_Tname_type_Cbasic))) {
if(_Tcp1_Gat_v[_Lk_52]._Mname._Mid == (*_Lname3_51)._Mid) {
_Tcp1_Tat ret_73_43 = _Lk_52;
return ret_73_43;
}
}
continue_8:;
_Lk_52++;
}
break_8:;
_Tlibcp1_Fstdout_1(&_L_63);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_63, &_L_53);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_63, &_L_54);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_63, &_L_55);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_63, &_L_56);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_63, &_L_57);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_63, ": Type '", 8u, &_L_58);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname3_51)._Mid, &_L_63, &_L_59);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_63, "' was not found in '", 20u, &_L_60);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname2_49)._Mid, &_L_63, &_L_61);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_63, "'\012", 2u, &_L_62);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_53, &_L_63);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_54, &_L_63);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_55, &_L_63);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_56, &_L_63);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_57, &_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_58, &_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_59, &_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_60, &_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_61, &_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_62, &_L_63);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_63);
_Tcp1_Tat ret_78_34 = _Tcp1_Tat_Cnil;
return ret_78_34;
}
}
continue_7:;
_Lj_50++;
}
break_7:;
_Tlibcp1_Fstdout_1(&_L_74);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_74, &_L_64);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_74, &_L_65);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_74, &_L_66);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_74, &_L_67);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_74, &_L_68);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_74, ": Type '", 8u, &_L_69);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname2_49)._Mid, &_L_74, &_L_70);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_74, "' was not found in '", 20u, &_L_71);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname_47)._Mid, &_L_74, &_L_72);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_74, "'\012", 2u, &_L_73);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_74);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_64, &_L_74);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_65, &_L_74);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_66, &_L_74);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_67, &_L_74);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_68, &_L_74);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_69, &_L_74);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_70, &_L_74);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_71, &_L_74);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_72, &_L_74);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_73, &_L_74);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_74);
_Tcp1_Tat ret_83_25 = _Tcp1_Tat_Cnil;
return ret_83_25;
}
}
continue_6:;
_Li_48++;
}
break_6:;
if(_Lat_i_1 == _Tcp1_Tat_Croot) {
goto break_5;
}
_Lat_i_1 = (*_Tcp1_Tat_Fptr_1(_Lat_i_1))._Mparent;
continue_5:;
}
break_5:;
_Tlibcp1_Fstdout_1(&_L_83);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_83, &_L_75);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_83, &_L_76);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_83, &_L_77);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_83, &_L_78);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_83, &_L_79);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_83, ": Unknown type '", 16u, &_L_80);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname_47)._Mid, &_L_83, &_L_81);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_83, "'. Check the spelling, namespace and imports.\012", 46u, &_L_82);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_83);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_75, &_L_83);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_76, &_L_83);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_77, &_L_83);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_78, &_L_83);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_79, &_L_83);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_80, &_L_83);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_81, &_L_83);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_82, &_L_83);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_83);
_Tcp1_Tat ret_91_13 = _Tcp1_Tat_Cnil;
return ret_91_13;
} else if(_Lparent3_idx_45 != _Tcp1_Tat_Croot) {
_Tcp1_Tat _Lparent4_idx_84;
struct _Tcp1_Tat_data* _Lparent4_85;
_Lparent4_idx_84 = ((_Tcp1_Tat)((*_Lparent3_46)._Mparent));
_Lparent4_85 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lparent4_idx_84)));
if((((*_Lparent4_85)._Mtype == _Tcp1_Tname_type_Cbasic) && ((*_Lparent4_85)._Mname._Mbasic == _Tcp1_Tbasic_type_id_Crelative))) {
union _Tcp1_Tat_name* _Lname_86;
struct _Tlibcp1_Tfmt_Tf_cstr _L_127 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_128 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_129 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_130 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_131 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_132 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_133 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_134 = {0};
struct _Tlibcp1_Tfmt _L_135 = {0};
_Lname_86 = ((union _Tcp1_Tat_name*)((&(*_Lparent3_46)._Mname)));
while(1) {
_Tcp1_Tat _Li_87;
_Li_87 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
if(((_Tcp1_Gat_v[_Li_87]._Mparent == _Lat_i_1) && (_Tcp1_Gat_v[_Li_87]._Mtype != _Tcp1_Tname_type_Cbasic))) {
if(_Tcp1_Gat_v[_Li_87]._Mname._Mid == (*_Lname_86)._Mid) {
union _Tcp1_Tat_name* _Lname2_88;
struct _Tlibcp1_Tfmt_Tf_cstr _L_116 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_117 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_118 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_119 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_120 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_121 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_122 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_123 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_124 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_125 = {0};
struct _Tlibcp1_Tfmt _L_126 = {0};
_Lname2_88 = ((union _Tcp1_Tat_name*)((&(*_Lparent2_20)._Mname)));
_Tcp1_Tat _Lj_89;
_Lj_89 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
if(((_Tcp1_Gat_v[_Lj_89]._Mparent == _Li_87) && (_Tcp1_Gat_v[_Lj_89]._Mtype != _Tcp1_Tname_type_Cbasic))) {
if(_Tcp1_Gat_v[_Lj_89]._Mname._Mid == (*_Lname2_88)._Mid) {
union _Tcp1_Tat_name* _Lname3_90;
struct _Tlibcp1_Tfmt_Tf_cstr _L_105 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_106 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_107 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_108 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_109 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_110 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_111 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_112 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_113 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_114 = {0};
struct _Tlibcp1_Tfmt _L_115 = {0};
_Lname3_90 = ((union _Tcp1_Tat_name*)((&(*_Lparent_7)._Mname)));
_Tcp1_Tat _Lk_91;
_Lk_91 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
if(((_Tcp1_Gat_v[_Lk_91]._Mparent == _Lj_89) && (_Tcp1_Gat_v[_Lk_91]._Mtype != _Tcp1_Tname_type_Cbasic))) {
if(_Tcp1_Gat_v[_Lk_91]._Mname._Mid == (*_Lname3_90)._Mid) {
union _Tcp1_Tat_name* _Lname4_92;
struct _Tlibcp1_Tfmt_Tf_cstr _L_94 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_95 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_96 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_97 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_98 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_99 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_100 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_101 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_102 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_103 = {0};
struct _Tlibcp1_Tfmt _L_104 = {0};
_Lname4_92 = ((union _Tcp1_Tat_name*)((&(*_Ltype_5)._Mname)));
_Tcp1_Tat _Ll_93;
_Ll_93 = ((_Tcp1_Tat)(((_Tcp1_Tat)(0))));
for(int i = _Tcp1_Gat_c; i > 0; ) {
i --;
if(((_Tcp1_Gat_v[_Ll_93]._Mparent == _Lk_91) && (_Tcp1_Gat_v[_Ll_93]._Mtype != _Tcp1_Tname_type_Cbasic))) {
if(_Tcp1_Gat_v[_Ll_93]._Mname._Mid == (*_Lname4_92)._Mid) {
_Tcp1_Tat ret_113_55 = _Ll_93;
return ret_113_55;
}
}
continue_13:;
_Ll_93++;
}
break_13:;
_Tlibcp1_Fstdout_1(&_L_104);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_104, &_L_94);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_104, &_L_95);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_104, &_L_96);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_104, &_L_97);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_104, &_L_98);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_104, ": Type '", 8u, &_L_99);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname4_92)._Mid, &_L_104, &_L_100);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_104, "' was not found in '", 20u, &_L_101);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname3_90)._Mid, &_L_104, &_L_102);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_104, "'\012", 2u, &_L_103);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_104);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_94, &_L_104);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_95, &_L_104);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_96, &_L_104);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_97, &_L_104);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_98, &_L_104);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_99, &_L_104);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_100, &_L_104);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_101, &_L_104);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_102, &_L_104);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_103, &_L_104);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_104);
_Tcp1_Tat ret_118_46 = _Tcp1_Tat_Cnil;
return ret_118_46;
}
}
continue_12:;
_Lk_91++;
}
break_12:;
_Tlibcp1_Fstdout_1(&_L_115);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_115, &_L_105);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_115, &_L_106);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_115, &_L_107);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_115, &_L_108);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_115, &_L_109);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_115, ": Type '", 8u, &_L_110);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname3_90)._Mid, &_L_115, &_L_111);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_115, "' was not found in '", 20u, &_L_112);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname2_88)._Mid, &_L_115, &_L_113);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_115, "'\012", 2u, &_L_114);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_115);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_105, &_L_115);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_106, &_L_115);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_107, &_L_115);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_108, &_L_115);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_109, &_L_115);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_110, &_L_115);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_111, &_L_115);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_112, &_L_115);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_113, &_L_115);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_114, &_L_115);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_115);
_Tcp1_Tat ret_123_37 = _Tcp1_Tat_Cnil;
return ret_123_37;
}
}
continue_11:;
_Lj_89++;
}
break_11:;
_Tlibcp1_Fstdout_1(&_L_126);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_126, &_L_116);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_126, &_L_117);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_126, &_L_118);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_126, &_L_119);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_126, &_L_120);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_126, ": Type '", 8u, &_L_121);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname2_88)._Mid, &_L_126, &_L_122);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_126, "' was not found in '", 20u, &_L_123);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname_86)._Mid, &_L_126, &_L_124);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_126, "'\012", 2u, &_L_125);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_126);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_116, &_L_126);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_117, &_L_126);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_118, &_L_126);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_119, &_L_126);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_120, &_L_126);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_121, &_L_126);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_122, &_L_126);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_123, &_L_126);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_124, &_L_126);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_125, &_L_126);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_126);
_Tcp1_Tat ret_128_28 = _Tcp1_Tat_Cnil;
return ret_128_28;
}
}
continue_10:;
_Li_87++;
}
break_10:;
if(_Lat_i_1 == _Tcp1_Tat_Croot) {
goto break_9;
}
_Lat_i_1 = (*_Tcp1_Tat_Fptr_1(_Lat_i_1))._Mparent;
continue_9:;
}
break_9:;
_Tlibcp1_Fstdout_1(&_L_135);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_135, &_L_127);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_135, &_L_128);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_135, &_L_129);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_135, &_L_130);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_135, &_L_131);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_135, ": Unknown type '", 16u, &_L_132);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lname_86)._Mid, &_L_135, &_L_133);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_135, "'. Check the spelling, namespace and imports.\012", 46u, &_L_134);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_135);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_127, &_L_135);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_128, &_L_135);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_129, &_L_135);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_130, &_L_135);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_131, &_L_135);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_132, &_L_135);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_133, &_L_135);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_134, &_L_135);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_135);
_Tcp1_Tat ret_136_16 = _Tcp1_Tat_Cnil;
return ret_136_16;
}
}
}
}
_Tcp1_Tat ret_141_4 = _Lvd_type_0;
return ret_141_4;
}
bool _Tcp1_Tat_Ffinalize_5(_Tcp1_Tat _Lat_i_0, struct _Tcp1_Ttype_info* _Lti_1, _Tcp1_Tfile _Lfile_2, uint32_t _Lrow_3, uint32_t _Lcol_4) {
struct _Tcp1_Tat_data* _Lat_5;
_Lat_5 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_i_0)));
if((*_Lat_5)._Mdef == _Tcp1_Tat_def_Cstruct) {
if((*_Lti_1)._Mbuilt_in) {
if((*_Lti_1)._Mref_v[0] != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_14, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_14, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Type '", 8u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_5)._Mname._Mid, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "' combines '.' with a reference. Use either inline storage or a reference.\012", 75u, &_L_13);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
bool ret_553_16 = false;
return ret_553_16;
}
(*_Lti_1)._Mref_v[0] = -1;
}
} else {
if((*_Lti_1)._Mbuilt_in) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_23, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_23, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_23, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_23, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_23, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, ": Only structs and unions can use '.' for inline storage. Remove '.' from ", 74u, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Lat_i_0), &_L_23, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, ".\012", 2u, &_L_22);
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
bool ret_560_13 = false;
return ret_560_13;
}
}
bool ret_563_7 = true;
return ret_563_7;
}
void _Tcp1_Tdecl_func_Flvars_rd_2(struct _Tcp1_Tdecl_func* _Lf_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Tlvar _Llvar_c_2;
_Llvar_c_2 = ((_Tcp1_Tlvar)(((_Tcp1_Tlvar)(_Tcp1_Trdr_Fn_1(_Lr_1)))));
(*_Lf_0)._Mlvar_c = _Llvar_c_2;
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Lf_0)._Mlvar_v, ((int32_t)(_Llvar_c_2)));
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Lf_0)._Mlvar_c; i > 0; ) {
i --;
struct _Tcp1_Tlvar_data* _Ll_4;
_Ll_4 = ((struct _Tcp1_Tlvar_data*)((&(*_Lf_0)._Mlvar_v[_Li_3])));
(*_Ll_4)._Mrow = _Tcp1_Trdr_Fn_1(_Lr_1);
(*_Ll_4)._Mcol = _Tcp1_Trdr_Fn_1(_Lr_1);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Ll_4)._Mdecl, _Lr_1);
_Tcp1_Tlvar_flags_Frd_2(&(*_Ll_4)._Mflags, _Lr_1);
continue_0:;
_Li_3++;
}
break_0:;
}
void _Tcp1_Tstmt_space_Frd_3(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1, struct _Tcp1_Tstmt_space* _Lparent_2) {
uint32_t _Llvar_c_3;
(*_Lspace_0)._Mparent = _Lparent_2;
(*_Lspace_0)._Mstmt_first = NULL;
(*_Lspace_0)._Mstmt_last = NULL;
_Llvar_c_3 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lr_1)));
(*_Lspace_0)._Mlvar_c = _Llvar_c_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Lspace_0)._Mlvar_v, _Llvar_c_3);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Llvar_c_3; i > 0; ) {
i --;
_Tcp1_Tlvar_Frd_2(&(*_Lspace_0)._Mlvar_v[_Li_4], _Lr_1);
continue_0:;
_Li_4++;
}
break_0:;
while(1) {
_Tcp1_Tstmt_type _Ltype_5;
uint32_t _Lbegin_row_8;
uint32_t _Lbegin_col_9;
uint32_t _Lend_row_10;
uint32_t _Lend_col_11;
_Tcp1_Tstmt_type_Frd_2(&_Ltype_5, _Lr_1);
if(_Ltype_5 == _Tcp1_Tstmt_type_Cnil) {
goto break_1;
}
if(_Tcp1_Cdebug_rd_wr) {
if(_Tcp1_Trdr_Fn1_1(_Lr_1) != 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Invalid statement start in the parser output. Regenerate it with cp1-parse.\012", 76u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
GP_RETURN((void)0, gp_reject,);
}
}
_Lbegin_row_8 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lr_1)));
_Lbegin_col_9 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lr_1)));
_Lend_row_10 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lr_1)));
_Lend_col_11 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lr_1)));
_Tcp1_Gctx_begin_row = _Lbegin_row_8;
_Tcp1_Gctx_begin_col = _Lbegin_col_9;
_Tcp1_Gctx_end_row = _Lend_row_10;
_Tcp1_Gctx_end_col = _Lend_col_11;
switch(_Ltype_5) {
case _Tcp1_Tstmt_type_Cbreak:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_break_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Ccontinue:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_continue_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cexpr:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_expr_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cif:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_if_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cif_elif:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_if_elif_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cif_else:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_if_else_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cif_end:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_if_end_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cloop:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_loop_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cloop_end:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_loop_end_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Creturn:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_return_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cspace:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_space_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cswitch:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_switch_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Ccase:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_case_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Ccase_end:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_case_end_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cdefault:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_default_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cdefault_end:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_default_end_2,_Lspace_0, _Lr_1);
break;
case _Tcp1_Tstmt_type_Cswitch_end:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_switch_end_2,_Lspace_0, _Lr_1);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "Unknown statement kind '", 24u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tstmt_type_Fcp1_name_1(_Ltype_5), &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "' in the parser output. Check the cp1-parse version.\012", 53u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_15);
GP_RETURN((void)0, gp_reject,);
break;
}
if(_Tcp1_Cdebug_rd_wr) {
if(_Tcp1_Trdr_Fn1_1(_Lr_1) != 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tlibcp1_Fstdout_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "Invalid statement end in the parser output. Regenerate it with cp1-parse.\012", 74u, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_17);
GP_RETURN((void)0, gp_reject,);
}
}
continue_1:;
}
break_1:;
}
bool _Tcp1_Tstmt_Fprocess_1(struct _Tcp1_Tstmt* _Ls_0) {
bool _Lok_1;
_Lok_1 = ((bool)(false));
if((*_Ls_0)._Mbegin_row != 0) {
gp_location(_Tcp1_Tfile_Fpath_1((*_Tcp1_Gctx_func)._Mfile), (*_Ls_0)._Mbegin_row, (*_Ls_0)._Mbegin_col);
}
_Tcp1_Gctx_begin_row = (*_Ls_0)._Mbegin_row;
_Tcp1_Gctx_begin_col = (*_Ls_0)._Mbegin_col;
_Tcp1_Gctx_end_row = (*_Ls_0)._Mend_row;
_Tcp1_Gctx_end_col = (*_Ls_0)._Mend_col;
switch((*_Ls_0)._Mtype) {
case _Tcp1_Tstmt_type_Cbreak:;
_Tcp1_Tstmt_Fprocess_break_2(_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Ccontinue:;
_Tcp1_Tstmt_Fprocess_continue_2(_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cexpr:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_expr_2,_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cif:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_if_2,_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cif_elif:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_if_elif_2,_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cif_else:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_if_else_2,_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cif_end:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_if_end_2,_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cloop:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_loop_2,_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cloop_end:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_loop_end_2,_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Creturn:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_return_2,_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cspace:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_space_2,_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cswitch:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_switch_2,_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Ccase:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_case_2,_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Ccase_end:;
_Tcp1_Tstmt_Fprocess_case_end_2(_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cdefault:;
_Tcp1_Tstmt_Fprocess_default_2(_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cdefault_end:;
_Tcp1_Tstmt_Fprocess_default_end_2(_Ls_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cswitch_end:;
_Tcp1_Tstmt_Fprocess_switch_end_2(_Ls_0, &_Lok_1);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Unsupported statement '", 23u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tstmt_type_Fcp1_name_1((*_Ls_0)._Mtype), &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "' in function '", 15u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Tcp1_Gctx_func)._Mdecl._Mname, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "'.\012", 3u, &_L_6);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
break;
}
if((!_Lok_1 && !gp_has_detail())) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "Cannot check statement '", 24u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tstmt_type_Fcp1_name_1((*_Ls_0)._Mtype), &_L_13, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "' in function '", 15u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Tcp1_Gctx_func)._Mdecl._Mname, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "'.\012", 3u, &_L_12);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
}
bool ret_50_7 = _Lok_1;
return ret_50_7;
}
static inline struct _Tcp1_Tlvar_data* _Tcp1_Tlvar_Fptr_1(_Tcp1_Tlvar _Ll_0) {
struct _Tcp1_Tlvar_data* ret_58_10 = &(*_Tcp1_Gctx_func)._Mlvar_v[_Ll_0];
return ret_58_10;
}
void _Tcp1_Foutput_reserve_1(uint32_t _Llen_0) {
if(_Llen_0 <= (_Tcp1_Goutput_cap - output_len)) {
return;
}
while(_Llen_0 > (_Tcp1_Goutput_cap - output_len)) {
if(_Tcp1_Goutput_cap >= 0x40000000) {
GP_RETURN((void)0, gp_fail,"Generated C exceeds 1 GiB");
}
_Tcp1_Goutput_cap *= 2;
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tlibc_Frealloc_arr_2,output_data, _Tcp1_Goutput_cap);
}
void _Tcp1_Tstruct_Foutput_1(_Tcp1_Tstruct _Ls_i_0) {
uint32_t _Lnum_1;
uint32_t _Ln3_2;
int32_t _Ln17_3;
struct _Tcp1_Tstruct_data* _Ls_4;
_Tcp1_Tat _Ls_at_5;
_Tcp1_Tfile _Ls_file_6;
uint32_t _Ls_row_7;
uint32_t _Ls_col_8;
_Lnum_1 = ((uint32_t)(((uint32_t)(_Ls_i_0))));
_Ln3_2 = ((uint32_t)((_Lnum_1 >> 3)));
_Ln17_3 = ((int32_t)((1 << (_Lnum_1 & 7))));
if((_Tcp1_Gstruct_is_outputted[_Ln3_2] & _Ln17_3) != 0) {
return;
}
_Tcp1_Gstruct_is_outputted[_Ln3_2] |= _Ln17_3;
_Ls_4 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1(_Ls_i_0)));
_Ls_at_5 = ((_Tcp1_Tat)((*_Ls_4)._Mat));
_Ls_file_6 = ((_Tcp1_Tfile)((*_Ls_4)._Mfile));
_Ls_row_7 = ((uint32_t)((*_Ls_4)._Mbegin_row));
_Ls_col_8 = ((uint32_t)((*_Ls_4)._Mbegin_col));
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = (*_Ls_4)._Mfvar_c; i > 0; ) {
i --;
(*_Ls_4)._Mfvar_v[_Li_9]._Mdecl._Mtype = GP_VALUE((void)0, _Tcp1_Fat_validate_5,(*_Ls_4)._Mfvar_v[_Li_9]._Mdecl._Mtype, _Ls_at_5, _Ls_file_6, _Ls_row_7, _Ls_col_8);
if(!GP_VALUE((void)0, _Tcp1_Tdecl_var_data_Fprocess_5,&(*_Ls_4)._Mfvar_v[_Li_9]._Mdecl, _Ls_file_6, _Ls_row_7, _Ls_col_8, _Ls_at_5)) {
GP_RETURN((void)0, gp_reject,);
return;
}
continue_0:;
_Li_9++;
}
break_0:;
if((*_Ls_4)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Ls_4)._Minclude);
}
if(((*_Ls_4)._Mflags & _Tcp1_Tstruct_flags_Cno_decl) == _Tcp1_Tstruct_flags_C0) {
_Tcp1_Gstruct_outputted_v[_Tcp1_Gstruct_outputted_c++] = _Ls_i_0;
}
}
void _Tcp1_Tenum_Foutput_1(_Tcp1_Tenum _Le_i_0) {
uint32_t _Lnum_1;
uint32_t _Ln3_2;
int32_t _Ln17_3;
struct _Tcp1_Tenum_data* _Le_4;
_Lnum_1 = ((uint32_t)(((uint32_t)(_Le_i_0))));
_Ln3_2 = ((uint32_t)((_Lnum_1 >> 3)));
_Ln17_3 = ((int32_t)((1 << (_Lnum_1 & 7))));
if((_Tcp1_Genum_is_outputted[_Ln3_2] & _Ln17_3) != 0) {
return;
}
_Tcp1_Genum_is_outputted[_Ln3_2] |= _Ln17_3;
_Le_4 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1(_Le_i_0)));
GP_TRY((void)0, _Tcp1_Tat_Foutput_4,(*_Le_4)._Mbase_type, (*_Le_4)._Mfile, (*_Le_4)._Mbegin_row, (*_Le_4)._Mbegin_col);
if((*_Le_4)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Le_4)._Minclude);
}
_Tcp1_Genum_outputted_v[_Tcp1_Genum_outputted_c++] = _Le_i_0;
}
bool _Tcp1_Texpr_i_Fprocess_1(_Tcp1_Texpr_i _Le_0) {
struct _Tcp1_Texpr* _Lexpr_3;
bool _Lok_11;
if(_Le_0 == _Tcp1_Texpr_i_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
_Tlibcp1_Fstdout_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_2, "Expected an expression, but the parser supplied none.\012", 54u, &_L_1);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_2);
GP_RETURN(0, gp_reject,);
bool ret_212_10 = false;
return ret_212_10;
}
_Lexpr_3 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
if((*_Lexpr_3)._Mstate == _Tcp1_Texpr_state_Cdone) {
bool ret_215_32 = true;
return ret_215_32;
}
if((*_Lexpr_3)._Mstate == _Tcp1_Texpr_state_Cvisiting) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tlibcp1_Fstdout_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Tcp1_Gctx_func)._Mfile, &_L_10, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_row, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_col, &_L_10, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Circular expression dependency\012", 33u, &_L_9);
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
(*_Lexpr_3)._Mstate = _Tcp1_Texpr_state_Cvisiting;
_Lok_11 = ((bool)(false));
switch((*_Lexpr_3)._Mtype) {
case _Tcp1_Texpr_type_Cassign:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_assign_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cbool:;
_Tcp1_Texpr_i_Fprocess_bool_2(_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cbools:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_bools_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cmethod:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_method_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cfunc:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_func_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Ccast_fast:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_cast_fast_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cchar:;
_Tcp1_Texpr_i_Fprocess_char_2(_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Ccompare:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_compare_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Ccvar:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_cvar_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cfvar:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_fvar_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cgvar:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_gvar_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cindex:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_index_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cint:;
_Tcp1_Texpr_i_Fprocess_int_2(_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Clvar:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_lvar_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cmath:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_math_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cnull:;
_Tcp1_Texpr_i_Fprocess_null_2(_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cref:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_ref_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Csize_of_type:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_size_of_type_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Csoa_field:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_soa_field_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cstr:;
_Tcp1_Texpr_i_Fprocess_str_2(_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cunary:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_unary_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cmetamethod:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_metamethod_2,_Lexpr_3, &_Lok_11);
break;
case _Tcp1_Texpr_type_Cmetafunc:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_metafunc_2,_Lexpr_3, &_Lok_11);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "Unsupported expression '", 24u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Texpr_type_Fcp1_name_1((*_Lexpr_3)._Mtype), &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "'.\012", 3u, &_L_14);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_15);
GP_RETURN(0, gp_reject,);
bool ret_226_13 = false;
return ret_226_13;
break;
}
if(!_Lok_11) {
if(!gp_has_detail()) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "Cannot resolve expression '", 27u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Texpr_type_Fcp1_name_1((*_Lexpr_3)._Mtype), &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "'.\012", 3u, &_L_18);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
}
GP_RETURN(0, gp_reject,);
}
(*_Lexpr_3)._Mstate = _Tcp1_Texpr_state_Cdone;
bool ret_236_7 = true;
return ret_236_7;
}
char* _Tcp1_Tid_Fc_name_1(_Tcp1_Tid _Lid_0) {
char* _Lc_name_1;
uint8_t _Llen_2;
char* _Lstr_3;
_Lc_name_1 = ((char*)(_Tcp1_Gid_c_name_v[_Lid_0]));
if(_Lc_name_1 != NULL) {
char* ret_937_27 = _Lc_name_1;
return ret_937_27;
}
_Llen_2 = ((uint8_t)(_Tcp1_Gid_len_v[_Lid_0]));
_Lstr_3 = ((char*)(_Tcp1_Gid_str_v[_Lid_0]));
_Lc_name_1 = GP_VALUE(0, qalloc,_Llen_2 + 1);
_Tcp1_Gid_c_name_v[_Lid_0] = _Lc_name_1;
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Llen_2; i > 0; ) {
i --;
char _Lc_5;
_Lc_5 = ((char)(_Lstr_3[_Li_4]));
if((((_Lc_5 >= 'a') && (_Lc_5 <= 'z')) || ((_Lc_5 >= 'A') && (_Lc_5 <= 'Z')) || ((_Lc_5 >= '0') && (_Lc_5 <= '9')))) {
_Lc_name_1[_Li_4] = _Lstr_3[_Li_4];
} else {
_Lc_name_1[_Li_4] = '_';
}
continue_0:;
_Li_4++;
}
break_0:;
_Lc_name_1[_Llen_2] = '\000';
char* ret_951_7 = _Lc_name_1;
return ret_951_7;
}
static inline struct _Tcp1_Texpr* _Tcp1_Texpr_i_Fptr_1(_Tcp1_Texpr_i _Le_0) {
struct _Tcp1_Texpr* ret_92_7 = _Tcp1_Gexpr_v[_Le_0];
return ret_92_7;
}
static inline void _Tcp1_Texpr_i_Fwrite_assign_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_assign* _Le_1;
struct _Tcp1_Texpr* _Le_right_2;
struct _Tcp1_Texpr* _Le_left_38;
_Le_1 = ((struct _Tcp1_Texpr_assign*)(_Lexpr_0));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
if((*_Le_1)._Mis_overload) {
return;
}
_Le_right_2 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1((*_Le_1)._Mright)));
if((((*_Le_1)._Mtype == _Tcp1_Tassign_Ceq) && ((*_Le_right_2)._Mtype == _Tcp1_Texpr_type_Cref))) {
struct _Tcp1_Texpr* _Le_left_3;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Le_left_3 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1((*_Le_1)._Mleft)));
if((((*_Le_1)._Mtype == _Tcp1_Tassign_Ceq) && ((*_Le_left_3)._Mtype == _Tcp1_Texpr_type_Clvar))) {
struct _Tcp1_Texpr_lvar* _Llvar_4;
_Llvar_4 = ((struct _Tcp1_Texpr_lvar*)(_Le_left_3));
if((*_Llvar_4)._Mdecl) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
struct _Tcp1_Tdecl_var_data* _Lld_7;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, " = ((", 5u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
_Lld_7 = ((struct _Tcp1_Tdecl_var_data*)((&(*_Tcp1_Tlvar_Fptr_1((*_Llvar_4)._Mlvar))._Mdecl)));
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Lld_7)._Mtype, &(*_Lld_7)._Mtype_info, 0 - (*_Lld_7)._Msize_c);
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ")((void*)(", 10u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ")))", 3u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
return;
}
}
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, " = ((void*)", 11u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
_Tcp1_Foutput_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(')', &_L_15, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_output_1(&_L_15);
return;
}
switch((*_Le_1)._Mtype) {
case _Tcp1_Tassign_Ceq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tcp1_Foutput_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, " = ", 3u, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_output_1(&_L_17);
break;
case _Tcp1_Tassign_Ccolon_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tcp1_Foutput_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, " = ", 3u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_output_1(&_L_19);
break;
case _Tcp1_Tassign_Cplus_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tcp1_Foutput_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, " += ", 4u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_output_1(&_L_21);
break;
case _Tcp1_Tassign_Cminus_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
_Tcp1_Foutput_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, " -= ", 4u, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_output_1(&_L_23);
break;
case _Tcp1_Tassign_Cmul_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
_Tcp1_Foutput_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, " *= ", 4u, &_L_24);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_25);
_Tlibcp1_Tfmt_Ff_output_1(&_L_25);
break;
case _Tcp1_Tassign_Cdiv_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt _L_27 = {0};
_Tcp1_Foutput_1(&_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_27, " /= ", 4u, &_L_26);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_27);
_Tlibcp1_Tfmt_Ff_output_1(&_L_27);
break;
case _Tcp1_Tassign_Clshift_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt _L_29 = {0};
_Tcp1_Foutput_1(&_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, " <<= ", 5u, &_L_28);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_29);
_Tlibcp1_Tfmt_Ff_output_1(&_L_29);
break;
case _Tcp1_Tassign_Crshift_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tcp1_Foutput_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, " >>= ", 5u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_output_1(&_L_31);
break;
case _Tcp1_Tassign_Cand_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
_Tcp1_Foutput_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, " &= ", 4u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_output_1(&_L_33);
break;
case _Tcp1_Tassign_Cor_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tcp1_Foutput_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, " |= ", 4u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_output_1(&_L_35);
break;
case _Tcp1_Tassign_Cxor_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
_Tcp1_Foutput_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, " ^= ", 4u, &_L_36);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_output_1(&_L_37);
break;
}
_Le_left_38 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1((*_Le_1)._Mleft)));
if((((*_Le_1)._Mtype == _Tcp1_Tassign_Ceq) && ((*_Le_left_38)._Mtype == _Tcp1_Texpr_type_Clvar))) {
struct _Tcp1_Texpr_lvar* _Llvar_39;
_Llvar_39 = ((struct _Tcp1_Texpr_lvar*)(_Le_left_38));
if((*_Llvar_39)._Mdecl) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
struct _Tcp1_Tdecl_var_data* _Lld_42;
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_45 = {0};
struct _Tlibcp1_Tfmt _L_46 = {0};
_Tcp1_Foutput_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, "((", 2u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_output_1(&_L_41);
_Lld_42 = ((struct _Tcp1_Tdecl_var_data*)((&(*_Tcp1_Tlvar_Fptr_1((*_Llvar_39)._Mlvar))._Mdecl)));
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Lld_42)._Mtype, &(*_Lld_42)._Mtype_info, 0 - (*_Lld_42)._Msize_c);
_Tcp1_Foutput_1(&_L_44);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, ")(", 2u, &_L_43);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_44);
_Tlibcp1_Tfmt_Ff_output_1(&_L_44);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
_Tcp1_Foutput_1(&_L_46);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_46, "))", 2u, &_L_45);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_45, &_L_46);
_Tlibcp1_Tfmt_Ff_output_1(&_L_46);
return;
}
}
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
}
static inline void _Tcp1_Texpr_i_Fwrite_bool_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_bool* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_bool*)(_Lexpr_0));
if((*_Le_1)._Mvalue) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "true", 4u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "false", 5u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
}
}
static inline void _Tcp1_Texpr_i_Fwrite_bools_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_bools* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_bools*)(_Lexpr_0));
if((*_Le_1)._Mis_overload) {
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
return;
}
switch((*_Le_1)._Mtype) {
case _Tcp1_Tbools_Cand:;
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, " && ", 4u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = (*_Le_1)._Mitem_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
struct _Tcp1_Texpr_bools_item* _Litem_9;
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, " && ", 4u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
_Litem_9 = ((struct _Tcp1_Texpr_bools_item*)((&(*_Le_1)._Mitem_v[_Li_6])));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Litem_9)._Mexpr, &(*_Litem_9)._Mval);
continue_0:;
_Li_6++;
}
break_0:;
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(')', &_L_11, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
break;
case _Tcp1_Tbools_Cor:;
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_13, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, " || ", 4u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_output_1(&_L_15);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
int32_t _Li_16;
_Li_16 = ((int32_t)(0));
for(int i = (*_Le_1)._Mitem_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
struct _Tcp1_Texpr_bools_item* _Litem_19;
_Tcp1_Foutput_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, " || ", 4u, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_output_1(&_L_18);
_Litem_19 = ((struct _Tcp1_Texpr_bools_item*)((&(*_Le_1)._Mitem_v[_Li_16])));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Litem_19)._Mexpr, &(*_Litem_19)._Mval);
continue_1:;
_Li_16++;
}
break_1:;
_Tcp1_Foutput_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(')', &_L_21, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_21);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_output_1(&_L_21);
break;
}
}
static inline void _Tcp1_Texpr_i_Fwrite_method_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_method* _Le_1;
struct _Tcp1_Tdecl_func* _Lf_2;
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
bool _Lfirst_5;
int32_t _Li_6;
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Le_1 = ((struct _Tcp1_Texpr_method*)(_Lexpr_0));
_Lf_2 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Le_1)._Mfunc_idx)));
GP_TRY((void)0, _Tcp1_Tdecl_func_Fwrite_1,_Lf_2);
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_4, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
_Lfirst_5 = ((bool)(true));
_Li_6 = ((int32_t)(0));
for(int i = (*_Lf_2)._Mthis_idx; i > 0; ) {
i --;
struct _Tcp1_Tcarg* _Lca_9;
if(_Lfirst_5) {
_Lfirst_5 = false;
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ", ", 2u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
}
_Lca_9 = ((struct _Tcp1_Tcarg*)((&(*_Le_1)._Mcarg_v[_Li_6])));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lca_9)._Mexpr, &(*_Lca_9)._Mvalue);
continue_0:;
_Li_6++;
}
break_0:;
if(_Lfirst_5) {
_Lfirst_5 = false;
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ", ", 2u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
}
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mthis, &(*_Le_1)._Mthis_value);
for(int i = (*_Le_1)._Mcarg_c - (*_Lf_2)._Mthis_idx; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
struct _Tcp1_Tcarg* _Lca_14;
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ", ", 2u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
_Lca_14 = ((struct _Tcp1_Tcarg*)((&(*_Le_1)._Mcarg_v[_Li_6])));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lca_14)._Mexpr, &(*_Lca_14)._Mvalue);
continue_1:;
_Li_6++;
}
break_1:;
_Tcp1_Foutput_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(')', &_L_16, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_output_1(&_L_16);
}
static inline void _Tcp1_Texpr_i_Fwrite_func_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_func* _Le_1;
struct _Tcp1_Tdecl_func* _Lf_2;
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Le_1 = ((struct _Tcp1_Texpr_func*)(_Lexpr_0));
_Lf_2 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Le_1)._Mfunc_idx)));
GP_TRY((void)0, _Tcp1_Tdecl_func_Fwrite_1,_Lf_2);
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_4, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = (*_Le_1)._Mcarg_c; i > 0; ) {
i --;
if(_Li_5 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ", ", 2u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
}
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mcarg_v[_Li_5]._Mexpr, &(*_Le_1)._Mcarg_v[_Li_5]._Mvalue);
continue_0:;
_Li_5++;
}
break_0:;
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(')', &_L_9, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
}
static inline void _Tcp1_Texpr_i_Fwrite_metafunc_1(struct _Tcp1_Texpr* _Lexpr_0) {
int32_t _Li_1;
struct _Tcp1_Texpr_meta_func* _Le_2;
struct _Tcp1_Texpr_func* _Le_func_3;
struct _Tcp1_Tdecl_func* _Lf_4;
uint8_t _Larg_c_5;
_Li_1 = ((int32_t)(0));
_Le_2 = ((struct _Tcp1_Texpr_meta_func*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Le_2)._Mexpr_v[_Li_1]);
_Le_func_3 = ((struct _Tcp1_Texpr_func*)(_Tcp1_Texpr_i_Fptr_1((*_Le_2)._Mexpr_v[_Li_1])));
_Lf_4 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Le_func_3)._Mfunc_idx)));
_Li_1++;
_Larg_c_5 = ((uint8_t)(((((*_Le_2)._Mexpr_c - 1) >> 1) - 1)));
for(int i = _Larg_c_5 + 1; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ";\012", 2u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Le_2)._Mexpr_v[_Li_1]);
continue_0:;
_Li_1++;
}
break_0:;
if((*_Lf_4)._Mmeta_method_prefix2 != _Tcp1_Tid_Cnil) {
for(int i = _Larg_c_5 + 1; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ";\012", 2u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Le_2)._Mexpr_v[_Li_1]);
continue_1:;
_Li_1++;
}
break_1:;
}
}
static inline void _Tcp1_Texpr_i_Fwrite_char_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_char* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_char*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Fwrite_char_1,(*_Le_1)._Mvalue);
}
static inline void _Tcp1_Texpr_i_Fwrite_compare_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_compare* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_compare*)(_Lexpr_0));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
if((*_Le_1)._Mis_overload) {
return;
}
switch((*_Le_1)._Mtype) {
case _Tcp1_Tcompare_Ceq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, " == ", 4u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
break;
case _Tcp1_Tcompare_Cnot_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, " != ", 4u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
break;
case _Tcp1_Tcompare_Clt:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, " < ", 3u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
break;
case _Tcp1_Tcompare_Cle:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, " <= ", 4u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
break;
case _Tcp1_Tcompare_Cgt:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, " > ", 3u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
break;
case _Tcp1_Tcompare_Cge:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, " >= ", 4u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
break;
}
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
}
static inline void _Tcp1_Texpr_i_Fwrite_cvar_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_cvar* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_cvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tcvar_Fwrite_1,(*_Le_1)._Mcvar);
}
static inline void _Tcp1_Texpr_i_Fwrite_fvar_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_fvar* _Le_1;
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Le_1 = ((struct _Tcp1_Texpr_fvar*)(_Lexpr_0));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mexpr, &(*_Le_1)._Mval);
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('.', &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_fvar_1,&(*_Tcp1_Tstruct_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Le_1)._Mval._Mtype))._Mdecl._Mstructt))._Mfvar_v[(*_Le_1)._Mfvar]._Mdecl);
}
static inline void _Tcp1_Texpr_i_Fwrite_gvar_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_gvar* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_gvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tgvar_Fwrite_1,(*_Le_1)._Mgvar);
}
static inline void _Tcp1_Texpr_i_Fwrite_index_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_index* _Le_1;
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Le_1 = ((struct _Tcp1_Texpr_index*)(_Lexpr_0));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('[', &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(']', &_L_5, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
}
static inline void _Tcp1_Texpr_i_Fwrite_int_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_int_data* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_int_data*)(_Lexpr_0));
switch((*_Le_1)._Mtype) {
case _Tcp1_Texpr_int_Ci32:;
struct _Tlibcp1_Tfmt_Tf_i32 _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2((*_Le_1)._Mvalue._Mi32, &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
break;
case _Tcp1_Texpr_int_Cu32:;
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Le_1)._Mvalue._Mu32, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('u', &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
break;
case _Tcp1_Texpr_int_Cf32:;
GP_TRY((void)0, _Tcp1_Fwrite_float_2,((double)((*_Le_1)._Mvalue._Mf32)), "%#.9gf");
break;
case _Tcp1_Texpr_int_Cf64:;
GP_TRY((void)0, _Tcp1_Fwrite_float_2,(*_Le_1)._Mvalue._Mf64, "%#.17g");
break;
case _Tcp1_Texpr_int_Coct:;
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32_base _L_8 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tcp1_Foutput_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('0', &_L_10, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_3((*_Le_1)._Mvalue._Mu32, _Tlibcp1_Tfmt_Tu32_base_Coct, &_L_10, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_base_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Ff_output_1(&_L_10);
break;
case _Tcp1_Texpr_int_Chex:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u32_base _L_12 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tcp1_Foutput_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "0x", 2u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_3((*_Le_1)._Mvalue._Mu32, _Tlibcp1_Tfmt_Tu32_base_Chex, &_L_14, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_base_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Ff_output_1(&_L_14);
break;
case _Tcp1_Texpr_int_Cu64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u64 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Tcp1_Foutput_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, "UINT64_C(", 9u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu64_1_2((*_Le_1)._Mvalue._Mu64, &_L_18, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, ")", 1u, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_18);
_Tlibcp1_Tfmt_Tf_u64_Ff_2(&_L_16, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_output_1(&_L_18);
break;
}
}
static inline void _Tcp1_Texpr_i_Fwrite_lvar_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_lvar* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_lvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_lvar_2,&(*_Tcp1_Tlvar_Fptr_1((*_Le_1)._Mlvar))._Mdecl, (*_Le_1)._Mlvar);
}
static inline void _Tcp1_Texpr_i_Fwrite_math_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_math* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_math*)(_Lexpr_0));
if((*_Le_1)._Mis_overload) {
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
return;
}
switch((*_Le_1)._Mtype) {
case _Tcp1_Tmath_Cadd:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, " + ", 3u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Le_1)._Mitem_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, " + ", 3u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mitem_v[_Li_4]._Mexpr, &(*_Le_1)._Mitem_v[_Li_4]._Mval);
continue_0:;
_Li_4++;
}
break_0:;
break;
case _Tcp1_Tmath_Csub:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, " - ", 3u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = (*_Le_1)._Mitem_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, " - ", 3u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mitem_v[_Li_9]._Mexpr, &(*_Le_1)._Mitem_v[_Li_9]._Mval);
continue_1:;
_Li_9++;
}
break_1:;
break;
case _Tcp1_Tmath_Cmul:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, " * ", 3u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
int32_t _Li_14;
_Li_14 = ((int32_t)(0));
for(int i = (*_Le_1)._Mitem_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tcp1_Foutput_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, " * ", 3u, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_output_1(&_L_16);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mitem_v[_Li_14]._Mexpr, &(*_Le_1)._Mitem_v[_Li_14]._Mval);
continue_2:;
_Li_14++;
}
break_2:;
break;
case _Tcp1_Tmath_Cdiv:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, " / ", 3u, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_output_1(&_L_18);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
int32_t _Li_19;
_Li_19 = ((int32_t)(0));
for(int i = (*_Le_1)._Mitem_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tcp1_Foutput_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, " / ", 3u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_output_1(&_L_21);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mitem_v[_Li_19]._Mexpr, &(*_Le_1)._Mitem_v[_Li_19]._Mval);
continue_3:;
_Li_19++;
}
break_3:;
break;
case _Tcp1_Tmath_Cmod:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, " % ", 3u, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_output_1(&_L_23);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
int32_t _Li_24;
_Li_24 = ((int32_t)(0));
for(int i = (*_Le_1)._Mitem_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
_Tcp1_Foutput_1(&_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, " % ", 3u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_26);
_Tlibcp1_Tfmt_Ff_output_1(&_L_26);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mitem_v[_Li_24]._Mexpr, &(*_Le_1)._Mitem_v[_Li_24]._Mval);
continue_4:;
_Li_24++;
}
break_4:;
break;
case _Tcp1_Tmath_Clshift:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, " << ", 4u, &_L_27);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_output_1(&_L_28);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
break;
case _Tcp1_Tmath_Crshift:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt _L_30 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_30);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, " >> ", 4u, &_L_29);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_30);
_Tlibcp1_Tfmt_Ff_output_1(&_L_30);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
break;
case _Tcp1_Tmath_Cand:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_31 = {0};
struct _Tlibcp1_Tfmt _L_32 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_32);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, " & ", 3u, &_L_31);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_31, &_L_32);
_Tlibcp1_Tfmt_Ff_output_1(&_L_32);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
int32_t _Li_33;
_Li_33 = ((int32_t)(0));
for(int i = (*_Le_1)._Mitem_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tcp1_Foutput_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, " & ", 3u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_output_1(&_L_35);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mitem_v[_Li_33]._Mexpr, &(*_Le_1)._Mitem_v[_Li_33]._Mval);
continue_5:;
_Li_33++;
}
break_5:;
break;
case _Tcp1_Tmath_Cor:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, " | ", 3u, &_L_36);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_output_1(&_L_37);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
int32_t _Li_38;
_Li_38 = ((int32_t)(0));
for(int i = (*_Le_1)._Mitem_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_39 = {0};
struct _Tlibcp1_Tfmt _L_40 = {0};
_Tcp1_Foutput_1(&_L_40);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_40, " | ", 3u, &_L_39);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_40);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_39, &_L_40);
_Tlibcp1_Tfmt_Ff_output_1(&_L_40);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mitem_v[_Li_38]._Mexpr, &(*_Le_1)._Mitem_v[_Li_38]._Mval);
continue_6:;
_Li_38++;
}
break_6:;
break;
case _Tcp1_Tmath_Cxor:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt _L_42 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mleft, &(*_Le_1)._Mleft_val);
_Tcp1_Foutput_1(&_L_42);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_42, " ^ ", 3u, &_L_41);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_42);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_42);
_Tlibcp1_Tfmt_Ff_output_1(&_L_42);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mright, &(*_Le_1)._Mright_val);
int32_t _Li_43;
_Li_43 = ((int32_t)(0));
for(int i = (*_Le_1)._Mitem_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
_Tcp1_Foutput_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, " ^ ", 3u, &_L_44);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_output_1(&_L_45);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mitem_v[_Li_43]._Mexpr, &(*_Le_1)._Mitem_v[_Li_43]._Mval);
continue_7:;
_Li_43++;
}
break_7:;
break;
}
}
static inline void _Tcp1_Texpr_i_Fwrite_null_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_null* _Le_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Le_1 = ((struct _Tcp1_Texpr_null*)(_Lexpr_0));
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "NULL", 4u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
}
static inline void _Tcp1_Texpr_i_Fwrite_ref_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_ref* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_ref*)(_Lexpr_0));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mexpr, &(*_Le_1)._Mval);
}
static inline void _Tcp1_Texpr_i_Fwrite_size_of_type_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_size_of_type* _Le_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Le_1 = ((struct _Tcp1_Texpr_size_of_type*)(_Lexpr_0));
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "sizeof(", 7u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_TRY((void)0, _Tcp1_Tat_Fwrite_1,(*_Le_1)._Mtype);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(')', &_L_5, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
}
static inline void _Tcp1_Texpr_i_Fwrite_soa_field_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_soa_field* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_soa_field*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_index_1,_Tcp1_Texpr_i_Fptr_1((*_Le_1)._Mexpr2));
}
static inline void _Tcp1_Texpr_i_Fwrite_str_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_str* _Le_1;
struct _Tcp1_Texpr_str_node* _Ln_2;
_Le_1 = ((struct _Tcp1_Texpr_str*)(_Lexpr_0));
_Ln_2 = ((struct _Tcp1_Texpr_str_node*)((*_Le_1)._Mfirst));
while(1) {
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
if((*_Ln_2)._Mmacro) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3((*_Ln_2)._Mbuf, (*_Ln_2)._Mlen, &_L_5, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
} else {
GP_TRY((void)0, _Tcp1_Fwrite_str_node_2,(*_Ln_2)._Mlen, (*_Ln_2)._Mbuf);
}
_Ln_2 = (*_Ln_2)._Mnext;
if(_Ln_2 == NULL) {
goto break_0;
}
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_7, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
continue_0:;
}
break_0:;
}
static inline void _Tcp1_Texpr_i_Fwrite_unary_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_unary* _Le_1;
_Le_1 = ((struct _Tcp1_Texpr_unary*)(_Lexpr_0));
switch((*_Le_1)._Mtype) {
case _Tcp1_Tunary_Cneg:;
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('-', &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mexpr, &(*_Le_1)._Mval);
break;
case _Tcp1_Tunary_Cinc:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mexpr, &(*_Le_1)._Mval);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "++", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
break;
case _Tcp1_Tunary_Cdec:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mexpr, &(*_Le_1)._Mval);
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "--", 2u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
break;
case _Tcp1_Tunary_Cnot:;
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('!', &_L_9, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_1)._Mexpr, &(*_Le_1)._Mval);
break;
}
}
bool _Tcp1_Texpr_i_Fwrite_value_2(_Tcp1_Texpr_i _Le_0, struct _Tcp1_Tvalue* _Lv_1) {
struct _Tcp1_Texpr* _Lexpr_2;
int8_t _Lref_3;
_Lexpr_2 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
_Lref_3 = ((int8_t)((*_Lv_1)._Mref));
if((*_Lv_1)._Mparen) {
if(_Lref_3 <= 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_5(&_L_6, "(&", 2u, 2, &_L_4);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_5(&_L_9, "(*******************************", 32u, _Lref_3, &_L_7);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
}
} else {
if(_Lref_3 <= 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tcp1_Foutput_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_5(&_L_12, "&", 1u, 1, &_L_10);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Ff_output_1(&_L_12);
} else if(_Lref_3 > 1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tcp1_Foutput_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_5(&_L_15, "*******************************", 31u, _Lref_3 - 1, &_L_13);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Ff_output_1(&_L_15);
}
}
if((*_Lexpr_2)._Mtype == _Tcp1_Texpr_type_Ccast_fast) {
struct _Tcp1_Texpr_cast_fast* _Le2_16;
_Le2_16 = ((struct _Tcp1_Texpr_cast_fast*)(_Lexpr_2));
GP_TRY(0, _Tcp1_Texpr_cast_fast_Fwrite_value_2,_Le2_16, _Lv_1);
} else {
GP_TRY(0, _Tcp1_Texpr_i_Fwrite_1,_Le_0);
}
if((*_Lv_1)._Mparen) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tcp1_Foutput_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_5(&_L_19, ")", 1u, 1, &_L_17);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Ff_output_1(&_L_19);
}
bool ret_121_7 = true;
return ret_121_7;
}
void _Tcp1_Ttype_info_Fcount_1(struct _Tcp1_Ttype_info* _Lti_0) {
uint8_t _Lstar_c_1;
_Lstar_c_1 = ((uint8_t)((*_Lti_0)._Marray_c));
uint8_t _Li_2;
_Li_2 = ((uint8_t)((*_Lti_0)._Marray_c));
for(int i = _Li_2 + 1; i > 0; ) {
i --;
_Lstar_c_1 += (*_Lti_0)._Mref_v[_Li_2];
_Li_2 -= 1;
continue_0:;
}
break_0:;
(*_Lti_0)._Mstar_c = _Lstar_c_1;
}
bool _Tcp1_Tat_Fwrite_type_1(_Tcp1_Tat _Ltd_0) {
GP_TRY(0, _Tcp1_Tat_Fwrite_1,_Ltd_0);
bool ret_609_7 = true;
return ret_609_7;
}
int32_t _Tcp1_Tat_Fcount_stars0_2(_Tcp1_Tat _Ltd_0, struct _Tcp1_Ttype_info* _Lti_1) {
int8_t ret_605_7 = (*_Lti_1)._Mstar_c + _Tcp1_Tat_Fpointer_1(_Ltd_0);
return ret_605_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_cstr_5(struct _Tlibcp1_Tfmt* _Lfmt_0, const char* _Lstr_1, int32_t _Llen_full_2, int32_t _Llen_3, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_4) {
(*_Lfmt_0)._Mcap += _Llen_3;
(*_Lf_4)._Mstr = _Lstr_1;
(*_Lf_4)._Mlen = _Llen_3;
}
void _Tcp1_Tdecl_var_data_Fwrite_lvar_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, _Tcp1_Tlvar _Llvar_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "_L", 2u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lvd_0)._Mname), &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('_', &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(((uint32_t)(_Llvar_1)), &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
}
void _Tcp1_Tstmt_Fwrite_1(struct _Tcp1_Tstmt* _Ls_0) {
switch((*_Ls_0)._Mtype) {
case _Tcp1_Tstmt_type_Cbreak:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_break_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Ccontinue:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_continue_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cexpr:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_expr_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cif:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_if_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cif_elif:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_if_elif_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cif_else:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_if_else_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cif_end:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_if_end_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cloop:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_loop_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cloop_end:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_loop_end_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Creturn:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_return_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cspace:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_space_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cswitch:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_switch_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Ccase:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_case_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Ccase_end:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_case_end_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cdefault:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_default_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cdefault_end:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_default_end_1,_Ls_0);
break;
case _Tcp1_Tstmt_type_Cswitch_end:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_switch_end_1,_Ls_0);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tlibcp1_Fstdout_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "Cannot generate C for statement '", 33u, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tstmt_type_Fcp1_name_1((*_Ls_0)._Mtype), &_L_4, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "'.\012", 3u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_4);
GP_RETURN((void)0, gp_reject,);
break;
}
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
void _Tcp1_Tindex_Finsert_4(struct _Tcp1_Tindex* _Lm_0, uint32_t _Lpos_1, uint32_t _Lhash_2, uint32_t _Lrow_3) {
(*_Lm_0)._Mslots[_Lpos_1]._Mhash = _Lhash_2;
(*_Lm_0)._Mslots[_Lpos_1]._Mrow = _Lrow_3;
}
static inline uint32_t _Tcp1_Trdr_Fn_1(union _Tcp1_Trdr* _Lr_0) {
if(((*_Lr_0)._Mp1[0] & 1) != 0) {
uint8_t ret_72_34 = _Tcp1_Trdr_Fn1_1(_Lr_0) >> 1;
return ret_72_34;
}
uint32_t ret_73_10 = ((uint32_t)(_Tcp1_Trdr_FN_1(_Lr_0)));
return ret_73_10;
}
static inline uint8_t _Tcp1_Trdr_Fn1_1(union _Tcp1_Trdr* _Lr_0) {
uint8_t _Lval_1;
_Lval_1 = ((uint8_t)((*_Lr_0)._Mp1[0]));
(*_Lr_0)._Mpos++;
uint8_t ret_17_7 = _Lval_1;
return ret_17_7;
}
static inline void _Tcp1_Tname_type_Frd_2(_Tcp1_Tname_type* _Li_0, union _Tcp1_Trdr* _Lr_1) {
(*_Li_0) = ((_Tcp1_Tname_type)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
static inline void _Tcp1_Tbasic_type_id_Frd_2(_Tcp1_Tbasic_type_id* _Le_0, union _Tcp1_Trdr* _Lr_1) {
(*_Le_0) = ((_Tcp1_Tbasic_type_id)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
static inline _Tcp1_Tat _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id _Lt_0) {
_Tcp1_Tbasic_type_id ret_26_4 = _Lt_0;
return ret_26_4;
}
static inline void _Tcp1_Tat_Frd_2(_Tcp1_Tat* _Li_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Tat _Lidx_2;
_Lidx_2 = ((_Tcp1_Tat)((((_Tcp1_Tat)(_Tcp1_Trdr_Fn_1(_Lr_1) - 1)))));
if(_Lidx_2 == _Tcp1_Tat_Cnil) {
(*_Li_0) = _Tcp1_Tat_Cnil;
} else {
(*_Li_0) = _Tcp1_Gat_table[_Lidx_2];
}
}
static inline void _Tcp1_Tid_Frd_2(_Tcp1_Tid* _Lid_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Tid _Lidx_2;
_Lidx_2 = ((_Tcp1_Tid)((((_Tcp1_Tid)(_Tcp1_Trdr_Fn_1(_Lr_1) - 1)))));
if(_Lidx_2 == _Tcp1_Tid_Cnil) {
(*_Lid_0) = _Tcp1_Tid_Cnil;
} else {
(*_Lid_0) = _Tcp1_Gid_table[_Lidx_2];
}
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
static inline void _Tcp1_Tinclude_Frd_2(_Tcp1_Tinclude* _Li_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Tinclude _Lidx_2;
_Lidx_2 = ((_Tcp1_Tinclude)((((_Tcp1_Tinclude)(_Tcp1_Trdr_Fn_1(_Lr_1) - 1)))));
if(_Lidx_2 == _Tcp1_Tinclude_Cnil) {
(*_Li_0) = _Tcp1_Tinclude_Cnil;
} else {
(*_Li_0) = _Tcp1_Ginclude_table[_Lidx_2];
}
}
void _Tcp1_Tdecl_var_data_Frd_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Tid_Frd_2(&(*_Lvd_0)._Mname, _Lr_1);
_Tcp1_Tat_Frd_2(&(*_Lvd_0)._Mtype, _Lr_1);
_Tcp1_Tvar_flags_Frd_2(&(*_Lvd_0)._Mflags, _Lr_1);
if(((*_Lvd_0)._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Lvd_0)._Mreal_name, _Lr_1);
}
_Tcp1_Ttype_info_Frd_2(&(*_Lvd_0)._Mtype_info, _Lr_1);
(*_Lvd_0)._Msize_c = _Tcp1_Trdr_Fn1_1(_Lr_1);
if((*_Lvd_0)._Msize_c > 0) {
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Lvd_0)._Msize_expr_v, (*_Lvd_0)._Msize_c);
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Lvd_0)._Msize_value_v, (*_Lvd_0)._Msize_c);
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_Lvd_0)._Msize_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lvd_0)._Msize_expr_v[_Li_2], _Lr_1);
continue_0:;
_Li_2++;
}
break_0:;
}
}
static inline void _Tcp1_Tcvar_flags_Frd_2(_Tcp1_Tcvar_flags* _Lf_0, union _Tcp1_Trdr* _Lr_1) {
(*_Lf_0) = ((_Tcp1_Tcvar_flags)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
void _Tcp1_Texpr_i_Frd_2(_Tcp1_Texpr_i* _Le_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Texpr_type _Ltype_4;
if(_Tcp1_Cdebug_rd_wr) {
if(_Tcp1_Trdr_Fn1_1(_Lr_1) != 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdout_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "Invalid expression start in the parser output. Regenerate it with cp1-parse.\012", 77u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_3);
fflush(stdout);
GP_RETURN((void)0, gp_reject,);
}
}
_Tcp1_Texpr_type_Frd_2(&_Ltype_4, _Lr_1);
if(_Ltype_4 == _Tcp1_Texpr_type_Cnil) {
(*_Le_0) = _Tcp1_Texpr_i_Cnil;
} else {
_Tcp1_Texpr_i _Le_idx_5;
_Le_idx_5 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
(*_Le_0) = _Le_idx_5;
switch(_Ltype_4) {
case _Tcp1_Texpr_type_Cassign:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_assign_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cbool:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_bool_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cbools:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_bools_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cmethod:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_method_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cfunc:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_func_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Ccast_fast:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_cast_fast_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cchar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_char_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Ccompare:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_compare_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Ccvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_cvar_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cfvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_fvar_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cgvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_gvar_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cindex:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_index_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cint:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_int_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Clvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_lvar_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cmath:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_math_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cnull:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_null_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cref:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_ref_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Csize_of_type:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_size_of_type_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Csoa_field:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_soa_field_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cstr:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_str_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cunary:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_unary_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cmetamethod:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_metamethod_2,_Le_idx_5, _Lr_1);
break;
case _Tcp1_Texpr_type_Cmetafunc:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_metafunc_2,_Le_idx_5, _Lr_1);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "Unknown expression kind '", 25u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Texpr_type_Fcp1_name_1(_Ltype_4), &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "' in the parser output. Check the cp1-parse version.\012", 53u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
GP_RETURN((void)0, gp_reject,);
break;
}
}
if(_Tcp1_Cdebug_rd_wr) {
if(_Tcp1_Trdr_Fn1_1(_Lr_1) != 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "Invalid expression end in the parser output. Regenerate it with cp1-parse.\012", 75u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
fflush(stdout);
GP_RETURN((void)0, gp_reject,);
}
}
}
static inline void _Tcp1_Tcvar_Frd_2(_Tcp1_Tcvar* _Lc_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Tcvar _Lidx_2;
_Lidx_2 = ((_Tcp1_Tcvar)((((_Tcp1_Tcvar)(_Tcp1_Trdr_Fn_1(_Lr_1) - 1)))));
if(_Lidx_2 == _Tcp1_Tcvar_Cnil) {
(*_Lc_0) = _Tcp1_Tcvar_Cnil;
} else {
(*_Lc_0) = _Tcp1_Gcvar_table[_Lidx_2];
}
}
static inline void _Tcp1_Tenum_flags_Frd_2(_Tcp1_Tenum_flags* _Le_0, union _Tcp1_Trdr* _Lr_1) {
(*_Le_0) = ((_Tcp1_Tenum_flags)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
static inline void _Tcp1_Tstruct_flags_Frd_2(_Tcp1_Tstruct_flags* _Lf_0, union _Tcp1_Trdr* _Lr_1) {
(*_Lf_0) = ((_Tcp1_Tstruct_flags)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
void _Tcp1_Tfarg_Frd_2(struct _Tcp1_Tfarg* _Lf_0, union _Tcp1_Trdr* _Lr_1) {
(*_Lf_0)._Mrow = _Tcp1_Trdr_Fn_1(_Lr_1);
(*_Lf_0)._Mcol = _Tcp1_Trdr_Fn_1(_Lr_1);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Lf_0)._Mdecl, _Lr_1);
}
static inline void _Tcp1_Tfunc_flags_Frd_2(_Tcp1_Tfunc_flags* _Le_0, union _Tcp1_Trdr* _Lr_1) {
(*_Le_0) = ((_Tcp1_Tfunc_flags)(_Tcp1_Trdr_Fn_1(_Lr_1)));
}
void _Tcp1_Fbind_function_1(_Tcp1_Tfunc _Lid_0) {
struct _Tcp1_Tdecl_func* _Lf_1;
struct _Tcp1_Tindex* _Lm_2;
uint32_t _Lhash_3;
uint32_t _Lpos_4;
struct _Tcp1_Tat_data* _Lscope_16;
_Lf_1 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lid_0)));
(*_Lf_1)._Moverload_next = _Tcp1_Tfunc_Cnil;
_Lm_2 = ((struct _Tcp1_Tindex*)((&_Tcp1_Gfunctions)));
GP_TRY((void)0, _Tcp1_Tindex_Fensure_1,_Lm_2);
_Lhash_3 = ((uint32_t)(_Tcp1_Fname_hash_2((*_Lf_1)._Mat, (*_Lf_1)._Mdecl._Mname)));
_Lpos_4 = ((uint32_t)(_Tcp1_Ffunction_slot_3((*_Lf_1)._Mat, (*_Lf_1)._Mdecl._Mname, _Lhash_3)));
if((*_Lm_2)._Mslots[_Lpos_4]._Mrow == 0) {
_Tcp1_Tindex_Finsert_4(_Lm_2, _Lpos_4, _Lhash_3, ((int32_t)(_Lid_0)) + 1);
(*_Lm_2)._Mcount++;
} else {
struct _Tcp1_Tdecl_func* _Lprev_5;
_Lprev_5 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunc_v[((*_Lm_2)._Mslots[_Lpos_4]._Mrow - 1)]));
while(1) {
if(_Tcp1_Fsame_signature_2(_Lf_1, _Lprev_5)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
gp_location(_Tcp1_Tfile_Fpath_1((*_Lf_1)._Mfile), (*_Lf_1)._Mbegin_row, (*_Lf_1)._Mbegin_col);
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "Duplicate function '", 20u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_1)._Mdecl._Mname, &_L_15, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "'. First declared at ", 21u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lprev_5)._Mfile, &_L_15, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_15, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lprev_5)._Mbegin_row, &_L_15, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_15, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lprev_5)._Mbegin_col, &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_15, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_15);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_15);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_15);
GP_RETURN((void)0, gp_reject,);
}
if((*_Lprev_5)._Moverload_next == _Tcp1_Tfunc_Cnil) {
goto break_0;
}
_Lprev_5 = _Tcp1_Tfunc_Fptr_1((*_Lprev_5)._Moverload_next);
continue_0:;
}
break_0:;
(*_Lprev_5)._Moverload_next = _Lid_0;
}
_Lscope_16 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_1)._Mat)));
if((*_Lscope_16)._Mfunc_c == (*_Lscope_16)._Mfunc_cap) {
int32_t _Lold_17;
_Lold_17 = ((int32_t)((*_Lscope_16)._Mfunc_cap));
GP_TRY((void)0, _Tcp1_Fgrow_2,&(*_Lscope_16)._Mfunc_cap, (*_Lscope_16)._Mfunc_c + 1);
GP_TRY((void)0, _Tcp1_Frealloc_3,(*_Lscope_16)._Mfunc_v, (*_Lscope_16)._Mfunc_cap, _Lold_17);
}
(*_Lscope_16)._Mfunc_v[(*_Lscope_16)._Mfunc_c++] = _Lid_0;
}
static inline void _Tcp1_Tfunc_Frd_2(_Tcp1_Tfunc* _Lf_0, union _Tcp1_Trdr* _Lr_1) {
(*_Lf_0) = (((_Tcp1_Tfunc)(_Tcp1_Trdr_Fn_1(_Lr_1) - 1)));
}
static inline uint32_t _Tcp1_Trdr_Fn4_1(union _Tcp1_Trdr* _Lr_0) {
uint32_t _Lv_1 = {0};
_Tcp1_Trdr_Fcopy_3(_Lr_0, &_Lv_1, 4);
uint32_t ret_103_10 = _Lv_1;
return ret_103_10;
}
static inline bool _Tcp1_Trdr_Fb_1(union _Tcp1_Trdr* _Lr_0) {
bool ret_30_7 = _Tcp1_Trdr_Fn1_1(_Lr_0) != 0;
return ret_30_7;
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
void _Tcp1_Femit_lines_2(struct _Tcp1_Ttemplate_code_data* _Ltc_0, bool _Lpreamble_1) {
uint8_t* _Lcode_2;
uint32_t _Lk_3;
uint32_t _Lrow_4;
_Lcode_2 = ((uint8_t*)((*_Ltc_0)._Mcode));
_Lk_3 = ((uint32_t)(((uint32_t)(0))));
_Lrow_4 = ((uint32_t)((*_Ltc_0)._Mrow));
for(int i = (*_Ltc_0)._Mline_c; i > 0; ) {
i --;
uint32_t _Lpacked_5;
uint32_t _Llen_6;
uint32_t _Ltag_7;
char* _Lline_8;
_Lrow_4++;
if((_Lk_3 + 2) > (*_Ltc_0)._Mcode_len) {
GP_RETURN((void)0, gp_fail,"Truncated template line header");
}
_Lpacked_5 = ((uint32_t)((((uint32_t)(_Lcode_2[_Lk_3] | (_Lcode_2[(_Lk_3 + 1)] << 8))))));
_Lk_3 += 2;
_Llen_6 = ((uint32_t)((_Lpacked_5 & 0x3fff)));
_Ltag_7 = ((uint32_t)((_Lpacked_5 >> 14)));
if(_Llen_6 > ((*_Ltc_0)._Mcode_len - _Lk_3)) {
GP_RETURN((void)0, gp_fail,"Truncated template line");
}
_Lline_8 = ((char*)((void*)(&_Lcode_2[_Lk_3])));
_Lk_3 += _Llen_6;
if(_Ltag_7 == 3) {
if(_Lpreamble_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Fjscode_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lline_8, _Llen_6, &_L_11, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_11);
}
} else if(!_Lpreamble_1) {
if(_Ltag_7 == 2) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tcp1_Fjscode_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "    ", 4u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lline_8, _Llen_6, &_L_15, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_15);
} else if((*_Ltc_0)._Mjs) {
if(_Ltag_7 == 1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tcp1_Fjscode_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "O(String.raw`", 13u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lline_8, _Llen_6, &_L_20, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "`);\012", 4u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_20);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_20);
} else if(_Llen_6 == 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
_Tcp1_Fjscode_1(&_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "O(\"\\n\")\012", 8u, &_L_21);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_22);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_22);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_29 = {0};
_Tcp1_Fjscode_1(&_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, "O(String.raw`", 13u, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lline_8, _Llen_6, &_L_29, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, " // line ", 9u, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_4, &_L_29, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, "\012`);\012", 5u, &_L_27);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_29);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_26, &_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_29);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_29);
}
} else if(_Ltag_7 == 1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_36 = {0};
_Tcp1_Fjscode_1(&_L_36);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, "R('= ", 5u, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lline_8, _Llen_6, &_L_36, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, " , ", 3u, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Llen_6, &_L_36, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, ")\012", 2u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_31, &_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_36);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_33, &_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_36);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_36);
} else if(_Llen_6 == 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_37 = {0};
struct _Tlibcp1_Tfmt _L_38 = {0};
_Tcp1_Fjscode_1(&_L_38);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, "L()\012", 4u, &_L_37);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_37, &_L_38);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_38);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_39 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
_Tcp1_Fjscode_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, "O('= ", 5u, &_L_39);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lline_8, _Llen_6, &_L_45, &_L_40);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, "\012 , ", 4u, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Llen_6 + 1, &_L_45, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, ")\012", 2u, &_L_43);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_39, &_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_45);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_42, &_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_45);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_45);
}
}
continue_0:;
}
break_0:;
}
void _Tcp1_Fexpand_js_2(struct _Tcp1_Ttemplate_code_data* _Ltc_0, struct _Tcp1_Ttemplate_inst_data* _Lti_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_39 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_49 = {0};
struct _Tlibcp1_Tfmt _L_50 = {0};
_Tcp1_Fjscode_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "let cp1_out = []\012"
"function O(line) {\012"
"   cp1_out.push(line)\012"
"}\012"
"let cp1_path = scriptArgs[0] + \".cp1\"\012"
"let D = {}\012", 109u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_3);
#if INTPTR_MAX == INT64_MAX
_Tcp1_Fjscode_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "D.cpubits = 64;\012", 16u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_5);
#else
_Tcp1_Fjscode_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "D.cpubits = 32;\012", 16u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_7);
#endif
int32_t _Lk_8;
_Lk_8 = ((int32_t)(0));
for(int i = _Tcp1_Gdefine_c; i > 0; ) {
i --;
char* _Ldef_9;
uint16_t _Ldeflen_10;
void* _Leq_11;
_Ldef_9 = ((char*)(_Tcp1_Gdefine_v[_Lk_8]));
_Ldeflen_10 = ((uint16_t)(_Tcp1_Gdefine_len_v[_Lk_8]));
_Leq_11 = ((void*)(memchr(_Ldef_9, '=', _Ldeflen_10)));
if(_Leq_11 != NULL) {
union _Tcp1_Trdr _Lr_def_12;
union _Tcp1_Trdr _Lr_eq_13;
union _Tcp1_Trdr _Lr_val_14;
union _Tcp1_Trdr _Lr_end_15;
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
_Lr_def_12._Mref = _Ldef_9;
_Lr_eq_13._Mref = _Leq_11;
_Lr_val_14._Mref = _Leq_11;
_Lr_val_14._Mpos++;
_Lr_end_15._Mref = _Ldef_9;
_Lr_end_15._Mpos += _Ldeflen_10;
_Tcp1_Fjscode_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, "D[\"", 3u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Ldef_9, _Lr_eq_13._Mpos - _Lr_def_12._Mpos, &_L_23, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, "\"] = \"", 6u, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lr_val_14._Mchar, _Lr_end_15._Mpos - _Lr_val_14._Mpos, &_L_23, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, "\";\012", 3u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_23);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_23);
}
continue_0:;
_Lk_8++;
}
break_0:;
if((*_Ltc_0)._Mwith_reflection) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
_Tcp1_Fjscode_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "let cp1_refl = {\012"
"\"root\":", 24u, &_L_24);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_25);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_25);
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_1,_Tcp1_Tat_Croot);
_Tcp1_Fjscode_1(&_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_27, ",\012", 2u, &_L_26);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_27);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_27);
_Tcp1_Tat _Lat_idx_28;
_Lat_idx_28 = ((_Tcp1_Tat)(((_Tcp1_Tat)(2))));
for(int i = _Tcp1_Gat_c - ((_Tcp1_Tat)(2)); i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Lat2_29;
struct _Tlibcp1_Tfmt_Tf_char _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Lat2_29 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_idx_28)));
if((*_Lat2_29)._Mparent == _Tcp1_Tat_Crelative) {
goto continue_1;
}
_Tcp1_Fjscode_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('"', &_L_31, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_31);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_31);
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_1,_Lat_idx_28);
_Tcp1_Fjscode_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, "\":", 2u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_33);
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_1,_Lat_idx_28);
_Tcp1_Fjscode_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, ",\012", 2u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_35);
continue_1:;
_Lat_idx_28++;
}
break_1:;
_Tcp1_Fjscode_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, "}\012"
"for (let key in cp1_refl) {\012"
"   let type = cp1_refl[key]\012"
"   let types = type.types = {}\012"
"   if (key == \"root\") {\012"
"      for (let type2 of type.typev) {\012"
"         let child = cp1_refl[type2]\012"
"         types[type2] = child\012"
"         child.parent = key\012"
"      }\012"
"   } else {\012"
"      for (let type2 of type.typev) {\012"
"         let child = cp1_refl[key + \".\" + type2]\012"
"         types[type2] = child\012"
"         child.parent = key\012"
"      }\012"
"   }\012"
"   let functions = type.functions = {}\012"
"   for (let func of type.functionv) {\012"
"      functions[func.name] = func\012"
"   }\012"
"}\012"
"function cp1_resolve_type(type, name) {\012"
"   if (!type.startsWith(\"..\")) return type\012"
"   let key = name + type.substr(1)\012"
"   if (key in cp1_refl) {\012"
"      return key\012"
"   }\012"
"   let parent = cp1_refl[name].parent\012"
"   key = parent + type.substr(1)\012"
"   if (key in cp1_refl) {\012"
"      return key\012"
"   }\012"
"   while (parent in cp1_refl) {\012"
"      parent = cp1_refl[parent].parent\012"
"      key = parent + type.substr(1)\012"
"      if (key in cp1_refl) {\012"
"         return key\012"
"      }\012"
"   }\012"
"   return type\012"
"}\012"
"for (let key in cp1_refl) {\012"
"   let type = cp1_refl[key]\012"
"   for (let func of type.functionv) {\012"
"      for (let argv of func.argvv) {\012"
"         for (let arg of argv) {\012"
"            arg.type = cp1_resolve_type(arg.type, key)\012"
"         }\012"
"      }\012"
"      func.type = cp1_resolve_type(func.type, key)\012"
"   }\012"
"}\012", 1309u, &_L_36);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_37);
}
_Tcp1_Fjscode_1(&_L_42);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_42, "let arg = {", 11u, &_L_38);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3((*_Lti_1)._Marg, (*_Lti_1)._Marg_len, &_L_42, &_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_42, "};\012", 3u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_42);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_42);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_39, &_L_42);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_42);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_42);
if((*_Ltc_0)._Mno_cache) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt _L_44 = {0};
_Tcp1_Fjscode_1(&_L_44);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, "O(\"// XXXXXXXX - CRC32C\\n\")\012", 28u, &_L_43);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_44);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_44);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_45 = {0};
struct _Tlibcp1_Tfmt _L_46 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_47 = {0};
struct _Tlibcp1_Tfmt _L_48 = {0};
_Tcp1_Fjscode_1(&_L_46);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_46, "if (\"cp1_no_cache\" in arg) O(\"// XXXXXXXX - CRC32C\\n\")\012"
"else O(\"", 63u, &_L_45);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_45, &_L_46);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_46);
GP_TRY((void)0, _Tcp1_Fjscode_reserve_1,13);
_Tcp1_Gjscode_buf_len += gp_hex(&_Tcp1_Gjscode_buf_data[_Tcp1_Gjscode_buf_len], (*_Ltc_0)._Mcode_crc32c);
_Tcp1_Fjscode_1(&_L_48);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_48, "- 'crc32c\\n\");\012", 15u, &_L_47);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_48);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_47, &_L_48);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_48);
}
GP_TRY((void)0, _Tcp1_Femit_lines_2,_Ltc_0, false);
_Tcp1_Fjscode_1(&_L_50);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_50, "globalThis.__cp1_result = cp1_out.join(\"\")\012", 43u, &_L_49);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_50);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_49, &_L_50);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_50);
GP_TRY((void)0, _Tcp1_Fjscode_char_1,'\000');
GP_TRY((void)0, gp_js_end,_Tcp1_Gjscode_buf_data, _Tcp1_Gjscode_buf_len - 1, (*_Lti_1)._Mrequire);
}
void _Tcp1_Fexpand_native_2(struct _Tcp1_Ttemplate_code_data* _Ltc_0, struct _Tcp1_Ttemplate_inst_data* _Lti_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tcp1_Fjscode_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "is-64bit'bool\012"
"no-cache'bool\012"
"'c = 'libc\012"
"'c1 = 'libcp1\012"
"'x = 'posix\012"
"O(str'char @const[], len'u32)\012"
"D-is(key'char[], key-len'u8, val'char[], val-len'u8)'bool\012"
"L()\012"
"D(key'char[], key-len'u8, val'char[], val-len'u8)\012"
"R(str'char[], len'u32)\012"
"main() {\012", 239u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_3);
#if INTPTR_MAX == INT64_MAX
_Tcp1_Fjscode_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ".is-64bit = true\012", 17u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_5);
#endif
int32_t _Lk_6;
_Lk_6 = ((int32_t)(0));
for(int i = _Tcp1_Gdefine_c; i > 0; ) {
i --;
char* _Ldef_7;
uint16_t _Ldeflen_8;
void* _Leq_9;
_Ldef_7 = ((char*)(_Tcp1_Gdefine_v[_Lk_6]));
_Ldeflen_8 = ((uint16_t)(_Tcp1_Gdefine_len_v[_Lk_6]));
_Leq_9 = ((void*)(memchr(_Ldef_7, '=', _Ldeflen_8)));
if(_Leq_9 != NULL) {
union _Tcp1_Trdr _Lr_def_10;
union _Tcp1_Trdr _Lr_eq_11;
union _Tcp1_Trdr _Lr_val_12;
union _Tcp1_Trdr _Lr_end_13;
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Lr_def_10._Mref = _Ldef_7;
_Lr_eq_11._Mref = _Leq_9;
_Lr_val_12._Mref = _Leq_9;
_Lr_val_12._Mpos++;
_Lr_end_13._Mref = _Ldef_7;
_Lr_end_13._Mpos += _Ldeflen_8;
_Tcp1_Fjscode_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "D(\"", 3u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Ldef_7, _Lr_eq_11._Mpos - _Lr_def_10._Mpos, &_L_21, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "\"#, \"", 5u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lr_val_12._Mchar, _Lr_end_13._Mpos - _Lr_val_12._Mpos, &_L_21, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "\"#)\012", 4u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_21);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_21);
}
continue_0:;
_Lk_6++;
}
break_0:;
_Tcp1_Fjscode_1(&_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_27, "if true {\012", 10u, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3((*_Lti_1)._Marg, (*_Lti_1)._Marg_len, &_L_27, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_27, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_27, "}\012", 2u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_27);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_24, &_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_27);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_27);
if((*_Ltc_0)._Mno_cache) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt _L_29 = {0};
_Tcp1_Fjscode_1(&_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, "O(\"// XXXXXXXX - CRC32C\\n\"#)\012", 29u, &_L_28);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_29);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_29);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
_Tcp1_Fjscode_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, "if .no-cache { O(\"// XXXXXXXX - CRC32C\\n\"#) }\012"
"else { O(\"", 56u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_31);
GP_TRY((void)0, _Tcp1_Fjscode_reserve_1,13);
_Tcp1_Gjscode_buf_len += gp_hex(&_Tcp1_Gjscode_buf_data[_Tcp1_Gjscode_buf_len], (*_Ltc_0)._Mcode_crc32c);
_Tcp1_Fjscode_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, "CRC32C\\n\"#) }\012", 14u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_33);
}
GP_TRY((void)0, _Tcp1_Femit_lines_2,_Ltc_0, false);
_Tcp1_Fjscode_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, "return\012"
"}\012", 9u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_35);
GP_TRY((void)0, gp_meta_end,_Tcp1_Gjscode_buf_data, _Tcp1_Gjscode_buf_len, (*_Lti_1)._Mrequire);
}
bool _Tcp1_Texpr_i_Fvalue_4(_Tcp1_Texpr_i _Le_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3) {
struct _Tcp1_Texpr* _Lexpr_4;
bool _Lok_5;
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fprocess_1,_Le_0)) {
bool ret_124_25 = false;
return ret_124_25;
}
_Lexpr_4 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
_Lok_5 = ((bool)(false));
switch((*_Lexpr_4)._Mtype) {
case _Tcp1_Texpr_type_Cassign:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_assign_5,_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cbool:;
_Tcp1_Texpr_i_Fvalue_bool_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cbools:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_bools_5,_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cfunc:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_func_5,_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cmethod:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_method_5,_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Ccast_fast:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_cast_fast_5,_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cchar:;
_Tcp1_Texpr_i_Fvalue_char_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Ccompare:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_compare_5,_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Ccvar:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_cvar_5,_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cfvar:;
_Tcp1_Texpr_i_Fvalue_fvar_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cgvar:;
_Tcp1_Texpr_i_Fvalue_gvar_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cindex:;
_Tcp1_Texpr_i_Fvalue_index_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cint:;
_Tcp1_Texpr_i_Fvalue_int_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Clvar:;
_Tcp1_Texpr_i_Fvalue_lvar_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cmath:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_math_5,_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cnull:;
_Tcp1_Texpr_i_Fvalue_null_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cref:;
_Tcp1_Texpr_i_Fvalue_ref_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Csize_of_type:;
_Tcp1_Texpr_i_Fvalue_size_of_type_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Csoa_field:;
_Tcp1_Texpr_i_Fvalue_soa_field_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cstr:;
_Tcp1_Texpr_i_Fvalue_str_5(_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cunary:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_unary_5,_Le_0, _Lref_1, _Lparen_2, _Lv_3, &_Lok_5);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "A value is required here. Cannot use expression '", 49u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Texpr_type_Fcp1_name_1((*_Lexpr_4)._Mtype), &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "'.\012", 3u, &_L_8);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
break;
}
bool ret_132_7 = _Lok_5;
return ret_132_7;
}
char* _Tcp1_Ftype_name_1(_Tcp1_Tat _Lt_0) {
struct _Tcp1_Tat_data* _Lat_1;
if(_Lt_0 == _Tcp1_Tat_Cnil) {
const char* ret_4_19 = "no value";
return ret_4_19;
}
_Lat_1 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lt_0)));
if((*_Lat_1)._Mtype == _Tcp1_Tname_type_Cbasic) {
char* ret_6_27 = _Tcp1_Tbasic_type_id_Fcp1_name_1((*_Lat_1)._Mname._Mbasic);
return ret_6_27;
}
if((*_Lat_1)._Mname._Mid == _Tcp1_Tid_Cnil) {
const char* ret_7_28 = "unnamed type";
return ret_7_28;
}
char* ret_8_4 = _Tcp1_Tid_Fstr_1((*_Lat_1)._Mname._Mid);
return ret_8_4;
}
static inline void _Tcp1_Tlvar_flags_Frd_2(_Tcp1_Tlvar_flags* _Lf_0, union _Tcp1_Trdr* _Lr_1) {
(*_Lf_0) = ((_Tcp1_Tlvar_flags)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
static inline void _Tcp1_Tlvar_Frd_2(_Tcp1_Tlvar* _Ll_0, union _Tcp1_Trdr* _Lr_1) {
(*_Ll_0) = (((_Tcp1_Tlvar)(_Tcp1_Trdr_Fn_1(_Lr_1) - 1)));
}
static inline void _Tcp1_Tstmt_type_Frd_2(_Tcp1_Tstmt_type* _Ls_0, union _Tcp1_Trdr* _Lr_1) {
(*_Ls_0) = ((_Tcp1_Tstmt_type)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
static inline void _Tcp1_Tstmt_space_Frd_break_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_break* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
(*_Ls_2)._Mnest = _Tcp1_Trdr_Fn1_1(_Lr_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Cbreak);
}
static inline void _Tcp1_Tstmt_space_Frd_continue_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_continue* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
(*_Ls_2)._Mnest = _Tcp1_Trdr_Fn1_1(_Lr_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Ccontinue);
}
static inline void _Tcp1_Tstmt_space_Frd_expr_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_expr* _Ls_2 = {0};
struct _Tcp1_Texpr* _Le_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Ls_2)._Mexpr, _Lr_1);
_Le_3 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1((*_Ls_2)._Mexpr)));
if((*_Le_3)._Mtype == _Tcp1_Texpr_type_Cassign) {
struct _Tcp1_Texpr_assign* _Lassign_4;
_Lassign_4 = ((struct _Tcp1_Texpr_assign*)(_Le_3));
(*_Lassign_4)._Mis_stmt = true;
}
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Cexpr);
}
static inline void _Tcp1_Tstmt_space_Frd_if_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_if* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Ls_2)._Mexpr, _Lr_1);
(*_Ls_2)._Moverload_type = _Tcp1_Tat_Cnil;
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Cif);
if(_Tcp1_Tstmt_space_Gif_stack_c >= _Tcp1_Tstmt_space_Cif_limit) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Tcp1_Gctx_func)._Mfile, &_L_11, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_row, &_L_11, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_col, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ": More than ", 12u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcp1_Tstmt_space_Cif_limit, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, " nested 'if' statements. Split the inner branches into a function.\012", 67u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_11);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_11);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_11);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Tstmt_space_Gif_stack_v[_Tcp1_Tstmt_space_Gif_stack_c] = _Ls_2;
_Tcp1_Tstmt_space_Gif_stack_c++;
}
static inline void _Tcp1_Tstmt_space_Frd_if_elif_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_if_elif* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Ls_2)._Mexpr, _Lr_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Cif_elif);
}
static inline void _Tcp1_Tstmt_space_Frd_if_else_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_if_else* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Cif_else);
(*_Ls_2)._Mexpr = _Tcp1_Texpr_i_Cnil;
(*_Ls_2)._Mif_begin = _Tcp1_Tstmt_space_Gif_stack_v[(_Tcp1_Tstmt_space_Gif_stack_c - 1)];
}
static inline void _Tcp1_Tstmt_space_Frd_if_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_if_end* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cif_end);
(*_Ls_2)._Mexpr = _Tcp1_Texpr_i_Cnil;
_Tcp1_Tstmt_space_Gif_stack_c--;
(*_Ls_2)._Mif_begin = _Tcp1_Tstmt_space_Gif_stack_v[_Tcp1_Tstmt_space_Gif_stack_c];
}
static inline void _Tcp1_Tstmt_space_Frd_loop_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_loop* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Ls_2)._Mexpr, _Lr_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Cloop);
if(_Tcp1_Trdr_Fb_1(_Lr_1)) {
struct _Tcp1_Tstmt_space* _Lspace2_3 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lspace2_3);
(*_Ls_2)._Mcontinu = _Lspace2_3;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_3,_Lspace2_3, _Lr_1, _Lspace_0);
}
_Tcp1_Gnest_stack_id_v[_Tcp1_Gnest_stack_c] = _Tcp1_Gnest_id++;
_Tcp1_Gnest_stack_ptr_v[_Tcp1_Gnest_stack_c]._Mdo = _Ls_2;
_Tcp1_Gnest_stack_c++;
}
static inline void _Tcp1_Tstmt_space_Frd_loop_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_loop* _Ldo_2;
struct _Tcp1_Tstmt_loop_end* _Ls_3 = {0};
_Ldo_2 = ((struct _Tcp1_Tstmt_loop*)(_Tcp1_Gnest_stack_ptr_v[(_Tcp1_Gnest_stack_c -= 1)]._Mdo));
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_3);
(*_Ls_3)._Mdo = _Ldo_2;
(*_Ldo_2)._Mend = _Ls_3;
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_3)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cloop_end);
}
static inline void _Tcp1_Tstmt_space_Frd_return_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_return* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Ls_2)._Mexpr, _Lr_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Creturn);
}
static inline void _Tcp1_Tstmt_space_Frd_space_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_space* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_3,_Ls_2, _Lr_1, _Lspace_0);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Cspace);
}
static inline void _Tcp1_Tstmt_space_Frd_switch_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_switch* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Ls_2)._Mexpr, _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Ls_2)._Mcases, _Lr_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Cswitch);
}
static inline void _Tcp1_Tstmt_space_Frd_case_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
uint32_t _Lexpr_c_2;
struct _Tcp1_Tstmt_case* _Ls_3 = {0};
_Lexpr_c_2 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lr_1)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Ls_3, sizeof(struct _Tcp1_Tstmt_case_item) * _Lexpr_c_2);
(*_Ls_3)._Mexpr_c = _Lexpr_c_2;
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Lexpr_c_2; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Ls_3)._Mexpr_v[_Li_4]._Mexpr, _Lr_1);
continue_0:;
_Li_4++;
}
break_0:;
(*_Ls_3)._Mfall_through = _Tcp1_Trdr_Fb_1(_Lr_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_3)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Ccase);
}
static inline void _Tcp1_Tstmt_space_Frd_case_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_case_end* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Ccase_end);
}
static inline void _Tcp1_Tstmt_space_Frd_default_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_default* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
(*_Ls_2)._Mfall_through = _Tcp1_Trdr_Fb_1(_Lr_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Cdefault);
}
static inline void _Tcp1_Tstmt_space_Frd_default_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_default_end* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col, _Tcp1_Gctx_end_row, _Tcp1_Gctx_end_col, _Tcp1_Tstmt_type_Cdefault_end);
}
static inline void _Tcp1_Tstmt_space_Frd_switch_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Tstmt_switch_end* _Ls_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Ls_2);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Ls_2)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cswitch_end);
}
static inline void _Tcp1_Tstmt_Fprocess_break_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_break* _Ls_2;
_Ls_2 = ((struct _Tcp1_Tstmt_break*)(_Lstmt_0));
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_continue_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_continue* _Ls_2;
_Ls_2 = ((struct _Tcp1_Tstmt_continue*)(_Lstmt_0));
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_expr_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_expr* _Ls_2;
_Tcp1_Texpr_i _Ls_expr_3;
_Tcp1_Texpr_type _Ltype_4;
_Ls_2 = ((struct _Tcp1_Tstmt_expr*)(_Lstmt_0));
_Ls_expr_3 = ((_Tcp1_Texpr_i)((*_Ls_2)._Mexpr));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,_Ls_expr_3)) {
return;
}
_Ltype_4 = ((_Tcp1_Texpr_type)((*_Tcp1_Texpr_i_Fptr_1(_Ls_expr_3))._Mtype));
if(((_Ltype_4 == _Tcp1_Texpr_type_Cmethod) || (_Ltype_4 == _Tcp1_Texpr_type_Cfunc))) {
_Tcp1_Tat _Lleft_type_5;
_Lleft_type_5 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,_Ls_expr_3)));
if(_Lleft_type_5 != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lleft_type_ptr_6;
_Lleft_type_ptr_6 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lleft_type_5)));
if((*_Lleft_type_ptr_6)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Len_7;
_Tcp1_Tfunc _Lf_idx_8;
_Len_7 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lleft_type_ptr_6)._Mdecl._Menumm)));
_Lf_idx_8 = ((_Tcp1_Tfunc)((*_Len_7)._Moverload_statement));
if(_Lf_idx_8 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf_9;
_Tcp1_Texpr_i _Le_method_10;
uint8_t _Lgroup_v_11[1] = {0};
_Lf_9 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_8)));
_Le_method_10 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_11[0] = 0;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_10, (*_Ls_2)._Mexpr, (*_Lf_9)._Mdecl._Mname, false, 1, _Lgroup_v_11, 0, NULL);
(*_Ls_2)._Mexpr = _Le_method_10;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Ls_2)._Mexpr)) {
return;
}
(*_Lok_1) = true;
return;
}
}
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_if_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_if* _Ls_2;
struct _Tcp1_Tat_data* _Ltype_ptr_3;
_Ls_2 = ((struct _Tcp1_Tstmt_if*)(_Lstmt_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Ls_2)._Mexpr, 1, false, &(*_Ls_2)._Mval)) {
return;
}
if((*_Ls_2)._Mval._Mtype == _Tcp1_Tat_Cnil) {
GP_TRY((void)0, _Tcp1_Fcondition_error_2,"if", &(*_Ls_2)._Mval);
return;
}
_Ltype_ptr_3 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Ls_2)._Mval._Mtype)));
if((*_Ltype_ptr_3)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Len_4;
_Tcp1_Tfunc _Lf_idx_5;
_Len_4 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Ltype_ptr_3)._Mdecl._Menumm)));
_Lf_idx_5 = ((_Tcp1_Tfunc)((*_Len_4)._Moverload_if_begin));
if(_Lf_idx_5 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf_6;
_Tcp1_Texpr_i _Le_method_7;
uint8_t _Lgroup_v_8[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_9[1] = {0};
_Tcp1_Texpr_i _Le_bool_10;
_Lf_6 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_5)));
_Le_method_7 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_8[0] = 1;
_Le_bool_10 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Le_bool_10, false);
_Lcarg_v_9[0] = _Le_bool_10;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_7, (*_Ls_2)._Mexpr, (*_Lf_6)._Mdecl._Mname, false, 1, _Lgroup_v_8, 1, _Lcarg_v_9);
(*_Ls_2)._Mexpr = _Le_method_7;
(*_Ls_2)._Mis_overload = true;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Ls_2)._Mexpr)) {
return;
}
(*_Ls_2)._Moverload_type = (*_Ls_2)._Mval._Mtype;
(*_Lok_1) = true;
return;
}
}
if((*_Ls_2)._Mval._Mtype != _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool)) {
GP_TRY((void)0, _Tcp1_Fcondition_error_2,"if", &(*_Ls_2)._Mval);
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_if_elif_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_if_elif* _Ls_2;
_Tcp1_Tat _Ltype_3;
struct _Tcp1_Tat_data* _Ltype_ptr_4;
_Ls_2 = ((struct _Tcp1_Tstmt_if_elif*)(_Lstmt_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Ls_2)._Mexpr, 1, false, &(*_Ls_2)._Mval)) {
return;
}
if((*_Ls_2)._Mval._Mtype == _Tcp1_Tat_Cnil) {
GP_TRY((void)0, _Tcp1_Fcondition_error_2,"elif", &(*_Ls_2)._Mval);
return;
}
_Ltype_3 = ((_Tcp1_Tat)((*_Ls_2)._Mval._Mtype));
_Ltype_ptr_4 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Ltype_3)));
if((*_Ltype_ptr_4)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Len_5;
_Tcp1_Tfunc _Lf_idx_6;
_Len_5 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Ltype_ptr_4)._Mdecl._Menumm)));
_Lf_idx_6 = ((_Tcp1_Tfunc)((*_Len_5)._Moverload_if_begin));
if(_Lf_idx_6 != _Tcp1_Tfunc_Cnil) {
_Tcp1_Tfunc _Lf_idx2_7;
struct _Tcp1_Tdecl_func* _Lf_13;
_Tcp1_Texpr_i _Le_method_14;
uint8_t _Lgroup_v_15[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_16[1] = {0};
_Tcp1_Texpr_i _Le_bool_17;
_Lf_idx2_7 = ((_Tcp1_Tfunc)((*_Len_5)._Moverload_if_else));
if(_Lf_idx2_7 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf_8;
_Tcp1_Texpr_i _Le_func_9;
uint8_t _Lgroup_v_10[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_11[1] = {0};
_Tcp1_Texpr_i _Le_bool_12;
_Lf_8 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx2_7)));
_Le_func_9 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_10[0] = 1;
_Le_bool_12 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Le_bool_12, true);
_Lcarg_v_11[0] = _Le_bool_12;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_func_9, _Ltype_3, (*_Lf_8)._Mdecl._Mname, false, 1, _Lgroup_v_10, 1, _Lcarg_v_11);
(*_Ls_2)._Mexpr_else = _Le_func_9;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Ls_2)._Mexpr_else)) {
return;
}
} else {
GP_TRY((void)0, _Tcp1_Fbranch_error_2,"elif", _Ltype_3);
return;
}
_Lf_13 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_6)));
_Le_method_14 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_15[0] = 1;
_Le_bool_17 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Le_bool_17, true);
_Lcarg_v_16[0] = _Le_bool_17;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_14, (*_Ls_2)._Mexpr, (*_Lf_13)._Mdecl._Mname, false, 1, _Lgroup_v_15, 1, _Lcarg_v_16);
(*_Ls_2)._Mexpr = _Le_method_14;
(*_Ls_2)._Mis_overload = true;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Ls_2)._Mexpr)) {
return;
}
(*_Lok_1) = true;
return;
}
}
if((*_Ls_2)._Mval._Mtype != _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool)) {
GP_TRY((void)0, _Tcp1_Fcondition_error_2,"elif", &(*_Ls_2)._Mval);
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_if_else_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_if_else* _Ls_2;
_Tcp1_Tat _Loverload_type_3;
_Ls_2 = ((struct _Tcp1_Tstmt_if_else*)(_Lstmt_0));
_Loverload_type_3 = ((_Tcp1_Tat)((*(*_Ls_2)._Mif_begin)._Moverload_type));
if(_Loverload_type_3 != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tenum_data* _Len_4;
_Tcp1_Tfunc _Lf_idx_5;
struct _Tcp1_Tdecl_func* _Lf_6;
_Tcp1_Texpr_i _Le_func_7;
uint8_t _Lgroup_v_8[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_9[1] = {0};
_Tcp1_Texpr_i _Le_bool_10;
_Len_4 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Tcp1_Tat_Fptr_1(_Loverload_type_3))._Mdecl._Menumm)));
_Lf_idx_5 = ((_Tcp1_Tfunc)((*_Len_4)._Moverload_if_else));
if(_Lf_idx_5 == _Tcp1_Tfunc_Cnil) {
GP_TRY((void)0, _Tcp1_Fbranch_error_2,"else", _Loverload_type_3);
return;
}
_Lf_6 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_5)));
_Le_func_7 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_8[0] = 1;
_Le_bool_10 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Le_bool_10, false);
_Lcarg_v_9[0] = _Le_bool_10;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_func_7, _Loverload_type_3, (*_Lf_6)._Mdecl._Mname, false, 1, _Lgroup_v_8, 1, _Lcarg_v_9);
(*_Ls_2)._Mexpr = _Le_func_7;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Ls_2)._Mexpr)) {
return;
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_if_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_if_end* _Ls_2;
_Tcp1_Tat _Loverload_type_3;
_Ls_2 = ((struct _Tcp1_Tstmt_if_end*)(_Lstmt_0));
_Loverload_type_3 = ((_Tcp1_Tat)((*(*_Ls_2)._Mif_begin)._Moverload_type));
if(_Loverload_type_3 != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tenum_data* _Len_4;
_Tcp1_Tfunc _Lf_idx_5;
_Len_4 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Tcp1_Tat_Fptr_1(_Loverload_type_3))._Mdecl._Menumm)));
_Lf_idx_5 = ((_Tcp1_Tfunc)((*_Len_4)._Moverload_if_end));
if(_Lf_idx_5 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf_6;
_Tcp1_Texpr_i _Le_func_7;
uint8_t _Lgroup_v_8[1] = {0};
_Lf_6 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_5)));
_Le_func_7 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_8[0] = 0;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_func_7, _Loverload_type_3, (*_Lf_6)._Mdecl._Mname, false, 1, _Lgroup_v_8, 0, NULL);
(*_Ls_2)._Mexpr = _Le_func_7;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Ls_2)._Mexpr)) {
return;
}
(*_Lok_1) = true;
return;
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_loop_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_loop* _Ls_2;
_Ls_2 = ((struct _Tcp1_Tstmt_loop*)(_Lstmt_0));
if((*_Ls_2)._Mexpr != _Tcp1_Texpr_i_Cnil) {
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Ls_2)._Mexpr, 1, false, &(*_Ls_2)._Mval)) {
return;
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_loop_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_loop_end* _Ls_2;
struct _Tcp1_Tstmt_space* _Lcontinu_3;
_Ls_2 = ((struct _Tcp1_Tstmt_loop_end*)(_Lstmt_0));
_Lcontinu_3 = ((struct _Tcp1_Tstmt_space*)((*(*_Ls_2)._Mdo)._Mcontinu));
if(_Lcontinu_3 != NULL) {
if(!GP_VALUE((void)0, _Tcp1_Tstmt_space_Fprocess_1,_Lcontinu_3)) {
return;
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_return_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_return* _Ls_2;
_Ls_2 = ((struct _Tcp1_Tstmt_return*)(_Lstmt_0));
if((*_Tcp1_Gctx_func)._Mdecl._Mtype != _Tcp1_Tat_Cnil) {
if((*_Ls_2)._Mexpr != _Tcp1_Texpr_i_Cnil) {
_Tcp1_Texpr_i_Ftry_deduce_2((*_Ls_2)._Mexpr, (*_Tcp1_Gctx_func)._Mdecl._Mtype);
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Ls_2)._Mexpr, 1 + (*_Tcp1_Gctx_func)._Mdecl._Mtype_info._Mref_v[(*_Tcp1_Gctx_func)._Mdecl._Mtype_info._Marray_c], false, &(*_Ls_2)._Mval)) {
return;
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdbuf_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "Function '", 10u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Tcp1_Gctx_func)._Mdecl._Mname, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "' must return a value of type ", 30u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_6);
GP_TRY((void)0, _Tcp1_Fdescribe_2,(*_Tcp1_Gctx_func)._Mdecl._Mtype, (*_Tcp1_Gctx_func)._Mdecl._Mtype_info._Mstar_c);
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_8, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
return;
}
} else {
if((*_Ls_2)._Mexpr != _Tcp1_Texpr_i_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "Function '", 10u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Tcp1_Gctx_func)._Mdecl._Mname, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "' has no return type. Use a bare 'return' or declare a return type.\012", 68u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
return;
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_space_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_space* _Lspace_2;
_Lspace_2 = ((struct _Tcp1_Tstmt_space*)(_Lstmt_0));
if(!GP_VALUE((void)0, _Tcp1_Tstmt_space_Fprocess_1,_Lspace_2)) {
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_switch_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_switch* _Ls_2;
_Ls_2 = ((struct _Tcp1_Tstmt_switch*)(_Lstmt_0));
if(_Tcp1_Gswitch_stack_c >= _Tcp1_Cswitch_limit) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "More than ", 10u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcp1_Cswitch_limit, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, " nested 'switch' statements. Split the inner cases into a function.\012", 68u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
return;
}
_Tcp1_Gswitch_stack_v[_Tcp1_Gswitch_stack_c++] = _Ls_2;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Ls_2)._Mexpr, 1, false, &(*_Ls_2)._Mval)) {
return;
}
if((*_Ls_2)._Mval._Mtype == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'switch' needs a value. The expression has no type.\012", 52u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
return;
}
if((*_Ls_2)._Mcases != _Tcp1_Texpr_i_Cnil) {
struct _Tcp1_Tat_data* _Ltype_9;
struct _Tcp1_Texpr_func* _Le_14;
_Tcp1_Tid _Lfunc_name_15;
struct _Tcp1_Tat_data* _Lf_16;
int32_t _Lcase_c_17;
int32_t _Lcase_cap_18;
_Tcp1_Tfunc* _Lcase_v_19;
_Ltype_9 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Ls_2)._Mval._Mtype)));
if((*_Ltype_9)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "A 'switch' with @case requires an enum, got ", 44u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1((*_Ls_2)._Mval._Mtype), &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ".\012", 2u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
return;
}
_Le_14 = ((struct _Tcp1_Texpr_func*)(_Tcp1_Texpr_i_Fptr_1((*_Ls_2)._Mcases)));
_Lfunc_name_15 = ((_Tcp1_Tid)((*_Le_14)._Mfunc_name));
_Lf_16 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Tcp1_Gctx_func)._Mat)));
_Lcase_c_17 = ((int32_t)(0));
_Lcase_cap_18 = ((int32_t)(0));
_Lcase_v_19 = ((_Tcp1_Tfunc*)(NULL));
int32_t _Li_20;
_Li_20 = ((int32_t)(0));
for(int i = (*_Lf_16)._Mfunc_c; i > 0; ) {
i --;
_Tcp1_Tfunc _Lfunc_i_21;
struct _Tcp1_Tdecl_func* _Lfunc_22;
_Lfunc_i_21 = ((_Tcp1_Tfunc)((*_Lf_16)._Mfunc_v[_Li_20]));
_Lfunc_22 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunc_i_21)));
if(((*_Lfunc_22)._Mflags & _Tcp1_Tfunc_flags_Ccase) != _Tcp1_Tfunc_flags_C0) {
if((*_Lfunc_22)._Mcas == _Lfunc_name_15) {
int32_t _Lci_23;
_Lci_23 = ((int32_t)(_Lcase_c_17++));
if(_Lcase_cap_18 <= _Lcase_c_17) {
int32_t _Lold_cap_24;
_Lold_cap_24 = ((int32_t)(_Lcase_cap_18));
GP_TRY((void)0, _Tcp1_Fgrow_2,&_Lcase_cap_18, _Lcase_c_17);
GP_TRY((void)0, _Tcp1_Frealloc_3,_Lcase_v_19, _Lcase_cap_18, _Lold_cap_24);
}
_Lcase_v_19[_Lci_23] = _Lfunc_i_21;
}
}
continue_0:;
_Li_20++;
}
break_0:;
if(_Lcase_c_17 > 0) {
char* _Lfunc_name_str_25;
uint8_t _Lfunc_name_len_26;
struct _Tcp1_Tstmt_switch_case_func* _Lfunc_v_27;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_case_func_2,_Tcp1_Texpr_i_Fptr_1((*_Ls_2)._Mcases), _Lcase_v_19[0])) {
return;
}
_Lfunc_name_str_25 = ((char*)(_Tcp1_Tid_Fstr_1(_Lfunc_name_15)));
_Lfunc_name_len_26 = ((uint8_t)(_Tcp1_Tid_Flen_1(_Lfunc_name_15)));
(*_Ls_2)._Mcase_func_c = _Lcase_c_17;
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Ls_2)._Mcase_func_v, _Lcase_c_17);
_Lfunc_v_27 = ((struct _Tcp1_Tstmt_switch_case_func*)((*_Ls_2)._Mcase_func_v));
int32_t _Li_28;
_Li_28 = ((int32_t)(0));
for(int i = _Lcase_c_17; i > 0; ) {
i --;
_Tcp1_Tfunc _Lfunc_i_29;
struct _Tcp1_Tdecl_func* _Lfunc_30;
_Tcp1_Tid _Lfunc_name2_31;
char* _Lcvar_name_str_32;
uint8_t _Lcvar_name_len_33;
_Tcp1_Tid _Lfound_id_34;
_Tcp1_Tcvar _Lfound_cvar_45;
_Lfunc_i_29 = ((_Tcp1_Tfunc)(_Lcase_v_19[_Li_28]));
_Lfunc_30 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunc_i_29)));
_Lfunc_name2_31 = ((_Tcp1_Tid)((*_Lfunc_30)._Mdecl._Mname));
_Lcvar_name_str_32 = ((char*)((void*)(&_Tcp1_Tid_Fstr_1(_Lfunc_name2_31)[(_Lfunc_name_len_26 + 1)])));
_Lcvar_name_len_33 = ((uint8_t)((_Tcp1_Tid_Flen_1(_Lfunc_name2_31) - (_Lfunc_name_len_26 + 1))));
_Lfound_id_34 = ((_Tcp1_Tid)(_Tcp1_Tid_Cnil));
_Tcp1_Tid _Lj_35;
_Lj_35 = ((_Tcp1_Tid)(((_Tcp1_Tid)(0))));
for(int i = _Tcp1_Gid_c; i > 0; ) {
i --;
if(((_Tcp1_Tid_Flen_1(_Lj_35) == _Lcvar_name_len_33) && (memcmp(_Tcp1_Tid_Fstr_1(_Lj_35), _Lcvar_name_str_32, _Lcvar_name_len_33) == 0))) {
_Lfound_id_34 = _Lj_35;
goto break_2;
}
continue_2:;
_Lj_35++;
}
break_2:;
if(_Lfound_id_34 == _Tcp1_Tid_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_38 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_39 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_40 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt _L_44 = {0};
_Tlibcp1_Fstdout_1(&_L_44);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfunc_30)._Mfile, &_L_44, &_L_36);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_44, &_L_37);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunc_30)._Mbegin_row, &_L_44, &_L_38);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_44, &_L_39);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunc_30)._Mbegin_col, &_L_44, &_L_40);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, ": Missing @case function for enum constant '#", 45u, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lcvar_name_str_32, &_L_44, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, "'\012", 2u, &_L_43);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_44);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_37, &_L_44);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_38, &_L_44);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_39, &_L_44);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_40, &_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_44);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_44);
return;
}
_Lfound_cvar_45 = ((_Tcp1_Tcvar)(_Tcp1_Tcvar_Cnil));
int32_t _Lj_46;
_Lj_46 = ((int32_t)(0));
for(int i = (*_Ltype_9)._Mcvar_c; i > 0; ) {
i --;
_Tcp1_Tcvar _Lcvar_i_47;
struct _Tcp1_Tcvar_data* _Lcvar_48;
_Lcvar_i_47 = ((_Tcp1_Tcvar)((*_Ltype_9)._Mcvar_v[_Lj_46]));
_Lcvar_48 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lcvar_i_47)));
if((*_Lcvar_48)._Mdecl._Mname == _Lfound_id_34) {
_Lfound_cvar_45 = _Lcvar_i_47;
goto break_3;
}
continue_3:;
_Lj_46++;
}
break_3:;
if(_Lfound_cvar_45 == _Tcp1_Tcvar_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_49 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_50 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_51 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_52 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_53 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_54 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_55 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_56 = {0};
struct _Tlibcp1_Tfmt _L_57 = {0};
_Tlibcp1_Fstdout_1(&_L_57);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfunc_30)._Mfile, &_L_57, &_L_49);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_57, &_L_50);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunc_30)._Mbegin_row, &_L_57, &_L_51);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_57, &_L_52);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunc_30)._Mbegin_col, &_L_57, &_L_53);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_57, ": Missing @case function for enum constant '#", 45u, &_L_54);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lcvar_name_str_32, &_L_57, &_L_55);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_57, "'\012", 2u, &_L_56);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_57);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_49, &_L_57);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_50, &_L_57);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_51, &_L_57);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_52, &_L_57);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_53, &_L_57);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_54, &_L_57);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_55, &_L_57);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_56, &_L_57);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_57);
return;
}
if(!GP_VALUE((void)0, _Tcp1_Tcvar_Fprocess_1,_Lfound_cvar_45)) {
return;
}
GP_VALUE((void)0, _Tcp1_Tfunc_Fprocess_later_1,_Lfunc_i_29);
_Lfunc_v_27[_Li_28]._Mcvar = _Lfound_cvar_45;
_Lfunc_v_27[_Li_28]._Mfunc = _Lfunc_i_29;
continue_1:;
_Li_28++;
}
break_1:;
free(_Lcase_v_19);
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_case_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_case* _Ls_2;
struct _Tcp1_Tstmt_switch* _Lswitc_3;
_Ls_2 = ((struct _Tcp1_Tstmt_case*)(_Lstmt_0));
_Lswitc_3 = ((struct _Tcp1_Tstmt_switch*)(_Tcp1_Gswitch_stack_v[(_Tcp1_Gswitch_stack_c - 1)]));
if((*_Lswitc_3)._Mval._Mtype != _Tcp1_Tat_Cnil) {
_Tcp1_Tat _Ltype_i_4;
struct _Tcp1_Tat_data* _Ltype_5;
_Ltype_i_4 = ((_Tcp1_Tat)((*_Lswitc_3)._Mval._Mtype));
_Ltype_5 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Ltype_i_4)));
if((*_Ltype_5)._Mdef == _Tcp1_Tat_def_Cenum) {
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = (*_Ls_2)._Mexpr_c; i > 0; ) {
i --;
_Tcp1_Texpr_i _Le_i_7;
struct _Tcp1_Texpr* _Le_8;
_Le_i_7 = ((_Tcp1_Texpr_i)((*_Ls_2)._Mexpr_v[_Li_6]._Mexpr));
_Le_8 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_i_7)));
if((*_Le_8)._Mtype == _Tcp1_Texpr_type_Ccvar) {
struct _Tcp1_Texpr_cvar* _Le2_9;
_Le2_9 = ((struct _Tcp1_Texpr_cvar*)(_Le_8));
if((*_Le2_9)._Mat == _Tcp1_Tat_Cnil) {
(*_Le2_9)._Mtry = _Ltype_i_4;
}
}
continue_0:;
_Li_6++;
}
break_0:;
}
}
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = (*_Ls_2)._Mexpr_c; i > 0; ) {
i --;
_Tcp1_Texpr_i _Le_i_11;
_Le_i_11 = ((_Tcp1_Texpr_i)((*_Ls_2)._Mexpr_v[_Li_10]._Mexpr));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,_Le_i_11, 1, true, &(*_Ls_2)._Mexpr_v[_Li_10]._Mval)) {
return;
}
continue_1:;
_Li_10++;
}
break_1:;
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_case_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_case_end* _Ls_2;
_Ls_2 = ((struct _Tcp1_Tstmt_case_end*)(_Lstmt_0));
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_default_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_default_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_default_end* _Ls_2;
_Ls_2 = ((struct _Tcp1_Tstmt_default_end*)(_Lstmt_0));
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_switch_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_switch_end* _Ls_2;
_Tcp1_Gswitch_stack_c -= 1;
_Ls_2 = ((struct _Tcp1_Tstmt_switch_end*)(_Lstmt_0));
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_assign_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_assign* _Le_2;
struct _Tcp1_Texpr* _Lleft_e_3;
_Tcp1_Tat _Lleft_type_6;
struct _Tcp1_Tat_data* _Lleft_type_ptr_9;
struct _Tcp1_Texpr_lvar* _Le_left_32;
_Le_2 = ((struct _Tcp1_Texpr_assign*)(_Lexpr_0));
_Lleft_e_3 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1((*_Le_2)._Mleft)));
if((*_Lleft_e_3)._Mtype == _Tcp1_Texpr_type_Clvar) {
struct _Tcp1_Texpr_lvar* _Lleft_4;
struct _Tcp1_Tlvar_data* _Llvar_5;
_Lleft_4 = ((struct _Tcp1_Texpr_lvar*)(_Lleft_e_3));
_Llvar_5 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Lleft_4)._Mlvar)));
if((*_Llvar_5)._Mdecl._Mtype == _Tcp1_Tat_Cnil) {
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mright, 1, true, &(*_Le_2)._Mright_val)) {
return;
}
(*_Llvar_5)._Mdecl._Mtype = (*_Le_2)._Mright_val._Mtype;
_Tcp1_Ttype_info_Finit_1(&(*_Llvar_5)._Mdecl._Mtype_info);
_Tcp1_Ttype_info_Fcopy_from_2(&(*_Llvar_5)._Mdecl._Mtype_info, &(*_Le_2)._Mright_val._Minfo);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val);
(*_Lok_1) = true;
return;
}
}
_Lleft_type_6 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mleft)));
if(_Lleft_type_6 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "The left operand of this assignment has no value. Check the return type of the expression.\012", 91u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
return;
}
_Lleft_type_ptr_9 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lleft_type_6)));
_Tcp1_Texpr_i_Ftry_deduce_2((*_Le_2)._Mright, _Lleft_type_6);
if((*_Lleft_type_ptr_9)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Len_10;
_Tcp1_Tfunc _Lf_idx_11;
_Len_10 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lleft_type_ptr_9)._Mdecl._Menumm)));
_Lf_idx_11 = ((_Tcp1_Tfunc)((*_Len_10)._Moverload_set_last));
if(_Lf_idx_11 != _Tcp1_Tfunc_Cnil) {
_Tcp1_Tat _Le_right_type_12;
struct _Tcp1_Tdecl_func* _Lf_13;
_Le_right_type_12 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mright)));
_Lf_13 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_11)));
while(1) {
if((*_Lf_13)._Mfarg_v[1]._Mdecl._Mtype == _Le_right_type_12) {
_Tcp1_Texpr_i _Le_method_14;
uint8_t _Lgroup_v_15[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_16[3] = {0};
_Tcp1_Texpr_i _Le_cvar_17;
_Tcp1_Tid _Lid_set_18 = {0};
_Tcp1_Texpr_i _Le_bool_19;
_Le_method_14 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_15[0] = 3;
_Lcarg_v_16[0] = (*_Le_2)._Mright;
_Le_cvar_17 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
switch((*_Le_2)._Mtype) {
case _Tcp1_Tassign_Ceq:;
_Lid_set_18 = _Tcp1_Gid_eq;
break;
case _Tcp1_Tassign_Cplus_eq:;
_Lid_set_18 = _Tcp1_Gid_add;
break;
case _Tcp1_Tassign_Cminus_eq:;
_Lid_set_18 = _Tcp1_Gid_sub;
break;
case _Tcp1_Tassign_Cmul_eq:;
_Lid_set_18 = _Tcp1_Gid_mul;
break;
case _Tcp1_Tassign_Cdiv_eq:;
_Lid_set_18 = _Tcp1_Gid_div;
break;
}
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_cvar_3,_Le_cvar_17, _Tcp1_Tat_Cnil, _Lid_set_18);
_Lcarg_v_16[1] = _Le_cvar_17;
_Le_bool_19 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Le_bool_19, (*_Le_2)._Mis_stmt);
_Lcarg_v_16[2] = _Le_bool_19;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_14, (*_Le_2)._Mleft, (*_Lf_13)._Mdecl._Mname, false, 1, _Lgroup_v_15, 3, _Lcarg_v_16);
(*_Le_2)._Mleft = _Le_method_14;
(*_Le_2)._Mis_overload = true;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
(*_Lok_1) = true;
return;
}
_Lf_idx_11 = (*_Lf_13)._Mlist1_prev;
if(_Lf_idx_11 == _Tcp1_Tfunc_Cnil) {
goto break_0;
}
_Lf_13 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_11);
continue_0:;
}
break_0:;
_Lf_idx_11 = (*_Len_10)._Moverload_set_last;
_Lf_13 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_11);
while(1) {
struct _Tcp1_Tenum_data* _Len2_20;
_Tcp1_Tfunc _Lf2_idx_21;
_Len2_20 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Lf_13)._Mfarg_v[1]._Mdecl._Mtype))._Mdecl._Menumm)));
_Lf2_idx_21 = ((_Tcp1_Tfunc)((*_Len2_20)._Moverload_get_last));
if(_Lf2_idx_21 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf2_22;
_Lf2_22 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf2_idx_21)));
while(1) {
if((*_Lf2_22)._Mfarg_v[0]._Mdecl._Mtype == _Le_right_type_12) {
_Tcp1_Texpr_i _Le_func_23;
uint8_t _Lgroup_v_24[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_25[1] = {0};
_Le_func_23 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_24[0] = 1;
_Lcarg_v_25[0] = (*_Le_2)._Mright;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_func_23, (*_Lf2_22)._Mat, (*_Lf2_22)._Mdecl._Mname, false, 1, _Lgroup_v_24, 1, _Lcarg_v_25);
if(true) {
_Tcp1_Texpr_i _Le_method_26;
uint8_t _Lgroup_v2_27[1] = {0};
_Tcp1_Texpr_i _Lcarg_v2_28[3] = {0};
_Tcp1_Texpr_i _Le_cvar_29;
_Tcp1_Tid _Lid_set_30 = {0};
_Tcp1_Texpr_i _Le_bool_31;
_Le_method_26 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v2_27[0] = 3;
_Lcarg_v2_28[0] = _Le_func_23;
_Le_cvar_29 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
switch((*_Le_2)._Mtype) {
case _Tcp1_Tassign_Ceq:;
_Lid_set_30 = _Tcp1_Gid_eq;
break;
case _Tcp1_Tassign_Cplus_eq:;
_Lid_set_30 = _Tcp1_Gid_add;
break;
case _Tcp1_Tassign_Cminus_eq:;
_Lid_set_30 = _Tcp1_Gid_sub;
break;
case _Tcp1_Tassign_Cmul_eq:;
_Lid_set_30 = _Tcp1_Gid_mul;
break;
case _Tcp1_Tassign_Cdiv_eq:;
_Lid_set_30 = _Tcp1_Gid_div;
break;
}
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_cvar_3,_Le_cvar_29, _Tcp1_Tat_Cnil, _Lid_set_30);
_Lcarg_v2_28[1] = _Le_cvar_29;
_Le_bool_31 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Le_bool_31, (*_Le_2)._Mis_stmt);
_Lcarg_v2_28[2] = _Le_bool_31;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_26, (*_Le_2)._Mleft, (*_Lf_13)._Mdecl._Mname, false, 1, _Lgroup_v2_27, 3, _Lcarg_v2_28);
(*_Le_2)._Mleft = _Le_method_26;
(*_Le_2)._Mis_overload = true;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
(*_Lok_1) = true;
return;
}
_Lf2_idx_21 = (*_Lf2_22)._Mlist1_prev;
if(_Lf2_idx_21 == _Tcp1_Tfunc_Cnil) {
goto break_2;
}
_Lf2_22 = _Tcp1_Tfunc_Fptr_1(_Lf2_idx_21);
continue_2:;
}
break_2:;
}
_Lf_idx_11 = (*_Lf_13)._Mlist1_prev;
if(_Lf_idx_11 == _Tcp1_Tfunc_Cnil) {
goto break_1;
}
_Lf_13 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_11);
continue_1:;
}
break_1:;
}
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mright, 1, true, &(*_Le_2)._Mright_val)) {
return;
}
_Le_left_32 = ((struct _Tcp1_Texpr_lvar*)(_Tcp1_Texpr_i_Fptr_1((*_Le_2)._Mleft)));
if((((*_Le_left_32)._Mbase._Mtype == _Tcp1_Texpr_type_Clvar) && (*_Le_left_32)._Mdecl)) {
} else if(!_Tcp1_Fcompatible_4((*_Le_2)._Mleft_val._Mtype, (*_Le_2)._Mleft_val._Minfo._Mstar_c + _Tcp1_Tat_Fpointer_1((*_Le_2)._Mleft_val._Mtype), (*_Le_2)._Mright_val._Mtype, (*_Le_2)._Mright_val._Minfo._Mstar_c + _Tcp1_Tat_Fpointer_1((*_Le_2)._Mright_val._Mtype))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Tlibcp1_Fstdbuf_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Tcp1_Gctx_func)._Mfile, &_L_39, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_39, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_row, &_L_39, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_39, &_L_36);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_col, &_L_39, &_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, ": Type mismatch for '", 21u, &_L_38);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_33, &_L_39);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_34, &_L_39);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_35, &_L_39);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_36, &_L_39);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_37, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_39);
switch((*_Le_2)._Mtype) {
case _Tcp1_Tassign_Ceq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
_Tlibcp1_Fstdbuf_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, "=", 1u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_41);
break;
case _Tcp1_Tassign_Ccolon_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt _L_43 = {0};
_Tlibcp1_Fstdbuf_1(&_L_43);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_43, ":=", 2u, &_L_42);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_43);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_43);
break;
case _Tcp1_Tassign_Cplus_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
_Tlibcp1_Fstdbuf_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, "+=", 2u, &_L_44);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_45);
break;
case _Tcp1_Tassign_Cminus_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt _L_47 = {0};
_Tlibcp1_Fstdbuf_1(&_L_47);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_47, "-=", 2u, &_L_46);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_47);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_46, &_L_47);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_47);
break;
case _Tcp1_Tassign_Cmul_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_48 = {0};
struct _Tlibcp1_Tfmt _L_49 = {0};
_Tlibcp1_Fstdbuf_1(&_L_49);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_49, "*=", 2u, &_L_48);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_49);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_48, &_L_49);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_49);
break;
case _Tcp1_Tassign_Cdiv_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_50 = {0};
struct _Tlibcp1_Tfmt _L_51 = {0};
_Tlibcp1_Fstdbuf_1(&_L_51);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_51, "/=", 2u, &_L_50);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_51);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_50, &_L_51);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_51);
break;
case _Tcp1_Tassign_Clshift_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_52 = {0};
struct _Tlibcp1_Tfmt _L_53 = {0};
_Tlibcp1_Fstdbuf_1(&_L_53);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_53, "<<=", 3u, &_L_52);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_53);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_52, &_L_53);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_53);
break;
case _Tcp1_Tassign_Crshift_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_54 = {0};
struct _Tlibcp1_Tfmt _L_55 = {0};
_Tlibcp1_Fstdbuf_1(&_L_55);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_55, ">>=", 3u, &_L_54);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_55);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_54, &_L_55);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_55);
break;
case _Tcp1_Tassign_Cand_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_56 = {0};
struct _Tlibcp1_Tfmt _L_57 = {0};
_Tlibcp1_Fstdbuf_1(&_L_57);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_57, "&=", 2u, &_L_56);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_57);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_56, &_L_57);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_57);
break;
case _Tcp1_Tassign_Cor_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_58 = {0};
struct _Tlibcp1_Tfmt _L_59 = {0};
_Tlibcp1_Fstdbuf_1(&_L_59);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_59, "|=", 2u, &_L_58);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_59);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_58, &_L_59);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_59);
break;
case _Tcp1_Tassign_Cxor_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_60 = {0};
struct _Tlibcp1_Tfmt _L_61 = {0};
_Tlibcp1_Fstdbuf_1(&_L_61);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_61, "^=", 2u, &_L_60);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_61);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_60, &_L_61);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_61);
break;
}
GP_TRY((void)0, _Tcp1_Foperand_error_2,&(*_Le_2)._Mleft_val, &(*_Le_2)._Mright_val);
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_bool_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_bools_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_bools* _Le_2;
_Tcp1_Tat _Lleft_type_3;
struct _Tcp1_Tat_data* _Lleft_type_ptr_6;
_Le_2 = ((struct _Tcp1_Texpr_bools*)(_Lexpr_0));
again:
_Lleft_type_3 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mleft)));
if(_Lleft_type_3 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "The left operand of this logical expression has no value. Check the return type of the expression.\012", 99u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
return;
}
_Lleft_type_ptr_6 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lleft_type_3)));
if((*_Lleft_type_ptr_6)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Len_7;
_Tcp1_Tfunc _Lf_idx_8;
_Len_7 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lleft_type_ptr_6)._Mdecl._Menumm)));
_Lf_idx_8 = ((_Tcp1_Tfunc)((*_Len_7)._Moverload_bools_last));
if(_Lf_idx_8 != _Tcp1_Tfunc_Cnil) {
_Tcp1_Tat _Le_right_type_9;
struct _Tcp1_Tdecl_func* _Lf_10;
_Le_right_type_9 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mright)));
_Lf_10 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_8)));
while(1) {
if((*_Lf_10)._Mfarg_v[1]._Mdecl._Mtype == _Le_right_type_9) {
_Tcp1_Texpr_i _Le_method_11;
uint8_t _Lgroup_v_12[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_13[2] = {0};
_Tcp1_Texpr_i _Le_cvar_14;
_Tcp1_Tid _Lid_op_15 = {0};
_Le_method_11 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_12[0] = 2;
_Lcarg_v_13[0] = (*_Le_2)._Mright;
_Le_cvar_14 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
switch((*_Le_2)._Mtype) {
case _Tcp1_Tbools_Cand:;
_Lid_op_15 = _Tcp1_Gid_and;
break;
case _Tcp1_Tbools_Cor:;
_Lid_op_15 = _Tcp1_Gid_or;
break;
}
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_cvar_3,_Le_cvar_14, _Tcp1_Tat_Cnil, _Lid_op_15);
_Lcarg_v_13[1] = _Le_cvar_14;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_11, (*_Le_2)._Mleft, (*_Lf_10)._Mdecl._Mname, false, 1, _Lgroup_v_12, 2, _Lcarg_v_13);
(*_Le_2)._Mleft = _Le_method_11;
(*_Le_2)._Mis_overload = true;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
if((*_Le_2)._Mitem_c != 0) {
(*_Le_2)._Mright = (*_Le_2)._Mitem_v[0]._Mexpr;
(*_Le_2)._Mitem_c--;
int32_t _Li_16;
_Li_16 = ((int32_t)(0));
for(int i = (*_Le_2)._Mitem_c; i > 0; ) {
i --;
(*_Le_2)._Mitem_v[_Li_16]._Mexpr = (*_Le_2)._Mitem_v[(_Li_16 + 1)]._Mexpr;
continue_1:;
_Li_16++;
}
break_1:;
goto again;
}
(*_Lok_1) = true;
return;
}
_Lf_idx_8 = (*_Lf_10)._Mlist1_prev;
if(_Lf_idx_8 == _Tcp1_Tfunc_Cnil) {
goto break_0;
}
_Lf_10 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_8);
continue_0:;
}
break_0:;
_Lf_idx_8 = (*_Len_7)._Moverload_bools_last;
_Lf_10 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_8);
while(1) {
struct _Tcp1_Tenum_data* _Len2_17;
_Tcp1_Tfunc _Lf2_idx_18;
_Len2_17 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Lf_10)._Mfarg_v[1]._Mdecl._Mtype))._Mdecl._Menumm)));
_Lf2_idx_18 = ((_Tcp1_Tfunc)((*_Len2_17)._Moverload_get_last));
if(_Lf2_idx_18 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf2_19;
_Lf2_19 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf2_idx_18)));
while(1) {
if((*_Lf2_19)._Mfarg_v[0]._Mdecl._Mtype == _Le_right_type_9) {
_Tcp1_Texpr_i _Le_func_20;
uint8_t _Lgroup_v_21[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_22[1] = {0};
_Le_func_20 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_21[0] = 1;
_Lcarg_v_22[0] = (*_Le_2)._Mright;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_func_20, (*_Lf2_19)._Mat, (*_Lf2_19)._Mdecl._Mname, false, 1, _Lgroup_v_21, 1, _Lcarg_v_22);
if(true) {
_Tcp1_Texpr_i _Le_method_23;
uint8_t _Lgroup_v2_24[1] = {0};
_Tcp1_Texpr_i _Lcarg_v2_25[2] = {0};
_Tcp1_Texpr_i _Le_cvar_26;
_Tcp1_Tid _Lid_op_27 = {0};
_Le_method_23 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v2_24[0] = 2;
_Lcarg_v2_25[0] = _Le_func_20;
_Le_cvar_26 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
switch((*_Le_2)._Mtype) {
case _Tcp1_Tbools_Cand:;
_Lid_op_27 = _Tcp1_Gid_and;
break;
case _Tcp1_Tbools_Cor:;
_Lid_op_27 = _Tcp1_Gid_or;
break;
}
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_cvar_3,_Le_cvar_26, _Tcp1_Tat_Cnil, _Lid_op_27);
_Lcarg_v2_25[1] = _Le_cvar_26;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_23, (*_Le_2)._Mleft, (*_Lf_10)._Mdecl._Mname, false, 1, _Lgroup_v2_24, 2, _Lcarg_v2_25);
(*_Le_2)._Mleft = _Le_method_23;
(*_Le_2)._Mis_overload = true;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
if((*_Le_2)._Mitem_c != 0) {
(*_Le_2)._Mright = (*_Le_2)._Mitem_v[0]._Mexpr;
(*_Le_2)._Mitem_c--;
int32_t _Li_28;
_Li_28 = ((int32_t)(0));
for(int i = (*_Le_2)._Mitem_c; i > 0; ) {
i --;
(*_Le_2)._Mitem_v[_Li_28]._Mexpr = (*_Le_2)._Mitem_v[(_Li_28 + 1)]._Mexpr;
continue_4:;
_Li_28++;
}
break_4:;
goto again;
}
(*_Lok_1) = true;
return;
}
_Lf2_idx_18 = (*_Lf2_19)._Mlist1_prev;
if(_Lf2_idx_18 == _Tcp1_Tfunc_Cnil) {
goto break_3;
}
_Lf2_19 = _Tcp1_Tfunc_Fptr_1(_Lf2_idx_18);
continue_3:;
}
break_3:;
}
_Lf_idx_8 = (*_Lf_10)._Mlist1_prev;
if(_Lf_idx_8 == _Tcp1_Tfunc_Cnil) {
goto break_2;
}
_Lf_10 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_8);
continue_2:;
}
break_2:;
}
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Fensure_bool_2,(*_Le_2)._Mleft_val._Mtype, (*_Le_2)._Mtype)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mright, 1, true, &(*_Le_2)._Mright_val)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Fensure_bool_2,(*_Le_2)._Mright_val._Mtype, (*_Le_2)._Mtype)) {
return;
}
int32_t _Li_29;
_Li_29 = ((int32_t)(0));
for(int i = (*_Le_2)._Mitem_c; i > 0; ) {
i --;
struct _Tcp1_Texpr_bools_item* _Litem_30;
_Litem_30 = ((struct _Tcp1_Texpr_bools_item*)((&(*_Le_2)._Mitem_v[_Li_29])));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Litem_30)._Mexpr, 1, true, &(*_Litem_30)._Mval)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Fensure_bool_2,(*_Litem_30)._Mval._Mtype, (*_Le_2)._Mtype)) {
return;
}
continue_5:;
_Li_29++;
}
break_5:;
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_method_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_method* _Le_2;
_Tcp1_Tid _Lfunc_name_3;
uint8_t _Lgroup_c_4;
uint8_t* _Lgroup_v_5;
uint8_t _Lcarg_c_6;
uint8_t _Lcarg_c1_7;
struct _Tcp1_Tat_data* _Ltype_v_8[256] = {0};
_Tcp1_Tat _Lat_idx_17;
struct _Tcp1_Tat_data* _Lat_22;
int32_t _Lmethod_c_23 = {0};
_Tcp1_Tfunc* _Lmethod_v_24 = {0};
int32_t _Lfound_34;
_Le_2 = ((struct _Tcp1_Texpr_method*)(_Lexpr_0));
_Lfunc_name_3 = ((_Tcp1_Tid)((*_Le_2)._Mfunc_name));
_Lgroup_c_4 = ((uint8_t)((*_Le_2)._Mgroup_c));
_Lgroup_v_5 = ((uint8_t*)((*_Le_2)._Mgroup_v));
_Lcarg_c_6 = ((uint8_t)((*_Le_2)._Mcarg_c));
_Lcarg_c1_7 = ((uint8_t)((_Lcarg_c_6 + 1)));
if((*_Le_2)._Mangle) {
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Lgroup_v_5[0]; i > 0; ) {
i --;
_Tcp1_Tat _Lt_10;
_Lt_10 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mcarg_v[_Li_9]._Mexpr)));
if(_Lt_10 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "Cannot select an overload of '", 30u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunc_name_3, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "'. Argument ", 12u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Li_9 + 1, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, " provides no value.\012", 20u, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_16);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
return;
}
_Ltype_v_8[_Li_9] = _Tcp1_Tat_Fptr_1(_Lt_10);
continue_0:;
_Li_9++;
}
break_0:;
}
_Lat_idx_17 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mthis)));
if(_Lat_idx_17 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tlibcp1_Fstdout_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "Cannot call method '", 20u, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunc_name_3, &_L_21, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "' on an expression with no value.\012", 34u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_21);
return;
}
_Lat_22 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_idx_17)));
if((*_Lat_22)._Mtype == _Tcp1_Tname_type_Cbasic) {
struct _Tcp1_Tbasic_type* _Lt_25;
_Lt_25 = ((struct _Tcp1_Tbasic_type*)((&_Tcp1_Gbasic_type[(*_Lat_22)._Mname._Mbasic])));
_Lmethod_c_23 = (*_Lt_25)._Mmethod_c;
_Lmethod_v_24 = (*_Lt_25)._Mmethod_v;
} else {
if((((*_Lat_22)._Mdecl._Mstructt == _Tcp1_Tstruct_Cnil) && ((*_Lat_22)._Mtype == _Tcp1_Tname_type_Cstruct_enum))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tlibcp1_Fstdout_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, "Cannot call method '", 20u, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunc_name_3, &_L_31, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, "' because '", 11u, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_22)._Mname._Mid, &_L_31, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, "' is undefined. Import its definition first.\012", 45u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_31);
return;
}
if((*_Lat_22)._Mdef == _Tcp1_Tat_def_Cstruct) {
struct _Tcp1_Tstruct_data* _Lt_32;
_Lt_32 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1((*_Lat_22)._Mdecl._Mstructt)));
_Lmethod_c_23 = (*_Lt_32)._Mmethod_c;
_Lmethod_v_24 = (*_Lt_32)._Mmethod_v;
} else if((*_Lat_22)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Lt_33;
_Lt_33 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_22)._Mdecl._Menumm)));
_Lmethod_c_23 = (*_Lt_33)._Mmethod_c;
_Lmethod_v_24 = (*_Lt_33)._Mmethod_v;
}
}
_Lfound_34 = ((int32_t)(-1));
int32_t _Li_35;
_Li_35 = ((int32_t)(0));
for(int i = _Lmethod_c_23; i > 0; ) {
i --;
_Tcp1_Tfunc _Lf_idx_36;
struct _Tcp1_Tdecl_func* _Lf_37;
bool _Lmatch_38;
_Tcp1_Tat _Lf_at_51;
int32_t _Lj_52;
int32_t _Lk_53;
_Lf_idx_36 = ((_Tcp1_Tfunc)(_Lmethod_v_24[_Li_35]));
_Lf_37 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_36)));
if((*_Lf_37)._Mdecl._Mname != _Lfunc_name_3) {
goto continue_1;
}
_Lfound_34 = _Li_35;
if((*_Lf_37)._Mgroup_c != _Lgroup_c_4) {
goto continue_1;
}
_Lmatch_38 = ((bool)(true));
if(((*_Lf_37)._Mflags & _Tcp1_Tfunc_flags_Cvar_args) != _Tcp1_Tfunc_flags_C0) {
uint8_t _Lj_40;
if((*_Lf_37)._Mfarg_c > _Lcarg_c1_7) {
goto continue_1;
}
int32_t _Lj_39;
_Lj_39 = ((int32_t)(0));
for(int i = _Lgroup_c_4 - 1; i > 0; ) {
i --;
if((*_Lf_37)._Mthis_group == _Lj_39) {
if((*_Lf_37)._Mgroup_v[_Lj_39] != (_Lgroup_v_5[_Lj_39] + 1)) {
_Lmatch_38 = false;
goto break_2;
}
} else {
if((*_Lf_37)._Mgroup_v[_Lj_39] != _Lgroup_v_5[_Lj_39]) {
_Lmatch_38 = false;
goto break_2;
}
}
continue_2:;
_Lj_39++;
}
break_2:;
if(!_Lmatch_38) {
goto continue_1;
}
_Lj_40 = ((uint8_t)((_Lgroup_c_4 - 1)));
if((*_Lf_37)._Mthis_group == _Lj_40) {
if((*_Lf_37)._Mgroup_v[_Lj_40] > (_Lgroup_v_5[_Lj_40] + 1)) {
_Lmatch_38 = false;
}
} else {
if((*_Lf_37)._Mgroup_v[_Lj_40] > _Lgroup_v_5[_Lj_40]) {
_Lmatch_38 = false;
}
}
} else {
if((*_Lf_37)._Mfarg_c != _Lcarg_c1_7) {
goto continue_1;
}
int32_t _Lj_41;
_Lj_41 = ((int32_t)(0));
for(int i = _Lgroup_c_4; i > 0; ) {
i --;
if((*_Lf_37)._Mthis_group == _Lj_41) {
if((*_Lf_37)._Mgroup_v[_Lj_41] != (_Lgroup_v_5[_Lj_41] + 1)) {
_Lmatch_38 = false;
goto break_3;
}
} else {
if((*_Lf_37)._Mgroup_v[_Lj_41] != _Lgroup_v_5[_Lj_41]) {
_Lmatch_38 = false;
goto break_3;
}
}
continue_3:;
_Lj_41++;
}
break_3:;
}
if(!_Lmatch_38) {
goto continue_1;
}
if((*_Lf_37)._Mangle != (*_Le_2)._Mangle) {
goto continue_1;
} else if((*_Le_2)._Mangle) {
if((*_Lf_37)._Mthis_group == 0) {
int32_t _Lj_42;
int32_t _Lk_43;
_Lj_42 = ((int32_t)(0));
_Lk_43 = ((int32_t)(0));
for(int i = (*_Lf_37)._Mthis_idx; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Ltype1_44;
struct _Tcp1_Tat_data* _Ltype2_45;
_Ltype1_44 = ((struct _Tcp1_Tat_data*)(_Ltype_v_8[_Lk_43]));
_Ltype2_45 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_37)._Mfarg_v[_Lj_42]._Mdecl._Mtype)));
if((((*_Ltype1_44)._Mtype != (*_Ltype2_45)._Mtype) || ((*_Ltype1_44)._Mname._Mid != (*_Ltype2_45)._Mname._Mid))) {
_Lmatch_38 = false;
goto break_4;
}
continue_4:;
_Lj_42++;
_Lk_43++;
}
break_4:;
if(!_Lmatch_38) {
goto continue_1;
}
_Lj_42++;
for(int i = ((*_Lf_37)._Mgroup_v[0] - 1) - (*_Lf_37)._Mthis_idx; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Ltype1_46;
struct _Tcp1_Tat_data* _Ltype2_47;
_Ltype1_46 = ((struct _Tcp1_Tat_data*)(_Ltype_v_8[_Lk_43]));
_Ltype2_47 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_37)._Mfarg_v[_Lj_42]._Mdecl._Mtype)));
if((((*_Ltype1_46)._Mtype != (*_Ltype2_47)._Mtype) || ((*_Ltype1_46)._Mname._Mid != (*_Ltype2_47)._Mname._Mid))) {
_Lmatch_38 = false;
goto break_5;
}
continue_5:;
_Lj_42++;
_Lk_43++;
}
break_5:;
} else {
int32_t _Lj_48;
_Lj_48 = ((int32_t)(0));
for(int i = (*_Lf_37)._Mgroup_v[0]; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Ltype1_49;
struct _Tcp1_Tat_data* _Ltype2_50;
_Ltype1_49 = ((struct _Tcp1_Tat_data*)(_Ltype_v_8[_Lj_48]));
_Ltype2_50 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_37)._Mfarg_v[_Lj_48]._Mdecl._Mtype)));
if((((*_Ltype1_49)._Mtype != (*_Ltype2_50)._Mtype) || ((*_Ltype1_49)._Mname._Mid != (*_Ltype2_50)._Mname._Mid))) {
_Lmatch_38 = false;
goto break_6;
}
continue_6:;
_Lj_48++;
}
break_6:;
}
if(!_Lmatch_38) {
goto continue_1;
}
}
if(!GP_VALUE((void)0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_36)) {
return;
}
_Lf_at_51 = ((_Tcp1_Tat)((*_Lf_37)._Mat));
_Lj_52 = ((int32_t)(0));
_Lk_53 = ((int32_t)(0));
for(int i = (*_Lf_37)._Mthis_idx; i > 0; ) {
i --;
struct _Tcp1_Tcarg* _Lca_54;
_Lca_54 = ((struct _Tcp1_Tcarg*)((&(*_Le_2)._Mcarg_v[_Lk_53])));
if(!GP_VALUE((void)0, _Tcp1_Ffarg_process_7,&(*_Lca_54)._Mexpr, (*_Lca_54)._Mref, &(*_Lca_54)._Mvalue, &(*_Lf_37)._Mfarg_v[_Lj_52]._Mdecl, _Lf_at_51, _Lk_53, (*_Lf_37)._Mdecl._Mname)) {
error:
return;
}
continue_7:;
_Lj_52++;
_Lk_53++;
}
break_7:;
if(!GP_VALUE((void)0, _Tcp1_Ffarg_process_7,&(*_Le_2)._Mthis, 0, &(*_Le_2)._Mthis_value, &(*_Lf_37)._Mfarg_v[_Lj_52++]._Mdecl, _Lf_at_51, -1, (*_Lf_37)._Mdecl._Mname)) {
goto error;
}
for(int i = ((*_Lf_37)._Mfarg_c - 1) - (*_Lf_37)._Mthis_idx; i > 0; ) {
i --;
struct _Tcp1_Tcarg* _Lca_55;
_Lca_55 = ((struct _Tcp1_Tcarg*)((&(*_Le_2)._Mcarg_v[_Lk_53])));
if(!GP_VALUE((void)0, _Tcp1_Ffarg_process_7,&(*_Lca_55)._Mexpr, (*_Lca_55)._Mref, &(*_Lca_55)._Mvalue, &(*_Lf_37)._Mfarg_v[_Lj_52]._Mdecl, _Lf_at_51, _Lk_53, (*_Lf_37)._Mdecl._Mname)) {
goto error;
}
continue_8:;
_Lj_52++;
_Lk_53++;
}
break_8:;
(*_Le_2)._Mfunc_idx = _Lf_idx_36;
if(((*_Lf_37)._Mflags & _Tcp1_Tfunc_flags_Cvar_args) != _Tcp1_Tfunc_flags_C0) {
for(int i = (*_Le_2)._Mcarg_c - _Lk_53; i > 0; ) {
i --;
struct _Tcp1_Tcarg* _Lca_56;
int32_t _Lr_57 = {0};
_Lca_56 = ((struct _Tcp1_Tcarg*)((&(*_Le_2)._Mcarg_v[_Lk_53])));
if((*_Lca_56)._Mref != 0) {
_Lr_57 = (1 + (*_Lca_56)._Mref);
} else {
_Lr_57 = 1;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lca_56)._Mexpr, _Lr_57, false, &(*_Lca_56)._Mvalue)) {
goto error;
}
continue_9:;
_Lk_53++;
}
break_9:;
}
(*_Lok_1) = true;
return;
continue_1:;
_Li_35++;
}
break_1:;
if(_Lfound_34 == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_58 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_59 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_60 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_61 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_62 = {0};
struct _Tlibcp1_Tfmt _L_63 = {0};
_Tlibcp1_Fstdout_1(&_L_63);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_63, "Unknown method '", 16u, &_L_58);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunc_name_3, &_L_63, &_L_59);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_63, "' on type '", 11u, &_L_60);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Lat_idx_17), &_L_63, &_L_61);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_63, "'. Check the spelling and imports.\012", 35u, &_L_62);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_58, &_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_59, &_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_60, &_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_61, &_L_63);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_62, &_L_63);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_63);
} else {
struct _Tcp1_Tdecl_func* _Lf_64;
_Lf_64 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lmethod_v_24[_Lfound_34])));
GP_TRY((void)0, _Tcp1_Fcall_error_4,_Lf_64, _Lcarg_c_6, _Lgroup_c_4, _Lat_idx_17);
}
}
static inline void _Tcp1_Texpr_i_Fprocess_func_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_func* _Le_2;
_Tcp1_Tid _Lfunc_name_3;
uint8_t _Lcarg_c_4;
uint8_t _Lgroup_c_5;
uint8_t* _Lgroup_v_6;
_Tcp1_Tat _Lat_idx_7;
struct _Tcp1_Tat_data* _Ltype_v_8[256] = {0};
bool _Ltry_parent_17;
_Tcp1_Tfunc _Lcandidate_18;
_Le_2 = ((struct _Tcp1_Texpr_func*)(_Lexpr_0));
_Lfunc_name_3 = ((_Tcp1_Tid)((*_Le_2)._Mfunc_name));
_Lcarg_c_4 = ((uint8_t)((*_Le_2)._Mcarg_c));
_Lgroup_c_5 = ((uint8_t)((*_Le_2)._Mgroup_c));
_Lgroup_v_6 = ((uint8_t*)((*_Le_2)._Mgroup_v));
_Lat_idx_7 = ((_Tcp1_Tat)((*_Le_2)._Mat));
if((*_Le_2)._Mangle) {
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Lgroup_v_6[0]; i > 0; ) {
i --;
_Tcp1_Tat _Lt_10;
_Lt_10 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mcarg_v[_Li_9]._Mexpr)));
if(_Lt_10 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "Cannot select an overload of '", 30u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunc_name_3, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "'. Argument ", 12u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Li_9 + 1, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, " provides no value.\012", 20u, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_16);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
return;
}
_Ltype_v_8[_Li_9] = _Tcp1_Tat_Fptr_1(_Lt_10);
continue_0:;
_Li_9++;
}
break_0:;
}
_Ltry_parent_17 = ((bool)(false));
if(_Lat_idx_7 == _Tcp1_Tat_Cnil) {
_Lat_idx_7 = (*_Tcp1_Gctx_func)._Mat;
_Ltry_parent_17 = true;
} else {
_Lat_idx_7 = GP_VALUE((void)0, _Tcp1_Fat_validate_5,_Lat_idx_7, (*_Tcp1_Gctx_func)._Mat, (*_Tcp1_Gctx_func)._Mfile, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col);
if(_Lat_idx_7 == _Tcp1_Tat_Cnil) {
return;
}
(*_Le_2)._Mat = _Lat_idx_7;
}
_Lcandidate_18 = ((_Tcp1_Tfunc)(_Tcp1_Tfunc_Cnil));
while(1) {
struct _Tcp1_Tat_data* _Lat_19;
_Lat_19 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_idx_7)));
_Tcp1_Tfunc _Lf_idx_20;
_Lf_idx_20 = ((_Tcp1_Tfunc)(_Tcp1_Ffirst_function_2(_Lat_idx_7, _Lfunc_name_3)));
while(_Lf_idx_20 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf_21;
bool _Lmatch_22;
_Tcp1_Tat _Lf_at_29;
int32_t _Lj_30;
_Lf_21 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_20)));
if(_Lcandidate_18 == _Tcp1_Tfunc_Cnil) {
_Lcandidate_18 = _Lf_idx_20;
}
if((*_Lf_21)._Mgroup_c != _Lgroup_c_5) {
goto continue_2;
}
_Lmatch_22 = ((bool)(true));
if(((*_Lf_21)._Mflags & _Tcp1_Tfunc_flags_Cvar_args) != _Tcp1_Tfunc_flags_C0) {
uint8_t _Lj_24;
if((*_Lf_21)._Mfarg_c > _Lcarg_c_4) {
goto continue_2;
}
int32_t _Lj_23;
_Lj_23 = ((int32_t)(0));
for(int i = _Lgroup_c_5 - 1; i > 0; ) {
i --;
if((*_Lf_21)._Mgroup_v[_Lj_23] != _Lgroup_v_6[_Lj_23]) {
_Lmatch_22 = false;
goto break_3;
}
continue_3:;
_Lj_23++;
}
break_3:;
if(!_Lmatch_22) {
goto continue_2;
}
_Lj_24 = ((uint8_t)((_Lgroup_c_5 - 1)));
if((*_Lf_21)._Mgroup_v[_Lj_24] > _Lgroup_v_6[_Lj_24]) {
_Lmatch_22 = false;
}
} else {
if((*_Lf_21)._Mfarg_c != _Lcarg_c_4) {
goto continue_2;
}
int32_t _Lj_25;
_Lj_25 = ((int32_t)(0));
for(int i = _Lgroup_c_5; i > 0; ) {
i --;
if((*_Lf_21)._Mgroup_v[_Lj_25] != _Lgroup_v_6[_Lj_25]) {
_Lmatch_22 = false;
goto break_4;
}
continue_4:;
_Lj_25++;
}
break_4:;
}
if(!_Lmatch_22) {
goto continue_2;
}
if((*_Lf_21)._Mangle != (*_Le_2)._Mangle) {
goto continue_2;
} else if((*_Le_2)._Mangle) {
int32_t _Lj_26;
_Lj_26 = ((int32_t)(0));
for(int i = _Lgroup_v_6[0]; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Ltype1_27;
struct _Tcp1_Tat_data* _Ltype2_28;
_Ltype1_27 = ((struct _Tcp1_Tat_data*)(_Ltype_v_8[_Lj_26]));
_Ltype2_28 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lf_21)._Mfarg_v[_Lj_26]._Mdecl._Mtype)));
if((((*_Ltype1_27)._Mtype != (*_Ltype2_28)._Mtype) || ((*_Ltype1_27)._Mname._Mid != (*_Ltype2_28)._Mname._Mid))) {
_Lmatch_22 = false;
goto break_5;
}
continue_5:;
_Lj_26++;
}
break_5:;
if(!_Lmatch_22) {
goto continue_2;
}
}
if(!GP_VALUE((void)0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_20)) {
return;
}
_Lf_at_29 = ((_Tcp1_Tat)((*_Lf_21)._Mat));
_Lj_30 = ((int32_t)(0));
for(int i = (*_Lf_21)._Mfarg_c; i > 0; ) {
i --;
struct _Tcp1_Tcarg* _Lca_31;
_Lca_31 = ((struct _Tcp1_Tcarg*)((&(*_Le_2)._Mcarg_v[_Lj_30])));
if(!GP_VALUE((void)0, _Tcp1_Ffarg_process_7,&(*_Lca_31)._Mexpr, (*_Lca_31)._Mref, &(*_Lca_31)._Mvalue, &(*_Lf_21)._Mfarg_v[_Lj_30]._Mdecl, _Lf_at_29, _Lj_30, (*_Lf_21)._Mdecl._Mname)) {
return;
}
continue_6:;
_Lj_30++;
}
break_6:;
(*_Le_2)._Mfunc_idx = _Lf_idx_20;
if(((*_Lf_21)._Mflags & _Tcp1_Tfunc_flags_Cvar_args) != _Tcp1_Tfunc_flags_C0) {
for(int i = (*_Le_2)._Mcarg_c - _Lj_30; i > 0; ) {
i --;
struct _Tcp1_Tcarg* _Lca_32;
int32_t _Lr_33 = {0};
_Lca_32 = ((struct _Tcp1_Tcarg*)((&(*_Le_2)._Mcarg_v[_Lj_30])));
if((*_Lca_32)._Mref != 0) {
_Lr_33 = (1 + (*_Lca_32)._Mref);
} else {
_Lr_33 = 1;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lca_32)._Mexpr, _Lr_33, false, &(*_Lca_32)._Mvalue)) {
return;
}
continue_7:;
_Lj_30++;
}
break_7:;
}
(*_Le_2)._Mfunc_idx = _Lf_idx_20;
(*_Lok_1) = true;
return;
continue_2:;
_Lf_idx_20 = (*_Tcp1_Tfunc_Fptr_1(_Lf_idx_20))._Moverload_next;
}
break_2:;
if(!_Ltry_parent_17) {
goto break_1;
}
if(_Lat_idx_7 == _Tcp1_Tat_Croot) {
goto break_1;
}
_Lat_idx_7 = (*_Lat_19)._Mparent;
continue_1:;
}
break_1:;
if(_Lcandidate_18 == _Tcp1_Tfunc_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
_Tlibcp1_Fstdout_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, "Unknown function '", 18u, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunc_name_3, &_L_37, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, "'. Check the spelling, namespace and imports.\012", 46u, &_L_36);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_37);
} else {
struct _Tcp1_Tdecl_func* _Lf_38;
_Lf_38 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lcandidate_18)));
GP_TRY((void)0, _Tcp1_Fcall_error_4,_Lf_38, _Lcarg_c_4, _Lgroup_c_5, _Tcp1_Tat_Cnil);
}
}
static inline void _Tcp1_Texpr_i_Fprocess_cast_fast_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_cast_fast* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_cast_fast*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mexpr, 1, false, &(*_Le_2)._Mval)) {
return;
}
if((*_Le_2)._Mtype == _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lat_5;
if((*_Le_2)._Mval._Mtype == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tlibcp1_Fstdout_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "A conversion to the base type needs an enum value. This expression returns no value.\012", 85u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_4);
return;
}
_Lat_5 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Le_2)._Mval._Mtype)));
if((*_Lat_5)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "A conversion to the base type needs an enum, got ", 49u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1((*_Le_2)._Mval._Mtype), &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ".\012", 2u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
return;
}
(*_Le_2)._Mtype = (*_Tcp1_Tenum_Fptr_1((*_Lat_5)._Mdecl._Menumm))._Mbase_type;
GP_TRY((void)0, _Tcp1_Tat_Foutput_4,(*_Le_2)._Mtype, (*_Tcp1_Gctx_func)._Mfile, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col);
(*_Lok_1) = true;
return;
}
(*_Le_2)._Mtype = GP_VALUE((void)0, _Tcp1_Fat_validate_5,(*_Le_2)._Mtype, (*_Tcp1_Gctx_func)._Mat, (*_Tcp1_Gctx_func)._Mfile, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col);
if((*_Le_2)._Mtype != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lat_10;
_Lat_10 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Le_2)._Mtype)));
if((*_Lat_10)._Mtype == _Tcp1_Tname_type_Cbasic) {
} else if((*_Lat_10)._Mdef == _Tcp1_Tat_def_Cundefined) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "Cannot convert to undefined type '", 34u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_10)._Mname._Mid, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "'. Check the spelling and imports.\012", 35u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
return;
}
GP_TRY((void)0, _Tcp1_Tat_Foutput_4,(*_Le_2)._Mtype, (*_Tcp1_Gctx_func)._Mfile, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col);
(*_Lok_1) = true;
}
}
static inline void _Tcp1_Texpr_i_Fprocess_char_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_compare_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_compare* _Le_2;
_Tcp1_Tat _Lleft_type_3;
struct _Tcp1_Tat_data* _Lleft_type_ptr_6;
_Le_2 = ((struct _Tcp1_Texpr_compare*)(_Lexpr_0));
_Lleft_type_3 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mleft)));
if(_Lleft_type_3 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "The left operand of this comparison has no value. Check the return type of the expression.\012", 91u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
return;
}
_Lleft_type_ptr_6 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lleft_type_3)));
_Tcp1_Texpr_i_Ftry_deduce_2((*_Le_2)._Mright, _Lleft_type_3);
if((*_Lleft_type_ptr_6)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Len_7;
_Tcp1_Tfunc _Lf_idx_8;
_Len_7 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lleft_type_ptr_6)._Mdecl._Menumm)));
_Lf_idx_8 = ((_Tcp1_Tfunc)((*_Len_7)._Moverload_compare_last));
if(_Lf_idx_8 != _Tcp1_Tfunc_Cnil) {
_Tcp1_Tat _Le_right_type_9;
struct _Tcp1_Tdecl_func* _Lf_10;
_Le_right_type_9 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mright)));
_Lf_10 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_8)));
while(1) {
if((*_Lf_10)._Mfarg_v[1]._Mdecl._Mtype == _Le_right_type_9) {
_Tcp1_Texpr_i _Le_method_11;
uint8_t _Lgroup_v_12[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_13[2] = {0};
_Tcp1_Texpr_i _Le_cvar_14;
_Tcp1_Tid _Lid_op_15 = {0};
_Le_method_11 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_12[0] = 2;
_Lcarg_v_13[0] = (*_Le_2)._Mright;
_Le_cvar_14 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
switch((*_Le_2)._Mtype) {
case _Tcp1_Tcompare_Ceq:;
_Lid_op_15 = _Tcp1_Gid_eq;
break;
case _Tcp1_Tcompare_Cnot_eq:;
_Lid_op_15 = _Tcp1_Gid_ne;
break;
case _Tcp1_Tcompare_Cgt:;
_Lid_op_15 = _Tcp1_Gid_gt;
break;
case _Tcp1_Tcompare_Cge:;
_Lid_op_15 = _Tcp1_Gid_ge;
break;
case _Tcp1_Tcompare_Clt:;
_Lid_op_15 = _Tcp1_Gid_lt;
break;
case _Tcp1_Tcompare_Cle:;
_Lid_op_15 = _Tcp1_Gid_le;
break;
}
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_cvar_3,_Le_cvar_14, _Tcp1_Tat_Cnil, _Lid_op_15);
_Lcarg_v_13[1] = _Le_cvar_14;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_11, (*_Le_2)._Mleft, (*_Lf_10)._Mdecl._Mname, false, 1, _Lgroup_v_12, 2, _Lcarg_v_13);
(*_Le_2)._Mleft = _Le_method_11;
(*_Le_2)._Mis_overload = true;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
(*_Lok_1) = true;
return;
}
_Lf_idx_8 = (*_Lf_10)._Mlist1_prev;
if(_Lf_idx_8 == _Tcp1_Tfunc_Cnil) {
goto break_0;
}
_Lf_10 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_8);
continue_0:;
}
break_0:;
_Lf_idx_8 = (*_Len_7)._Moverload_compare_last;
_Lf_10 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_8);
while(1) {
struct _Tcp1_Tenum_data* _Len2_16;
_Tcp1_Tfunc _Lf2_idx_17;
_Len2_16 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Lf_10)._Mfarg_v[1]._Mdecl._Mtype))._Mdecl._Menumm)));
_Lf2_idx_17 = ((_Tcp1_Tfunc)((*_Len2_16)._Moverload_get_last));
if(_Lf2_idx_17 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf2_18;
_Lf2_18 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf2_idx_17)));
while(1) {
if((*_Lf2_18)._Mfarg_v[0]._Mdecl._Mtype == _Le_right_type_9) {
_Tcp1_Texpr_i _Le_func_19;
uint8_t _Lgroup_v_20[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_21[1] = {0};
_Le_func_19 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_20[0] = 1;
_Lcarg_v_21[0] = (*_Le_2)._Mright;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_func_19, (*_Lf2_18)._Mat, (*_Lf2_18)._Mdecl._Mname, false, 1, _Lgroup_v_20, 1, _Lcarg_v_21);
if(true) {
_Tcp1_Texpr_i _Le_method_22;
uint8_t _Lgroup_v2_23[1] = {0};
_Tcp1_Texpr_i _Lcarg_v2_24[2] = {0};
_Tcp1_Texpr_i _Le_cvar_25;
_Tcp1_Tid _Lid_op_26 = {0};
_Le_method_22 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v2_23[0] = 2;
_Lcarg_v2_24[0] = _Le_func_19;
_Le_cvar_25 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
switch((*_Le_2)._Mtype) {
case _Tcp1_Tcompare_Ceq:;
_Lid_op_26 = _Tcp1_Gid_eq;
break;
case _Tcp1_Tcompare_Cnot_eq:;
_Lid_op_26 = _Tcp1_Gid_ne;
break;
case _Tcp1_Tcompare_Cgt:;
_Lid_op_26 = _Tcp1_Gid_gt;
break;
case _Tcp1_Tcompare_Cge:;
_Lid_op_26 = _Tcp1_Gid_ge;
break;
case _Tcp1_Tcompare_Clt:;
_Lid_op_26 = _Tcp1_Gid_lt;
break;
case _Tcp1_Tcompare_Cle:;
_Lid_op_26 = _Tcp1_Gid_le;
break;
}
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_cvar_3,_Le_cvar_25, _Tcp1_Tat_Cnil, _Lid_op_26);
_Lcarg_v2_24[1] = _Le_cvar_25;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_22, (*_Le_2)._Mleft, (*_Lf_10)._Mdecl._Mname, false, 1, _Lgroup_v2_23, 2, _Lcarg_v2_24);
(*_Le_2)._Mleft = _Le_method_22;
(*_Le_2)._Mis_overload = true;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
(*_Lok_1) = true;
return;
}
_Lf2_idx_17 = (*_Lf2_18)._Mlist1_prev;
if(_Lf2_idx_17 == _Tcp1_Tfunc_Cnil) {
goto break_2;
}
_Lf2_18 = _Tcp1_Tfunc_Fptr_1(_Lf2_idx_17);
continue_2:;
}
break_2:;
}
_Lf_idx_8 = (*_Lf_10)._Mlist1_prev;
if(_Lf_idx_8 == _Tcp1_Tfunc_Cnil) {
goto break_1;
}
_Lf_10 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_8);
continue_1:;
}
break_1:;
}
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mright, 1, true, &(*_Le_2)._Mright_val)) {
return;
}
if(!_Tcp1_Fcomparable_4((*_Le_2)._Mleft_val._Mtype, (*_Le_2)._Mleft_val._Minfo._Mstar_c + _Tcp1_Tat_Fpointer_1((*_Le_2)._Mleft_val._Mtype), (*_Le_2)._Mright_val._Mtype, (*_Le_2)._Mright_val._Minfo._Mstar_c + _Tcp1_Tat_Fpointer_1((*_Le_2)._Mright_val._Mtype))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
_Tlibcp1_Fstdbuf_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Tcp1_Gctx_func)._Mfile, &_L_33, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_33, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_row, &_L_33, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_33, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_col, &_L_33, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, ": Type mismatch for '", 21u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_33);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_28, &_L_33);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_29, &_L_33);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_30, &_L_33);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_31, &_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_33);
switch((*_Le_2)._Mtype) {
case _Tcp1_Tcompare_Ceq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tlibcp1_Fstdbuf_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, "==", 2u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_35);
break;
case _Tcp1_Tcompare_Cnot_eq:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
_Tlibcp1_Fstdbuf_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, "!=", 2u, &_L_36);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_37);
break;
case _Tcp1_Tcompare_Clt:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Tlibcp1_Fstdbuf_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, "<", 1u, &_L_38);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_39);
break;
case _Tcp1_Tcompare_Cle:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
_Tlibcp1_Fstdbuf_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, "<=", 2u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_41);
break;
case _Tcp1_Tcompare_Cgt:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt _L_43 = {0};
_Tlibcp1_Fstdbuf_1(&_L_43);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_43, ">", 1u, &_L_42);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_43);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_43);
break;
case _Tcp1_Tcompare_Cge:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
_Tlibcp1_Fstdbuf_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, ">=", 2u, &_L_44);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_45);
break;
}
GP_TRY((void)0, _Tcp1_Foperand_error_2,&(*_Le_2)._Mleft_val, &(*_Le_2)._Mright_val);
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_cvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_cvar* _Le_2;
_Tcp1_Tid _Lname_3;
int32_t _Lcvar_c_4 = {0};
_Tcp1_Tcvar* _Lcvar_v_5 = {0};
_Tcp1_Tat _Lat_idx_9 = {0};
struct _Tcp1_Tat_data* _Lat_10 = {0};
bool _Ltry_parent_11;
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Le_2 = ((struct _Tcp1_Texpr_cvar*)(_Lexpr_0));
_Lname_3 = ((_Tcp1_Tid)((*_Le_2)._Mname));
if((*_Le_2)._Mtry != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lat_6;
_Lat_6 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Le_2)._Mtry)));
_Lcvar_c_4 = (*_Lat_6)._Mcvar_c;
_Lcvar_v_5 = (*_Lat_6)._Mcvar_v;
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Lcvar_c_4; i > 0; ) {
i --;
_Tcp1_Tcvar _Lcvar_8;
_Lcvar_8 = ((_Tcp1_Tcvar)(_Lcvar_v_5[_Li_7]));
if((*_Tcp1_Tcvar_Fptr_1(_Lcvar_8))._Mdecl._Mname == _Lname_3) {
if(!GP_VALUE((void)0, _Tcp1_Tcvar_Fprocess_1,_Lcvar_8)) {
return;
}
(*_Le_2)._Mcvar = _Lcvar_8;
(*_Lok_1) = true;
return;
}
continue_0:;
_Li_7++;
}
break_0:;
}
_Ltry_parent_11 = ((bool)(false));
if((*_Le_2)._Mat != _Tcp1_Tat_Cnil) {
(*_Le_2)._Mat = GP_VALUE((void)0, _Tcp1_Fat_validate_5,(*_Le_2)._Mat, (*_Tcp1_Gctx_func)._Mat, (*_Tcp1_Gctx_func)._Mfile, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col);
if((*_Le_2)._Mat == _Tcp1_Tat_Cnil) {
return;
}
_Lat_idx_9 = (*_Le_2)._Mat;
_Lat_10 = _Tcp1_Tat_Fptr_1(_Lat_idx_9);
_Lcvar_c_4 = (*_Lat_10)._Mcvar_c;
_Lcvar_v_5 = (*_Lat_10)._Mcvar_v;
} else {
_Lat_idx_9 = (*_Tcp1_Gctx_func)._Mat;
_Lat_10 = _Tcp1_Tat_Fptr_1(_Lat_idx_9);
_Lcvar_c_4 = (*_Lat_10)._Mcvar_c;
_Lcvar_v_5 = (*_Lat_10)._Mcvar_v;
_Ltry_parent_11 = true;
}
while(1) {
int32_t _Li_12;
_Li_12 = ((int32_t)(0));
for(int i = _Lcvar_c_4; i > 0; ) {
i --;
_Tcp1_Tcvar _Lcvar_13;
_Lcvar_13 = ((_Tcp1_Tcvar)(_Lcvar_v_5[_Li_12]));
if((*_Tcp1_Tcvar_Fptr_1(_Lcvar_13))._Mdecl._Mname == _Lname_3) {
if(!GP_VALUE((void)0, _Tcp1_Tcvar_Fprocess_1,_Lcvar_13)) {
return;
}
(*_Le_2)._Mcvar = _Lcvar_13;
(*_Lok_1) = true;
return;
}
continue_2:;
_Li_12++;
}
break_2:;
if(!_Ltry_parent_11) {
goto break_1;
}
if(_Lat_idx_9 == _Tcp1_Tat_Croot) {
goto break_1;
}
_Lat_idx_9 = (*_Lat_10)._Mparent;
_Lat_10 = _Tcp1_Tat_Fptr_1(_Lat_idx_9);
_Lcvar_c_4 = (*_Lat_10)._Mcvar_c;
_Lcvar_v_5 = (*_Lat_10)._Mcvar_v;
continue_1:;
}
break_1:;
_Tlibcp1_Fstdout_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "Unknown constant '#", 19u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_3, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "'. Check its spelling and the enclosing enum or namespace.\012", 59u, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_17);
}
static inline void _Tcp1_Texpr_i_Fprocess_fvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_fvar* _Le_2;
_Tcp1_Tat _Ltype_i_3;
struct _Tcp1_Tat_data* _Ltype_8;
_Tcp1_Tstruct _Lstruct_i_27;
struct _Tcp1_Tstruct_data* _Lstructt_28;
_Tcp1_Tid _Lmember_29;
struct _Tlibcp1_Tfmt_Tf_cstr _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_46 = {0};
struct _Tlibcp1_Tfmt _L_47 = {0};
_Le_2 = ((struct _Tcp1_Texpr_fvar*)(_Lexpr_0));
_Ltype_i_3 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mexpr)));
if(_Ltype_i_3 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Cannot access '.", 16u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Le_2)._Mmember, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "' on an expression with no known type.\012", 39u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
return;
}
_Ltype_8 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Ltype_i_3)));
if((*_Ltype_8)._Mdef != _Tcp1_Tat_def_Cstruct) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "Cannot access '.", 16u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Le_2)._Mmember, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "' on ", 5u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Ltype_i_3), &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ". Field access requires a struct or union.\012", 43u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mexpr, 1 - _Tcp1_Tat_Fpointer_1(_Ltype_i_3), true, &(*_Le_2)._Mval)) {
return;
}
if((*_Le_2)._Mval._Minfo._Marray_c > 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tlibcp1_Fstdout_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "Index the array before accessing '.", 35u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Le_2)._Mmember, &_L_20, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "'. Remaining dimensions: ", 25u, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2((*_Le_2)._Mval._Minfo._Marray_c, &_L_20, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, ".\012", 2u, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_20);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_18, &_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_20);
return;
}
if((*_Ltype_8)._Mdecl._Mstructt == _Tcp1_Tstruct_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
_Tlibcp1_Fstdout_1(&_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "Cannot access '.", 16u, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Le_2)._Mmember, &_L_26, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "' because '", 11u, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_8)._Mname._Mid, &_L_26, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "' has no definition. Import its definition first.\012", 50u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_26);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_26);
return;
}
_Lstruct_i_27 = ((_Tcp1_Tstruct)((*_Ltype_8)._Mdecl._Mstructt));
GP_TRY((void)0, _Tcp1_Tstruct_Foutput_1,_Lstruct_i_27);
_Lstructt_28 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1(_Lstruct_i_27)));
_Lmember_29 = ((_Tcp1_Tid)((*_Le_2)._Mmember));
_Tcp1_Tfvar _Li_30;
_Li_30 = ((_Tcp1_Tfvar)(((_Tcp1_Tfvar)(0))));
for(int i = (*_Lstructt_28)._Mfvar_c; i > 0; ) {
i --;
if((*_Lstructt_28)._Mfvar_v[_Li_30]._Mdecl._Mname == _Lmember_29) {
(*_Le_2)._Mfvar = _Li_30;
(*_Lok_1) = true;
return;
}
continue_0:;
_Li_30++;
}
break_0:;
_Tlibcp1_Fstdbuf_1(&_L_36);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, "Type '", 6u, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_8)._Mname._Mid, &_L_36, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, "' has no field '", 16u, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Le_2)._Mmember, &_L_36, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, "'.", 2u, &_L_35);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_31, &_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_33, &_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_36);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_36);
if((*_Lstructt_28)._Mfvar_c != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_37 = {0};
struct _Tlibcp1_Tfmt _L_38 = {0};
_Tlibcp1_Fstdbuf_1(&_L_38);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, " Available fields: ", 19u, &_L_37);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_37, &_L_38);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_38);
int32_t _Li_39;
_Li_39 = ((int32_t)(0));
for(int i = (*_Lstructt_28)._Mfvar_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
if(_Li_39 == 5) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
_Tlibcp1_Fstdbuf_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, ", ...", 5u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_41);
goto break_1;
}
if(_Li_39 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt _L_43 = {0};
_Tlibcp1_Fstdbuf_1(&_L_43);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_43, ", ", 2u, &_L_42);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_43);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_43);
}
_Tlibcp1_Fstdbuf_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lstructt_28)._Mfvar_v[_Li_39]._Mdecl._Mname, &_L_45, &_L_44);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_45);
continue_1:;
_Li_39++;
}
break_1:;
}
_Tlibcp1_Fstdout_1(&_L_47);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_47, &_L_46);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_47);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_46, &_L_47);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_47);
}
static inline void _Tcp1_Texpr_i_Fprocess_gvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_gvar* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_gvar*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Tgvar_Fprocess_1,(*_Le_2)._Mgvar)) {
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_index_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_index* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_index*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mright, 1, true, &(*_Le_2)._Mright_val)) {
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_int_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_lvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_lvar* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_lvar*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Tlvar_Fprocess_1,(*_Le_2)._Mlvar)) {
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_math_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_math* _Le_2;
_Tcp1_Tat _Lleft_type_3;
struct _Tcp1_Tat_data* _Lleft_type_ptr_6;
_Le_2 = ((struct _Tcp1_Texpr_math*)(_Lexpr_0));
again:
_Lleft_type_3 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mleft)));
if(_Lleft_type_3 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "The left operand of this arithmetic expression has no value. Check the return type of the expression.\012", 102u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
return;
}
_Lleft_type_ptr_6 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lleft_type_3)));
_Tcp1_Texpr_i_Ftry_deduce_2((*_Le_2)._Mright, _Lleft_type_3);
if((*_Lleft_type_ptr_6)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Len_7;
_Tcp1_Tfunc _Lf_idx_8;
_Len_7 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lleft_type_ptr_6)._Mdecl._Menumm)));
_Lf_idx_8 = ((_Tcp1_Tfunc)((*_Len_7)._Moverload_math_last));
if(_Lf_idx_8 != _Tcp1_Tfunc_Cnil) {
_Tcp1_Tat _Le_right_type_9;
struct _Tcp1_Tdecl_func* _Lf_10;
_Le_right_type_9 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mright)));
_Lf_10 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_8)));
while(1) {
if((*_Lf_10)._Mfarg_v[1]._Mdecl._Mtype == _Le_right_type_9) {
_Tcp1_Texpr_i _Le_method_11;
uint8_t _Lgroup_v_12[1] = {0};
_Tcp1_Texpr_i _Lcarg_v2_13[2] = {0};
_Tcp1_Texpr_i _Le_cvar_14;
_Tcp1_Tid _Lid_op_15 = {0};
_Le_method_11 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_12[0] = 2;
_Lcarg_v2_13[0] = (*_Le_2)._Mright;
_Le_cvar_14 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
switch((*_Le_2)._Mtype) {
case _Tcp1_Tmath_Cadd:;
_Lid_op_15 = _Tcp1_Gid_add;
break;
case _Tcp1_Tmath_Csub:;
_Lid_op_15 = _Tcp1_Gid_sub;
break;
case _Tcp1_Tmath_Cmul:;
_Lid_op_15 = _Tcp1_Gid_mul;
break;
case _Tcp1_Tmath_Cdiv:;
_Lid_op_15 = _Tcp1_Gid_div;
break;
}
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_cvar_3,_Le_cvar_14, _Tcp1_Tat_Cnil, _Lid_op_15);
_Lcarg_v2_13[1] = _Le_cvar_14;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_11, (*_Le_2)._Mleft, (*_Lf_10)._Mdecl._Mname, false, 1, _Lgroup_v_12, 2, _Lcarg_v2_13);
(*_Le_2)._Mleft = _Le_method_11;
(*_Le_2)._Mis_overload = true;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
if((*_Le_2)._Mitem_c != 0) {
(*_Le_2)._Mright = (*_Le_2)._Mitem_v[0]._Mexpr;
(*_Le_2)._Mitem_c--;
int32_t _Li_16;
_Li_16 = ((int32_t)(0));
for(int i = (*_Le_2)._Mitem_c; i > 0; ) {
i --;
(*_Le_2)._Mitem_v[_Li_16]._Mexpr = (*_Le_2)._Mitem_v[(_Li_16 + 1)]._Mexpr;
continue_1:;
_Li_16++;
}
break_1:;
goto again;
}
(*_Lok_1) = true;
return;
}
_Lf_idx_8 = (*_Lf_10)._Mlist1_prev;
if(_Lf_idx_8 == _Tcp1_Tfunc_Cnil) {
goto break_0;
}
_Lf_10 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_8);
continue_0:;
}
break_0:;
_Lf_idx_8 = (*_Len_7)._Moverload_math_last;
_Lf_10 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_8);
while(1) {
struct _Tcp1_Tenum_data* _Len2_17;
_Tcp1_Tfunc _Lf2_idx_18;
_Len2_17 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Lf_10)._Mfarg_v[1]._Mdecl._Mtype))._Mdecl._Menumm)));
_Lf2_idx_18 = ((_Tcp1_Tfunc)((*_Len2_17)._Moverload_get_last));
if(_Lf2_idx_18 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf2_19;
_Lf2_19 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf2_idx_18)));
while(1) {
if((*_Lf2_19)._Mfarg_v[0]._Mdecl._Mtype == _Le_right_type_9) {
_Tcp1_Texpr_i _Le_func_20;
uint8_t _Lgroup_v_21[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_22[1] = {0};
_Le_func_20 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_21[0] = 1;
_Lcarg_v_22[0] = (*_Le_2)._Mright;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_func_20, (*_Lf2_19)._Mat, (*_Lf2_19)._Mdecl._Mname, false, 1, _Lgroup_v_21, 1, _Lcarg_v_22);
if(true) {
_Tcp1_Texpr_i _Le_method_23;
uint8_t _Lgroup_v2_24[1] = {0};
_Tcp1_Texpr_i _Lcarg_v2_25[2] = {0};
_Tcp1_Texpr_i _Le_cvar_26;
_Tcp1_Tid _Lid_op_27 = {0};
_Le_method_23 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v2_24[0] = 2;
_Lcarg_v2_25[0] = _Le_func_20;
_Le_cvar_26 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
switch((*_Le_2)._Mtype) {
case _Tcp1_Tmath_Cadd:;
_Lid_op_27 = _Tcp1_Gid_add;
break;
case _Tcp1_Tmath_Csub:;
_Lid_op_27 = _Tcp1_Gid_sub;
break;
case _Tcp1_Tmath_Cmul:;
_Lid_op_27 = _Tcp1_Gid_mul;
break;
case _Tcp1_Tmath_Cdiv:;
_Lid_op_27 = _Tcp1_Gid_div;
break;
}
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_cvar_3,_Le_cvar_26, _Tcp1_Tat_Cnil, _Lid_op_27);
_Lcarg_v2_25[1] = _Le_cvar_26;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_23, (*_Le_2)._Mleft, (*_Lf_10)._Mdecl._Mname, false, 1, _Lgroup_v2_24, 2, _Lcarg_v2_25);
(*_Le_2)._Mleft = _Le_method_23;
(*_Le_2)._Mis_overload = true;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
if((*_Le_2)._Mitem_c != 0) {
(*_Le_2)._Mright = (*_Le_2)._Mitem_v[0]._Mexpr;
(*_Le_2)._Mitem_c--;
int32_t _Li_28;
_Li_28 = ((int32_t)(0));
for(int i = (*_Le_2)._Mitem_c; i > 0; ) {
i --;
(*_Le_2)._Mitem_v[_Li_28]._Mexpr = (*_Le_2)._Mitem_v[(_Li_28 + 1)]._Mexpr;
continue_4:;
_Li_28++;
}
break_4:;
goto again;
}
(*_Lok_1) = true;
return;
}
_Lf2_idx_18 = (*_Lf2_19)._Mlist1_prev;
if(_Lf2_idx_18 == _Tcp1_Tfunc_Cnil) {
goto break_3;
}
_Lf2_19 = _Tcp1_Tfunc_Fptr_1(_Lf2_idx_18);
continue_3:;
}
break_3:;
}
_Lf_idx_8 = (*_Lf_10)._Mlist1_prev;
if(_Lf_idx_8 == _Tcp1_Tfunc_Cnil) {
goto break_2;
}
_Lf_10 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_8);
continue_2:;
}
break_2:;
}
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mleft, 1, true, &(*_Le_2)._Mleft_val)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mright, 1, true, &(*_Le_2)._Mright_val)) {
return;
}
if(!_Tcp1_Fcompatible_4((*_Le_2)._Mleft_val._Mtype, (*_Le_2)._Mleft_val._Minfo._Mstar_c + _Tcp1_Tat_Fpointer_1((*_Le_2)._Mleft_val._Mtype), (*_Le_2)._Mright_val._Mtype, (*_Le_2)._Mright_val._Minfo._Mstar_c + _Tcp1_Tat_Fpointer_1((*_Le_2)._Mright_val._Mtype))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tlibcp1_Fstdbuf_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Tcp1_Gctx_func)._Mfile, &_L_35, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_row, &_L_35, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_col, &_L_35, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, ": Type mismatch for '", 21u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_30, &_L_35);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_31, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_32, &_L_35);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_33, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_35);
switch((*_Le_2)._Mtype) {
case _Tcp1_Tmath_Cadd:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
_Tlibcp1_Fstdbuf_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, "+", 1u, &_L_36);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_37);
break;
case _Tcp1_Tmath_Csub:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Tlibcp1_Fstdbuf_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, "-", 1u, &_L_38);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_39);
break;
case _Tcp1_Tmath_Cmul:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
_Tlibcp1_Fstdbuf_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, "*", 1u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_41);
break;
case _Tcp1_Tmath_Cdiv:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt _L_43 = {0};
_Tlibcp1_Fstdbuf_1(&_L_43);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_43, "/", 1u, &_L_42);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_43);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_43);
break;
case _Tcp1_Tmath_Cmod:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
_Tlibcp1_Fstdbuf_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, "%", 1u, &_L_44);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_45);
break;
case _Tcp1_Tmath_Clshift:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt _L_47 = {0};
_Tlibcp1_Fstdbuf_1(&_L_47);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_47, "<<", 2u, &_L_46);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_47);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_46, &_L_47);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_47);
break;
case _Tcp1_Tmath_Crshift:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_48 = {0};
struct _Tlibcp1_Tfmt _L_49 = {0};
_Tlibcp1_Fstdbuf_1(&_L_49);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_49, ">>", 2u, &_L_48);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_49);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_48, &_L_49);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_49);
break;
case _Tcp1_Tmath_Cand:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_50 = {0};
struct _Tlibcp1_Tfmt _L_51 = {0};
_Tlibcp1_Fstdbuf_1(&_L_51);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_51, "&", 1u, &_L_50);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_51);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_50, &_L_51);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_51);
break;
case _Tcp1_Tmath_Cor:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_52 = {0};
struct _Tlibcp1_Tfmt _L_53 = {0};
_Tlibcp1_Fstdbuf_1(&_L_53);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_53, "|", 1u, &_L_52);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_53);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_52, &_L_53);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_53);
break;
case _Tcp1_Tmath_Cxor:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_54 = {0};
struct _Tlibcp1_Tfmt _L_55 = {0};
_Tlibcp1_Fstdbuf_1(&_L_55);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_55, "^", 1u, &_L_54);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_55);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_54, &_L_55);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_55);
break;
}
GP_TRY((void)0, _Tcp1_Foperand_error_2,&(*_Le_2)._Mleft_val, &(*_Le_2)._Mright_val);
GP_RETURN((void)0, gp_reject,);
return;
}
int32_t _Li_56;
_Li_56 = ((int32_t)(0));
for(int i = (*_Le_2)._Mitem_c; i > 0; ) {
i --;
struct _Tcp1_Texpr_math_item* _Litem_57;
_Litem_57 = ((struct _Tcp1_Texpr_math_item*)((&(*_Le_2)._Mitem_v[_Li_56])));
_Tcp1_Texpr_i_Ftry_deduce_2((*_Litem_57)._Mexpr, (*_Le_2)._Mleft_val._Mtype);
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Litem_57)._Mexpr, 1, true, &(*_Litem_57)._Mval)) {
return;
}
if(!_Tcp1_Fcompatible_4((*_Le_2)._Mleft_val._Mtype, (*_Le_2)._Mleft_val._Minfo._Mstar_c + _Tcp1_Tat_Fpointer_1((*_Le_2)._Mleft_val._Mtype), (*_Litem_57)._Mval._Mtype, (*_Litem_57)._Mval._Minfo._Mstar_c + _Tcp1_Tat_Fpointer_1((*_Litem_57)._Mval._Mtype))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_58 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_59 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_60 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_61 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_62 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_63 = {0};
struct _Tlibcp1_Tfmt _L_64 = {0};
_Tlibcp1_Fstdbuf_1(&_L_64);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Tcp1_Gctx_func)._Mfile, &_L_64, &_L_58);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_64, &_L_59);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_row, &_L_64, &_L_60);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_64, &_L_61);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gctx_begin_col, &_L_64, &_L_62);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_64, ": Type mismatch for '", 21u, &_L_63);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_64);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_58, &_L_64);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_59, &_L_64);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_60, &_L_64);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_61, &_L_64);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_62, &_L_64);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_63, &_L_64);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_64);
switch((*_Le_2)._Mtype) {
case _Tcp1_Tmath_Cadd:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_65 = {0};
struct _Tlibcp1_Tfmt _L_66 = {0};
_Tlibcp1_Fstdbuf_1(&_L_66);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_66, "+", 1u, &_L_65);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_66);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_65, &_L_66);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_66);
break;
case _Tcp1_Tmath_Csub:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_67 = {0};
struct _Tlibcp1_Tfmt _L_68 = {0};
_Tlibcp1_Fstdbuf_1(&_L_68);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_68, "-", 1u, &_L_67);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_68);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_67, &_L_68);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_68);
break;
case _Tcp1_Tmath_Cmul:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_69 = {0};
struct _Tlibcp1_Tfmt _L_70 = {0};
_Tlibcp1_Fstdbuf_1(&_L_70);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_70, "*", 1u, &_L_69);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_69, &_L_70);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_70);
break;
case _Tcp1_Tmath_Cdiv:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_71 = {0};
struct _Tlibcp1_Tfmt _L_72 = {0};
_Tlibcp1_Fstdbuf_1(&_L_72);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_72, "/", 1u, &_L_71);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_72);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_71, &_L_72);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_72);
break;
case _Tcp1_Tmath_Cmod:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_73 = {0};
struct _Tlibcp1_Tfmt _L_74 = {0};
_Tlibcp1_Fstdbuf_1(&_L_74);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_74, "%", 1u, &_L_73);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_74);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_73, &_L_74);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_74);
break;
case _Tcp1_Tmath_Clshift:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_75 = {0};
struct _Tlibcp1_Tfmt _L_76 = {0};
_Tlibcp1_Fstdbuf_1(&_L_76);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_76, "<<", 2u, &_L_75);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_76);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_75, &_L_76);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_76);
break;
case _Tcp1_Tmath_Crshift:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_77 = {0};
struct _Tlibcp1_Tfmt _L_78 = {0};
_Tlibcp1_Fstdbuf_1(&_L_78);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_78, ">>", 2u, &_L_77);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_78);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_77, &_L_78);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_78);
break;
case _Tcp1_Tmath_Cand:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_79 = {0};
struct _Tlibcp1_Tfmt _L_80 = {0};
_Tlibcp1_Fstdbuf_1(&_L_80);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_80, "&", 1u, &_L_79);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_80);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_79, &_L_80);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_80);
break;
case _Tcp1_Tmath_Cor:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_81 = {0};
struct _Tlibcp1_Tfmt _L_82 = {0};
_Tlibcp1_Fstdbuf_1(&_L_82);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_82, "|", 1u, &_L_81);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_82);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_81, &_L_82);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_82);
break;
case _Tcp1_Tmath_Cxor:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_83 = {0};
struct _Tlibcp1_Tfmt _L_84 = {0};
_Tlibcp1_Fstdbuf_1(&_L_84);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_84, "^", 1u, &_L_83);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_84);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_83, &_L_84);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_84);
break;
}
GP_TRY((void)0, _Tcp1_Foperand_error_2,&(*_Le_2)._Mleft_val, &(*_Litem_57)._Mval);
GP_RETURN((void)0, gp_reject,);
return;
}
continue_5:;
_Li_56++;
}
break_5:;
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_null_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_ref_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_ref* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_ref*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mexpr, 2, false, &(*_Le_2)._Mval)) {
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_size_of_type_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_size_of_type* _Le_2;
struct _Tcp1_Tat_data* _Lat_3;
_Le_2 = ((struct _Tcp1_Texpr_size_of_type*)(_Lexpr_0));
(*_Le_2)._Mtype = GP_VALUE((void)0, _Tcp1_Fat_validate_5,(*_Le_2)._Mtype, (*_Tcp1_Gctx_func)._Mat, (*_Tcp1_Gctx_func)._Mfile, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col);
if((*_Le_2)._Mtype == _Tcp1_Tat_Cnil) {
return;
}
_Lat_3 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Le_2)._Mtype)));
if((((*_Lat_3)._Mtype != _Tcp1_Tname_type_Cbasic) && ((*_Lat_3)._Mdecl._Mstructt == _Tcp1_Tstruct_Cnil))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Cannot compute the size of undefined type '", 43u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_3)._Mname._Mid, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "'. Import its definition first.\012", 32u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
return;
}
GP_TRY((void)0, _Tcp1_Tat_Foutput_4,(*_Le_2)._Mtype, (*_Tcp1_Gctx_func)._Mfile, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col);
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_soa_field_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_soa_field* _Le_2;
_Tcp1_Tat _Ltype_i_3;
struct _Tcp1_Tat_data* _Ltype_8;
_Tcp1_Tenum _Lenumm_15;
struct _Tcp1_Tenum_data* _Lenumd_16;
_Le_2 = ((struct _Tcp1_Texpr_soa_field*)(_Lexpr_0));
_Ltype_i_3 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mexpr)));
if(_Ltype_i_3 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Cannot access SOA field '", 25u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Le_2)._Mfield, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "' on an expression with no type.\012", 33u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
return;
}
_Ltype_8 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Ltype_i_3)));
if((*_Ltype_8)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "SOA field '", 11u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Le_2)._Mfield, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "' requires an enum, got ", 24u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Ltype_i_3), &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ".\012", 2u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
return;
}
_Lenumm_15 = ((_Tcp1_Tenum)((*_Ltype_8)._Mdecl._Menumm));
_Lenumd_16 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1(_Lenumm_15)));
if(((*_Lenumd_16)._Mflags & _Tcp1_Tenum_flags_Csoa_field) != _Tcp1_Tenum_flags_C0) {
_Tcp1_Texpr_i _Lgvar_e_idx_17;
_Tcp1_Texpr_i _Lfvar_e_idx_18;
_Tcp1_Texpr_i _Lindex_e_idx_19;
_Lgvar_e_idx_17 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_gvar_3,_Lgvar_e_idx_17, (*_Lenumd_16)._Msoa_field_gvar_at, (*_Lenumd_16)._Msoa_field_gvar_id);
_Lfvar_e_idx_18 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_fvar_3,_Lfvar_e_idx_18, _Lgvar_e_idx_17, (*_Le_2)._Mfield);
_Lindex_e_idx_19 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_index_3,_Lindex_e_idx_19, _Lfvar_e_idx_18, (*_Le_2)._Mexpr);
GP_TRY((void)0, _Tcp1_Texpr_i_Fprocess_index_2,_Tcp1_Texpr_i_Fptr_1(_Lindex_e_idx_19), _Lok_1);
(*_Le_2)._Mexpr2 = _Lindex_e_idx_19;
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
_Tlibcp1_Fstdout_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "Enum '", 6u, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Ltype_i_3), &_L_25, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "' needs @soa-field before you can access '", 42u, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Le_2)._Mfield, &_L_25, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "'.\012", 3u, &_L_24);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_25);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_25);
return;
}
}
static inline void _Tcp1_Texpr_i_Fprocess_str_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_unary_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_unary* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_unary*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Le_2)._Mexpr, 1, true, &(*_Le_2)._Mval)) {
return;
}
switch((*_Le_2)._Mtype) {
case _Tcp1_Tunary_Cnot:;
if((*_Le_2)._Mval._Mtype != _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "Operator '!' requires bool, got ", 32u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1((*_Le_2)._Mval._Mtype), &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ".\012", 2u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
return;
}
break;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_metamethod_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_meta_method* _Le_2;
int32_t _Li_3;
struct _Tcp1_Texpr_func* _Le_func_4;
struct _Tcp1_Tdecl_func* _Lf_5;
uint8_t _Larg_c_16;
_Le_2 = ((struct _Tcp1_Texpr_meta_method*)(_Lexpr_0));
_Li_3 = ((int32_t)(0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Le_2)._Mexpr_v[_Li_3])) {
return;
}
_Le_func_4 = ((struct _Tcp1_Texpr_func*)(_Tcp1_Texpr_i_Fptr_1((*_Le_2)._Mexpr_v[_Li_3])));
_Lf_5 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Le_func_4)._Mfunc_idx)));
if(((*_Lf_5)._Mflags & _Tcp1_Tfunc_flags_Cmeta_method) == _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "Function '", 10u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_5)._Mdecl._Mname, &_L_15, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "' cannot be called with {...} without a @meta attribute. See the declaration at ", 80u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_5)._Mfile, &_L_15, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_15, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_5)._Mbegin_row, &_L_15, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_15, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_5)._Mbegin_col, &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_15, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_15);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_15);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_15);
return;
}
_Li_3++;
_Larg_c_16 = ((uint8_t)(((((*_Le_2)._Mexpr_c - 1) >> 1) - 1)));
for(int i = _Larg_c_16; i > 0; ) {
i --;
_Tcp1_Texpr_i _Le_idx_17;
struct _Tcp1_Texpr_method* _Le_method_18;
struct _Tcp1_Texpr_lvar* _Llvar_19;
_Le_idx_17 = ((_Tcp1_Texpr_i)((*_Le_2)._Mexpr_v[_Li_3]));
_Le_method_18 = ((struct _Tcp1_Texpr_method*)(_Tcp1_Texpr_i_Fptr_1(_Le_idx_17)));
if((*_Lf_5)._Mmeta_method_prefix2 == _Tcp1_Tid_Cnil) {
if(!(*_Le_method_18)._Mangle) {
(*_Le_method_18)._Mgroup_v[0]--;
} else {
(*_Le_method_18)._Mgroup_v[1]--;
}
(*_Le_method_18)._Mcarg_c--;
}
_Llvar_19 = ((struct _Tcp1_Texpr_lvar*)(_Tcp1_Texpr_i_Fptr_1((*_Le_method_18)._Mthis)));
if(!(*_Le_method_18)._Mangle) {
(*_Le_method_18)._Mfunc_name = (*_Lf_5)._Mmeta_method_cstr1;
} else {
_Tcp1_Texpr_i _Le_idx2_20;
struct _Tcp1_Texpr* _Le_data2_21;
struct _Tcp1_Tvalue _Lval_22 = {0};
_Le_idx2_20 = ((_Tcp1_Texpr_i)((*_Le_method_18)._Mcarg_v[0]._Mexpr));
_Le_data2_21 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_idx2_20)));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,_Le_idx2_20, 1, true, &_Lval_22)) {
return;
}
if(_Lval_22._Minfo._Marray_c > 0) {
(*_Le_method_18)._Mfunc_name = (*_Lf_5)._Mmeta_method_arr1;
} else {
(*_Le_method_18)._Mfunc_name = (*_Lf_5)._Mmeta_method_prefix1;
}
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,_Le_idx_17)) {
return;
}
continue_0:;
_Li_3++;
}
break_0:;
if(true) {
_Tcp1_Texpr_i _Le_last_23;
struct _Tcp1_Texpr_method* _Le_last_method_24;
_Le_last_23 = ((_Tcp1_Texpr_i)((*_Le_2)._Mexpr_v[_Li_3++]));
_Le_last_method_24 = ((struct _Tcp1_Texpr_method*)(_Tcp1_Texpr_i_Fptr_1(_Le_last_23)));
(*_Le_last_method_24)._Mfunc_name = (*_Lf_5)._Mmeta_method_end1;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,_Le_last_23)) {
return;
}
}
if((*_Lf_5)._Mmeta_method_prefix2 != _Tcp1_Tid_Cnil) {
for(int i = _Larg_c_16; i > 0; ) {
i --;
_Tcp1_Texpr_i _Le_idx_25;
struct _Tcp1_Texpr_method* _Le_method_26;
_Le_idx_25 = ((_Tcp1_Texpr_i)((*_Le_2)._Mexpr_v[_Li_3]));
_Le_method_26 = ((struct _Tcp1_Texpr_method*)(_Tcp1_Texpr_i_Fptr_1(_Le_idx_25)));
(*_Le_method_26)._Mfunc_name = (*_Lf_5)._Mmeta_method_prefix2;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,_Le_idx_25)) {
return;
}
continue_1:;
_Li_3++;
}
break_1:;
if(true) {
_Tcp1_Texpr_i _Le_last_27;
struct _Tcp1_Texpr_method* _Le_last_method_28;
_Le_last_27 = ((_Tcp1_Texpr_i)((*_Le_2)._Mexpr_v[_Li_3++]));
_Le_last_method_28 = ((struct _Tcp1_Texpr_method*)(_Tcp1_Texpr_i_Fptr_1(_Le_last_27)));
(*_Le_last_method_28)._Mfunc_name = (*_Lf_5)._Mmeta_method_end2;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,_Le_last_27)) {
return;
}
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_metafunc_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_meta_func* _Le_2;
int32_t _Li_3;
struct _Tcp1_Texpr_func* _Le_func_4;
struct _Tcp1_Tdecl_func* _Lf_5;
uint8_t _Larg_c_16;
_Le_2 = ((struct _Tcp1_Texpr_meta_func*)(_Lexpr_0));
_Li_3 = ((int32_t)(0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Le_2)._Mexpr_v[_Li_3])) {
return;
}
_Le_func_4 = ((struct _Tcp1_Texpr_func*)(_Tcp1_Texpr_i_Fptr_1((*_Le_2)._Mexpr_v[_Li_3])));
_Lf_5 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Le_func_4)._Mfunc_idx)));
if(((*_Lf_5)._Mflags & _Tcp1_Tfunc_flags_Cmeta_method) == _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "Function '", 10u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_5)._Mdecl._Mname, &_L_15, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "' cannot be called with {...} without a @meta attribute. See the declaration at ", 80u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_5)._Mfile, &_L_15, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_15, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_5)._Mbegin_row, &_L_15, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_15, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_5)._Mbegin_col, &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_15, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_15);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_15);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_15);
return;
}
_Li_3++;
_Larg_c_16 = ((uint8_t)(((((*_Le_2)._Mexpr_c - 1) >> 1) - 1)));
for(int i = _Larg_c_16; i > 0; ) {
i --;
_Tcp1_Texpr_i _Le_idx_17;
struct _Tcp1_Texpr_method* _Le_method_18;
struct _Tcp1_Texpr_lvar* _Llvar_19;
_Le_idx_17 = ((_Tcp1_Texpr_i)((*_Le_2)._Mexpr_v[_Li_3]));
_Le_method_18 = ((struct _Tcp1_Texpr_method*)(_Tcp1_Texpr_i_Fptr_1(_Le_idx_17)));
if((*_Lf_5)._Mmeta_method_prefix2 == _Tcp1_Tid_Cnil) {
if(!(*_Le_method_18)._Mangle) {
(*_Le_method_18)._Mgroup_v[0]--;
} else {
(*_Le_method_18)._Mgroup_v[1]--;
}
(*_Le_method_18)._Mcarg_c--;
}
_Llvar_19 = ((struct _Tcp1_Texpr_lvar*)(_Tcp1_Texpr_i_Fptr_1((*_Le_method_18)._Mthis)));
if(!(*_Le_method_18)._Mangle) {
(*_Le_method_18)._Mfunc_name = (*_Lf_5)._Mmeta_method_cstr1;
} else {
_Tcp1_Texpr_i _Le_idx2_20;
struct _Tcp1_Texpr* _Le_data2_21;
struct _Tcp1_Tvalue _Lval_22 = {0};
_Le_idx2_20 = ((_Tcp1_Texpr_i)((*_Le_method_18)._Mcarg_v[0]._Mexpr));
_Le_data2_21 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_idx2_20)));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,_Le_idx2_20, 1, true, &_Lval_22)) {
return;
}
if(_Lval_22._Minfo._Marray_c > 0) {
(*_Le_method_18)._Mfunc_name = (*_Lf_5)._Mmeta_method_arr1;
} else {
(*_Le_method_18)._Mfunc_name = (*_Lf_5)._Mmeta_method_prefix1;
}
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,_Le_idx_17)) {
return;
}
continue_0:;
_Li_3++;
}
break_0:;
if(true) {
_Tcp1_Texpr_i _Le_last_23;
struct _Tcp1_Texpr_method* _Le_last_method_24;
_Le_last_23 = ((_Tcp1_Texpr_i)((*_Le_2)._Mexpr_v[_Li_3++]));
_Le_last_method_24 = ((struct _Tcp1_Texpr_method*)(_Tcp1_Texpr_i_Fptr_1(_Le_last_23)));
(*_Le_last_method_24)._Mfunc_name = (*_Lf_5)._Mmeta_method_end1;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,_Le_last_23)) {
return;
}
}
if((*_Lf_5)._Mmeta_method_prefix2 != _Tcp1_Tid_Cnil) {
for(int i = _Larg_c_16; i > 0; ) {
i --;
_Tcp1_Texpr_i _Le_idx_25;
struct _Tcp1_Texpr_method* _Le_method_26;
_Le_idx_25 = ((_Tcp1_Texpr_i)((*_Le_2)._Mexpr_v[_Li_3]));
_Le_method_26 = ((struct _Tcp1_Texpr_method*)(_Tcp1_Texpr_i_Fptr_1(_Le_idx_25)));
(*_Le_method_26)._Mfunc_name = (*_Lf_5)._Mmeta_method_prefix2;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,_Le_idx_25)) {
return;
}
continue_1:;
_Li_3++;
}
break_1:;
if(true) {
_Tcp1_Texpr_i _Le_last_27;
struct _Tcp1_Texpr_method* _Le_last_method_28;
_Le_last_27 = ((_Tcp1_Texpr_i)((*_Le_2)._Mexpr_v[_Li_3++]));
_Le_last_method_28 = ((struct _Tcp1_Texpr_method*)(_Tcp1_Texpr_i_Fptr_1(_Le_last_27)));
(*_Le_last_method_28)._Mfunc_name = (*_Lf_5)._Mmeta_method_end2;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,_Le_last_27)) {
return;
}
}
}
(*_Lok_1) = true;
}
void _Tcp1_Fwrite_char_1(char _Lc_0) {
GP_TRY((void)0, _Tcp1_Foutput_reserve_1,6);
output_data[output_len++] = 39;
_Tcp1_Fescaped_2(_Lc_0, ((char)(39)));
output_data[output_len++] = 39;
}
void _Tcp1_Tdecl_var_data_Fwrite_fvar_1(struct _Tcp1_Tdecl_var_data* _Lvd_0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
if(((*_Lvd_0)._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
if((*_Lvd_0)._Mreal_name == _Tcp1_Tid_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
_Tcp1_Foutput_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lvd_0)._Mname), &_L_2, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_output_1(&_L_2);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lvd_0)._Mreal_name, &_L_4, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
}
return;
}
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "_M", 2u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lvd_0)._Mname), &_L_7, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
}
void _Tcp1_Tgvar_Fwrite_1(_Tcp1_Tgvar _Lg_0) {
struct _Tcp1_Tdecl_gvar* _Lgvar_1;
_Lgvar_1 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1(_Lg_0)));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_gvar_2,&(*_Lgvar_1)._Mdecl, (*_Lgvar_1)._Mat);
}
void _Tcp1_Fwrite_float_2(double _Lval_0, char* _Lformat_1) {
int _Ln_2;
GP_TRY((void)0, _Tcp1_Foutput_reserve_1,40);
_Ln_2 = ((int)(snprintf(&output_data[output_len], 40, _Lformat_1, _Lval_0)));
if(((_Ln_2 < 0) || (_Ln_2 >= 40))) {
GP_RETURN((void)0, gp_fail,"Cannot format floating-point literal");
}
output_len += _Ln_2;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu64_1_2(uint64_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u64* _Lf_2) {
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
void _Tcp1_Fwrite_str_node_2(int32_t _Llen_0, void* _Ldata_1) {
char* _Lptr_2;
_Lptr_2 = ((char*)(_Ldata_1));
GP_TRY((void)0, _Tcp1_Foutput_reserve_1,(_Llen_0 * 4) + 2);
output_data[output_len++] = 34;
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = _Llen_0; i > 0; ) {
i --;
_Tcp1_Fescaped_2(_Lptr_2[_Li_3], ((char)(34)));
continue_0:;
_Li_3++;
}
break_0:;
output_data[output_len++] = 34;
}
static inline void _Tcp1_Texpr_cast_fast_Fwrite_value_2(struct _Tcp1_Texpr_cast_fast* _Le_0, struct _Tcp1_Tvalue* _Lv_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "((", 2u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Le_0)._Mtype, &(*_Lv_1)._Minfo, 0);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ")(", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Le_0)._Mexpr, &(*_Le_0)._Mval);
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "))", 2u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
}
static inline int32_t _Tcp1_Tat_Fpointer_1(_Tcp1_Tat _Ltd_0) {
if((*_Tcp1_Tat_Fptr_1(_Ltd_0))._Mdef == _Tcp1_Tat_def_Cstruct) {
int32_t ret_599_10 = 1;
return ret_599_10;
} else {
int32_t ret_601_10 = 0;
return ret_601_10;
}
}
static inline void _Tcp1_Tstmt_Fwrite_break_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_break* _Ls_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Ls_1 = ((struct _Tcp1_Tstmt_break*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "goto break_", 11u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcp1_Gnest_stack_id_v[(*_Ls_1)._Mnest], &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ";\012", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
}
static inline void _Tcp1_Tstmt_Fwrite_continue_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_continue* _Ls_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Ls_1 = ((struct _Tcp1_Tstmt_continue*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "goto continue_", 14u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcp1_Gnest_stack_id_v[(*_Ls_1)._Mnest], &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ";\012", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
}
static inline void _Tcp1_Tstmt_Fwrite_expr_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_expr* _Ls_1;
struct _Tcp1_Texpr* _Lexpr_2;
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Ls_1 = ((struct _Tcp1_Tstmt_expr*)(_Lstmt_0));
_Lexpr_2 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1((*_Ls_1)._Mexpr)));
if((*_Lexpr_2)._Mtype == _Tcp1_Texpr_type_Cstr) {
struct _Tcp1_Texpr_str* _Le_3;
struct _Tcp1_Texpr_str_node* _Ln_4;
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Le_3 = ((struct _Tcp1_Texpr_str*)(_Lexpr_2));
_Ln_4 = ((struct _Tcp1_Texpr_str_node*)((*_Le_3)._Mfirst));
while(1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3((*_Ln_4)._Mbuf, (*_Ln_4)._Mlen, &_L_7, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
_Ln_4 = (*_Ln_4)._Mnext;
if(_Ln_4 == NULL) {
goto break_0;
}
continue_0:;
}
break_0:;
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_9, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
return;
}
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Ls_1)._Mexpr);
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ";\012", 2u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
}
static inline void _Tcp1_Tstmt_Fwrite_if_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_if* _Ls_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Ls_1 = ((struct _Tcp1_Tstmt_if*)(_Lstmt_0));
if((*_Ls_1)._Mis_overload) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Ls_1)._Mexpr);
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "; {\012", 4u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
return;
}
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "if(", 3u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Ls_1)._Mexpr, &(*_Ls_1)._Mval);
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ") {\012", 4u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
}
static inline void _Tcp1_Tstmt_Fwrite_if_elif_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_if_elif* _Ls_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Ls_1 = ((struct _Tcp1_Tstmt_if_elif*)(_Lstmt_0));
if((*_Ls_1)._Mis_overload) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "} ", 2u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Ls_1)._Mexpr_else);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "; ", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Ls_1)._Mexpr);
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "; {\012", 4u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
return;
}
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "} else if(", 10u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Ls_1)._Mexpr, &(*_Ls_1)._Mval);
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ") {\012", 4u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
}
static inline void _Tcp1_Tstmt_Fwrite_if_else_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_if_else* _Ls_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Ls_1 = ((struct _Tcp1_Tstmt_if_else*)(_Lstmt_0));
if((*_Ls_1)._Mexpr != _Tcp1_Texpr_i_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "} ", 2u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Ls_1)._Mexpr);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "; {\012", 4u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
return;
}
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "} else {\012", 9u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
}
static inline void _Tcp1_Tstmt_Fwrite_if_end_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_if_end* _Ls_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Ls_1 = ((struct _Tcp1_Tstmt_if_end*)(_Lstmt_0));
if((*_Ls_1)._Mexpr != _Tcp1_Texpr_i_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "} ", 2u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Ls_1)._Mexpr);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ";\012", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
return;
}
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "}\012", 2u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
}
static inline void _Tcp1_Tstmt_Fwrite_loop_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_loop* _Ls_1;
_Ls_1 = ((struct _Tcp1_Tstmt_loop*)(_Lstmt_0));
_Tcp1_Gnest_stack_id_v[_Tcp1_Gnest_stack_c] = _Tcp1_Gnest_id++;
_Tcp1_Gnest_stack_ptr_v[_Tcp1_Gnest_stack_c]._Mdo = _Ls_1;
_Tcp1_Gnest_stack_c++;
if((*_Ls_1)._Mexpr == _Tcp1_Texpr_i_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "while(1) {\012", 11u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
} else {
if((((*_Ls_1)._Mval._Mtype == _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool)) && ((*_Ls_1)._Mval._Minfo._Mstar_c == 0))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "while(", 6u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Ls_1)._Mexpr, &(*_Ls_1)._Mval);
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ") {\012", 4u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "for(int i = ", 12u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Ls_1)._Mexpr, &(*_Ls_1)._Mval);
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "; i > 0; ) {\012i --;\012", 19u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
}
}
}
static inline void _Tcp1_Tstmt_Fwrite_loop_end_1(struct _Tcp1_Tstmt* _Lstmt_0) {
int32_t _Lid_1;
struct _Tcp1_Tstmt_loop_end* _Ls_2;
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
struct _Tcp1_Tstmt_space* _Lcontinu_7;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Lid_1 = ((int32_t)(_Tcp1_Gnest_stack_id_v[(_Tcp1_Gnest_stack_c -= 1)]));
_Ls_2 = ((struct _Tcp1_Tstmt_loop_end*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "continue_", 9u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lid_1, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ":;\012", 3u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
_Lcontinu_7 = ((struct _Tcp1_Tstmt_space*)((*(*_Ls_2)._Mdo)._Mcontinu));
if(_Lcontinu_7 != NULL) {
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwrite_1,_Lcontinu_7);
}
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "}\012break_", 8u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lid_1, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ":;\012", 3u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
}
static inline void _Tcp1_Tstmt_Fwrite_return_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_return* _Ls_1;
_Ls_1 = ((struct _Tcp1_Tstmt_return*)(_Lstmt_0));
if((*_Ls_1)._Mexpr == _Tcp1_Texpr_i_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
if(_Tcp1_Gdebug_func_prefix != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Gdebug_func_prefix, &_L_4, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "_end();\012", 8u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
}
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "return;\012", 8u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Ls_1)._Mval._Mtype, &(*_Ls_1)._Mval._Minfo, 0);
_Tcp1_Foutput_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, " ret_", 5u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lstmt_0)._Mbegin_row, &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "_", 1u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lstmt_0)._Mbegin_col, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, " = ", 3u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_output_1(&_L_12);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Ls_1)._Mexpr, &(*_Ls_1)._Mval);
_Tcp1_Foutput_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ";\012", 2u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_output_1(&_L_14);
if(_Tcp1_Gdebug_func_prefix != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tcp1_Foutput_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Gdebug_func_prefix, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "_end();\012", 8u, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_output_1(&_L_17);
}
_Tcp1_Foutput_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, "return ret_", 11u, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lstmt_0)._Mbegin_row, &_L_23, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, "_", 1u, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lstmt_0)._Mbegin_col, &_L_23, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, ";\012", 2u, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_23);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_19, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_23);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_21, &_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_output_1(&_L_23);
}
}
static inline void _Tcp1_Tstmt_Fwrite_space_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_space* _Lspace_1;
_Lspace_1 = ((struct _Tcp1_Tstmt_space*)(_Lstmt_0));
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwrite_1,_Lspace_1);
}
static inline void _Tcp1_Tstmt_Fwrite_switch_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_switch* _Ls_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Ls_1 = ((struct _Tcp1_Tstmt_switch*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "switch(", 7u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Ls_1)._Mexpr, &(*_Ls_1)._Mval);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ") {\012", 4u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
if((*_Ls_1)._Mcase_func_c > 0) {
struct _Tcp1_Texpr* _Le_6;
struct _Tcp1_Texpr_func* _Lfunc_7;
struct _Tcp1_Tstmt_switch_case_func* _Lv_8;
_Le_6 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1((*_Ls_1)._Mcases)));
_Lfunc_7 = ((struct _Tcp1_Texpr_func*)(_Le_6));
_Lv_8 = ((struct _Tcp1_Tstmt_switch_case_func*)((*_Ls_1)._Mcase_func_v));
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = (*_Ls_1)._Mcase_func_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "case ", 5u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
GP_TRY((void)0, _Tcp1_Tcvar_Fwrite_1,_Lv_8[_Li_9]._Mcvar);
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ":;\012", 3u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
(*_Lfunc_7)._Mfunc_idx = _Lv_8[_Li_9]._Mfunc;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_func_1,_Le_6);
_Tcp1_Foutput_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, ";\012break;\012", 9u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_output_1(&_L_15);
continue_0:;
_Li_9++;
}
break_0:;
}
}
static inline void _Tcp1_Tstmt_Fwrite_case_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_case* _Ls_1;
_Ls_1 = ((struct _Tcp1_Tstmt_case*)(_Lstmt_0));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_Ls_1)._Mexpr_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "case ", 5u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Ls_1)._Mexpr_v[_Li_2]._Mexpr, &(*_Ls_1)._Mexpr_v[_Li_2]._Mval);
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ":;\012", 3u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
continue_0:;
_Li_2++;
}
break_0:;
_Tcp1_Gcase_stack_v[_Tcp1_Gcase_stack_c++]._Mcas = _Ls_1;
}
static inline void _Tcp1_Tstmt_Fwrite_case_end_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_case_end* _Ls_1;
struct _Tcp1_Tstmt_case* _Lcas_2;
_Ls_1 = ((struct _Tcp1_Tstmt_case_end*)(_Lstmt_0));
_Lcas_2 = ((struct _Tcp1_Tstmt_case*)(_Tcp1_Gcase_stack_v[(_Tcp1_Gcase_stack_c -= 1)]._Mcas));
if(!(*_Lcas_2)._Mfall_through) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "break;\012", 7u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
}
}
static inline void _Tcp1_Tstmt_Fwrite_default_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_default* _Ls_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Ls_1 = ((struct _Tcp1_Tstmt_default*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "default:;\012", 10u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
_Tcp1_Gcase_stack_v[_Tcp1_Gcase_stack_c++]._Mdefaul = _Ls_1;
}
static inline void _Tcp1_Tstmt_Fwrite_default_end_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_default_end* _Ls_1;
struct _Tcp1_Tstmt_default* _Ldefaul_2;
_Ls_1 = ((struct _Tcp1_Tstmt_default_end*)(_Lstmt_0));
_Ldefaul_2 = ((struct _Tcp1_Tstmt_default*)(_Tcp1_Gcase_stack_v[(_Tcp1_Gcase_stack_c -= 1)]._Mdefaul));
if(!(*_Ldefaul_2)._Mfall_through) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "break;\012", 7u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
}
}
static inline void _Tcp1_Tstmt_Fwrite_switch_end_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_switch_end* _Ls_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Ls_1 = ((struct _Tcp1_Tstmt_switch_end*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "}\012", 2u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
}
uint64_t _Tcp1_Trdr_FN_1(union _Tcp1_Trdr* _Lr_0) {
uint8_t _Lfirst_1;
uint64_t _Lresult_2;
int32_t _Lcount_3;
int32_t _Lshift_4;
_Lfirst_1 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_0)));
_Lresult_2 = ((uint64_t)(((uint64_t)(0))));
_Lcount_3 = ((int32_t)(8));
_Lshift_4 = ((int32_t)(0));
if(_Lfirst_1 != 0) {
_Lcount_3 = 0;
while((_Lfirst_1 & 1) == 0) {
_Lfirst_1 = (_Lfirst_1 >> 1);
_Lcount_3++;
continue_0:;
}
break_0:;
_Lresult_2 = (_Lfirst_1 >> 1);
_Lshift_4 = (7 - _Lcount_3);
}
for(int i = _Lcount_3; i > 0; ) {
i --;
_Lresult_2 |= (((uint64_t)(_Tcp1_Trdr_Fn1_1(_Lr_0))) << _Lshift_4);
_Lshift_4 += 8;
continue_1:;
}
break_1:;
uint64_t ret_93_10 = _Lresult_2;
return ret_93_10;
}
static inline void _Tcp1_Tvar_flags_Frd_2(_Tcp1_Tvar_flags* _Lf_0, union _Tcp1_Trdr* _Lr_1) {
(*_Lf_0) = ((_Tcp1_Tvar_flags)(_Tcp1_Trdr_Fn_1(_Lr_1)));
}
void _Tcp1_Ttype_info_Frd_2(struct _Tcp1_Ttype_info* _Lti_0, union _Tcp1_Trdr* _Lr_1) {
uint8_t _Lc_2;
_Lc_2 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = _Lc_2; i > 0; ) {
i --;
(*_Lti_0)._Mref_v[_Li_3] = _Tcp1_Trdr_Fn1_1(_Lr_1);
continue_0:;
_Li_3++;
}
break_0:;
(*_Lti_0)._Marray_c = _Tcp1_Trdr_Fn1_1(_Lr_1);
(*_Lti_0)._Mstar_c = _Tcp1_Trdr_Fn1_1(_Lr_1);
(*_Lti_0)._Mbuilt_in = (_Tcp1_Trdr_Fn1_1(_Lr_1) != 0);
(*_Lti_0)._Mconst = (_Tcp1_Trdr_Fn1_1(_Lr_1) != 0);
}
static inline void _Tcp1_Texpr_type_Frd_2(_Tcp1_Texpr_type* _Le_0, union _Tcp1_Trdr* _Lr_1) {
(*_Le_0) = ((_Tcp1_Texpr_type)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
_Tcp1_Texpr_i _Tcp1_Texpr_i_Falloc_0() {
_Tcp1_Texpr_i _Le_idx_0;
_Le_idx_0 = ((_Tcp1_Texpr_i)(((_Tcp1_Texpr_i)(_Tcp1_Gexpr_c++))));
if(_Tcp1_Gexpr_cap <= _Tcp1_Gexpr_c) {
int32_t _Lold_cap_1;
_Lold_cap_1 = ((int32_t)(_Tcp1_Gexpr_cap));
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Gexpr_cap, _Tcp1_Gexpr_c);
GP_TRY(0, _Tcp1_Frealloc_3,_Tcp1_Gexpr_v, _Tcp1_Gexpr_cap, _Lold_cap_1);
}
_Tcp1_Texpr_i ret_177_7 = _Le_idx_0;
return ret_177_7;
}
static inline void _Tcp1_Texpr_i_Frd_assign_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_assign* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cassign);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mleft, _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mright, _Lr_1);
_Tcp1_Tassign_Frd_2(&(*_Le_2)._Mtype, _Lr_1);
}
static inline void _Tcp1_Texpr_i_Frd_bool_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Le_idx_0, _Tcp1_Trdr_Fb_1(_Lr_1));
}
static inline void _Tcp1_Texpr_i_Frd_bools_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_bools* _Le_2 = {0};
uint8_t _Litem_c_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cbools);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mleft, _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mright, _Lr_1);
_Litem_c_3 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
if(_Litem_c_3 > 0) {
(*_Le_2)._Mitem_c = _Litem_c_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Le_2)._Mitem_v, _Litem_c_3);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Litem_c_3; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mitem_v[_Li_4]._Mexpr, _Lr_1);
continue_0:;
_Li_4++;
}
break_0:;
}
_Tcp1_Tbools_Frd_2(&(*_Le_2)._Mtype, _Lr_1);
}
static inline void _Tcp1_Texpr_i_Frd_method_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Texpr_i _Lthis_expr_2;
_Tcp1_Tid _Lfunc_name_3;
bool _Langle_4;
uint8_t _Lgroup_c_5;
uint8_t _Lgroup_v_6[_Tcp1_Cexpr_carg_group_limit] = {0};
uint8_t _Lcarg_c_8;
_Tcp1_Texpr_i _Lcarg_v_9[256] = {0};
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lthis_expr_2, _Lr_1);
_Tcp1_Tid_Frd_2(&_Lfunc_name_3, _Lr_1);
_Langle_4 = ((bool)((_Tcp1_Trdr_Fn1_1(_Lr_1) != 0)));
_Lgroup_c_5 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Lgroup_c_5; i > 0; ) {
i --;
_Lgroup_v_6[_Li_7] = _Tcp1_Trdr_Fn1_1(_Lr_1);
continue_0:;
_Li_7++;
}
break_0:;
_Lcarg_c_8 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Lcarg_c_8; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lcarg_v_9[_Li_10], _Lr_1);
continue_1:;
_Li_10++;
}
break_1:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Lthis_expr_2, _Lfunc_name_3, _Langle_4, _Lgroup_c_5, _Lgroup_v_6, _Lcarg_c_8, _Lcarg_v_9);
}
static inline void _Tcp1_Texpr_i_Frd_func_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Tat _Lat_idx_2;
_Tcp1_Tid _Lfunc_name_3;
bool _Langle_4;
uint8_t _Lgroup_c_5;
uint8_t _Lgroup_v_6[_Tcp1_Cexpr_carg_group_limit] = {0};
uint8_t _Lcarg_c_8;
_Tcp1_Texpr_i _Lcarg_v_9[256] = {0};
_Tcp1_Tat_Frd_2(&_Lat_idx_2, _Lr_1);
_Tcp1_Tid_Frd_2(&_Lfunc_name_3, _Lr_1);
_Langle_4 = ((bool)((_Tcp1_Trdr_Fn1_1(_Lr_1) != 0)));
_Lgroup_c_5 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = _Lgroup_c_5; i > 0; ) {
i --;
_Lgroup_v_6[_Li_7] = _Tcp1_Trdr_Fn1_1(_Lr_1);
continue_0:;
_Li_7++;
}
break_0:;
_Lcarg_c_8 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Lcarg_c_8; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lcarg_v_9[_Li_10], _Lr_1);
continue_1:;
_Li_10++;
}
break_1:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_idx_0, _Lat_idx_2, _Lfunc_name_3, _Langle_4, _Lgroup_c_5, _Lgroup_v_6, _Lcarg_c_8, _Lcarg_v_9);
}
static inline void _Tcp1_Texpr_i_Frd_cast_fast_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_cast_fast* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Ccast_fast);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mexpr, _Lr_1);
_Tcp1_Tat_Frd_2(&(*_Le_2)._Mtype, _Lr_1);
}
static inline void _Tcp1_Texpr_i_Frd_char_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_char* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cchar);
(*_Le_2)._Mvalue = _Tcp1_Trdr_Fn_1(_Lr_1);
}
static inline void _Tcp1_Texpr_i_Frd_compare_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_compare* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Ccompare);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mleft, _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mright, _Lr_1);
_Tcp1_Tcompare_Frd_2(&(*_Le_2)._Mtype, _Lr_1);
}
static inline void _Tcp1_Texpr_i_Frd_cvar_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Tat _Lat_2;
_Tcp1_Tid _Lname_3;
_Tcp1_Tat_Frd_2(&_Lat_2, _Lr_1);
_Tcp1_Tid_Frd_2(&_Lname_3, _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_cvar_3,_Le_idx_0, _Lat_2, _Lname_3);
}
static inline void _Tcp1_Texpr_i_Frd_fvar_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Texpr_i _Lexpr_2;
_Tcp1_Tid _Lmember_3;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lexpr_2, _Lr_1);
_Tcp1_Tid_Frd_2(&_Lmember_3, _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_fvar_3,_Le_idx_0, _Lexpr_2, _Lmember_3);
}
static inline void _Tcp1_Texpr_i_Frd_gvar_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Tat _Lat_idx_2;
_Tcp1_Tid _Lname_3;
_Tcp1_Tat_Frd_2(&_Lat_idx_2, _Lr_1);
_Tcp1_Tid_Frd_2(&_Lname_3, _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_gvar_3,_Le_idx_0, _Lat_idx_2, _Lname_3);
}
static inline void _Tcp1_Texpr_i_Frd_index_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Texpr_i _Lleft_2;
_Tcp1_Texpr_i _Lright_3;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lleft_2, _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lright_3, _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_index_3,_Le_idx_0, _Lleft_2, _Lright_3);
}
static inline void _Tcp1_Texpr_i_Frd_int_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_int_data* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cint);
(*_Le_2)._Mtype = ((_Tcp1_Texpr_int)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
switch((*_Le_2)._Mtype) {
case _Tcp1_Texpr_int_Ci32:;
(*_Le_2)._Mvalue._Mi32 = _Tcp1_Trdr_Fi_1(_Lr_1);
break;
case _Tcp1_Texpr_int_Cf32:;
(*_Le_2)._Mvalue._Mf32 = _Tcp1_Trdr_Ff4_1(_Lr_1);
break;
case _Tcp1_Texpr_int_Cf64:;
(*_Le_2)._Mvalue._Mf64 = _Tcp1_Trdr_Ff8_1(_Lr_1);
break;
case _Tcp1_Texpr_int_Cu64:;
(*_Le_2)._Mvalue._Mu64 = _Tcp1_Trdr_FN_1(_Lr_1);
break;
default:;
(*_Le_2)._Mvalue._Mu32 = _Tcp1_Trdr_Fn_1(_Lr_1);
break;
}
}
static inline void _Tcp1_Texpr_i_Frd_lvar_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_lvar* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Clvar);
_Tcp1_Tlvar_Frd_2(&(*_Le_2)._Mlvar, _Lr_1);
(*_Le_2)._Mdecl = _Tcp1_Trdr_Fb_1(_Lr_1);
}
static inline void _Tcp1_Texpr_i_Frd_math_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_math* _Le_2 = {0};
uint8_t _Litem_c_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cmath);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mleft, _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mright, _Lr_1);
_Tcp1_Tmath_Frd_2(&(*_Le_2)._Mtype, _Lr_1);
_Litem_c_3 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
if(_Litem_c_3 > 0) {
(*_Le_2)._Mitem_c = _Litem_c_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Le_2)._Mitem_v, _Litem_c_3);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Le_2)._Mitem_c; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mitem_v[_Li_4]._Mexpr, _Lr_1);
continue_0:;
_Li_4++;
}
break_0:;
}
}
static inline void _Tcp1_Texpr_i_Frd_null_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_null* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cnull);
}
static inline void _Tcp1_Texpr_i_Frd_ref_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_ref* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cref);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mexpr, _Lr_1);
}
static inline void _Tcp1_Texpr_i_Frd_size_of_type_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_size_of_type* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Csize_of_type);
_Tcp1_Tat_Frd_2(&(*_Le_2)._Mtype, _Lr_1);
}
static inline void _Tcp1_Texpr_i_Frd_soa_field_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_soa_field* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Csoa_field);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mexpr, _Lr_1);
_Tcp1_Tid_Frd_2(&(*_Le_2)._Mgroup, _Lr_1);
_Tcp1_Tid_Frd_2(&(*_Le_2)._Mfield, _Lr_1);
}
static inline void _Tcp1_Texpr_i_Frd_str_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
uint32_t _Lnode_c_2;
struct _Tcp1_Texpr_str* _Le_3 = {0};
bool _Lfirst_4;
_Lnode_c_2 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lr_1)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_3);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_3)._Mbase, _Tcp1_Texpr_type_Cstr);
_Lfirst_4 = ((bool)(true));
for(int i = _Lnode_c_2; i > 0; ) {
i --;
uint32_t _Llen_macro_5;
uint32_t _Llen_6;
struct _Tcp1_Texpr_str_node* _Ln_7 = {0};
_Llen_macro_5 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lr_1)));
_Llen_6 = ((uint32_t)((_Llen_macro_5 >> 1)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Ln_7, _Llen_6 + 1);
(*_Ln_7)._Mmacro = ((_Llen_macro_5 & 1) != 0);
(*_Ln_7)._Mlen = _Llen_6;
_Tcp1_Trdr_Fcopy_3(_Lr_1, (*_Ln_7)._Mbuf, _Llen_6);
(*_Ln_7)._Mbuf[_Llen_6] = 0;
(*_Ln_7)._Mnext = NULL;
if(_Lfirst_4) {
_Lfirst_4 = false;
(*_Le_3)._Mfirst = _Ln_7;
(*_Le_3)._Mlast = _Ln_7;
} else {
(*(*_Le_3)._Mlast)._Mnext = _Ln_7;
(*_Le_3)._Mlast = _Ln_7;
}
continue_0:;
}
break_0:;
}
static inline void _Tcp1_Texpr_i_Frd_unary_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
struct _Tcp1_Texpr_unary* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cunary);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Le_2)._Mexpr, _Lr_1);
_Tcp1_Tunary_Frd_2(&(*_Le_2)._Mtype, _Lr_1);
}
static inline void _Tcp1_Texpr_i_Frd_metamethod_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Texpr_i _Lthis_2;
_Tcp1_Tid _Lfunc_name_3;
uint8_t _Lgroup_c_4;
uint8_t _Lgroup_v_5[_Tcp1_Cexpr_carg_group_limit] = {0};
uint8_t _Lcarg_c_7;
_Tcp1_Texpr_i _Lcarg_v_8[256] = {0};
_Tcp1_Texpr_i _Llvars_9[256] = {0};
_Tcp1_Texpr_i _Llvar_11;
uint8_t _Lexpr_c_12;
struct _Tcp1_Texpr_meta_func* _Le_13 = {0};
int32_t _Lk_14;
int32_t _Lj_15;
int32_t _Lj_begin_18;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lthis_2, _Lr_1);
_Tcp1_Tid_Frd_2(&_Lfunc_name_3, _Lr_1);
_Lgroup_c_4 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Lgroup_c_4; i > 0; ) {
i --;
_Lgroup_v_5[_Li_6] = _Tcp1_Trdr_Fn1_1(_Lr_1);
continue_0:;
_Li_6++;
}
break_0:;
_Lcarg_c_7 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Lcarg_c_7; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lcarg_v_8[_Li_10], _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Llvars_9[_Li_10], _Lr_1);
continue_1:;
_Li_10++;
}
break_1:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Llvar_11, _Lr_1);
_Lexpr_c_12 = ((uint8_t)(((_Lgroup_c_4 << 1) + 1)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Le_13, sizeof(_Tcp1_Texpr_i) * _Lexpr_c_12);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_13)._Mbase, _Tcp1_Texpr_type_Cmetafunc);
(*_Le_13)._Mexpr_c = _Lexpr_c_12;
_Lk_14 = ((int32_t)(0));
_Lj_15 = ((int32_t)(0));
_Le_idx_0 = GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,);
(*_Le_13)._Mexpr_v[_Lk_14++] = _Le_idx_0;
if(true) {
uint8_t _Lgroup_v2_16[1];
_Tcp1_Texpr_i _Lcarg_v2_17[1];
_Lgroup_v2_16[0] = 1;
_Lcarg_v2_17[0] = _Llvar_11;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Lthis_2, _Lfunc_name_3, false, 1, _Lgroup_v2_16, 1, _Lcarg_v2_17);
}
_Lj_begin_18 = ((int32_t)(_Lj_15));
_Lj_15 = _Lj_begin_18;
int32_t _Li_19;
_Li_19 = ((int32_t)(1));
for(int i = _Lgroup_c_4 - 1; i > 0; ) {
i --;
uint8_t _Lcarg_c2_20;
_Tcp1_Texpr_i _Lcarg_21;
struct _Tcp1_Texpr* _Le_carg_22;
uint8_t _Lgroup_v2_23[2];
_Tcp1_Texpr_i _Lcarg2_v_24[256] = {0};
_Lcarg_c2_20 = ((uint8_t)(_Lgroup_v_5[_Li_19]));
_Le_idx_0 = GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,);
(*_Le_13)._Mexpr_v[_Lk_14++] = _Le_idx_0;
_Lcarg_21 = ((_Tcp1_Texpr_i)(_Lcarg_v_8[_Lj_15++]));
_Le_carg_22 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Lcarg_21)));
if((*_Le_carg_22)._Mtype == _Tcp1_Texpr_type_Cstr) {
struct _Tcp1_Texpr_str* _Le_str_25;
_Tcp1_Texpr_i _Le_idx2_26;
struct _Tcp1_Texpr_int_data* _Le2_27;
int32_t _Ll_28;
_Le_str_25 = ((struct _Tcp1_Texpr_str*)(_Le_carg_22));
_Lgroup_v2_23[0] = (2 + (_Lcarg_c2_20 - 1) + 1);
_Lcarg2_v_24[0] = _Lcarg_21;
_Le_idx2_26 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le2_27);
_Tcp1_Texpr_i_Fset_3(_Le_idx2_26, &(*_Le2_27)._Mbase, _Tcp1_Texpr_type_Cint);
(*_Le2_27)._Mvalue._Mi32 = _Tcp1_Texpr_str_Flen_1(_Le_str_25);
(*_Le2_27)._Mtype = _Tcp1_Texpr_int_Cu32;
_Lcarg2_v_24[1] = _Le_idx2_26;
_Ll_28 = ((int32_t)(2));
for(int i = _Lcarg_c2_20 - 1; i > 0; ) {
i --;
_Lcarg2_v_24[_Ll_28++] = _Lcarg_v_8[_Lj_15++];
continue_3:;
}
break_3:;
_Lcarg2_v_24[_Ll_28] = _Llvars_9[(_Li_19 - 1)];
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Llvar_11, _Tcp1_Tid_Cnil, false, 1, _Lgroup_v2_23, _Lgroup_v2_23[0], _Lcarg2_v_24);
} else {
int32_t _Ll_29;
_Lgroup_v2_23[0] = 1;
_Lgroup_v2_23[1] = (1 + (_Lcarg_c2_20 - 1));
_Ll_29 = ((int32_t)(0));
_Lcarg2_v_24[_Ll_29++] = _Lcarg_21;
for(int i = _Lcarg_c2_20 - 1; i > 0; ) {
i --;
_Lcarg2_v_24[_Ll_29++] = _Lcarg_v_8[_Lj_15++];
continue_4:;
}
break_4:;
_Lcarg2_v_24[_Ll_29] = _Llvars_9[(_Li_19 - 1)];
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Llvar_11, _Tcp1_Tid_Cnil, true, 2, _Lgroup_v2_23, _Lgroup_v2_23[0] + _Lgroup_v2_23[1], _Lcarg2_v_24);
}
continue_2:;
_Li_19++;
}
break_2:;
_Le_idx_0 = GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,);
(*_Le_13)._Mexpr_v[_Lk_14++] = _Le_idx_0;
if(true) {
uint8_t _Lgroup_v2_30[1];
_Lgroup_v2_30[0] = 0;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Llvar_11, _Tcp1_Tid_Cnil, false, 1, _Lgroup_v2_30, 0, NULL);
}
_Lj_15 = _Lj_begin_18;
int32_t _Li_31;
_Li_31 = ((int32_t)(1));
for(int i = _Lgroup_c_4 - 1; i > 0; ) {
i --;
uint8_t _Lgroup_v2_32[1];
_Tcp1_Texpr_i _Lcarg2_v_33[1];
_Le_idx_0 = GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,);
(*_Le_13)._Mexpr_v[_Lk_14++] = _Le_idx_0;
_Lgroup_v2_32[0] = 1;
_Lcarg2_v_33[0] = _Llvar_11;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Llvars_9[(_Li_31 - 1)], _Tcp1_Tid_Cnil, false, 1, _Lgroup_v2_32, _Lgroup_v2_32[0], _Lcarg2_v_33);
continue_5:;
_Li_31++;
}
break_5:;
_Le_idx_0 = GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,);
(*_Le_13)._Mexpr_v[_Lk_14++] = _Le_idx_0;
if(true) {
uint8_t _Lgroup_v2_34[1];
_Lgroup_v2_34[0] = 0;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Llvar_11, _Tcp1_Tid_Cnil, false, 1, _Lgroup_v2_34, 0, NULL);
}
}
static inline void _Tcp1_Texpr_i_Frd_metafunc_2(_Tcp1_Texpr_i _Le_idx_0, union _Tcp1_Trdr* _Lr_1) {
_Tcp1_Tat _Lat_idx_2;
_Tcp1_Tid _Lfunc_name_3;
uint8_t _Lgroup_c_4;
uint8_t _Lgroup_v_5[_Tcp1_Cexpr_carg_group_limit] = {0};
uint8_t _Lcarg_c_7;
_Tcp1_Texpr_i _Lcarg_v_8[256] = {0};
_Tcp1_Texpr_i _Llvars_9[256] = {0};
_Tcp1_Texpr_i _Llvar_11;
uint8_t _Lexpr_c_12;
struct _Tcp1_Texpr_meta_func* _Le_13 = {0};
int32_t _Lk_14;
int32_t _Lj_15;
int32_t _Lj_begin_18;
_Tcp1_Tat_Frd_2(&_Lat_idx_2, _Lr_1);
_Tcp1_Tid_Frd_2(&_Lfunc_name_3, _Lr_1);
_Lgroup_c_4 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Lgroup_c_4; i > 0; ) {
i --;
_Lgroup_v_5[_Li_6] = _Tcp1_Trdr_Fn1_1(_Lr_1);
continue_0:;
_Li_6++;
}
break_0:;
_Lcarg_c_7 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Lcarg_c_7; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lcarg_v_8[_Li_10], _Lr_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Llvars_9[_Li_10], _Lr_1);
continue_1:;
_Li_10++;
}
break_1:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Llvar_11, _Lr_1);
_Lexpr_c_12 = ((uint8_t)(((_Lgroup_c_4 << 1) + 1)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Le_13, sizeof(_Tcp1_Texpr_i) * _Lexpr_c_12);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_13)._Mbase, _Tcp1_Texpr_type_Cmetafunc);
(*_Le_13)._Mexpr_c = _Lexpr_c_12;
_Lk_14 = ((int32_t)(0));
_Lj_15 = ((int32_t)(0));
_Le_idx_0 = GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,);
(*_Le_13)._Mexpr_v[_Lk_14++] = _Le_idx_0;
if(true) {
uint8_t _Lgroup_v2_16[1];
_Tcp1_Texpr_i _Lcarg_v2_17[1];
_Lgroup_v2_16[0] = 1;
_Lcarg_v2_17[0] = _Llvar_11;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_idx_0, _Lat_idx_2, _Lfunc_name_3, false, 1, _Lgroup_v2_16, 1, _Lcarg_v2_17);
}
_Lj_begin_18 = ((int32_t)(_Lj_15));
_Lj_15 = _Lj_begin_18;
int32_t _Li_19;
_Li_19 = ((int32_t)(1));
for(int i = _Lgroup_c_4 - 1; i > 0; ) {
i --;
uint8_t _Lcarg_c2_20;
_Tcp1_Texpr_i _Lcarg_21;
struct _Tcp1_Texpr* _Le_carg_22;
uint8_t _Lgroup_v2_23[2];
_Tcp1_Texpr_i _Lcarg2_v_24[256] = {0};
_Lcarg_c2_20 = ((uint8_t)(_Lgroup_v_5[_Li_19]));
_Le_idx_0 = GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,);
(*_Le_13)._Mexpr_v[_Lk_14++] = _Le_idx_0;
_Lcarg_21 = ((_Tcp1_Texpr_i)(_Lcarg_v_8[_Lj_15++]));
_Le_carg_22 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Lcarg_21)));
if((*_Le_carg_22)._Mtype == _Tcp1_Texpr_type_Cstr) {
struct _Tcp1_Texpr_str* _Le_str_25;
_Tcp1_Texpr_i _Le_idx2_26;
struct _Tcp1_Texpr_int_data* _Le2_27;
int32_t _Ll_28;
_Le_str_25 = ((struct _Tcp1_Texpr_str*)(_Le_carg_22));
_Lgroup_v2_23[0] = (2 + (_Lcarg_c2_20 - 1) + 1);
_Lcarg2_v_24[0] = _Lcarg_21;
_Le_idx2_26 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le2_27);
_Tcp1_Texpr_i_Fset_3(_Le_idx2_26, &(*_Le2_27)._Mbase, _Tcp1_Texpr_type_Cint);
(*_Le2_27)._Mvalue._Mi32 = _Tcp1_Texpr_str_Flen_1(_Le_str_25);
(*_Le2_27)._Mtype = _Tcp1_Texpr_int_Cu32;
_Lcarg2_v_24[1] = _Le_idx2_26;
_Ll_28 = ((int32_t)(2));
for(int i = _Lcarg_c2_20 - 1; i > 0; ) {
i --;
_Lcarg2_v_24[_Ll_28++] = _Lcarg_v_8[_Lj_15++];
continue_3:;
}
break_3:;
_Lcarg2_v_24[_Ll_28] = _Llvars_9[(_Li_19 - 1)];
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Llvar_11, _Tcp1_Tid_Cnil, false, 1, _Lgroup_v2_23, _Lgroup_v2_23[0], _Lcarg2_v_24);
} else {
int32_t _Ll_29;
_Lgroup_v2_23[0] = 1;
_Lgroup_v2_23[1] = (1 + (_Lcarg_c2_20 - 1));
_Ll_29 = ((int32_t)(0));
_Lcarg2_v_24[_Ll_29++] = _Lcarg_21;
for(int i = _Lcarg_c2_20 - 1; i > 0; ) {
i --;
_Lcarg2_v_24[_Ll_29++] = _Lcarg_v_8[_Lj_15++];
continue_4:;
}
break_4:;
_Lcarg2_v_24[_Ll_29] = _Llvars_9[(_Li_19 - 1)];
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Llvar_11, _Tcp1_Tid_Cnil, true, 2, _Lgroup_v2_23, _Lgroup_v2_23[0] + _Lgroup_v2_23[1], _Lcarg2_v_24);
}
continue_2:;
_Li_19++;
}
break_2:;
_Le_idx_0 = GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,);
(*_Le_13)._Mexpr_v[_Lk_14++] = _Le_idx_0;
if(true) {
uint8_t _Lgroup_v2_30[1];
_Lgroup_v2_30[0] = 0;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Llvar_11, _Tcp1_Tid_Cnil, false, 1, _Lgroup_v2_30, 0, NULL);
}
_Lj_15 = _Lj_begin_18;
int32_t _Li_31;
_Li_31 = ((int32_t)(1));
for(int i = _Lgroup_c_4 - 1; i > 0; ) {
i --;
uint8_t _Lgroup_v2_32[1];
_Tcp1_Texpr_i _Lcarg2_v_33[1];
_Le_idx_0 = GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,);
(*_Le_13)._Mexpr_v[_Lk_14++] = _Le_idx_0;
_Lgroup_v2_32[0] = 1;
_Lcarg2_v_33[0] = _Llvar_11;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Llvars_9[(_Li_31 - 1)], _Tcp1_Tid_Cnil, false, 1, _Lgroup_v2_32, _Lgroup_v2_32[0], _Lcarg2_v_33);
continue_5:;
_Li_31++;
}
break_5:;
_Le_idx_0 = GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,);
(*_Le_13)._Mexpr_v[_Lk_14++] = _Le_idx_0;
if(true) {
uint8_t _Lgroup_v2_34[1];
_Lgroup_v2_34[0] = 0;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_idx_0, _Llvar_11, _Tcp1_Tid_Cnil, false, 1, _Lgroup_v2_34, 0, NULL);
}
}
uint32_t _Tcp1_Ffunction_slot_3(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1, uint32_t _Lhash_2) {
struct _Tcp1_Tindex* _Lm_3;
uint32_t _Lpos_4;
_Lm_3 = ((struct _Tcp1_Tindex*)((&_Tcp1_Gfunctions)));
_Lpos_4 = ((uint32_t)((_Lhash_2 & (*_Lm_3)._Mmask)));
while((*_Lm_3)._Mslots[_Lpos_4]._Mrow != 0) {
if(_Lhash_2 == (*_Lm_3)._Mslots[_Lpos_4]._Mhash) {
struct _Tcp1_Tdecl_func* _Lf_5;
_Lf_5 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunc_v[((*_Lm_3)._Mslots[_Lpos_4]._Mrow - 1)]));
if(((_Lscope_0 == (*_Lf_5)._Mat) && (_Lname_1 == (*_Lf_5)._Mdecl._Mname))) {
goto break_0;
}
}
_Lpos_4 = ((_Lpos_4 + 1) & (*_Lm_3)._Mmask);
continue_0:;
}
break_0:;
uint32_t ret_98_4 = _Lpos_4;
return ret_98_4;
}
bool _Tcp1_Fsame_signature_2(struct _Tcp1_Tdecl_func* _La_0, struct _Tcp1_Tdecl_func* _Lb_1) {
if((((*_La_0)._Mfarg_c != (*_Lb_1)._Mfarg_c) || ((*_La_0)._Mgroup_c != (*_Lb_1)._Mgroup_c))) {
bool ret_106_60 = false;
return ret_106_60;
}
if(memcmp((*_La_0)._Mgroup_v, (*_Lb_1)._Mgroup_v, (*_La_0)._Mgroup_c) != 0) {
bool ret_107_57 = false;
return ret_107_57;
}
if(((*_La_0)._Mangle && (*_Lb_1)._Mangle)) {
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_La_0)._Mgroup_v[0]; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Lleft_3;
struct _Tcp1_Tat_data* _Lright_4;
_Lleft_3 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_La_0)._Mfarg_v[_Li_2]._Mdecl._Mtype)));
_Lright_4 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lb_1)._Mfarg_v[_Li_2]._Mdecl._Mtype)));
if((((*_Lleft_3)._Mtype != (*_Lright_4)._Mtype) || ((*_Lleft_3)._Mname._Mid != (*_Lright_4)._Mname._Mid))) {
bool ret_113_76 = false;
return ret_113_76;
}
continue_0:;
_Li_2++;
}
break_0:;
}
bool ret_116_4 = true;
return ret_116_4;
}
static inline void _Tcp1_Trdr_Fcopy_3(union _Tcp1_Trdr* _Lr_0, void* _Ldata_1, int32_t _Lsize_2) {
memcpy(_Ldata_1, (*_Lr_0)._Mref, _Lsize_2);
(*_Lr_0)._Mpos += _Lsize_2;
}
void _Tcp1_Fduplicate_template_2(struct _Tcp1_Ttemplate_code_data* _Ld_0, struct _Tcp1_Ttemplate_code_data* _Lfirst_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
gp_location(_Tcp1_Tfile_Fpath_1((*_Ld_0)._Mfile), (*_Ld_0)._Mrow, 1);
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "Duplicate template '", 20u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ld_0)._Mname, &_L_9, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "'. First defined at ", 20u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfirst_1)._Mfile, &_L_9, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_9, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_1)._Mrow, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_9, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
}
void _Tcp1_Fjscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
(*_Lfmt_0)._Mcap = 0;
}
void _Tlibcp1_Tfmt_Ff_reserve_jscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
GP_TRY((void)0, _Tcp1_Fjscode_reserve_1,(*_Lfmt_0)._Mcap);
(*_Lfmt_0)._Mlen = _Tcp1_Gjscode_buf_len;
(*_Lfmt_0)._Mptr = _Tcp1_Gjscode_buf_data;
}
void _Tlibcp1_Tfmt_Ff_jscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
_Tcp1_Gjscode_buf_len = (*_Lfmt_0)._Mlen;
}
void _Tcp1_Tat_Fjscode_write_1(_Tcp1_Tat _Lat_idx_0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
struct _Tcp1_Tat_data* _Lat_15;
int32_t _Lmethod_c_16 = {0};
_Tcp1_Tfunc* _Lmethod_v_17 = {0};
struct _Tcp1_Tstruct_data* _Lt_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt _L_30 = {0};
_Tcp1_Tgvar* _Lgvar_v_31;
struct _Tlibcp1_Tfmt_Tf_cstr _L_51 = {0};
struct _Tlibcp1_Tfmt _L_52 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_81 = {0};
struct _Tlibcp1_Tfmt _L_82 = {0};
_Tcp1_Fjscode_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_2, "{\012\011typev:[", 10u, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_2);
_Tcp1_Tat _Lat2_idx_3;
_Lat2_idx_3 = ((_Tcp1_Tat)(((_Tcp1_Tat)(2))));
for(int i = _Tcp1_Gat_c - ((_Tcp1_Tat)(2)); i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Lat2_4;
_Lat2_4 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat2_idx_3)));
if((*_Lat2_4)._Mparent == _Lat_idx_0) {
if((*_Lat2_4)._Mtype == _Tcp1_Tname_type_Cbasic) {
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tcp1_Fjscode_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('"', &_L_8, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tbasic_type_id_Fcp1_name_1((*_Lat2_4)._Mname._Mbasic), &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "\",", 2u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_8);
} else {
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tcp1_Fjscode_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('"', &_L_12, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat2_4)._Mname._Mid, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "\",", 2u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_12);
}
}
continue_0:;
_Lat2_idx_3++;
}
break_0:;
_Tcp1_Fjscode_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "],\012\011type:", 9u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_14);
_Lat_15 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_idx_0)));
if((*_Lat_15)._Mtype == _Tcp1_Tname_type_Cbasic) {
struct _Tcp1_Tbasic_type* _Lt2_19;
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Lt2_19 = ((struct _Tcp1_Tbasic_type*)((&_Tcp1_Gbasic_type[(*_Lat_15)._Mname._Mbasic])));
_Lmethod_c_16 = (*_Lt2_19)._Mmethod_c;
_Lmethod_v_17 = (*_Lt2_19)._Mmethod_v;
_Tcp1_Fjscode_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "\"basic\"", 7u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_21);
} else {
if((*_Lat_15)._Mdef == _Tcp1_Tat_def_Cstruct) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
_Lt_18 = _Tcp1_Tstruct_Fptr_1((*_Lat_15)._Mdecl._Mstructt);
_Lmethod_c_16 = (*_Lt_18)._Mmethod_c;
_Lmethod_v_17 = (*_Lt_18)._Mmethod_v;
_Tcp1_Fjscode_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, "\"struct\"", 8u, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_23);
} else if((*_Lat_15)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Lt2_24;
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
_Lt2_24 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_15)._Mdecl._Menumm)));
_Lmethod_c_16 = (*_Lt2_24)._Mmethod_c;
_Lmethod_v_17 = (*_Lt2_24)._Mmethod_v;
_Tcp1_Fjscode_1(&_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "\"struct\"", 8u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_26);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_26);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Tcp1_Fjscode_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, "\"\"", 2u, &_L_27);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_28);
}
}
_Tcp1_Fjscode_1(&_L_30);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, ",\012\011gvarv:[", 10u, &_L_29);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_30);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_30);
_Lgvar_v_31 = ((_Tcp1_Tgvar*)((*_Lat_15)._Mgvar_v));
int32_t _Li_32;
_Li_32 = ((int32_t)(0));
for(int i = (*_Lat_15)._Mgvar_c; i > 0; ) {
i --;
struct _Tcp1_Tdecl_gvar* _Lgvar_33;
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Lgvar_33 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1(_Lgvar_v_31[_Li_32])));
_Tcp1_Fjscode_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, "\012\011\011{name:\"", 10u, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_33)._Mdecl._Mname, &_L_37, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, "\",type:\"", 8u, &_L_36);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_37);
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_1,(*_Lgvar_33)._Mdecl._Mtype);
_Tcp1_Fjscode_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, "\"},", 3u, &_L_38);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_39);
continue_1:;
_Li_32++;
}
break_1:;
if(_Lt_18 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
struct _Tcp1_Tfvar_data* _Lfvar_v_42;
_Tcp1_Fjscode_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, "],\012\011mvarv:[", 11u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_41);
_Lfvar_v_42 = ((struct _Tcp1_Tfvar_data*)((*_Lt_18)._Mfvar_v));
int32_t _Li_43;
_Li_43 = ((int32_t)(0));
for(int i = (*_Lt_18)._Mfvar_c; i > 0; ) {
i --;
struct _Tcp1_Tfvar_data* _Lfvar_44;
struct _Tlibcp1_Tfmt_Tf_cstr _L_45 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_47 = {0};
struct _Tlibcp1_Tfmt _L_48 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_49 = {0};
struct _Tlibcp1_Tfmt _L_50 = {0};
_Lfvar_44 = ((struct _Tcp1_Tfvar_data*)((&_Lfvar_v_42[_Li_43])));
_Tcp1_Fjscode_1(&_L_48);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_48, "\012\011\011{name:\"", 10u, &_L_45);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfvar_44)._Mdecl._Mname, &_L_48, &_L_46);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_48, "\",type:\"", 8u, &_L_47);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_48);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_45, &_L_48);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_46, &_L_48);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_47, &_L_48);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_48);
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_1,(*_Lfvar_44)._Mdecl._Mtype);
_Tcp1_Fjscode_1(&_L_50);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_50, "\"},", 3u, &_L_49);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_50);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_49, &_L_50);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_50);
continue_2:;
_Li_43++;
}
break_2:;
}
_Tcp1_Fjscode_1(&_L_52);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_52, "],\012\011functionv:[", 15u, &_L_51);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_52);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_51, &_L_52);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_52);
int32_t _Li_53;
_Li_53 = ((int32_t)(0));
for(int i = (*_Lat_15)._Mfunc_c; i > 0; ) {
i --;
_Tcp1_Tfunc _Lf_idx_54;
struct _Tcp1_Tdecl_func* _Lf_55;
struct _Tlibcp1_Tfmt_Tf_cstr _L_56 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_57 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_58 = {0};
struct _Tlibcp1_Tfmt _L_59 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_73 = {0};
struct _Tlibcp1_Tfmt _L_74 = {0};
_Lf_idx_54 = ((_Tcp1_Tfunc)((*_Lat_15)._Mfunc_v[_Li_53]));
_Lf_55 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_54)));
_Tcp1_Fjscode_1(&_L_59);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_59, "\012\011\011{name:\"", 10u, &_L_56);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_55)._Mdecl._Mname, &_L_59, &_L_57);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_59, "\",argvv:[", 9u, &_L_58);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_59);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_56, &_L_59);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_57, &_L_59);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_58, &_L_59);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_59);
int32_t _Lj_60;
int32_t _Lk_61;
_Lj_60 = ((int32_t)(0));
_Lk_61 = ((int32_t)(0));
for(int i = (*_Lf_55)._Mgroup_c; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_char _L_62 = {0};
struct _Tlibcp1_Tfmt _L_63 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_71 = {0};
struct _Tlibcp1_Tfmt _L_72 = {0};
_Tcp1_Fjscode_1(&_L_63);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('[', &_L_63, &_L_62);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_63);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_62, &_L_63);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_63);
for(int i = (*_Lf_55)._Mgroup_v[_Lj_60]; i > 0; ) {
i --;
struct _Tcp1_Tfarg* _Lfa_64;
struct _Tlibcp1_Tfmt_Tf_cstr _L_65 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_66 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_67 = {0};
struct _Tlibcp1_Tfmt _L_68 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_69 = {0};
struct _Tlibcp1_Tfmt _L_70 = {0};
_Lfa_64 = ((struct _Tcp1_Tfarg*)((&(*_Lf_55)._Mfarg_v[_Lk_61++])));
_Tcp1_Fjscode_1(&_L_68);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_68, "{name:\"", 7u, &_L_65);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfa_64)._Mdecl._Mname, &_L_68, &_L_66);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_68, "\",type:\"", 8u, &_L_67);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_68);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_65, &_L_68);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_66, &_L_68);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_67, &_L_68);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_68);
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_1,(*_Lfa_64)._Mdecl._Mtype);
_Tcp1_Fjscode_1(&_L_70);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_70, "\"},", 3u, &_L_69);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_69, &_L_70);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_70);
continue_5:;
}
break_5:;
_Tcp1_Fjscode_1(&_L_72);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_72, "],", 2u, &_L_71);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_72);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_71, &_L_72);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_72);
continue_4:;
_Lj_60++;
}
break_4:;
_Tcp1_Fjscode_1(&_L_74);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_74, "],type:\"", 8u, &_L_73);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_74);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_73, &_L_74);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_74);
if((*_Lf_55)._Mdecl._Mtype != _Tcp1_Tat_Cnil) {
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_1,(*_Lf_55)._Mdecl._Mtype);
}
if((*_Lf_55)._Mthis_idx == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_75 = {0};
struct _Tlibcp1_Tfmt _L_76 = {0};
_Tcp1_Fjscode_1(&_L_76);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_76, "\",this:-1},", 11u, &_L_75);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_76);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_75, &_L_76);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_76);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_77 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_78 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_79 = {0};
struct _Tlibcp1_Tfmt _L_80 = {0};
_Tcp1_Fjscode_1(&_L_80);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_80, "\",this:", 7u, &_L_77);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(((uint32_t)((*_Lf_55)._Mthis_idx)), &_L_80, &_L_78);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_80, "},", 2u, &_L_79);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_80);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_77, &_L_80);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_78, &_L_80);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_79, &_L_80);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_80);
}
continue_3:;
_Li_53++;
}
break_3:;
_Tcp1_Fjscode_1(&_L_82);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_82, "]}", 2u, &_L_81);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_82);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_81, &_L_82);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_82);
}
void _Tcp1_Tat_Fjscode_write_name_1(_Tcp1_Tat _Lat_idx_0) {
struct _Tcp1_Tat_data* _Lat_1;
_Lat_1 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_idx_0)));
if((*_Lat_1)._Mtype == _Tcp1_Tname_type_Cbasic) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Fjscode_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tbasic_type_id_Fcp1_name_1((*_Lat_1)._Mname._Mbasic), &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_3);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_dot_1,(*_Lat_1)._Mparent);
_Tcp1_Fjscode_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_1)._Mname._Mid, &_L_5, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_5);
}
}
void _Tcp1_Fjscode_reserve_1(uint32_t _Llen_0) {
uint32_t _Lspace_1;
_Lspace_1 = ((uint32_t)((_Tcp1_Gjscode_buf_cap - _Tcp1_Gjscode_buf_len)));
if(_Lspace_1 < _Llen_0) {
_Tcp1_Gjscode_buf_cap += _Tcp1_Gjscode_buf_cap;
_Lspace_1 = (_Tcp1_Gjscode_buf_cap - _Tcp1_Gjscode_buf_len);
while(_Lspace_1 < _Llen_0) {
_Tcp1_Gjscode_buf_cap += _Tcp1_Gjscode_buf_cap;
_Lspace_1 = (_Tcp1_Gjscode_buf_cap - _Tcp1_Gjscode_buf_len);
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tlibc_Frealloc_arr_2,_Tcp1_Gjscode_buf_data, _Tcp1_Gjscode_buf_cap);
}
}
static inline void _Tcp1_Fjscode_char_1(char _Lval_0) {
GP_TRY((void)0, _Tcp1_Fjscode_reserve_1,1);
_Tcp1_Gjscode_buf_data[_Tcp1_Gjscode_buf_len++] = _Lval_0;
}
static inline void _Tcp1_Texpr_i_Fvalue_assign_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_assign* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_assign*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
if(GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lexpr_5)._Mleft, 1, _Lparen_2, _Lv_3) == false) {
return;
}
(*_Lv_3)._Mparen = _Lparen_2;
(*_Lv_3)._Mref = _Lref_1;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_bool_5(_Tcp1_Texpr_i _Lle_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool);
_Tcp1_Ttype_info_Finit_1(&(*_Lv_3)._Minfo);
(*_Lv_3)._Minfo._Marray_c = 0;
(*_Lv_3)._Minfo._Mref_v[0] = '\000';
(*_Lv_3)._Minfo._Mstar_c = 0;
(*_Lv_3)._Mref = 1;
(*_Lv_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_bools_5(_Tcp1_Texpr_i _Le_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_bools* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_bools*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
if((*_Lexpr_5)._Mis_overload) {
(*_Lok_4) = GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lexpr_5)._Mleft, _Lref_1, _Lparen_2, _Lv_3);
return;
}
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool);
_Tcp1_Ttype_info_Finit_1(&(*_Lv_3)._Minfo);
(*_Lv_3)._Minfo._Marray_c = 0;
(*_Lv_3)._Minfo._Mref_v[0] = '\000';
(*_Lv_3)._Minfo._Mstar_c = 0;
(*_Lv_3)._Mref = 1;
(*_Lv_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_func_5(_Tcp1_Texpr_i _Le_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_func* _Lexpr_5;
struct _Tcp1_Tdecl_func* _Lf_6;
_Lexpr_5 = ((struct _Tcp1_Texpr_func*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
_Lf_6 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Lexpr_5)._Mfunc_idx)));
if((*_Lf_6)._Mdecl._Mtype == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "A value is required here, but '", 31u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_6)._Mdecl._Mname, &_L_16, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "' returns no value. See its declaration at ", 43u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_6)._Mfile, &_L_16, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_6)._Mbegin_row, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_6)._Mbegin_col, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_16, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_11, &_L_16);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_12, &_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_13, &_L_16);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
return;
}
_Tcp1_Tvalue_Fset_5(_Lv_3, _Lref_1, _Lparen_2, (*_Lf_6)._Mdecl._Mtype, &(*_Lf_6)._Mdecl._Mtype_info);
if((*_Lv_3)._Mref == 1) {
(*_Lv_3)._Mparen = false;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_method_5(_Tcp1_Texpr_i _Le_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_method* _Lexpr_5;
struct _Tcp1_Tdecl_func* _Lf_6;
_Lexpr_5 = ((struct _Tcp1_Texpr_method*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
_Lf_6 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Lexpr_5)._Mfunc_idx)));
if((*_Lf_6)._Mdecl._Mtype == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "A value is required here, but '", 31u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_6)._Mdecl._Mname, &_L_16, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "' returns no value. See its declaration at ", 43u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_6)._Mfile, &_L_16, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_6)._Mbegin_row, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_6)._Mbegin_col, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_16, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_11, &_L_16);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_12, &_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_13, &_L_16);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
return;
}
_Tcp1_Tvalue_Fset_5(_Lv_3, _Lref_1, _Lparen_2, (*_Lf_6)._Mdecl._Mtype, &(*_Lf_6)._Mdecl._Mtype_info);
if((*_Lv_3)._Mref == 1) {
(*_Lv_3)._Mparen = false;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_cast_fast_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_cast_fast* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_cast_fast*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lexpr_5)._Mexpr, _Lref_1, _Lparen_2, _Lv_3);
(*_Lv_3)._Mtype = (*_Lexpr_5)._Mtype;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_char_5(_Tcp1_Texpr_i _Lle_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar);
_Tcp1_Ttype_info_Finit_1(&(*_Lv_3)._Minfo);
(*_Lv_3)._Minfo._Marray_c = 0;
(*_Lv_3)._Minfo._Mref_v[0] = '\000';
(*_Lv_3)._Minfo._Mstar_c = 0;
(*_Lv_3)._Mref = 1;
(*_Lv_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_compare_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_compare* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_compare*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
if((*_Lexpr_5)._Mis_overload) {
(*_Lok_4) = GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lexpr_5)._Mleft, _Lref_1, _Lparen_2, _Lv_3);
return;
}
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool);
_Tcp1_Ttype_info_Finit_1(&(*_Lv_3)._Minfo);
(*_Lv_3)._Minfo._Marray_c = 0;
(*_Lv_3)._Minfo._Mref_v[0] = '\000';
(*_Lv_3)._Minfo._Mstar_c = 0;
(*_Lv_3)._Mref = 1;
(*_Lv_3)._Mparen = _Lparen_2;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_cvar_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_cvar* _Lexpr_5;
struct _Tcp1_Tcvar_data* _Lcvar_6;
_Lexpr_5 = ((struct _Tcp1_Texpr_cvar*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
_Lcvar_6 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1((*_Lexpr_5)._Mcvar)));
if((((*_Lcvar_6)._Mdecl._Mtype == _Tcp1_Tat_Cnil) && (((*_Lcvar_6)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0))) {
(*_Lok_4) = GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lcvar_6)._Mexpr_set, _Lref_1, _Lparen_2, _Lv_3);
} else {
_Tcp1_Tvalue_Fset_5(_Lv_3, _Lref_1, _Lparen_2, (*_Lcvar_6)._Mdecl._Mtype, &(*_Lcvar_6)._Mdecl._Mtype_info);
if((*_Lv_3)._Mref == 1) {
(*_Lv_3)._Mparen = false;
}
(*_Lok_4) = true;
}
}
static inline void _Tcp1_Texpr_i_Fvalue_fvar_5(_Tcp1_Texpr_i _Lexpr_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_fvar* _Le_5;
struct _Tcp1_Tfvar_data* _Lfvar_6;
_Le_5 = ((struct _Tcp1_Texpr_fvar*)(_Tcp1_Texpr_i_Fptr_1(_Lexpr_0)));
_Lfvar_6 = ((struct _Tcp1_Tfvar_data*)((&(*_Tcp1_Tstruct_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Le_5)._Mval._Mtype))._Mdecl._Mstructt))._Mfvar_v[(*_Le_5)._Mfvar])));
_Tcp1_Tvalue_Fset_5(_Lv_3, _Lref_1, _Lparen_2, (*_Lfvar_6)._Mdecl._Mtype, &(*_Lfvar_6)._Mdecl._Mtype_info);
if((*_Lv_3)._Mref == 1) {
(*_Lv_3)._Mparen = false;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_gvar_5(_Tcp1_Texpr_i _Lg_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_gvar* _Le_5;
struct _Tcp1_Tdecl_gvar* _Lgvar_6;
_Le_5 = ((struct _Tcp1_Texpr_gvar*)(_Tcp1_Texpr_i_Fptr_1(_Lg_0)));
_Lgvar_6 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1((*_Le_5)._Mgvar)));
_Tcp1_Tvalue_Fset_5(_Lv_3, _Lref_1, _Lparen_2, (*_Lgvar_6)._Mdecl._Mtype, &(*_Lgvar_6)._Mdecl._Mtype_info);
if((*_Lv_3)._Mref == 1) {
(*_Lv_3)._Mparen = false;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_index_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_index* _Lexpr_5;
int8_t _Lc_6;
_Lexpr_5 = ((struct _Tcp1_Texpr_index*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
(*_Lv_3)._Mtype = (*_Lexpr_5)._Mleft_val._Mtype;
_Tcp1_Ttype_info_Finit_1(&(*_Lv_3)._Minfo);
_Tcp1_Ttype_info_Fcopy_from_2(&(*_Lv_3)._Minfo, &(*_Lexpr_5)._Mleft_val._Minfo);
(*_Lv_3)._Minfo._Marray_c -= 1;
_Lc_6 = ((int8_t)((*_Lv_3)._Minfo._Mref_v[(*_Lv_3)._Minfo._Marray_c]));
(*_Lv_3)._Mref = ((_Lc_6 + 2) - _Lref_1);
(*_Lv_3)._Minfo._Mref_v[(*_Lv_3)._Minfo._Marray_c] = (_Lref_1 - 1);
_Tcp1_Ttype_info_Fcount_1(&(*_Lv_3)._Minfo);
if((*_Lv_3)._Mref == 1) {
(*_Lv_3)._Mparen = false;
} else {
(*_Lv_3)._Mparen = _Lparen_2;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_int_5(_Tcp1_Texpr_i _Lle_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_int_data* _Le_5;
_Le_5 = ((struct _Tcp1_Texpr_int_data*)(_Tcp1_Texpr_i_Fptr_1(_Lle_0)));
switch((*_Le_5)._Mtype) {
case _Tcp1_Texpr_int_Ci32:;
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Ci32);
break;
case _Tcp1_Texpr_int_Cf32:;
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cf32);
break;
case _Tcp1_Texpr_int_Cf64:;
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cf64);
break;
case _Tcp1_Texpr_int_Cu64:;
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu64);
break;
default:;
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu32);
break;
}
_Tcp1_Ttype_info_Finit_1(&(*_Lv_3)._Minfo);
(*_Lv_3)._Minfo._Marray_c = 0;
(*_Lv_3)._Minfo._Mref_v[0] = '\000';
(*_Lv_3)._Minfo._Mstar_c = 0;
(*_Lv_3)._Mref = 1;
(*_Lv_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_lvar_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_lvar* _Lexpr_5;
struct _Tcp1_Tlvar_data* _Llvar_6;
_Lexpr_5 = ((struct _Tcp1_Texpr_lvar*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
_Llvar_6 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Lexpr_5)._Mlvar)));
_Tcp1_Tvalue_Fset_5(_Lv_3, _Lref_1, _Lparen_2, (*_Llvar_6)._Mdecl._Mtype, &(*_Llvar_6)._Mdecl._Mtype_info);
if((*_Lv_3)._Mref == 1) {
(*_Lv_3)._Mparen = false;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_math_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_math* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_math*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lexpr_5)._Mleft, 1, _Lparen_2, _Lv_3)) {
return;
}
(*_Lv_3)._Mparen = _Lparen_2;
(*_Lv_3)._Mref = _Lref_1;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_null_5(_Tcp1_Texpr_i _Lle_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cref);
_Tcp1_Ttype_info_Finit_1(&(*_Lv_3)._Minfo);
(*_Lv_3)._Minfo._Marray_c = 0;
(*_Lv_3)._Minfo._Mref_v[0] = '\000';
(*_Lv_3)._Minfo._Mstar_c = 0;
(*_Lv_3)._Mref = 1;
(*_Lv_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_ref_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_ref* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_ref*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cref);
_Tcp1_Ttype_info_Finit_1(&(*_Lv_3)._Minfo);
(*_Lv_3)._Minfo._Marray_c = 0;
(*_Lv_3)._Minfo._Mref_v[0] = 1;
(*_Lv_3)._Minfo._Mstar_c = 1;
(*_Lv_3)._Mref = 1;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_size_of_type_5(_Tcp1_Texpr_i _Lle_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cusz);
_Tcp1_Ttype_info_Finit_1(&(*_Lv_3)._Minfo);
(*_Lv_3)._Minfo._Marray_c = 0;
(*_Lv_3)._Minfo._Mref_v[0] = '\000';
(*_Lv_3)._Minfo._Mstar_c = 0;
(*_Lv_3)._Mref = 1;
(*_Lv_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_soa_field_5(_Tcp1_Texpr_i _Lexpr_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_soa_field* _Le_5;
_Le_5 = ((struct _Tcp1_Texpr_soa_field*)(_Tcp1_Texpr_i_Fptr_1(_Lexpr_0)));
_Tcp1_Texpr_i_Fvalue_index_5((*_Le_5)._Mexpr2, _Lref_1, _Lparen_2, _Lv_3, _Lok_4);
}
static inline void _Tcp1_Texpr_i_Fvalue_str_5(_Tcp1_Texpr_i _Ls_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
(*_Lv_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar);
_Tcp1_Ttype_info_Finit_1(&(*_Lv_3)._Minfo);
(*_Lv_3)._Minfo._Mconst = true;
(*_Lv_3)._Minfo._Marray_c = 1;
(*_Lv_3)._Minfo._Mref_v[0] = '\000';
(*_Lv_3)._Minfo._Mref_v[1] = '\000';
(*_Lv_3)._Minfo._Mstar_c = 1;
(*_Lv_3)._Mref = 1;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_unary_5(_Tcp1_Texpr_i _Le_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_unary* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_unary*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
(*_Lv_3)._Mtype = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lexpr_5)._Mexpr);
_Tcp1_Ttype_info_Finit_1(&(*_Lv_3)._Minfo);
(*_Lv_3)._Minfo._Marray_c = 0;
(*_Lv_3)._Minfo._Mref_v[0] = 0;
(*_Lv_3)._Minfo._Mstar_c = 0;
(*_Lv_3)._Mref = 1;
(*_Lok_4) = true;
}
static inline void _Tcp1_Tstmt_space_Fstmt_push_7(struct _Tcp1_Tstmt_space* _Ls_0, struct _Tcp1_Tstmt* _Ls2_1, uint32_t _Lbegin_row_2, uint32_t _Lbegin_col_3, uint32_t _Lend_row_4, uint32_t _Lend_col_5, _Tcp1_Tstmt_type _Ltype_6) {
(*_Ls2_1)._Mbegin_row = _Lbegin_row_2;
(*_Ls2_1)._Mbegin_col = _Lbegin_col_3;
(*_Ls2_1)._Mend_row = _Lend_row_4;
(*_Ls2_1)._Mend_col = _Lend_col_5;
(*_Ls2_1)._Mtype = _Ltype_6;
(*_Ls2_1)._Mstmt_next = NULL;
if((*_Ls_0)._Mstmt_last == NULL) {
(*_Ls_0)._Mstmt_first = _Ls2_1;
(*_Ls_0)._Mstmt_last = _Ls2_1;
} else {
(*(*_Ls_0)._Mstmt_last)._Mstmt_next = _Ls2_1;
(*_Ls_0)._Mstmt_last = _Ls2_1;
}
}
_Tcp1_Tat _Tcp1_Texpr_i_Ftype_1(_Tcp1_Texpr_i _Le_0) {
struct _Tcp1_Texpr* _Lexpr_1;
_Tcp1_Tat _Lat_2;
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fprocess_1,_Le_0)) {
_Tcp1_Tat ret_135_25 = _Tcp1_Tat_Cnil;
return ret_135_25;
}
_Lexpr_1 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_0)));
_Lat_2 = ((_Tcp1_Tat)(_Tcp1_Tat_Cnil));
switch((*_Lexpr_1)._Mtype) {
case _Tcp1_Texpr_type_Cassign:;
GP_TRY(0, _Tcp1_Texpr_i_Ftype_assign_2,_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cbool:;
_Tcp1_Texpr_i_Ftype_bool_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cbools:;
GP_TRY(0, _Tcp1_Texpr_i_Ftype_bools_2,_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cfunc:;
_Tcp1_Texpr_i_Ftype_func_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cmethod:;
_Tcp1_Texpr_i_Ftype_method_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Ccast_fast:;
_Tcp1_Texpr_i_Ftype_cast_fast_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cchar:;
_Tcp1_Texpr_i_Ftype_char_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Ccompare:;
GP_TRY(0, _Tcp1_Texpr_i_Ftype_compare_2,_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Ccvar:;
GP_TRY(0, _Tcp1_Texpr_i_Ftype_cvar_2,_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cfvar:;
_Tcp1_Texpr_i_Ftype_fvar_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cgvar:;
_Tcp1_Texpr_i_Ftype_gvar_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cindex:;
GP_TRY(0, _Tcp1_Texpr_i_Ftype_index_2,_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cint:;
_Tcp1_Texpr_i_Ftype_int_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Clvar:;
_Tcp1_Texpr_i_Ftype_lvar_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cmath:;
GP_TRY(0, _Tcp1_Texpr_i_Ftype_math_2,_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cnull:;
_Tcp1_Texpr_i_Ftype_null_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cref:;
_Tcp1_Texpr_i_Ftype_ref_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Csize_of_type:;
_Tcp1_Texpr_i_Ftype_size_of_type_2(_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Csoa_field:;
GP_TRY(0, _Tcp1_Texpr_i_Ftype_soa_field_2,_Lexpr_1, &_Lat_2);
break;
case _Tcp1_Texpr_type_Cunary:;
GP_TRY(0, _Tcp1_Texpr_i_Ftype_unary_2,_Lexpr_1, &_Lat_2);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "Cannot determine the type of expression '", 41u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Texpr_type_Fcp1_name_1((*_Lexpr_1)._Mtype), &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "'.\012", 3u, &_L_5);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_6);
break;
}
_Tcp1_Tat ret_143_7 = _Lat_2;
return ret_143_7;
}
void _Tcp1_Texpr_i_Fset_method_8(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Texpr_i _Lthis_expr_1, _Tcp1_Tid _Lfunc_name_2, bool _Langle_3, uint8_t _Lgroup_c_4, uint8_t* _Lgroup_v_5, uint8_t _Lcarg_c_6, _Tcp1_Texpr_i* _Lcarg_v_7) {
struct _Tcp1_Texpr_method* _Le_8 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Le_8, sizeof(struct _Tcp1_Tcarg) * _Lcarg_c_6);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_8)._Mbase, _Tcp1_Texpr_type_Cmethod);
(*_Le_8)._Mthis = _Lthis_expr_1;
(*_Le_8)._Mfunc_name = _Lfunc_name_2;
(*_Le_8)._Mangle = _Langle_3;
(*_Le_8)._Mgroup_c = _Lgroup_c_4;
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Lgroup_c_4; i > 0; ) {
i --;
(*_Le_8)._Mgroup_v[_Li_9] = _Lgroup_v_5[_Li_9];
continue_0:;
_Li_9++;
}
break_0:;
(*_Le_8)._Mcarg_c = _Lcarg_c_6;
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Lcarg_c_6; i > 0; ) {
i --;
(*_Le_8)._Mcarg_v[_Li_10]._Mexpr = _Lcarg_v_7[_Li_10];
continue_1:;
_Li_10++;
}
break_1:;
}
void _Tcp1_Fcondition_error_2(char* _Lkeyword_0, struct _Tcp1_Tvalue* _Lv_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
if((*_Lv_1)._Mtype == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "'", 1u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lkeyword_0, &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "' requires a bool condition. The expression returns no value.\012", 62u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
return;
}
_Tlibcp1_Fstdbuf_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "'", 1u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lkeyword_0, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "' requires a bool condition, got ", 33u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_9);
GP_TRY((void)0, _Tcp1_Fdescribe_2,(*_Lv_1)._Mtype, (*_Lv_1)._Minfo._Mstar_c);
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ". Use a comparison that returns bool.\012", 38u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
}
void _Tcp1_Texpr_i_Fset_bool_2(_Tcp1_Texpr_i _Le_idx_0, bool _Lval_1) {
struct _Tcp1_Texpr_bool* _Le_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_2);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_2)._Mbase, _Tcp1_Texpr_type_Cbool);
(*_Le_2)._Mvalue = _Lval_1;
}
void _Tcp1_Texpr_i_Fset_func_8(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Tat _Lat_idx_1, _Tcp1_Tid _Lfunc_name_2, bool _Langle_3, uint8_t _Lgroup_c_4, uint8_t* _Lgroup_v_5, uint8_t _Lcarg_c_6, _Tcp1_Texpr_i* _Lcarg_v_7) {
struct _Tcp1_Texpr_func* _Le_8 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Le_8, sizeof(struct _Tcp1_Tcarg) * _Lcarg_c_6);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_8)._Mbase, _Tcp1_Texpr_type_Cfunc);
(*_Le_8)._Mat = _Lat_idx_1;
(*_Le_8)._Mfunc_name = _Lfunc_name_2;
(*_Le_8)._Mangle = _Langle_3;
(*_Le_8)._Mgroup_c = _Lgroup_c_4;
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Lgroup_c_4; i > 0; ) {
i --;
(*_Le_8)._Mgroup_v[_Li_9] = _Lgroup_v_5[_Li_9];
continue_0:;
_Li_9++;
}
break_0:;
(*_Le_8)._Mcarg_c = _Lcarg_c_6;
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Lcarg_c_6; i > 0; ) {
i --;
(*_Le_8)._Mcarg_v[_Li_10]._Mexpr = _Lcarg_v_7[_Li_10];
continue_1:;
_Li_10++;
}
break_1:;
}
void _Tcp1_Fbranch_error_2(char* _Lkeyword_0, _Tcp1_Tat _Lt_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "'", 1u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lkeyword_0, &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "' on enum '", 11u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Lt_1), &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "' requires @overload-if-else because it defines @overload-if-begin. Add a function such as otherwise(branch'bool) @overload-if-else { } to the enum.\012", 149u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
}
bool _Tcp1_Tstmt_space_Fprocess_1(struct _Tcp1_Tstmt_space* _Lspace_0) {
struct _Tcp1_Tstmt* _Ls_1;
uint8_t _Li_2 = {0};
int32_t _Llvar_c_3 = {0};
_Ls_1 = ((struct _Tcp1_Tstmt*)((*_Lspace_0)._Mstmt_first));
while(_Ls_1 != NULL) {
if(!GP_VALUE(0, _Tcp1_Tstmt_Fprocess_1,_Ls_1)) {
bool ret_194_28 = false;
return ret_194_28;
}
_Ls_1 = (*_Ls_1)._Mstmt_next;
continue_0:;
}
break_0:;
if((*_Lspace_0)._Mparent == NULL) {
_Li_2 = (*_Tcp1_Gctx_func)._Mfarg_c;
_Llvar_c_3 = ((*_Lspace_0)._Mlvar_c - (*_Tcp1_Gctx_func)._Mfarg_c);
} else {
_Li_2 = 0;
_Llvar_c_3 = (*_Lspace_0)._Mlvar_c;
}
for(int i = _Llvar_c_3; i > 0; ) {
i --;
if(!GP_VALUE(0, _Tcp1_Tlvar_Fprocess_1,(*_Lspace_0)._Mlvar_v[_Li_2])) {
bool ret_207_42 = false;
return ret_207_42;
}
continue_1:;
_Li_2++;
}
break_1:;
bool ret_209_7 = true;
return ret_209_7;
}
void _Tcp1_Texpr_i_Ftry_deduce_2(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Tat _Lat_1) {
struct _Tcp1_Texpr* _Lexpr_2;
_Lexpr_2 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_idx_0)));
switch((*_Lexpr_2)._Mtype) {
case _Tcp1_Texpr_type_Ccvar:;
_Tcp1_Texpr_i_Ftry_deduce_cvar_2(_Lexpr_2, _Lat_1);
break;
case _Tcp1_Texpr_type_Cmath:;
_Tcp1_Texpr_i_Ftry_deduce_math_2(_Lexpr_2, _Lat_1);
break;
}
}
void _Tcp1_Fdescribe_2(_Tcp1_Tat _Lt_0, int8_t _Lstars_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdbuf_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Lt_0), &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_3);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Lstars_1; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdbuf_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "[]", 2u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_6);
continue_0:;
_Li_4++;
}
break_0:;
}
static inline bool _Tcp1_Texpr_i_Fprocess_case_func_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tfunc _Lf_idx_1) {
struct _Tcp1_Texpr_func* _Le_2;
_Tcp1_Tid _Lfunc_name_3;
uint8_t _Lcarg_c_4;
uint8_t _Lgroup_c_5;
uint8_t* _Lgroup_v_6;
struct _Tcp1_Tat_data* _Lat_7;
struct _Tcp1_Tdecl_func* _Lf_8;
_Tcp1_Tat _Lf_at_9;
int32_t _Lj_10;
_Le_2 = ((struct _Tcp1_Texpr_func*)(_Lexpr_0));
_Lfunc_name_3 = ((_Tcp1_Tid)((*_Le_2)._Mfunc_name));
_Lcarg_c_4 = ((uint8_t)((*_Le_2)._Mcarg_c));
_Lgroup_c_5 = ((uint8_t)((*_Le_2)._Mgroup_c));
_Lgroup_v_6 = ((uint8_t*)((*_Le_2)._Mgroup_v));
_Lat_7 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Tcp1_Gctx_func)._Mat)));
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lf_idx_1)) {
bool ret_807_10 = false;
return ret_807_10;
}
_Lf_8 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_1)));
_Lf_at_9 = ((_Tcp1_Tat)((*_Lf_8)._Mat));
_Lj_10 = ((int32_t)(0));
for(int i = (*_Lf_8)._Mfarg_c; i > 0; ) {
i --;
struct _Tcp1_Tcarg* _Lca_11;
_Lca_11 = ((struct _Tcp1_Tcarg*)((&(*_Le_2)._Mcarg_v[_Lj_10])));
if(!GP_VALUE(0, _Tcp1_Ffarg_process_7,&(*_Lca_11)._Mexpr, (*_Lca_11)._Mref, &(*_Lca_11)._Mvalue, &(*_Lf_8)._Mfarg_v[_Lj_10]._Mdecl, _Lf_at_9, _Lj_10, (*_Lf_8)._Mdecl._Mname)) {
bool ret_814_96 = false;
return ret_814_96;
}
continue_0:;
_Lj_10++;
}
break_0:;
(*_Le_2)._Mfunc_idx = _Lf_idx_1;
if(((*_Lf_8)._Mflags & _Tcp1_Tfunc_flags_Cvar_args) != _Tcp1_Tfunc_flags_C0) {
for(int i = (*_Le_2)._Mcarg_c - _Lj_10; i > 0; ) {
i --;
struct _Tcp1_Tcarg* _Lca_12;
int32_t _Lr_13 = {0};
_Lca_12 = ((struct _Tcp1_Tcarg*)((&(*_Le_2)._Mcarg_v[_Lj_10])));
if((*_Lca_12)._Mref != 0) {
_Lr_13 = (1 + (*_Lca_12)._Mref);
} else {
_Lr_13 = 1;
}
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fvalue_4,(*_Lca_12)._Mexpr, _Lr_13, false, &(*_Lca_12)._Mvalue)) {
bool ret_826_53 = false;
return ret_826_53;
}
continue_1:;
_Lj_10++;
}
break_1:;
}
(*_Le_2)._Mfunc_idx = _Lf_idx_1;
bool ret_830_7 = true;
return ret_830_7;
}
void _Tcp1_Ttype_info_Finit_1(struct _Tcp1_Ttype_info* _Lti_0) {
(*_Lti_0)._Mref_v[0] = 0;
(*_Lti_0)._Marray_c = 0;
(*_Lti_0)._Mstar_c = 0;
(*_Lti_0)._Mbuilt_in = false;
(*_Lti_0)._Mconst = false;
}
void _Tcp1_Ttype_info_Fcopy_from_2(struct _Tcp1_Ttype_info* _Lti_0, struct _Tcp1_Ttype_info* _Lti2_1) {
memcpy((*_Lti_0)._Mref_v, (*_Lti2_1)._Mref_v, _Tcp1_Ctype_info_star_limit);
(*_Lti_0)._Marray_c = (*_Lti2_1)._Marray_c;
(*_Lti_0)._Mstar_c = (*_Lti2_1)._Mstar_c;
(*_Lti_0)._Mconst = (*_Lti2_1)._Mconst;
}
void _Tcp1_Texpr_i_Fset_cvar_3(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Tat _Lat_1, _Tcp1_Tid _Lname_2) {
struct _Tcp1_Texpr_cvar* _Le_3 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_3);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_3)._Mbase, _Tcp1_Texpr_type_Ccvar);
(*_Le_3)._Mat = _Lat_1;
(*_Le_3)._Mname = _Lname_2;
(*_Le_3)._Mtry = _Tcp1_Tat_Cnil;
}
bool _Tcp1_Fcompatible_4(_Tcp1_Tat _Lsrc_0, uint8_t _Lsrc_c_1, _Tcp1_Tat _Ldes_2, uint8_t _Ldes_c_3) {
if(_Lsrc_0 == _Ldes_2) {
bool ret_221_20 = true;
return ret_221_20;
}
if(((_Lsrc_0 >= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar)) && (_Lsrc_0 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cusz)))) {
if(((_Ldes_2 >= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar)) && (_Ldes_2 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cusz)))) {
bool ret_224_10 = true;
return ret_224_10;
}
}
if(_Ldes_2 == _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cref)) {
if(_Lsrc_c_1 > 0) {
bool ret_229_10 = true;
return ret_229_10;
}
}
if(_Lsrc_0 == _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cref)) {
if(_Ldes_c_3 > 0) {
bool ret_234_10 = true;
return ret_234_10;
}
}
bool ret_237_4 = false;
return ret_237_4;
}
void _Tcp1_Foperand_error_2(struct _Tcp1_Tvalue* _Lleft_0, struct _Tcp1_Tvalue* _Lright_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdbuf_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "' between ", 10u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_3);
GP_TRY((void)0, _Tcp1_Fdescribe_2,(*_Lleft_0)._Mtype, (*_Lleft_0)._Minfo._Mstar_c);
_Tlibcp1_Fstdbuf_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, " and ", 5u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_5);
GP_TRY((void)0, _Tcp1_Fdescribe_2,(*_Lright_1)._Mtype, (*_Lright_1)._Minfo._Mstar_c);
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_7, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
}
bool _Tcp1_Fensure_bool_2(_Tcp1_Tat _Lat_0, _Tcp1_Tbools _Ltype_1) {
if(_Lat_0 != _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdbuf_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "Operator '", 10u, &_L_2);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_3);
switch(_Ltype_1) {
case _Tcp1_Tbools_Cand:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdbuf_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "&&", 2u, &_L_4);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_5);
break;
case _Tcp1_Tbools_Cor:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdbuf_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "||", 2u, &_L_6);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_7);
break;
}
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "' requires bool operands, got ", 30u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Lat_0), &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ".\012", 2u, &_L_10);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
bool ret_23_7 = false;
return ret_23_7;
}
bool ret_25_4 = true;
return ret_25_4;
}
bool _Tcp1_Ffarg_process_7(_Tcp1_Texpr_i* _Le_in_out_0, int8_t _Lca_ref_1, struct _Tcp1_Tvalue* _Lca_value_2, struct _Tcp1_Tdecl_var_data* _Lfd_arg_3, _Tcp1_Tat _Lbase_at_4, int32_t _Larg_num_5, _Tcp1_Tid _Lf_name_6) {
_Tcp1_Texpr_i _Le_7;
struct _Tcp1_Texpr* _Lce_8;
int32_t _Lr_9 = {0};
struct _Tcp1_Tat_data* _Lleft_type_ptr_20;
_Le_7 = ((_Tcp1_Texpr_i)((*_Le_in_out_0)));
_Lce_8 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_7)));
if(_Lca_ref_1 != 0) {
_Lr_9 = (1 + _Lca_ref_1);
} else {
_Lr_9 = 1;
_Lr_9 += ((int32_t)((*_Lfd_arg_3)._Mtype_info._Mref_v[(*_Lfd_arg_3)._Mtype_info._Marray_c]));
}
if((*_Lce_8)._Mtype == _Tcp1_Texpr_type_Clvar) {
struct _Tcp1_Texpr_lvar* _Lve_10;
struct _Tcp1_Tlvar_data* _Llvar_11;
struct _Tcp1_Tdecl_var_data* _Lvd_12;
_Lve_10 = ((struct _Tcp1_Texpr_lvar*)(_Lce_8));
_Llvar_11 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Lve_10)._Mlvar)));
_Lvd_12 = ((struct _Tcp1_Tdecl_var_data*)((&(*_Llvar_11)._Mdecl)));
if((*_Lvd_12)._Mtype == _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lparent_13;
_Lparent_13 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Lfd_arg_3)._Mtype))._Mparent)));
if((((*_Lparent_13)._Mtype == _Tcp1_Tname_type_Cbasic) && ((*_Lparent_13)._Mname._Mbasic == _Tcp1_Tbasic_type_id_Crelative))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "Cannot infer the type of '", 26u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lvd_12)._Mname, &_L_19, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "' from the unresolved parameter type of '", 41u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lf_name_6, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "'. Declare the variable type explicitly.\012", 41u, &_L_18);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN(0, gp_reject,);
}
(*_Lvd_12)._Mtype = (*_Lfd_arg_3)._Mtype;
_Tcp1_Ttype_info_Finit_1(&(*_Lvd_12)._Mtype_info);
_Tcp1_Ttype_info_Fcopy_from_2(&(*_Lvd_12)._Mtype_info, &(*_Lfd_arg_3)._Mtype_info);
if((*_Lfd_arg_3)._Mtype_info._Mbuilt_in) {
(*_Lvd_12)._Mtype_info._Mbuilt_in = true;
(*_Lvd_12)._Mtype_info._Mref_v[0] = '\000';
} else if(((*_Lvd_12)._Mtype_info._Mref_v[0] + _Tcp1_Tat_Fpointer_1((*_Lvd_12)._Mtype)) != 0) {
(*_Lvd_12)._Mtype_info._Mref_v[(*_Lvd_12)._Mtype_info._Marray_c] -= ((char)(1));
(*_Lvd_12)._Mtype_info._Mstar_c -= 1;
}
}
}
_Lleft_type_ptr_20 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lfd_arg_3)._Mtype)));
_Tcp1_Texpr_i_Ftry_deduce_2(_Le_7, (*_Lfd_arg_3)._Mtype);
if((*_Lleft_type_ptr_20)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Len_21;
_Tcp1_Tfunc _Lf_idx_22;
_Len_21 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lleft_type_ptr_20)._Mdecl._Menumm)));
_Lf_idx_22 = ((_Tcp1_Tfunc)((*_Len_21)._Moverload_get_last));
if(_Lf_idx_22 != _Tcp1_Tfunc_Cnil) {
_Tcp1_Tat _Le_right_type_23;
struct _Tcp1_Tdecl_func* _Lf_24;
_Le_right_type_23 = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Texpr_i_Ftype_1,_Le_7)));
_Lf_24 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx_22)));
while(1) {
if((*_Lf_24)._Mfarg_v[0]._Mdecl._Mtype == _Le_right_type_23) {
_Tcp1_Texpr_i _Le_func_25;
uint8_t _Lgroup_v_26[1] = {0};
_Tcp1_Texpr_i _Lcarg_v_27[1] = {0};
_Le_func_25 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_v_26[0] = 1;
_Lcarg_v_27[0] = _Le_7;
GP_TRY(0, _Tcp1_Texpr_i_Fset_func_8,_Le_func_25, (*_Lf_24)._Mat, (*_Lf_24)._Mdecl._Mname, false, 1, _Lgroup_v_26, 1, _Lcarg_v_27);
(*_Le_in_out_0) = _Le_func_25;
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fvalue_4,_Le_func_25, 1, false, _Lca_value_2)) {
bool ret_289_19 = false;
return ret_289_19;
}
bool ret_291_16 = true;
return ret_291_16;
}
_Lf_idx_22 = (*_Lf_24)._Mlist1_prev;
if(_Lf_idx_22 == _Tcp1_Tfunc_Cnil) {
goto break_0;
}
_Lf_24 = _Tcp1_Tfunc_Fptr_1(_Lf_idx_22);
continue_0:;
}
break_0:;
}
}
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fvalue_4,_Le_7, _Lr_9, false, _Lca_value_2)) {
bool ret_299_38 = false;
return ret_299_38;
}
if((((*_Lfd_arg_3)._Mtype_info._Marray_c == 0) && ((*_Lfd_arg_3)._Mtype_info._Mref_v[0] == 1) && ((*_Lfd_arg_3)._Mtype != (*_Lca_value_2)._Mtype))) {
size_t _Lexpected_28;
size_t _Lactual_29;
_Lexpected_28 = ((size_t)(_Tcp1_Finteger_bytes_1((*_Lfd_arg_3)._Mtype)));
_Lactual_29 = ((size_t)(_Tcp1_Finteger_bytes_1((*_Lca_value_2)._Mtype)));
if(((_Lexpected_28 != 0) && (_Lactual_29 != 0) && (_Lactual_29 != _Lexpected_28))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Tlibcp1_Fstdout_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, "Type mismatch for argument #", 28u, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(((uint32_t)(_Larg_num_5 + 1)), &_L_39, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, " of '", 5u, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lf_name_6, &_L_39, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, "'. Expected ", 12u, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1((*_Lfd_arg_3)._Mtype), &_L_39, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, "&, got ", 7u, &_L_36);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1((*_Lca_value_2)._Mtype), &_L_39, &_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, ". An integer reference requires matching storage widths.\012", 57u, &_L_38);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_39);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_31, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_33, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_37, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_39);
bool ret_305_10 = false;
return ret_305_10;
}
}
if(!_Tcp1_Fcompatible_4((*_Lca_value_2)._Mtype, (*_Lca_value_2)._Minfo._Mstar_c + _Tcp1_Tat_Fpointer_1((*_Lca_value_2)._Mtype), (*_Lfd_arg_3)._Mtype, (*_Lfd_arg_3)._Mtype_info._Mstar_c + _Tcp1_Tat_Fpointer_1((*_Lfd_arg_3)._Mtype))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_47 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_48 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_49 = {0};
struct _Tlibcp1_Tfmt _L_50 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_51 = {0};
struct _Tlibcp1_Tfmt _L_52 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_53 = {0};
struct _Tlibcp1_Tfmt _L_54 = {0};
_Tlibcp1_Fstdbuf_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, "Type mismatch for argument ", 27u, &_L_40);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_41);
if(_Larg_num_5 == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt _L_43 = {0};
_Tlibcp1_Fstdbuf_1(&_L_43);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_43, "'this'", 6u, &_L_42);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_43);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_43);
} else {
struct _Tlibcp1_Tfmt_Tf_char _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_45 = {0};
struct _Tlibcp1_Tfmt _L_46 = {0};
_Tlibcp1_Fstdbuf_1(&_L_46);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('#', &_L_46, &_L_44);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(((uint32_t)(_Larg_num_5 + 1)), &_L_46, &_L_45);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_46);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_44, &_L_46);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_45, &_L_46);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_46);
}
_Tlibcp1_Fstdbuf_1(&_L_50);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_50, " of '", 5u, &_L_47);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lf_name_6, &_L_50, &_L_48);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_50, "'. Expected ", 12u, &_L_49);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_50);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_47, &_L_50);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_48, &_L_50);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_49, &_L_50);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_50);
GP_TRY(0, _Tcp1_Fdescribe_2,(*_Lfd_arg_3)._Mtype, (*_Lfd_arg_3)._Mtype_info._Mstar_c);
_Tlibcp1_Fstdbuf_1(&_L_52);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_52, ", got ", 6u, &_L_51);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_52);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_51, &_L_52);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_52);
GP_TRY(0, _Tcp1_Fdescribe_2,(*_Lca_value_2)._Mtype, (*_Lca_value_2)._Minfo._Mstar_c);
_Tlibcp1_Fstdout_1(&_L_54);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_54, &_L_53);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_54);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_53, &_L_54);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_54);
bool ret_320_7 = false;
return ret_320_7;
}
bool ret_322_4 = true;
return ret_322_4;
}
void _Tcp1_Fcall_error_4(struct _Tcp1_Tdecl_func* _Lf_0, uint32_t _Lcount_1, uint32_t _Lgroups_2, _Tcp1_Tat _Lreceiver_3) {
uint32_t _Lexpected_4;
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_39 = {0};
struct _Tlibcp1_Tfmt _L_40 = {0};
_Lexpected_4 = ((uint32_t)(((uint32_t)((*_Lf_0)._Mfarg_c))));
if(_Lreceiver_3 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdbuf_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "No matching call to '", 21u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_0)._Mdecl._Mname, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'.", 2u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_8);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdbuf_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "No matching method '", 20u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_0)._Mdecl._Mname, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "' on '", 6u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Lreceiver_3), &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "'.", 2u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_14);
_Lexpected_4--;
}
_Tlibcp1_Fstdbuf_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, " Supplied ", 10u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcount_1, &_L_17, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_17);
if(_Lcount_1 == 1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdbuf_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, " argument", 9u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_19);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tlibcp1_Fstdbuf_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, " arguments", 10u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_21);
}
_Tlibcp1_Fstdbuf_1(&_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, ". Candidate at ", 15u, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lf_0)._Mfile, &_L_29, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_29, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_0)._Mbegin_row, &_L_29, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_29, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lf_0)._Mbegin_col, &_L_29, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, " expects ", 9u, &_L_28);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_29);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_24, &_L_29);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_25, &_L_29);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_26, &_L_29);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_27, &_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_29);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_29);
if(((*_Lf_0)._Mflags & _Tcp1_Tfunc_flags_Cvar_args) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tlibcp1_Fstdbuf_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, "at least ", 9u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_31);
}
_Tlibcp1_Fstdbuf_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lexpected_4, &_L_33, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_33);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_33);
if(((_Lgroups_2 != 1) || ((*_Lf_0)._Mgroup_c != 1))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_37 = {0};
struct _Tlibcp1_Tfmt _L_38 = {0};
_Tlibcp1_Fstdbuf_1(&_L_38);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, ". Argument groups supplied: ", 28u, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lgroups_2, &_L_38, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, ", expected ", 11u, &_L_36);
_Tlibcp1_Tfmt_Ff_reserve_Ti8_1_2((*_Lf_0)._Mgroup_c, &_L_38, &_L_37);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_38);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_35, &_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_38);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_37, &_L_38);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_38);
}
_Tlibcp1_Fstdout_1(&_L_40);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_40, ". Check the argument types and grouping.\012", 41u, &_L_39);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_40);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_39, &_L_40);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_40);
}
_Tcp1_Tfunc _Tcp1_Ffirst_function_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1) {
uint32_t _Lpos_2;
if(_Tcp1_Gfunctions._Mcount == 0) {
_Tcp1_Tfunc ret_101_31 = _Tcp1_Tfunc_Cnil;
return ret_101_31;
}
_Lpos_2 = ((uint32_t)(_Tcp1_Ffunction_slot_3(_Lscope_0, _Lname_1, _Tcp1_Fname_hash_2(_Lscope_0, _Lname_1))));
_Tcp1_Tfunc ret_103_4 = ((_Tcp1_Tfunc)(_Tcp1_Gfunctions._Mslots[_Lpos_2]._Mrow - 1));
return ret_103_4;
}
bool _Tcp1_Fcomparable_4(_Tcp1_Tat _Lsrc_0, uint8_t _Lsrc_c_1, _Tcp1_Tat _Ldes_2, uint8_t _Ldes_c_3) {
if(((_Lsrc_0 >= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar)) && (_Lsrc_0 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cusz)) && (_Ldes_2 >= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar)) && (_Ldes_2 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cusz)))) {
bool ret_22_7 = _Lsrc_c_1 == _Ldes_c_3;
return ret_22_7;
}
bool ret_24_4 = _Tcp1_Fcompatible_4(_Lsrc_0, _Lsrc_c_1, _Ldes_2, _Ldes_c_3);
return ret_24_4;
}
bool _Tcp1_Tgvar_Fprocess_1(_Tcp1_Tgvar _Lg_0) {
uint32_t _Lnum_1;
uint32_t _Ln3_2;
int32_t _Ln17_3;
struct _Tcp1_Tdecl_gvar* _Lgvar_4;
_Tcp1_Tat _Lat_i_5;
struct _Tcp1_Tat_data* _Lat_6;
_Lnum_1 = ((uint32_t)(((uint32_t)(_Lg_0))));
_Ln3_2 = ((uint32_t)((_Lnum_1 >> 3)));
_Ln17_3 = ((int32_t)((1 << (_Lnum_1 & 7))));
if((_Tcp1_Ggvar_is_outputted[_Ln3_2] & _Ln17_3) != 0) {
bool ret_10_48 = true;
return ret_10_48;
}
_Tcp1_Ggvar_is_outputted[_Ln3_2] |= _Ln17_3;
_Lgvar_4 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1(_Lg_0)));
_Lat_i_5 = ((_Tcp1_Tat)((*_Lgvar_4)._Mdecl._Mtype));
_Lat_6 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_i_5)));
if(!GP_VALUE(0, _Tcp1_Tdecl_var_data_Fprocess_5,&(*_Lgvar_4)._Mdecl, (*_Lgvar_4)._Mfile, (*_Lgvar_4)._Mrow, (*_Lgvar_4)._Mcol, (*_Lgvar_4)._Mat)) {
bool ret_16_71 = false;
return ret_16_71;
}
if(((*_Lgvar_4)._Mflags & _Tcp1_Tgvar_flags_Cno_decl) == _Tcp1_Tgvar_flags_C0) {
_Tcp1_Ggvar_outputted_v[_Tcp1_Ggvar_outputted_c++] = _Lg_0;
}
bool ret_22_7 = true;
return ret_22_7;
}
void _Tcp1_Texpr_i_Fset_gvar_3(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Tat _Lat_idx_1, _Tcp1_Tid _Lname_2) {
struct _Tcp1_Texpr_gvar* _Le_3 = {0};
bool _Ltry_parent_4;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_3);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_3)._Mbase, _Tcp1_Texpr_type_Cgvar);
_Ltry_parent_4 = ((bool)(false));
if(_Lat_idx_1 == _Tcp1_Tat_Cnil) {
_Lat_idx_1 = (*_Tcp1_Gctx_func)._Mat;
_Ltry_parent_4 = true;
} else {
_Lat_idx_1 = GP_VALUE((void)0, _Tcp1_Fat_validate_5,_Lat_idx_1, (*_Tcp1_Gctx_func)._Mat, (*_Tcp1_Gctx_func)._Mfile, _Tcp1_Gctx_begin_row, _Tcp1_Gctx_begin_col);
if(_Lat_idx_1 == _Tcp1_Tat_Cnil) {
return;
}
}
while(1) {
struct _Tcp1_Tat_data* _Lat_5;
_Lat_5 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_idx_1)));
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = (*_Lat_5)._Mgvar_c; i > 0; ) {
i --;
_Tcp1_Tgvar _Lgvar_7;
_Lgvar_7 = ((_Tcp1_Tgvar)((*_Lat_5)._Mgvar_v[_Li_6]));
if((*_Tcp1_Tgvar_Fptr_1(_Lgvar_7))._Mdecl._Mname == _Lname_2) {
(*_Le_3)._Mgvar = _Lgvar_7;
return;
}
continue_1:;
_Li_6++;
}
break_1:;
if(!_Ltry_parent_4) {
goto break_0;
}
if(_Lat_idx_1 == _Tcp1_Tat_Croot) {
goto break_0;
}
_Lat_idx_1 = (*_Lat_5)._Mparent;
continue_0:;
}
break_0:;
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "Unknown global variable '.", 26u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_2, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "'. Check the namespace and imports.\012", 36u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
GP_RETURN((void)0, gp_reject,);
}
void _Tcp1_Texpr_i_Fset_fvar_3(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Texpr_i _Lexpr_1, _Tcp1_Tid _Lmember_2) {
struct _Tcp1_Texpr_fvar* _Le_3 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_3);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_3)._Mbase, _Tcp1_Texpr_type_Cfvar);
(*_Le_3)._Mexpr = _Lexpr_1;
(*_Le_3)._Mmember = _Lmember_2;
}
void _Tcp1_Texpr_i_Fset_index_3(_Tcp1_Texpr_i _Le_idx_0, _Tcp1_Texpr_i _Lleft_1, _Tcp1_Texpr_i _Lright_2) {
struct _Tcp1_Texpr_index* _Le_3 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Le_3);
_Tcp1_Texpr_i_Fset_3(_Le_idx_0, &(*_Le_3)._Mbase, _Tcp1_Texpr_type_Cindex);
(*_Le_3)._Mleft = _Lleft_1;
(*_Le_3)._Mright = _Lright_2;
}
void _Tcp1_Fescaped_2(char _Lc_0, char _Lquote_1) {
uint8_t _Lbyte_2;
_Lbyte_2 = ((uint8_t)(((uint8_t)(_Lc_0))));
if(((_Lc_0 == _Lquote_1) || (_Lbyte_2 == 92))) {
output_data[output_len++] = 92;
} else if(((_Lbyte_2 < 32) || (_Lbyte_2 == 127))) {
output_data[output_len++] = 92;
output_data[output_len++] = (48 + (_Lbyte_2 >> 6));
output_data[output_len++] = (48 + ((_Lbyte_2 >> 3) & 7));
_Lc_0 = (((char)(48 + (_Lbyte_2 & 7))));
}
output_data[output_len++] = _Lc_0;
}
void _Tcp1_Tdecl_var_data_Fwrite_gvar_2(struct _Tcp1_Tdecl_var_data* _Lvd_0, _Tcp1_Tat _Lat_1) {
if(((*_Lvd_0)._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
if((*_Lvd_0)._Mreal_name == _Tcp1_Tid_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lvd_0)._Mname), &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lvd_0)._Mreal_name, &_L_5, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,_Lat_1);
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "_G", 2u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lvd_0)._Mname), &_L_8, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
}
}
static inline void _Tcp1_Texpr_i_Fset_3(_Tcp1_Texpr_i _Le_0, struct _Tcp1_Texpr* _Lexpr_1, _Tcp1_Texpr_type _Ltype_2) {
_Tcp1_Gexpr_v[_Le_0] = _Lexpr_1;
(*_Lexpr_1)._Mtype = _Ltype_2;
}
static inline void _Tcp1_Tassign_Frd_2(_Tcp1_Tassign* _Ls_0, union _Tcp1_Trdr* _Lr_1) {
(*_Ls_0) = ((_Tcp1_Tassign)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
static inline void _Tcp1_Tbools_Frd_2(_Tcp1_Tbools* _Le_0, union _Tcp1_Trdr* _Lr_1) {
(*_Le_0) = ((_Tcp1_Tbools)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
static inline void _Tcp1_Tcompare_Frd_2(_Tcp1_Tcompare* _Le_0, union _Tcp1_Trdr* _Lr_1) {
(*_Le_0) = ((_Tcp1_Tcompare)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
int32_t _Tcp1_Trdr_Fi_1(union _Tcp1_Trdr* _Lr_0) {
uint64_t _Lx_1;
_Lx_1 = ((uint64_t)(_Tcp1_Trdr_FN_1(_Lr_0)));
if((_Lx_1 & 1) != 0) {
int32_t ret_97_28 = ((int32_t)(0 - (((int64_t)(_Lx_1 >> 1)))));
return ret_97_28;
}
int32_t ret_98_10 = ((int32_t)(_Lx_1 >> 1));
return ret_98_10;
}
static inline float _Tcp1_Trdr_Ff4_1(union _Tcp1_Trdr* _Lr_0) {
float _Lv_1 = {0};
_Tcp1_Trdr_Fcopy_3(_Lr_0, &_Lv_1, 4);
float ret_108_10 = _Lv_1;
return ret_108_10;
}
static inline double _Tcp1_Trdr_Ff8_1(union _Tcp1_Trdr* _Lr_0) {
double _Lv_1 = {0};
_Tcp1_Trdr_Fcopy_3(_Lr_0, &_Lv_1, 8);
double ret_113_10 = _Lv_1;
return ret_113_10;
}
static inline void _Tcp1_Tmath_Frd_2(_Tcp1_Tmath* _Le_0, union _Tcp1_Trdr* _Lr_1) {
(*_Le_0) = ((_Tcp1_Tmath)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
static inline void _Tcp1_Tunary_Frd_2(_Tcp1_Tunary* _Lu_0, union _Tcp1_Trdr* _Lr_1) {
(*_Lu_0) = ((_Tcp1_Tunary)(_Tcp1_Trdr_Fn1_1(_Lr_1)));
}
uint32_t _Tcp1_Texpr_str_Flen_1(struct _Tcp1_Texpr_str* _Ls_0) {
uint32_t _Llen_1;
struct _Tcp1_Texpr_str_node* _Ln_2;
_Llen_1 = ((uint32_t)(((uint32_t)(0))));
_Ln_2 = ((struct _Tcp1_Texpr_str_node*)((*_Ls_0)._Mfirst));
while(1) {
_Llen_1 += (*_Ln_2)._Mlen;
_Ln_2 = (*_Ln_2)._Mnext;
if(_Ln_2 == NULL) {
goto break_0;
}
continue_0:;
}
break_0:;
uint32_t ret_312_7 = _Llen_1;
return ret_312_7;
}
void _Tcp1_Tat_Fjscode_write_name_dot_1(_Tcp1_Tat _Lat_idx_0) {
if(_Lat_idx_0 == _Tcp1_Tat_Croot) {
} else if(_Lat_idx_0 == _Tcp1_Tat_Crelative) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
_Tcp1_Fjscode_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_2, "..", 2u, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_2);
} else {
struct _Tcp1_Tat_data* _Lat_3;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Lat_3 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lat_idx_0)));
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_dot_1,(*_Lat_3)._Mparent);
_Tcp1_Fjscode_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_3)._Mname._Mid, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('.', &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_6);
}
}
void _Tcp1_Tvalue_Fset_5(struct _Tcp1_Tvalue* _Lv_0, int8_t _Lref_1, bool _Lparen_2, _Tcp1_Tat _Ltype_3, struct _Tcp1_Ttype_info* _Linfo_4) {
int8_t _Lc_5;
_Lc_5 = ((int8_t)((*_Linfo_4)._Mref_v[(*_Linfo_4)._Marray_c]));
(*_Lv_0)._Mtype = _Ltype_3;
(*_Lv_0)._Mref = ((_Lc_5 + 2) - _Lref_1);
_Tcp1_Ttype_info_Finit_1(&(*_Lv_0)._Minfo);
_Tcp1_Ttype_info_Fcopy_from_2(&(*_Lv_0)._Minfo, _Linfo_4);
(*_Lv_0)._Minfo._Mref_v[(*_Lv_0)._Minfo._Marray_c] = (_Lref_1 - 1);
_Tcp1_Ttype_info_Fcount_1(&(*_Lv_0)._Minfo);
(*_Lv_0)._Mparen = _Lparen_2;
}
static inline void _Tcp1_Texpr_i_Ftype_assign_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_assign* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_assign*)(_Lexpr_0));
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mleft);
}
static inline void _Tcp1_Texpr_i_Ftype_bool_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool);
}
static inline void _Tcp1_Texpr_i_Ftype_bools_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_bools* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_bools*)(_Lexpr_0));
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mleft);
}
static inline void _Tcp1_Texpr_i_Ftype_func_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_func* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_func*)(_Lexpr_0));
(*_Lat_1) = (*_Tcp1_Tfunc_Fptr_1((*_Le_2)._Mfunc_idx))._Mdecl._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_method_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_method* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_method*)(_Lexpr_0));
(*_Lat_1) = (*_Tcp1_Tfunc_Fptr_1((*_Le_2)._Mfunc_idx))._Mdecl._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_cast_fast_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_cast_fast* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_cast_fast*)(_Lexpr_0));
(*_Lat_1) = (*_Le_2)._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_char_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar);
}
static inline void _Tcp1_Texpr_i_Ftype_compare_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_compare* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_compare*)(_Lexpr_0));
if((*_Le_2)._Mis_overload) {
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mleft);
return;
}
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool);
}
static inline void _Tcp1_Texpr_i_Ftype_cvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_cvar* _Le_2;
struct _Tcp1_Tcvar_data* _Lcvar_3;
_Le_2 = ((struct _Tcp1_Texpr_cvar*)(_Lexpr_0));
_Lcvar_3 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1((*_Le_2)._Mcvar)));
if((((*_Lcvar_3)._Mdecl._Mtype == _Tcp1_Tat_Cnil) && (((*_Lcvar_3)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0))) {
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lcvar_3)._Mexpr_set);
} else {
(*_Lat_1) = (*_Lcvar_3)._Mdecl._Mtype;
}
}
static inline void _Tcp1_Texpr_i_Ftype_fvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_fvar* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_fvar*)(_Lexpr_0));
(*_Lat_1) = (*_Tcp1_Tstruct_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Le_2)._Mval._Mtype))._Mdecl._Mstructt))._Mfvar_v[(*_Le_2)._Mfvar]._Mdecl._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_gvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_gvar* _Le_2;
struct _Tcp1_Tdecl_gvar* _Lgvar_3;
_Le_2 = ((struct _Tcp1_Texpr_gvar*)(_Lexpr_0));
_Lgvar_3 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1((*_Le_2)._Mgvar)));
(*_Lat_1) = (*_Lgvar_3)._Mdecl._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_index_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_index* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_index*)(_Lexpr_0));
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mleft);
}
static inline void _Tcp1_Texpr_i_Ftype_int_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_int_data* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_int_data*)(_Lexpr_0));
switch((*_Le_2)._Mtype) {
case _Tcp1_Texpr_int_Ci32:;
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Ci32);
break;
case _Tcp1_Texpr_int_Cf32:;
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cf32);
break;
case _Tcp1_Texpr_int_Cf64:;
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cf64);
break;
case _Tcp1_Texpr_int_Cu64:;
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu64);
break;
default:;
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu32);
break;
}
}
static inline void _Tcp1_Texpr_i_Ftype_lvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_lvar* _Le_2;
struct _Tcp1_Tlvar_data* _Llvar_3;
_Le_2 = ((struct _Tcp1_Texpr_lvar*)(_Lexpr_0));
_Llvar_3 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Le_2)._Mlvar)));
(*_Lat_1) = (*_Llvar_3)._Mdecl._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_math_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_math* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_math*)(_Lexpr_0));
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mleft);
}
static inline void _Tcp1_Texpr_i_Ftype_null_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cref);
}
static inline void _Tcp1_Texpr_i_Ftype_ref_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cref);
}
static inline void _Tcp1_Texpr_i_Ftype_size_of_type_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cusz);
}
static inline void _Tcp1_Texpr_i_Ftype_soa_field_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_soa_field* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_soa_field*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Ftype_index_2,_Tcp1_Texpr_i_Fptr_1((*_Le_2)._Mexpr2), _Lat_1);
}
static inline void _Tcp1_Texpr_i_Ftype_unary_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_unary* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_unary*)(_Lexpr_0));
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Le_2)._Mexpr);
}
static inline void _Tcp1_Texpr_i_Ftry_deduce_cvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat _Lat_1) {
struct _Tcp1_Texpr_cvar* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_cvar*)(_Lexpr_0));
if((*_Le_2)._Mat == _Tcp1_Tat_Cnil) {
(*_Le_2)._Mtry = _Lat_1;
}
}
static inline void _Tcp1_Texpr_i_Ftry_deduce_math_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat _Lat_1) {
struct _Tcp1_Texpr_math* _Le_2;
_Le_2 = ((struct _Tcp1_Texpr_math*)(_Lexpr_0));
_Tcp1_Texpr_i_Ftry_deduce_2((*_Le_2)._Mleft, _Lat_1);
_Tcp1_Texpr_i_Ftry_deduce_2((*_Le_2)._Mright, _Lat_1);
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Le_2)._Mitem_c; i > 0; ) {
i --;
_Tcp1_Texpr_i_Ftry_deduce_2((*_Le_2)._Mitem_v[_Li_3]._Mexpr, _Lat_1);
continue_0:;
_Li_3++;
}
break_0:;
}
size_t _Tcp1_Finteger_bytes_1(_Tcp1_Tat _Lt_0) {
if(((_Lt_0 < _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar)) || (_Lt_0 > _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cusz)))) {
int32_t ret_7_59 = 0;
return ret_7_59;
}
if(_Lt_0 == _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar)) {
int32_t ret_8_32 = 1;
return ret_8_32;
}
if(_Lt_0 == _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Ccint)) {
size_t ret_9_32 = sizeof(int);
return ret_9_32;
}
if(_Lt_0 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu8)) {
int32_t ret_10_30 = 1;
return ret_10_30;
}
if(_Lt_0 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu16)) {
int32_t ret_11_31 = 2;
return ret_11_31;
}
if(_Lt_0 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu32)) {
int32_t ret_12_31 = 4;
return ret_12_31;
}
if(_Lt_0 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu64)) {
int32_t ret_13_31 = 8;
return ret_13_31;
}
size_t ret_14_4 = sizeof(size_t);
return ret_14_4;
}
