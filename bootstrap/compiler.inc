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
#define _Tcp1_Tstruct_Cnil (-1)
#define _Tcp1_Tat_def_Cundefined 0
#define _Tlibcp1_Cstdout_buf_size (4096)
#define _Tcp1_Tinclude_error_Cnone 0
#define _Tcp1_Tinclude_error_Csuffix (_Tcp1_Tinclude_error_Cnone + 1)
#define _Tcp1_Tinclude_error_Cabsolute (_Tcp1_Tinclude_error_Cnone + 2)
#define _Tcp1_Tinclude_error_Cdot_slash (_Tcp1_Tinclude_error_Cnone + 3)
#define _Tcp1_Tinclude_error_Cslash (_Tcp1_Tinclude_error_Cnone + 4)
#define _Tcp1_Tinclude_error_Cdouble_slash (_Tcp1_Tinclude_error_Cnone + 5)
#define _Tcp1_Tinclude_error_Ccp1 (_Tcp1_Tinclude_error_Cnone + 6)
#define _Tcp1_Tinclude_error_Cspace (_Tcp1_Tinclude_error_Cnone + 7)
#define _Tcp1_Ctype_info_star_limit (8)
#define _Tcp1_Tfunc_flags_Creal_name (64)
#define _Tcp1_Toverload_Cnil 0
#define _Tcp1_Tfunc_flags_Cprocess (4)
#define _Tcp1_Tfunc_flags_C0 0
#define _Tcp1_Tfunc_flags_Cno_decl (16)
#define _Tcp1_Tfunc_flags_Cdecl (512)
#define _Tcp1_Ttemplate_backend_Cbytecode 0
#define _Tcp1_Ttemplate_backend_Cjs (_Tcp1_Ttemplate_backend_Cbytecode + 1)
#define _Tcp1_Ttemplate_backend_Ccompiled (_Tcp1_Ttemplate_backend_Cbytecode + 2)
#define _Tcp1_Tat_def_Cmodule (_Tcp1_Tat_def_Cundefined + 1)
#define _Tcp1_Tat_def_Cstruct (_Tcp1_Tat_def_Cundefined + 2)
#define _Tcp1_Tat_def_Cenum (_Tcp1_Tat_def_Cundefined + 3)
#define _Tcp1_Tenum_Cnil (-1)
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
#define _Tcp1_Toverload_Ccount (_Tcp1_Toverload_Cnil + 11)
#define _Tcp1_Tfunc_flags_Chas_body (1)
#define _Tcp1_Tfunc_flags_Cmeta_method (1024)
#define _Tcp1_Tid_Cnil (-1)
#define _Tcp1_Tfunc_flags_Cno_body (32)
#define _Tcp1_Tlvar_flags_Cprocessed (2)
#define _Tcp1_Tlvar_flags_C0 0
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
#define _Tcp1_Tlvar_Cnil (-1)
#define _Tcp1_Tlvar_C0 (_Tcp1_Tlvar_Cnil + 1)
#define _Tcp1_Tcvar_flags_Cno_name (4)
#define _Tlibcp1_Tfmt_Tu32_base_Coct 0
#define _Tlibcp1_Tfmt_Tu32_base_Chex (_Tlibcp1_Tfmt_Tu32_base_Coct + 1)
#define _Tcp1_Tenum_flags_Creal_name (1)
#define _Tcp1_Tenum_flags_Csoa_field (4)
#define _Tcp1_Tstruct_flags_Creal_name (1)
#define _Tcp1_Tfunc_flags_Ccase (128)
#define _Tcp1_Tat_Crelative (_Tcp1_Tat_Cnil + 2)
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
#define _Tcp1_Tfunc_flags_Cinline (2)
#define _Tcp1_Tlvar_flags_Cset_expr (1)
#define _Tcp1_Texpr_i_Cnil (-1)
#define _Tcp1_Tstmt_space_Cif_limit (256)
#define _Tcp1_Cloop_limit (64)
#define _Tcp1_Cswitch_limit (64)
#define _Tcp1_Tstruct_flags_Cno_decl (2)
#define _Tcp1_Texpr_state_Cfresh 0
#define _Tcp1_Texpr_state_Cvisiting (_Tcp1_Texpr_state_Cfresh + 1)
#define _Tcp1_Texpr_state_Cdone (_Tcp1_Texpr_state_Cfresh + 2)
#define _Tcp1_Tassign_Ceq 0
#define _Tcp1_Tassign_Ccolon_eq (_Tcp1_Tassign_Ceq + 1)
#define _Tcp1_Texpr_int_Ci32 0
#define _Tcp1_Texpr_int_Cu32 (_Tcp1_Texpr_int_Ci32 + 1)
#define _Tcp1_Texpr_int_Cf32 (_Tcp1_Texpr_int_Ci32 + 2)
#define _Tcp1_Texpr_int_Coct (_Tcp1_Texpr_int_Ci32 + 3)
#define _Tcp1_Texpr_int_Chex (_Tcp1_Texpr_int_Ci32 + 4)
#define _Tcp1_Texpr_int_Cu64 (_Tcp1_Texpr_int_Ci32 + 5)
#define _Tcp1_Texpr_int_Cf64 (_Tcp1_Texpr_int_Ci32 + 6)
#define _Tcp1_Tunary_Cneg 0
#define _Tcp1_Tunary_Cinc (_Tcp1_Tunary_Cneg + 1)
#define _Tcp1_Tunary_Cdec (_Tcp1_Tunary_Cneg + 2)
#define _Tcp1_Tunary_Cnot (_Tcp1_Tunary_Cneg + 3)
#define _Tcp1_Tfvar_Cnil (-1)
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
#define _Tcp1_Tgvar_Cnil (-1)
#define _Tcp1_Tfunc_flags_Cvar_args (8)
#define _Tcp1_Tgvar_flags_Cno_decl (1)
#define _Tcp1_Tgvar_flags_C0 0
#define _Tcp1_Ccp1_carg_limit (64)
typedef int32_t _Tcp1_Tfunc;
typedef int32_t _Tcp1_Tat;
typedef uint8_t _Tcp1_Tbasic_type_id;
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
typedef int _Tposix_Tfd;
typedef uint32_t _Tcp1_Ttemplate_inst;
typedef uint8_t _Tcp1_Ttemplate_backend;
typedef uint32_t _Tcp1_Tfunc_flags;
typedef uint8_t _Tcp1_Toverload;
typedef uint32_t _Tcp1_Tvar_flags;
typedef int32_t _Tcp1_Texpr_i;
typedef uint8_t _Tcp1_Tstmt_type;
typedef uint8_t _Tcp1_Tstmt_space_flags;
typedef int32_t _Tcp1_Tlvar;
typedef uint8_t _Tcp1_Tlvar_flags;
typedef uint8_t _Tcp1_Tenum_flags;
typedef uint8_t _Tcp1_Tcvar_flags;
typedef uint8_t _Tcp1_Tstruct_flags;
typedef uint8_t _Tcp1_Tgvar_flags;
typedef uint8_t _Tlibcp1_Tfmt_Tu32_base;
typedef uint32_t _Tcp1_Ttemplate_code;
typedef uint8_t _Tcp1_Texpr_type;
typedef uint8_t _Tcp1_Texpr_state;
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
_Tcp1_Tstruct _Mstruct_id;
_Tcp1_Tenum _Menum_id;
};
struct _Tcp1_Tat_data;
struct _Tcp1_Tat_data {
_Tcp1_Tname_type _Mtype;
_Tcp1_Tat _Mparent;
union _Tcp1_Tat_name _Mname;
_Tcp1_Tat _Mfirst_child;
_Tcp1_Tat _Mlast_child;
_Tcp1_Tat _Mnext_sibling;
int32_t _Mfunction_count;
int32_t _Mfunction_capacity;
_Tcp1_Tfunc* _Mfunction_list;
int32_t _Mglobal_count;
int32_t _Mglobal_capacity;
_Tcp1_Tgvar* _Mglobals;
int32_t _Mconstant_count;
int32_t _Mconstant_capacity;
_Tcp1_Tcvar* _Mconstants;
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
struct _Tcp1_Tdependency;
struct _Tcp1_Tdependency {
_Tcp1_Tfile _Morigin;
bool _Mqueued;
bool _Mrequired;
};
struct _Tlibcp1_Tfmt_Tf_char;
struct _Tlibcp1_Tfmt_Tf_char {
char _Mchar;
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
uint32_t _Mline_count;
bool _Mwith_reflection;
bool _Mno_cache;
_Tcp1_Ttemplate_backend _Mbackend;
_Tcp1_Tfile _Mfile;
};
struct _Tcp1_Ttype_info;
struct _Tcp1_Ttype_info {
int8_t _Mreferences[_Tcp1_Ctype_info_star_limit];
uint8_t _Marray_count;
int8_t _Mpointer_count;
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
uint8_t _Msize_count;
_Tcp1_Texpr_i* _Msize_expressions;
struct _Tcp1_Tvalue* _Msize_values;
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
int32_t _Mlocal_count;
int32_t _Mlocal_capacity;
_Tcp1_Tlvar* _Mlocals;
struct _Tcp1_Tindex* _Mlocal_index;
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
uint32_t _Msignature_offset;
uint32_t _Msignature_length;
_Tcp1_Tfunc _Mnext_in_queue;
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
_Tcp1_Tfunc _Mprevious_operator;
char* _Mdecl_str;
int32_t _Mdecl_len;
_Tcp1_Toverload _Moverload;
_Tcp1_Tid _Mcas;
struct _Tcp1_Tdecl_var_data _Mdecl;
struct _Tcp1_Tstmt_space _Mstmt_space;
_Tcp1_Tlvar _Mlocal_count;
struct _Tcp1_Tlvar_data* _Mlocals;
uint32_t _Mbody_file_pos;
int8_t _Mreceiver_index;
int8_t _Mreceiver_group;
int8_t _Mgroup_count;
uint8_t* _Mgroup_sizes;
uint8_t _Mparameter_count;
struct _Tcp1_Tfarg _Mparameters[1];
};
struct _Tcp1_Tfile_data;
struct _Tcp1_Tfile_data {
uint32_t _Mcrc32c;
char* _Mpath;
uint16_t _Mpath_len;
void* _Mdata;
uint32_t _Mimage_size;
uint32_t _Mimage_checksum;
_Tcp1_Tid* _Mimage_identifiers;
_Tcp1_Tat* _Mimage_scopes;
_Tcp1_Tcvar* _Mimage_constants;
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
struct _Tlibcp1_Tfmt_Tf_u32;
struct _Tlibcp1_Tfmt_Tf_u32 {
uint32_t _Mu32;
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
_Tcp1_Tfunc _Moverloads[_Tcp1_Toverload_Ccount];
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
struct _Tcp1_Tfvar_data;
struct _Tcp1_Tfvar_data {
struct _Tcp1_Tdecl_var_data _Mdecl;
};
struct _Tcp1_Tstruct_data;
struct _Tcp1_Tstruct_data {
struct _Tcp1_Tindex* _Mfield_index;
_Tcp1_Tfile _Mfile;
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
struct _Tlibcp1_Tfmt_Tf_u32_base;
struct _Tlibcp1_Tfmt_Tf_u32_base {
_Tlibcp1_Tfmt_Tu32_base _Mbase;
uint32_t _Mu32;
};
struct _Tcp1_Texpr;
struct _Tcp1_Texpr {
_Tcp1_Texpr_type _Mtype;
_Tcp1_Texpr_state _Mstate;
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
struct _Tcp1_Texpr_assign;
struct _Tcp1_Texpr_assign {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Texpr_i _Mleft;
_Tcp1_Texpr_i _Mright;
_Tcp1_Tassign _Mtype;
struct _Tcp1_Tvalue _Mleft_value;
struct _Tcp1_Tvalue _Mright_value;
bool _Mis_overload;
bool _Mis_stmt;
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
uint32_t _Mcase_function_count;
struct _Tcp1_Tstmt_switch_case_func* _Mcase_functions;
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
struct _Tcp1_Tstmt_switch_end;
struct _Tcp1_Tstmt_switch_end {
struct _Tcp1_Tstmt _Mbase;
};
struct _Tcp1_Texpr_cvar;
struct _Tcp1_Texpr_cvar {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tat _Mat;
_Tcp1_Tid _Mname;
_Tcp1_Tcvar _Mcvar;
_Tcp1_Tat _Mtry;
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
struct _Tcp1_Tvalue _Mleft_value;
struct _Tcp1_Tvalue _Mright_value;
bool _Mis_overload;
uint8_t _Mitem_count;
struct _Tcp1_Texpr_bools_item* _Mitems;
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
_Tcp1_Tfunc _Mfunction_index;
struct _Tcp1_Tvalue _Mthis_value;
uint8_t _Mgroup_count;
uint8_t* _Mgroup_sizes;
uint8_t _Margument_count;
struct _Tcp1_Tcarg _Marguments[1];
};
struct _Tcp1_Texpr_func;
struct _Tcp1_Texpr_func {
struct _Tcp1_Texpr _Mbase;
_Tcp1_Tat _Mat;
_Tcp1_Tid _Mfunc_name;
bool _Mangle;
_Tcp1_Tfunc _Mfunction_index;
uint8_t _Mgroup_count;
uint8_t* _Mgroup_sizes;
uint8_t _Margument_count;
struct _Tcp1_Tcarg _Marguments[1];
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
struct _Tcp1_Tvalue _Mleft_value;
struct _Tcp1_Tvalue _Mright_value;
bool _Mis_overload;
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
struct _Tcp1_Tvalue _Mleft_value;
struct _Tcp1_Tvalue _Mright_value;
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
struct _Tcp1_Tvalue _Mleft_value;
struct _Tcp1_Tvalue _Mright_value;
bool _Mis_overload;
uint8_t _Mitem_count;
struct _Tcp1_Texpr_math_item* _Mitems;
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
uint16_t _Mstep_count;
_Tcp1_Texpr_i* _Msteps;
struct _Tcp1_Tmeta_argument _Marguments[1];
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
int32_t _Mchunk_count;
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
union _Tcp1_Tcase_stack;
union _Tcp1_Tcase_stack {
struct _Tcp1_Tstmt_case* _Mcas;
struct _Tcp1_Tstmt_default* _Mdefaul;
};
struct gp_frame {
bool _Tcp1_Gemit_cm1;
const char* _Tcp1_Gdebug_func_prefix;
uint8_t _Tcp1_Gdebug_func_prefix_len;
uint16_t _Tcp1_Gdefinition_count;
char** _Tcp1_Gdefinition_list;
uint16_t* _Tcp1_Gdefinition_lengths;
struct _Tcp1_Tindex _Tcp1_Ginclude_map;
_Tcp1_Tfunc _Tcp1_Gentry_point;
_Tcp1_Tat _Tcp1_Gscope_capacity;
struct _Tcp1_Tat_data* _Tcp1_Gscopes;
_Tcp1_Tat _Tcp1_Gscope_count;
char* output_data;
uint32_t output_len;
uint32_t _Tlibcp1_Gstdout_buf_len;
char _Tlibcp1_Gstdout_buf_data[_Tlibcp1_Cstdout_buf_size];
int32_t _Tcp1_Ginclude_count;
int32_t _Tcp1_Ginclude_capacity;
uint8_t* _Tcp1_Ginclude_lengths;
char** _Tcp1_Ginclude_paths;
struct _Tcp1_Tdependency* _Tcp1_Gdependencies;
_Tcp1_Tinclude* _Tcp1_Gpending;
uint32_t _Tcp1_Gpending_count;
_Tcp1_Ttemplate_inst _Tcp1_Ginstance_count;
struct _Tcp1_Ttemplate_inst_data* _Tcp1_Gtemplate_instances;
struct _Tcp1_Tindex _Tcp1_Gdefinitions;
struct _Tcp1_Ttemplate_code_data* _Tcp1_Gtemplates;
_Tcp1_Tfunc _Tcp1_Gfunction_count;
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
uint8_t* _Tcp1_Gscheduled_functions;
_Tcp1_Tfunc* _Tcp1_Gemitted_prototypes;
_Tcp1_Tfunc* _Tcp1_Gemitted_bodies;
uint8_t* _Tcp1_Gseen_includes;
_Tcp1_Tinclude* _Tcp1_Gemitted_includes;
uint8_t* _Tcp1_Gseen_constants;
_Tcp1_Tcvar _Tcp1_Gconstant_count;
_Tcp1_Tcvar* _Tcp1_Gemitted_constants;
uint8_t* _Tcp1_Gseen_globals;
_Tcp1_Tgvar _Tcp1_Gglobal_count;
_Tcp1_Tgvar* _Tcp1_Gemitted_globals;
uint8_t* _Tcp1_Gseen_enums;
_Tcp1_Tenum _Tcp1_Genum_count;
_Tcp1_Tenum* _Tcp1_Gemitted_enums;
uint8_t* _Tcp1_Gseen_structs;
_Tcp1_Tstruct _Tcp1_Gstruct_count;
_Tcp1_Tstruct* _Tcp1_Gemitted_structs;
_Tcp1_Tfunc _Tcp1_Gqueue_head;
_Tcp1_Tfunc _Tcp1_Gqueue_tail;
int32_t _Tcp1_Gemitted_prototype_count;
struct _Tcp1_Tdecl_func* _Tcp1_Gcurrent_function;
uint32_t _Tcp1_Goutput_cap;
uint8_t* _Tcp1_Gidentifier_lengths;
char** _Tcp1_Gidentifier_text;
_Tcp1_Tfile _Tcp1_Gfile_count;
_Tcp1_Tfile _Tcp1_Gfile_capacity;
struct _Tcp1_Tfile_data* _Tcp1_Gfiles;
uint32_t _Tcp1_Gscript_length;
uint32_t _Tcp1_Gscript_capacity;
char* _Tcp1_Gscript_buffer;
struct _Tcp1_Tdecl_func** _Tcp1_Gfunction_list;
struct _Tcp1_Tindex _Tcp1_Gidentifier_index;
int32_t _Tcp1_Gidentifier_count;
int32_t _Tcp1_Gidentifier_capacity;
char** _Tcp1_Gc_identifiers;
_Tcp1_Tid* _Tcp1_Gimage_identifiers;
_Tcp1_Tat* _Tcp1_Gimage_scopes;
_Tcp1_Tcvar* _Tcp1_Gimage_constants;
int32_t _Tcp1_Gemitted_body_count;
_Tcp1_Tid _Tcp1_Ganonymous_name;
int32_t _Tcp1_Gemitted_constant_count;
int32_t _Tcp1_Gemitted_enum_count;
int32_t _Tcp1_Gemitted_struct_count;
int32_t _Tcp1_Gemitted_global_count;
int32_t _Tcp1_Gemitted_include_count;
int32_t _Tcp1_Gnest_id;
int32_t _Tcp1_Gimage_include_capacity;
_Tcp1_Tinclude* _Tcp1_Gimage_includes;
struct _Tcp1_Tindex _Tcp1_Gscope_index;
_Tcp1_Tcvar _Tcp1_Gconstant_capacity;
struct _Tcp1_Tcvar_data* _Tcp1_Gconstants;
struct _Tcp1_Tindex _Tcp1_Gconstants_by_name;
_Tcp1_Tgvar _Tcp1_Gglobal_capacity;
struct _Tcp1_Tdecl_gvar* _Tcp1_Gglobals;
struct _Tcp1_Tindex _Tcp1_Gglobals_by_name;
_Tcp1_Tenum _Tcp1_Genum_capacity;
struct _Tcp1_Tenum_data** _Tcp1_Genums;
_Tcp1_Tstruct _Tcp1_Gstruct_capacity;
struct _Tcp1_Tstruct_data** _Tcp1_Gstructs;
_Tcp1_Tfunc _Tcp1_Gfunction_capacity;
_Tcp1_Ttemplate_code _Tcp1_Gtemplate_count;
_Tcp1_Ttemplate_code _Tcp1_Gtemplate_capacity;
_Tcp1_Tfile _Tcp1_Greflected_files;
uint32_t _Tcp1_Greflection_key;
uint32_t _Tcp1_Gstatement_row;
uint32_t _Tcp1_Gstatement_column;
uint32_t _Tcp1_Gstatement_end_row;
uint32_t _Tcp1_Gstatement_end_column;
struct _Tcp1_Tindex _Tcp1_Gfunctions;
struct _Tcp1_Tindex _Tcp1_Ginstances;
_Tcp1_Ttemplate_inst _Tcp1_Ginstance_capacity;
_Tcp1_Tat _Tcp1_Gindexed_scopes;
uint16_t _Tcp1_Tstmt_space_Gif_depth;
struct _Tcp1_Tstmt_if* _Tcp1_Tstmt_space_Gif_stack[_Tcp1_Tstmt_space_Cif_limit];
int32_t _Tcp1_Genclosing_labels[_Tcp1_Cloop_limit];
uint8_t _Tcp1_Gnesting_depth;
union _Tcp1_Tnest _Tcp1_Genclosing_statements[_Tcp1_Cloop_limit];
uint8_t _Tcp1_Gswitch_depth;
struct _Tcp1_Tstmt_switch* _Tcp1_Gswitch_stack[_Tcp1_Cswitch_limit];
struct _Tcp1_Texpr** _Tcp1_Gexpressions;
int32_t _Tcp1_Gexpression_count;
int32_t _Tcp1_Gexpression_capacity;
union _Tcp1_Tcase_stack _Tcp1_Gcase_stack[_Tcp1_Cswitch_limit];
uint8_t _Tcp1_Gcase_depth;
};
static struct gp_frame *frame;
#define _Tcp1_Gemit_cm1 (frame->_Tcp1_Gemit_cm1)
#define _Tcp1_Gdebug_func_prefix (frame->_Tcp1_Gdebug_func_prefix)
#define _Tcp1_Gdebug_func_prefix_len (frame->_Tcp1_Gdebug_func_prefix_len)
#define _Tcp1_Gdefinition_count (frame->_Tcp1_Gdefinition_count)
#define _Tcp1_Gdefinition_list (frame->_Tcp1_Gdefinition_list)
#define _Tcp1_Gdefinition_lengths (frame->_Tcp1_Gdefinition_lengths)
#define _Tcp1_Ginclude_map (frame->_Tcp1_Ginclude_map)
#define _Tcp1_Gentry_point (frame->_Tcp1_Gentry_point)
#define _Tcp1_Gscope_capacity (frame->_Tcp1_Gscope_capacity)
#define _Tcp1_Gscopes (frame->_Tcp1_Gscopes)
#define _Tcp1_Gscope_count (frame->_Tcp1_Gscope_count)
#define output_data (frame->output_data)
#define output_len (frame->output_len)
#define _Tlibcp1_Gstdout_buf_len (frame->_Tlibcp1_Gstdout_buf_len)
#define _Tlibcp1_Gstdout_buf_data (frame->_Tlibcp1_Gstdout_buf_data)
#define _Tcp1_Ginclude_count (frame->_Tcp1_Ginclude_count)
#define _Tcp1_Ginclude_capacity (frame->_Tcp1_Ginclude_capacity)
#define _Tcp1_Ginclude_lengths (frame->_Tcp1_Ginclude_lengths)
#define _Tcp1_Ginclude_paths (frame->_Tcp1_Ginclude_paths)
#define _Tcp1_Gdependencies (frame->_Tcp1_Gdependencies)
#define _Tcp1_Gpending (frame->_Tcp1_Gpending)
#define _Tcp1_Gpending_count (frame->_Tcp1_Gpending_count)
#define _Tcp1_Ginstance_count (frame->_Tcp1_Ginstance_count)
#define _Tcp1_Gtemplate_instances (frame->_Tcp1_Gtemplate_instances)
#define _Tcp1_Gdefinitions (frame->_Tcp1_Gdefinitions)
#define _Tcp1_Gtemplates (frame->_Tcp1_Gtemplates)
#define _Tcp1_Gfunction_count (frame->_Tcp1_Gfunction_count)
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
#define _Tcp1_Gscheduled_functions (frame->_Tcp1_Gscheduled_functions)
#define _Tcp1_Gemitted_prototypes (frame->_Tcp1_Gemitted_prototypes)
#define _Tcp1_Gemitted_bodies (frame->_Tcp1_Gemitted_bodies)
#define _Tcp1_Gseen_includes (frame->_Tcp1_Gseen_includes)
#define _Tcp1_Gemitted_includes (frame->_Tcp1_Gemitted_includes)
#define _Tcp1_Gseen_constants (frame->_Tcp1_Gseen_constants)
#define _Tcp1_Gconstant_count (frame->_Tcp1_Gconstant_count)
#define _Tcp1_Gemitted_constants (frame->_Tcp1_Gemitted_constants)
#define _Tcp1_Gseen_globals (frame->_Tcp1_Gseen_globals)
#define _Tcp1_Gglobal_count (frame->_Tcp1_Gglobal_count)
#define _Tcp1_Gemitted_globals (frame->_Tcp1_Gemitted_globals)
#define _Tcp1_Gseen_enums (frame->_Tcp1_Gseen_enums)
#define _Tcp1_Genum_count (frame->_Tcp1_Genum_count)
#define _Tcp1_Gemitted_enums (frame->_Tcp1_Gemitted_enums)
#define _Tcp1_Gseen_structs (frame->_Tcp1_Gseen_structs)
#define _Tcp1_Gstruct_count (frame->_Tcp1_Gstruct_count)
#define _Tcp1_Gemitted_structs (frame->_Tcp1_Gemitted_structs)
#define _Tcp1_Gqueue_head (frame->_Tcp1_Gqueue_head)
#define _Tcp1_Gqueue_tail (frame->_Tcp1_Gqueue_tail)
#define _Tcp1_Gemitted_prototype_count (frame->_Tcp1_Gemitted_prototype_count)
#define _Tcp1_Gcurrent_function (frame->_Tcp1_Gcurrent_function)
#define _Tcp1_Goutput_cap (frame->_Tcp1_Goutput_cap)
#define _Tcp1_Gidentifier_lengths (frame->_Tcp1_Gidentifier_lengths)
#define _Tcp1_Gidentifier_text (frame->_Tcp1_Gidentifier_text)
#define _Tcp1_Gfile_count (frame->_Tcp1_Gfile_count)
#define _Tcp1_Gfile_capacity (frame->_Tcp1_Gfile_capacity)
#define _Tcp1_Gfiles (frame->_Tcp1_Gfiles)
#define _Tcp1_Gscript_length (frame->_Tcp1_Gscript_length)
#define _Tcp1_Gscript_capacity (frame->_Tcp1_Gscript_capacity)
#define _Tcp1_Gscript_buffer (frame->_Tcp1_Gscript_buffer)
#define _Tcp1_Gfunction_list (frame->_Tcp1_Gfunction_list)
#define _Tcp1_Gidentifier_index (frame->_Tcp1_Gidentifier_index)
#define _Tcp1_Gidentifier_count (frame->_Tcp1_Gidentifier_count)
#define _Tcp1_Gidentifier_capacity (frame->_Tcp1_Gidentifier_capacity)
#define _Tcp1_Gc_identifiers (frame->_Tcp1_Gc_identifiers)
#define _Tcp1_Gimage_identifiers (frame->_Tcp1_Gimage_identifiers)
#define _Tcp1_Gimage_scopes (frame->_Tcp1_Gimage_scopes)
#define _Tcp1_Gimage_constants (frame->_Tcp1_Gimage_constants)
#define _Tcp1_Gemitted_body_count (frame->_Tcp1_Gemitted_body_count)
#define _Tcp1_Ganonymous_name (frame->_Tcp1_Ganonymous_name)
#define _Tcp1_Gemitted_constant_count (frame->_Tcp1_Gemitted_constant_count)
#define _Tcp1_Gemitted_enum_count (frame->_Tcp1_Gemitted_enum_count)
#define _Tcp1_Gemitted_struct_count (frame->_Tcp1_Gemitted_struct_count)
#define _Tcp1_Gemitted_global_count (frame->_Tcp1_Gemitted_global_count)
#define _Tcp1_Gemitted_include_count (frame->_Tcp1_Gemitted_include_count)
#define _Tcp1_Gnest_id (frame->_Tcp1_Gnest_id)
#define _Tcp1_Gimage_include_capacity (frame->_Tcp1_Gimage_include_capacity)
#define _Tcp1_Gimage_includes (frame->_Tcp1_Gimage_includes)
#define _Tcp1_Gscope_index (frame->_Tcp1_Gscope_index)
#define _Tcp1_Gconstant_capacity (frame->_Tcp1_Gconstant_capacity)
#define _Tcp1_Gconstants (frame->_Tcp1_Gconstants)
#define _Tcp1_Gconstants_by_name (frame->_Tcp1_Gconstants_by_name)
#define _Tcp1_Gglobal_capacity (frame->_Tcp1_Gglobal_capacity)
#define _Tcp1_Gglobals (frame->_Tcp1_Gglobals)
#define _Tcp1_Gglobals_by_name (frame->_Tcp1_Gglobals_by_name)
#define _Tcp1_Genum_capacity (frame->_Tcp1_Genum_capacity)
#define _Tcp1_Genums (frame->_Tcp1_Genums)
#define _Tcp1_Gstruct_capacity (frame->_Tcp1_Gstruct_capacity)
#define _Tcp1_Gstructs (frame->_Tcp1_Gstructs)
#define _Tcp1_Gfunction_capacity (frame->_Tcp1_Gfunction_capacity)
#define _Tcp1_Gtemplate_count (frame->_Tcp1_Gtemplate_count)
#define _Tcp1_Gtemplate_capacity (frame->_Tcp1_Gtemplate_capacity)
#define _Tcp1_Greflected_files (frame->_Tcp1_Greflected_files)
#define _Tcp1_Greflection_key (frame->_Tcp1_Greflection_key)
#define _Tcp1_Gstatement_row (frame->_Tcp1_Gstatement_row)
#define _Tcp1_Gstatement_column (frame->_Tcp1_Gstatement_column)
#define _Tcp1_Gstatement_end_row (frame->_Tcp1_Gstatement_end_row)
#define _Tcp1_Gstatement_end_column (frame->_Tcp1_Gstatement_end_column)
#define _Tcp1_Gfunctions (frame->_Tcp1_Gfunctions)
#define _Tcp1_Ginstances (frame->_Tcp1_Ginstances)
#define _Tcp1_Ginstance_capacity (frame->_Tcp1_Ginstance_capacity)
#define _Tcp1_Gindexed_scopes (frame->_Tcp1_Gindexed_scopes)
#define _Tcp1_Tstmt_space_Gif_depth (frame->_Tcp1_Tstmt_space_Gif_depth)
#define _Tcp1_Tstmt_space_Gif_stack (frame->_Tcp1_Tstmt_space_Gif_stack)
#define _Tcp1_Genclosing_labels (frame->_Tcp1_Genclosing_labels)
#define _Tcp1_Gnesting_depth (frame->_Tcp1_Gnesting_depth)
#define _Tcp1_Genclosing_statements (frame->_Tcp1_Genclosing_statements)
#define _Tcp1_Gswitch_depth (frame->_Tcp1_Gswitch_depth)
#define _Tcp1_Gswitch_stack (frame->_Tcp1_Gswitch_stack)
#define _Tcp1_Gexpressions (frame->_Tcp1_Gexpressions)
#define _Tcp1_Gexpression_count (frame->_Tcp1_Gexpression_count)
#define _Tcp1_Gexpression_capacity (frame->_Tcp1_Gexpression_capacity)
#define _Tcp1_Gcase_stack (frame->_Tcp1_Gcase_stack)
#define _Tcp1_Gcase_depth (frame->_Tcp1_Gcase_depth)
int gp_compile_unit(char** _Linput_paths_0, uint16_t _Linput_count_1, char** _Ldefinitions_2, uint16_t _Lcount_3, bool _Lwatermark_4, bool _Lprocess_all_5, char* _Ldebug_6, char* _Lcomment_for_func_7, char* _Lkeyword_for_gvar_8, bool _Lnative_9);
#define _Tlibc_Fmalloc_arr_2(val, count) val = malloc(sizeof(val[0]) * (count))
int32_t _Tcp1_Fgrow_1(int32_t _Lcount_0);
#define _Tcp1_Fmalloc_arr_2(destination, count) destination = malloc(sizeof(destination[0]) * (count))
void _Tcp1_Tat_data_Finit_4(struct _Tcp1_Tat_data* _Lat_0, _Tcp1_Tname_type _Ltype_1, _Tcp1_Tat _Lparent_2, _Tcp1_Tid _Lname_3);
void gp_location(char* _Lpath_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
static inline void _Tlibcp1_Fstdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_cstr_4(struct _Tlibcp1_Tfmt* _Lfmt_0, const char* _Lstr_1, int32_t _Llen_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Tf_cstr_Ff_2(struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline void _Tlibcp1_Tfmt_Ff_stdout_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
_Tcp1_Tinclude _Tcp1_Finclude_add_2(uint8_t _Llen_0, char* _Lstr_1);
bool _Tcp1_Tinclude_Fvalidate_2(_Tcp1_Tinclude _Lpath_0, _Tcp1_Tinclude_error* _Lerr_1);
void _Tcp1_Tinclude_error_Fprint_2(_Tcp1_Tinclude_error _Lreason_0, _Tcp1_Tinclude _Lpath_1);
void _Tcp1_Fimport_3(_Tcp1_Tinclude _Lpath_0, bool _Lrequire_1, _Tcp1_Tfile _Lfile_2);
void _Tcp1_Fresolve_inputs_0();
void _Tcp1_Finitialize_operators_0();
void _Tcp1_Fanalyze_1(bool _Lprocess_all_0);
void _Tcp1_Femit_program_3(bool _Lwatermark_0, char* _Lcomment_for_func_1, char* _Lkeyword_for_gvar_2);
void gp_compiled(void* _Ldata_0, size_t _Llen_1);
void gp_fail(char* _Lmessage_0);
int32_t _Tcp1_Tindex_Fget_or_insert_4(struct _Tcp1_Tindex* _Ltable_0, char* _Lstr_1, uint8_t _Llen_2, int32_t _Lval_3);
void _Tcp1_Fgrow_2(int32_t* _Lcapacity_0, int32_t _Lcount_1);
#define _Tcp1_Fresize_array_2(destination, count) destination = realloc(destination, sizeof(destination[0]) * (count))
static inline char* _Tcp1_Tinclude_Fstr_1(_Tcp1_Tinclude _Lpath_0);
static inline uint8_t _Tcp1_Tinclude_Flen_1(_Tcp1_Tinclude _Lpath_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(char _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_char* _Lf_2);
void _Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Tcp1_Tinclude _Lpath_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lformat_2);
static inline void _Tlibcp1_Tfmt_Tf_char_Ff_2(struct _Tlibcp1_Tfmt_Tf_char* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
static inline char* _Tcp1_Tfile_Fpath_1(_Tcp1_Tfile _Lfile_id_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Tcp1_Tfile _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lformat_2);
void gp_reject();
void gp_server_prefetch(char* _Lpath_0, bool _Lbody_1, bool _Lfirst_2);
void _Tcp1_Fread_4(char* _Lsource_path_0, uint16_t _Lpath_length_1, bool _Lcopy_path_2, bool _Lrequire_3);
uint32_t _Tcp1_Fdefinition_slot_3(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1, uint32_t _Lhash_2);
uint32_t _Tcp1_Fname_hash_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Tid _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lformat_2);
void _Tcp1_Fexpand_2(struct _Tcp1_Ttemplate_code_data* _Ltemplate_0, struct _Tcp1_Ttemplate_inst_data* _Linstance_1);
static inline struct _Tcp1_Tdecl_func* _Tcp1_Tfunc_Fptr_1(_Tcp1_Tfunc _Lfunction_0);
void _Tcp1_Fvalidate_receiver_1(struct _Tcp1_Tdecl_func* _Lmethod_0);
_Tcp1_Tid _Tcp1_Fid_add_2(uint8_t _Lid_len_0, char* _Lid_str_1);
#define _Tcp1_Fquick_alloc_arr_2(destination, count) destination = qalloc(sizeof(destination[0]) * (count))
void _Tcp1_Fregister_operator_1(_Tcp1_Tfunc _Lindex_0);
bool _Tcp1_Tfunc_Fprocess_later_1(_Tcp1_Tfunc _Lfunction_id_0);
bool _Tcp1_Tfunc_Fprocess_now_1(_Tcp1_Tfunc _Lfunction_id_0);
static inline bool _Tcp1_Tlvar_Fprocess_1(_Tcp1_Tlvar _Llocal_id_0);
static inline void _Tcp1_Foutput_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Ff_reserve_output_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Ff_output_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tcp1_Fcollect_includes_0();
void _Tcp1_Femit_includes_0();
void _Tcp1_Femit_constants_0();
void _Tcp1_Femit_types_0();
void _Tcp1_Femit_globals_2(char* _Lkeyword_for_gvar_0, int32_t _Lkeyword_for_gvar_len_1);
void _Tcp1_Femit_prototypes_2(char* _Lcomment_for_func_0, int32_t _Lcomment_for_func_len_1);
void _Tcp1_Femit_bodies_2(char* _Lcomment_for_func_0, int32_t _Lcomment_for_func_len_1);
void _Tcp1_Tindex_Fensure_1(struct _Tcp1_Tindex* _Ltable_0);
uint32_t crc32c(uint32_t _Lcrc32c_0, void* _Ldata_1, uint32_t _Lsize_2);
void _Tcp1_Tindex_Finsert_4(struct _Tcp1_Tindex* _Ltable_0, uint32_t _Lpos_1, uint32_t _Lhash_2, uint32_t _Lrow_3);
static inline struct _Tcp1_Tfile_data* _Tcp1_Tfile_Fptr_1(_Tcp1_Tfile _Lfile_id_0);
void* gp_load_unit(char* _Lpath_0, bool _Lrequire_1, uint32_t* _Lchecksum_2);
void _Tcp1_Fread_identifiers_2(union _Tcp1_Trdr* _Lreader_0, struct _Tcp1_Tfile_data* _Lfile_1);
void _Tcp1_Fread_includes_1(union _Tcp1_Trdr* _Lreader_0);
void _Tcp1_Fread_scopes_2(union _Tcp1_Trdr* _Lreader_0, struct _Tcp1_Tfile_data* _Lfile_1);
void _Tcp1_Fread_constants_3(union _Tcp1_Trdr* _Lreader_0, struct _Tcp1_Tfile_data* _Lfile_1, _Tcp1_Tfile _Lfile_id_2);
void _Tcp1_Fread_globals_2(union _Tcp1_Trdr* _Lreader_0, _Tcp1_Tfile _Lfile_id_1);
void _Tcp1_Fread_enums_2(union _Tcp1_Trdr* _Lreader_0, _Tcp1_Tfile _Lfile_id_1);
void _Tcp1_Fread_structs_2(union _Tcp1_Trdr* _Lreader_0, _Tcp1_Tfile _Lfile_id_1);
void _Tcp1_Fread_functions_3(union _Tcp1_Trdr* _Lreader_0, _Tcp1_Tfile _Lfile_id_1, size_t _Limage_base_2);
void _Tcp1_Fread_dependencies_3(union _Tcp1_Trdr* _Lreader_0, _Tcp1_Tfile _Lfile_id_1, bool _Lrequire_2);
static inline char* _Tcp1_Tid_Fstr_1(_Tcp1_Tid _Lid_0);
static inline uint8_t _Tcp1_Tid_Flen_1(_Tcp1_Tid _Lid_0);
uint32_t _Tcp1_Freflection_context_0();
bool gp_meta_begin(char* _Lpath_0, char* _Lname_1, uint32_t _Lrow_2, uint32_t _Larg_3, uint32_t _Lcode_4, uint32_t _Lcontext_5, bool _Ljs_6, bool _Lno_cache_7, bool _Lrequire_8);
void _Tcp1_Femit_lines_2(struct _Tcp1_Ttemplate_code_data* _Ltemplate_0, bool _Lpreamble_1);
void _Tcp1_Fexpand_js_2(struct _Tcp1_Ttemplate_code_data* _Ltemplate_0, struct _Tcp1_Ttemplate_inst_data* _Linstance_1);
void _Tcp1_Fexpand_native_2(struct _Tcp1_Ttemplate_code_data* _Ltemplate_0, struct _Tcp1_Ttemplate_inst_data* _Linstance_1);
static inline struct _Tcp1_Tat_data* _Tcp1_Tat_Fptr_1(_Tcp1_Tat _Lscope_id_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(uint32_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_u32_Ff_2(struct _Tlibcp1_Tfmt_Tf_u32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
void* qalloc(int32_t _Lsize_0);
char* _Tcp1_Toverload_Fattribute_1(_Tcp1_Toverload _Lkind_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(const char* _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2);
void _Tcp1_Foverload_arity_3(struct _Tcp1_Tdecl_func* _Lfunction_0, char* _Lattribute_1, uint32_t _Lcount_2);
static inline struct _Tcp1_Tenum_data* _Tcp1_Tenum_Fptr_1(_Tcp1_Tenum _Lenum_id_0);
static inline bool _Tcp1_Fmark_first_2(uint8_t* _Lbits_0, uint32_t _Lindex_1);
bool _Tcp1_Tdecl_var_data_Fprocess_5(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, _Tcp1_Tfile _Lfile_1, uint32_t _Lrow_2, uint32_t _Lcol_3, _Tcp1_Tat _Lbase_at_4);
_Tcp1_Tat _Tcp1_Fat_validate_5(_Tcp1_Tat _Lpath_0, _Tcp1_Tat _Lcontext_1, _Tcp1_Tfile _Lfile_2, uint32_t _Lrow_3, uint32_t _Lcol_4);
bool _Tcp1_Tat_Ffinalize_5(_Tcp1_Tat _Lscope_id_0, struct _Tcp1_Ttype_info* _Linfo_1, _Tcp1_Tfile _Lfile_2, uint32_t _Lrow_3, uint32_t _Lcol_4);
_Tcp1_Tid _Tcp1_Fmeta_method_name_3(_Tcp1_Tid _Lprefix_0, char* _Lsuffix_1, uint32_t _Llength_2);
void _Tcp1_Tdecl_func_Flvars_rd_2(struct _Tcp1_Tdecl_func* _Lfunction_0, union _Tcp1_Trdr* _Lreader_1);
void _Tcp1_Tstmt_space_Frd_3(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1, struct _Tcp1_Tstmt_space* _Lparent_2);
bool _Tcp1_Tstmt_Fprocess_1(struct _Tcp1_Tstmt* _Lstatement_0);
static inline struct _Tcp1_Tlvar_data* _Tcp1_Tlvar_Fptr_1(_Tcp1_Tlvar _Llocal_id_0);
void _Tcp1_Foutput_reserve_1(uint32_t _Llen_0);
static inline struct _Tcp1_Tcvar_data* _Tcp1_Tcvar_Fptr_1(_Tcp1_Tcvar _Lconstant_id_0);
static inline void _Tcp1_Tinclude_Foutput_1(_Tcp1_Tinclude _Lthis_0);
static inline struct _Tcp1_Tstruct_data* _Tcp1_Tstruct_Fptr_1(_Tcp1_Tstruct _Lrecord_id_0);
static inline struct _Tcp1_Tdecl_gvar* _Tcp1_Tgvar_Fptr_1(_Tcp1_Tgvar _Lglobal_id_0);
void _Tcp1_Tat_Foutput_4(_Tcp1_Tat _Lscope_id_0, _Tcp1_Tfile _Lfile_1, uint32_t _Lrow_2, uint32_t _Lcol_3);
bool _Tcp1_Tcvar_Fprocess_1(_Tcp1_Tcvar _Lconstant_id_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(const char* _Lc_0, int32_t _Llen_1, struct _Tlibcp1_Tfmt* _Lfmt_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3);
static inline void _Tcp1_Tcvar_Fwrite_1(_Tcp1_Tcvar _Lconstant_id_0);
void _Tcp1_Texpr_i_Fwrite_1(_Tcp1_Texpr_i _Lindex_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(int32_t _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_i32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_i32_Ff_2(struct _Tlibcp1_Tfmt_Tf_i32* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
void _Tcp1_Tat_Fwrite_1(_Tcp1_Tat _Lscope_id_0);
void _Tcp1_Tat_Fwrite_space_1(_Tcp1_Tat _Lscope_id_0);
void _Tcp1_Tdecl_var_data_Fwrite_type_fvar_1(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0);
void _Tcp1_Tdecl_var_data_Fwrite_type_gvar_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, _Tcp1_Tat _Lscope_1);
void _Tcp1_Tdecl_func_Fwrite_1(struct _Tcp1_Tdecl_func* _Lfunction_0);
void _Tcp1_Femit_signature_1(struct _Tcp1_Tdecl_func* _Lfunction_0);
void _Tcp1_Tdecl_var_data_Fwrite_lvar_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, _Tcp1_Tlvar _Llocal_id_1);
static inline uint16_t _Tcp1_Tfile_Fpath_len_1(_Tcp1_Tfile _Lfile_id_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2(uint16_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu32_1_3(uint32_t _Lu_0, _Tlibcp1_Tfmt_Tu32_base _Lbase_1, struct _Tlibcp1_Tfmt* _Lfmt_2, struct _Tlibcp1_Tfmt_Tf_u32_base* _Lf_3);
static inline void _Tlibcp1_Tfmt_Tf_u32_base_Ff_2(struct _Tlibcp1_Tfmt_Tf_u32_base* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
void _Tcp1_Tstmt_space_Fwrite_1(struct _Tcp1_Tstmt_space* _Lspace_0);
static inline uint32_t _Tcp1_Trdr_Fn_1(union _Tcp1_Trdr* _Lreader_0);
static inline uint8_t _Tcp1_Trdr_Fn1_1(union _Tcp1_Trdr* _Lreader_0);
static inline void _Tcp1_Tname_type_Frd_2(_Tcp1_Tname_type* _Lkind_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tbasic_type_id_Frd_2(_Tcp1_Tbasic_type_id* _Lkind_0, union _Tcp1_Trdr* _Lreader_1);
static inline _Tcp1_Tat _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id _Lt_0);
static inline void _Tcp1_Tat_Frd_2(_Tcp1_Tat* _Lscope_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tid_Frd_2(_Tcp1_Tid* _Lid_0, union _Tcp1_Trdr* _Lreader_1);
int32_t _Tcp1_Tindex_Fget_or_insert_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lparent_1, _Tcp1_Tname_type _Lkind_2, _Tcp1_Tid _Lname_3, int32_t _Lindex_4);
static inline void _Tcp1_Tinclude_Frd_2(_Tcp1_Tinclude* _Lpath_0, union _Tcp1_Trdr* _Lreader_1);
void _Tcp1_Tdecl_var_data_Frd_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tcvar_flags_Frd_2(_Tcp1_Tcvar_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1);
int32_t _Tcp1_Tindex_Fbind_name_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lscope_1, _Tcp1_Tid _Lname_2, int32_t _Lindex_3, bool _Lglobal_4);
void _Tcp1_Texpr_i_Frd_2(_Tcp1_Texpr_i* _Lindex_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tcvar_Frd_2(_Tcp1_Tcvar* _Lconstant_id_0, union _Tcp1_Trdr* _Lreader_1);
#define _Tcp1_Fquick_alloc_one_1(destination) destination = qalloc(sizeof(destination[0]))
static inline void _Tcp1_Tenum_flags_Frd_2(_Tcp1_Tenum_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tlibcp1_Fstdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
static inline void _Tlibcp1_Tfmt_Ff_stdbuf_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
#define _Tcp1_Fquick_alloc_plus_2(destination, plus) destination = qalloc(sizeof(destination[0]) + plus)
static inline void _Tcp1_Tstruct_flags_Frd_2(_Tcp1_Tstruct_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1);
void _Tcp1_Tfarg_Frd_2(struct _Tcp1_Tfarg* _Lparameter_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tfunc_flags_Frd_2(_Tcp1_Tfunc_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1);
void _Tcp1_Fbind_function_1(_Tcp1_Tfunc _Lid_0);
static inline void _Tcp1_Tfunc_Frd_2(_Tcp1_Tfunc* _Lfunction_0, union _Tcp1_Trdr* _Lreader_1);
static inline uint32_t _Tcp1_Trdr_Fn4_1(union _Tcp1_Trdr* _Lreader_0);
static inline bool _Tcp1_Trdr_Fb_1(union _Tcp1_Trdr* _Lreader_0);
void _Tcp1_Fregister_template_1(_Tcp1_Ttemplate_code _Li_0);
bool _Tcp1_Ftemplate_inst_1(struct _Tcp1_Ttemplate_inst_data* _Linstance_0);
uint32_t gp_image_crc(uint32_t _Lseed_0, void* _Lbytes_1, uint32_t _Lsize_2);
void _Tcp1_Fjscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Ff_reserve_jscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tlibcp1_Tfmt_Ff_jscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0);
void _Tcp1_Findex_children_0();
void _Tcp1_Tat_Fjscode_write_1(_Tcp1_Tat _Lscope_id_0);
void _Tcp1_Tat_Fjscode_write_name_1(_Tcp1_Tat _Lscope_id_0);
void _Tcp1_Fjscode_reserve_1(uint32_t _Llen_0);
uint32_t gp_hex(char* _Ldata_0, uint32_t _Lcode_crc32c_1);
static inline void _Tcp1_Fjscode_char_1(char _Lval_0);
void gp_js_end(char* _Ldata_0, uint32_t _Llen_1, bool _Lrequire_2);
void gp_meta_end(char* _Ldata_0, uint32_t _Llen_1, bool _Lrequire_2, bool _Lcompiled_3);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(uint8_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Ti8_1_2(int8_t _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_i32* _Lf_2);
bool _Tcp1_Texpr_i_Fvalue_4(_Tcp1_Texpr_i _Lindex_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lvalue_3);
_Tcp1_Tat _Tcp1_Fchild_scope_2(_Tcp1_Tat _Lparent_0, _Tcp1_Tid _Lname_1);
char* _Tcp1_Ftype_name_1(_Tcp1_Tat _Ltype_0);
static inline void _Tcp1_Tlvar_flags_Frd_2(_Tcp1_Tlvar_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tlvar_Frd_2(_Tcp1_Tlvar* _Llocal_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_type_Frd_2(_Tcp1_Tstmt_type* _Lstatement_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_break_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_continue_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_expr_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_if_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_if_elif_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_if_else_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_if_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_loop_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_loop_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_return_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_space_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_switch_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_case_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_case_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_default_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_default_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tstmt_space_Frd_switch_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1);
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
void _Tcp1_Tstruct_Foutput_1(_Tcp1_Tstruct _Lrecord_id_0);
void _Tcp1_Tenum_Foutput_1(_Tcp1_Tenum _Lenum_id_0);
bool _Tcp1_Texpr_i_Fprocess_1(_Tcp1_Texpr_i _Lindex_0);
char* _Tcp1_Tid_Fc_name_1(_Tcp1_Tid _Lid_0);
static inline struct _Tcp1_Texpr* _Tcp1_Texpr_i_Fptr_1(_Tcp1_Texpr_i _Lindex_0);
static inline void _Tcp1_Texpr_i_Fwrite_assign_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_bool_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_bools_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_method_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_func_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_char_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_compare_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_cvar_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_fvar_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_gvar_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_index_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_int_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_lvar_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_math_1(struct _Tcp1_Texpr* _Lexpr_0);
static inline void _Tcp1_Texpr_i_Fwrite_metafunc_1(struct _Tcp1_Texpr* _Lexpr_0);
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
void _Tcp1_Tdecl_var_data_Fwrite_type_prefix_1(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0);
void _Tcp1_Tdecl_var_data_Fwrite_fvar_1(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0);
void _Tcp1_Tdecl_var_data_Fwrite_dimensions_1(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0);
void _Tcp1_Tdecl_var_data_Fwrite_gvar_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, _Tcp1_Tat _Lscope_1);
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
bool _Tcp1_Tat_Fwrite_type_info_3(_Tcp1_Tat _Lscope_id_0, struct _Tcp1_Ttype_info* _Linfo_1, int32_t _Ladd_2);
void _Tcp1_Tdecl_var_data_Fwrite_lvar_type_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, _Tcp1_Tlvar _Llocal_id_1);
void _Tcp1_Tstmt_Fwrite_1(struct _Tcp1_Tstmt* _Lstatement_0);
uint64_t _Tcp1_Trdr_FN_1(union _Tcp1_Trdr* _Lreader_0);
uint32_t _Tcp1_Fscope_hash_3(_Tcp1_Tat _Lparent_0, _Tcp1_Tname_type _Lkind_1, _Tcp1_Tid _Lname_2);
uint32_t _Tcp1_Tindex_Fscope_slot_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lparent_1, _Tcp1_Tname_type _Lkind_2, _Tcp1_Tid _Lname_3, uint32_t _Lhash_4);
static inline void _Tcp1_Tvar_flags_Frd_2(_Tcp1_Tvar_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1);
void _Tcp1_Ttype_info_Frd_2(struct _Tcp1_Ttype_info* _Ltype_info_0, union _Tcp1_Trdr* _Lreader_1);
uint32_t _Tcp1_Tindex_Fbinding_slot_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lscope_1, _Tcp1_Tid _Lname_2, uint32_t _Lhash_3, bool _Lglobal_4);
static inline void _Tcp1_Texpr_type_Frd_2(_Tcp1_Texpr_type* _Lkind_0, union _Tcp1_Trdr* _Lreader_1);
_Tcp1_Texpr_i _Tcp1_Texpr_i_Falloc_0();
static inline void _Tcp1_Texpr_i_Frd_assign_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_bool_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_bools_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_method_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_func_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_cast_fast_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_char_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_compare_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_cvar_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_fvar_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_gvar_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_index_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_int_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_lvar_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_math_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_metafunc_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_metamethod_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_null_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_ref_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_size_of_type_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_soa_field_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_str_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Texpr_i_Frd_unary_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1);
uint32_t _Tcp1_Ffunction_slot_3(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1, uint32_t _Lhash_2);
bool _Tcp1_Fsame_signature_2(struct _Tcp1_Tdecl_func* _La_0, struct _Tcp1_Tdecl_func* _Lb_1);
static inline void _Tcp1_Trdr_Fcopy_3(union _Tcp1_Trdr* _Lreader_0, void* _Ldata_1, int32_t _Lsize_2);
void _Tcp1_Fduplicate_template_2(struct _Tcp1_Ttemplate_code_data* _Lduplicate_0, struct _Tcp1_Ttemplate_code_data* _Lfirst_1);
void _Tcp1_Tat_Fjscode_write_name_dot_1(_Tcp1_Tat _Lscope_id_0);
static inline void _Tcp1_Texpr_i_Fvalue_assign_5(_Tcp1_Texpr_i _Lassignment_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_bool_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_bools_5(_Tcp1_Texpr_i _Llogical_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_func_5(_Tcp1_Texpr_i _Lcall_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_method_5(_Tcp1_Texpr_i _Lcall_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_cast_fast_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_char_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_compare_5(_Tcp1_Texpr_i _Lcomparison_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_cvar_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_fvar_5(_Tcp1_Texpr_i _Lexpr_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_gvar_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_index_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_int_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_lvar_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_math_5(_Tcp1_Texpr_i _Larithmetic_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_null_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_ref_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_size_of_type_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_soa_field_5(_Tcp1_Texpr_i _Lexpr_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_str_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Texpr_i_Fvalue_unary_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4);
static inline void _Tcp1_Tstmt_space_Fstmt_push_7(struct _Tcp1_Tstmt_space* _Lblock_0, struct _Tcp1_Tstmt* _Litem_1, uint32_t _Lbegin_row_2, uint32_t _Lbegin_col_3, uint32_t _Lend_row_4, uint32_t _Lend_col_5, _Tcp1_Tstmt_type _Ltype_6);
_Tcp1_Tfunc _Tcp1_Foperator_list_2(_Tcp1_Tat _Lowner_0, _Tcp1_Toverload _Lkind_1);
_Tcp1_Tat _Tcp1_Texpr_i_Ftype_1(_Tcp1_Texpr_i _Lindex_0);
void _Tcp1_Texpr_i_Fset_method_8(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Texpr_i _Lthis_expr_1, _Tcp1_Tid _Lfunc_name_2, bool _Langle_3, uint8_t _Lgroup_count_4, uint8_t* _Lgroup_sizes_5, uint8_t _Largument_count_6, _Tcp1_Texpr_i* _Larguments_7);
void _Tcp1_Fcondition_error_2(char* _Lkeyword_0, struct _Tcp1_Tvalue* _Lcondition_1);
void _Tcp1_Texpr_i_Fset_bool_2(_Tcp1_Texpr_i _Lexpression_id_0, bool _Lval_1);
void _Tcp1_Texpr_i_Fset_func_8(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Tat _Lscope_id_1, _Tcp1_Tid _Lfunc_name_2, bool _Langle_3, uint8_t _Lgroup_count_4, uint8_t* _Lgroup_sizes_5, uint8_t _Largument_count_6, _Tcp1_Texpr_i* _Larguments_7);
void _Tcp1_Fbranch_error_2(char* _Lkeyword_0, _Tcp1_Tat _Ltype_1);
bool _Tcp1_Tstmt_space_Fprocess_1(struct _Tcp1_Tstmt_space* _Lspace_0);
void _Tcp1_Texpr_i_Ftry_deduce_2(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Tat _Lat_1);
void _Tcp1_Fdescribe_2(_Tcp1_Tat _Ltype_0, int8_t _Lstars_1);
bool _Tcp1_Fbind_cases_1(struct _Tcp1_Tstmt_switch* _Lstatement_0);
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
static inline void _Tcp1_Texpr_i_Fprocess_metafunc_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_null_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_ref_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_size_of_type_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_soa_field_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_str_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
static inline void _Tcp1_Texpr_i_Fprocess_unary_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1);
bool _Tcp1_Texpr_i_Fwrite_value_2(_Tcp1_Texpr_i _Lindex_0, struct _Tcp1_Tvalue* _Lvalue_1);
char* _Tcp1_Tassign_Fspelling_1(_Tcp1_Tassign _Loperator_0);
char* _Tcp1_Tbools_Fspelling_1(_Tcp1_Tbools _Loperator_0);
void _Tcp1_Fwrite_char_1(char _Lc_0);
char* _Tcp1_Tcompare_Fspelling_1(_Tcp1_Tcompare _Loperator_0);
void _Tcp1_Tgvar_Fwrite_1(_Tcp1_Tgvar _Lglobal_id_0);
void _Tcp1_Fwrite_float_2(double _Lval_0, char* _Lformat_1);
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu64_1_2(uint64_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u64* _Lf_2);
static inline void _Tlibcp1_Tfmt_Tf_u64_Ff_2(struct _Tlibcp1_Tfmt_Tf_u64* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1);
char* _Tcp1_Tmath_Fspelling_1(_Tcp1_Tmath _Loperator_0);
void _Tcp1_Fwrite_str_node_2(int32_t _Llen_0, void* _Ldata_1);
void _Tcp1_Tdecl_var_data_Fwrite_external_1(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0);
void _Tcp1_Ttype_info_Fcount_1(struct _Tcp1_Ttype_info* _Ltype_info_0);
bool _Tcp1_Tat_Fwrite_type_1(_Tcp1_Tat _Lscope_id_0);
int32_t _Tcp1_Tat_Fcount_stars0_2(_Tcp1_Tat _Lscope_id_0, struct _Tcp1_Ttype_info* _Linfo_1);
static inline void _Tlibcp1_Tfmt_Ff_reserve_cstr_5(struct _Tlibcp1_Tfmt* _Lfmt_0, const char* _Lstr_1, int32_t _Llen_full_2, int32_t _Llen_3, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_4);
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
static inline void _Tcp1_Texpr_i_Fset_3(_Tcp1_Texpr_i _Lindex_0, struct _Tcp1_Texpr* _Lexpr_1, _Tcp1_Texpr_type _Ltype_2);
static inline void _Tcp1_Tassign_Frd_2(_Tcp1_Tassign* _Loperator_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tbools_Frd_2(_Tcp1_Tbools* _Llogical_0, union _Tcp1_Trdr* _Lreader_1);
static inline void _Tcp1_Tcompare_Frd_2(_Tcp1_Tcompare* _Lcomparison_0, union _Tcp1_Trdr* _Lreader_1);
void _Tcp1_Texpr_i_Fset_cvar_3(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Tat _Lat_1, _Tcp1_Tid _Lname_2);
void _Tcp1_Texpr_i_Fset_fvar_3(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Texpr_i _Lexpr_1, _Tcp1_Tid _Lmember_2);
void _Tcp1_Texpr_i_Fset_gvar_3(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Tat _Lscope_id_1, _Tcp1_Tid _Lname_2);
void _Tcp1_Texpr_i_Fset_index_3(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Texpr_i _Lleft_1, _Tcp1_Texpr_i _Lright_2);
int32_t _Tcp1_Trdr_Fi_1(union _Tcp1_Trdr* _Lreader_0);
static inline float _Tcp1_Trdr_Ff4_1(union _Tcp1_Trdr* _Lreader_0);
static inline double _Tcp1_Trdr_Ff8_1(union _Tcp1_Trdr* _Lreader_0);
static inline void _Tcp1_Tmath_Frd_2(_Tcp1_Tmath* _Larithmetic_0, union _Tcp1_Trdr* _Lreader_1);
void _Tcp1_Fread_meta_call_4(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1, _Tcp1_Tat _Lscope_2, _Tcp1_Texpr_i _Lreceiver_3);
static inline void _Tcp1_Tunary_Frd_2(_Tcp1_Tunary* _Loperator_0, union _Tcp1_Trdr* _Lreader_1);
void _Tcp1_Ttype_info_Finit_1(struct _Tcp1_Ttype_info* _Ltype_info_0);
void _Tcp1_Tvalue_Fset_5(struct _Tcp1_Tvalue* _Lvalue_0, int8_t _Lref_1, bool _Lparen_2, _Tcp1_Tat _Ltype_3, struct _Tcp1_Ttype_info* _Linfo_4);
void _Tcp1_Ttype_info_Fcopy_from_2(struct _Tcp1_Ttype_info* _Ltype_info_0, struct _Tcp1_Ttype_info* _Lsource_1);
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
static inline size_t _Tcp1_Fgroup_extra_3(size_t _Lwidth_0, uint8_t _Lcount_1, uint8_t _Lgroups_2);
static inline uint8_t* _Tcp1_Fgroup_tail_2(void* _Litems_0, size_t _Lbytes_1);
static inline void _Tcp1_Texpr_i_Ftry_deduce_cvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat _Lat_1);
static inline void _Tcp1_Texpr_i_Ftry_deduce_math_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat _Lat_1);
static inline bool _Tcp1_Texpr_i_Fprocess_case_func_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tfunc _Lindex_1);
int32_t _Tcp1_Tindex_Flookup_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lscope_1, _Tcp1_Tid _Lname_2, bool _Lglobal_3, bool _Lparents_4);
_Tcp1_Texpr_i _Tcp1_Fbinary_operator_6(_Tcp1_Toverload _Lkind_0, _Tcp1_Tat _Lowner_1, _Tcp1_Texpr_i _Lleft_2, _Tcp1_Texpr_i _Lright_3, _Tcp1_Tid _Lsymbol_4, bool _Lstatement_5);
_Tcp1_Tid _Tcp1_Tassign_Fsymbol_1(_Tcp1_Tassign _Loperator_0);
bool _Tcp1_Fcompatible_4(_Tcp1_Tat _Lsource_0, uint8_t _Lsource_depth_1, _Tcp1_Tat _Ltarget_2, uint8_t _Ltarget_depth_3);
static inline int32_t _Tcp1_Tat_Fpointer_1(_Tcp1_Tat _Lscope_id_0);
void _Tcp1_Foperand_error_3(char* _Lsymbol_0, struct _Tcp1_Tvalue* _Lleft_1, struct _Tcp1_Tvalue* _Lright_2);
_Tcp1_Tid _Tcp1_Tbools_Fsymbol_1(_Tcp1_Tbools _Loperator_0);
bool _Tcp1_Fensure_bool_2(_Tcp1_Tat _Lat_0, _Tcp1_Tbools _Ltype_1);
bool _Tcp1_Fargument_types_4(_Tcp1_Tid _Lname_0, uint8_t _Lcount_1, struct _Tcp1_Tcarg* _Larguments_2, struct _Tcp1_Tat_data** _Ltypes_3);
_Tcp1_Tfunc _Tcp1_Ffirst_function_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1);
bool _Tcp1_Fmatches_6(struct _Tcp1_Tdecl_func* _Ldeclaration_0, uint8_t _Lgroup_count_1, uint8_t* _Lgroups_2, bool _Langle_3, struct _Tcp1_Tat_data** _Ltypes_4, bool _Lmethod_5);
bool _Tcp1_Fbind_arguments_4(_Tcp1_Tfunc _Lindex_0, struct _Tcp1_Tcarg* _Larguments_1, uint8_t _Lcount_2, struct _Tcp1_Texpr_method* _Lmethod_3);
void _Tcp1_Fcall_error_4(struct _Tcp1_Tdecl_func* _Lfunction_0, uint32_t _Lcount_1, uint32_t _Lgroups_2, _Tcp1_Tat _Lreceiver_3);
_Tcp1_Tid _Tcp1_Tcompare_Fsymbol_1(_Tcp1_Tcompare _Loperator_0);
bool _Tcp1_Fcomparable_4(_Tcp1_Tat _Lsource_0, uint8_t _Lsource_depth_1, _Tcp1_Tat _Ltarget_2, uint8_t _Ltarget_depth_3);
_Tcp1_Tfvar _Tcp1_Ffind_field_2(struct _Tcp1_Tstruct_data* _Lrecord_0, _Tcp1_Tid _Lname_1);
bool _Tcp1_Tgvar_Fprocess_1(_Tcp1_Tgvar _Lglobal_id_0);
_Tcp1_Tid _Tcp1_Tmath_Fsymbol_1(_Tcp1_Tmath _Loperator_0);
bool _Tcp1_Fcheck_math_3(_Tcp1_Tmath _Loperator_0, struct _Tcp1_Tvalue* _Lleft_1, struct _Tcp1_Tvalue* _Lright_2);
bool _Tcp1_Tmeta_call_Flower_1(struct _Tcp1_Tmeta_call* _Lcall_0);
static inline void _Tcp1_Texpr_cast_fast_Fwrite_value_2(struct _Tcp1_Texpr_cast_fast* _Lnode_0, struct _Tcp1_Tvalue* _Lresult_1);
void _Tcp1_Fescaped_2(char _Lc_0, char _Lquote_1);
_Tcp1_Texpr_i _Tcp1_Fconversion_3(_Tcp1_Tfunc _Lfirst_0, _Tcp1_Tat _Lsource_1, _Tcp1_Texpr_i _Loperand_2);
static inline bool _Tcp1_Finteger_type_1(_Tcp1_Tat _Ltype_0);
bool _Tcp1_Fcheck_argument_6(_Tcp1_Texpr_i* _Loperand_0, int8_t _Lreference_1, struct _Tcp1_Tvalue* _Lresult_2, struct _Tcp1_Tdecl_var_data* _Lparameter_3, int32_t _Lposition_4, _Tcp1_Tid _Lfunction_name_5);
int32_t _Tcp1_Tindex_Flookup_name_2(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tid _Lname_1);
void _Tcp1_Tindex_Fbind_name_3(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tid _Lname_1, int32_t _Lindex_2);
bool _Tcp1_Tmeta_call_Flower_group_5(struct _Tcp1_Tmeta_call* _Lcall_0, struct _Tcp1_Tdecl_func* _Lfunction_1, uint8_t _Lgroup_2, uint8_t _Loffset_3, bool _Lsave_4);
bool _Tcp1_Tmeta_call_Fadd_method_8(struct _Tcp1_Tmeta_call* _Lcall_0, _Tcp1_Texpr_i _Lreceiver_1, _Tcp1_Tid _Lname_2, bool _Ltyped_3, uint8_t _Lgroup_count_4, uint8_t* _Lsizes_5, uint8_t _Lcount_6, _Tcp1_Texpr_i* _Larguments_7);
size_t _Tcp1_Finteger_bytes_1(_Tcp1_Tat _Ltype_0);
uint32_t _Tcp1_Tindex_Fidentifier_slot_2(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tid _Lname_1);
uint32_t _Tcp1_Texpr_str_Flen_1(struct _Tcp1_Texpr_str* _Lstring_0);
_Tcp1_Texpr_i _Tcp1_Fexpr_push_2(struct _Tcp1_Texpr* _Lnode_0, _Tcp1_Texpr_type _Lkind_1);
int gp_compile_unit(char** _Linput_paths_0, uint16_t _Linput_count_1, char** _Ldefinitions_2, uint16_t _Lcount_3, bool _Lwatermark_4, bool _Lprocess_all_5, char* _Ldebug_6, char* _Lcomment_for_func_7, char* _Lkeyword_for_gvar_8, bool _Lnative_9) {
_Tcp1_Gemit_cm1 = _Lnative_9;
_Tcp1_Gdebug_func_prefix = _Ldebug_6;
if(_Ldebug_6 != NULL) {
_Tcp1_Gdebug_func_prefix_len = strlen(_Ldebug_6);
}
_Tcp1_Gdefinition_count = _Lcount_3;
_Tcp1_Gdefinition_list = _Ldefinitions_2;
GP_TRY(0, _Tlibc_Fmalloc_arr_2,_Tcp1_Gdefinition_lengths, _Lcount_3);
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Lcount_3; i > 0; ) {
i --;
_Tcp1_Gdefinition_lengths[_Li_10] = strlen(_Ldefinitions_2[_Li_10]);
continue_0:;
_Li_10++;
}
break_0:;
_Tcp1_Ginclude_map._Mpaths = true;
_Tcp1_Gentry_point = _Tcp1_Tfunc_Cnil;
_Tcp1_Gscope_capacity = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Fgrow_1,((uint8_t)(_Tcp1_Tbasic_type_id_Ccount)))));
GP_TRY(0, _Tcp1_Fmalloc_arr_2,_Tcp1_Gscopes, ((int32_t)(_Tcp1_Gscope_capacity)));
_Tcp1_Tbasic_type_id _Ltype_11;
_Ltype_11 = ((_Tcp1_Tbasic_type_id)(((_Tcp1_Tbasic_type_id)(0))));
for(int i = _Tcp1_Tbasic_type_id_Ccount; i > 0; ) {
i --;
_Tcp1_Tat_data_Finit_4(&_Tcp1_Gscopes[_Tcp1_Gscope_count++], _Tcp1_Tname_type_Cbasic, _Tcp1_Tat_Croot, ((_Tcp1_Tid)(_Ltype_11)));
continue_1:;
_Ltype_11++;
}
break_1:;
int32_t _Li_12;
_Li_12 = ((int32_t)(0));
for(int i = _Linput_count_1; i > 0; ) {
i --;
char* _Lpath_13;
size_t _Lsize_14;
_Tcp1_Tinclude _Linc_17;
_Lpath_13 = ((char*)(_Linput_paths_0[_Li_12]));
_Lsize_14 = ((size_t)(strlen(_Lpath_13)));
if(_Lsize_14 > 255) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
gp_location(_Lpath_13, 1, 1);
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "CP1 source path exceeds 255 bytes\012", 34u, &_L_15);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
int32_t ret_82_10 = 1;
return ret_82_10;
}
_Linc_17 = ((_Tcp1_Tinclude)(GP_VALUE(0, _Tcp1_Finclude_add_2,_Lsize_14, _Lpath_13)));
_Tcp1_Tinclude_error _Lerr_18;
if(!_Tcp1_Tinclude_Fvalidate_2(_Linc_17, &_Lerr_18)) {
gp_location(_Lpath_13, 1, 1);
GP_TRY(0, _Tcp1_Tinclude_error_Fprint_2,_Lerr_18, _Linc_17);
int32_t ret_88_10 = 1;
return ret_88_10;
}
GP_TRY(0, _Tcp1_Fimport_3,_Linc_17, true, _Tcp1_Tfile_Cnil);
continue_2:;
_Li_12++;
}
break_2:;
GP_TRY(0, _Tcp1_Fresolve_inputs_0,);
GP_TRY(0, _Tcp1_Finitialize_operators_0,);
GP_TRY(0, _Tcp1_Fanalyze_1,_Lprocess_all_5);
GP_TRY(0, _Tcp1_Femit_program_3,_Lwatermark_4, _Lcomment_for_func_7, _Lkeyword_for_gvar_8);
gp_compiled(output_data, output_len);
int32_t ret_97_4 = 0;
return ret_97_4;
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
void _Tcp1_Tat_data_Finit_4(struct _Tcp1_Tat_data* _Lat_0, _Tcp1_Tname_type _Ltype_1, _Tcp1_Tat _Lparent_2, _Tcp1_Tid _Lname_3) {
(*_Lat_0)._Mtype = _Ltype_1;
(*_Lat_0)._Mparent = _Lparent_2;
(*_Lat_0)._Mname._Mid = _Lname_3;
(*_Lat_0)._Mfunction_count = 0;
(*_Lat_0)._Mfunction_capacity = 0;
(*_Lat_0)._Mfunction_list = NULL;
(*_Lat_0)._Mglobal_count = 0;
(*_Lat_0)._Mglobal_capacity = 0;
(*_Lat_0)._Mglobals = NULL;
(*_Lat_0)._Mdecl._Mstruct_id = _Tcp1_Tstruct_Cnil;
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
_Lrow_2 = ((int32_t)(GP_VALUE(0, _Tcp1_Tindex_Fget_or_insert_4,&_Tcp1_Ginclude_map, _Lstr_1, _Llen_0, _Tcp1_Ginclude_count)));
if(_Lrow_2 != -1) {
_Tcp1_Tinclude ret_12_19 = ((_Tcp1_Tinclude)(_Lrow_2));
return ret_12_19;
}
_Lrow_2 = _Tcp1_Ginclude_count++;
if(_Tcp1_Ginclude_capacity < _Tcp1_Ginclude_count) {
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Ginclude_capacity, _Tcp1_Ginclude_count);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Ginclude_lengths, _Tcp1_Ginclude_capacity);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Ginclude_paths, _Tcp1_Ginclude_capacity);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gdependencies, _Tcp1_Ginclude_capacity);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gpending, _Tcp1_Ginclude_capacity);
}
_Tcp1_Ginclude_lengths[_Lrow_2] = _Llen_0;
_Tcp1_Ginclude_paths[_Lrow_2] = _Lstr_1;
_Tcp1_Tinclude ret_23_4 = ((_Tcp1_Tinclude)(_Lrow_2));
return ret_23_4;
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
_Tcp1_Gpending[_Tcp1_Gpending_count++] = _Lpath_0;
}
void _Tcp1_Fresolve_inputs_0() {
uint32_t _Lprefetched_0;
uint32_t _Lnext_1;
_Tcp1_Ttemplate_inst _Linst_2;
_Lprefetched_0 = ((uint32_t)(((uint32_t)(0))));
_Lnext_1 = ((uint32_t)(((uint32_t)(0))));
_Linst_2 = ((_Tcp1_Ttemplate_inst)(((_Tcp1_Ttemplate_inst)(0))));
while(1) {
_Tcp1_Ttemplate_inst _Lstop_6;
while(_Lnext_1 < _Tcp1_Gpending_count) {
_Tcp1_Tinclude _Lpath_5;
if(((_Lnext_1 == _Lprefetched_0) && !_Tcp1_Gemit_cm1)) {
uint32_t _Lstop_prefetch_3;
_Lstop_prefetch_3 = ((uint32_t)(_Tcp1_Gpending_count));
if((_Lstop_prefetch_3 - _Lnext_1) > 64) {
_Lstop_prefetch_3 = (_Lnext_1 + 64);
}
while(_Lprefetched_0 < _Lstop_prefetch_3) {
_Tcp1_Tinclude _Lpending_path_4;
_Lpending_path_4 = ((_Tcp1_Tinclude)(_Tcp1_Gpending[_Lprefetched_0]));
gp_server_prefetch(_Tcp1_Tinclude_Fstr_1(_Lpending_path_4), _Tcp1_Gdependencies[_Lpending_path_4]._Mrequired, _Lprefetched_0 == _Lnext_1);
_Lprefetched_0++;
continue_2:;
}
break_2:;
}
_Lpath_5 = ((_Tcp1_Tinclude)(_Tcp1_Gpending[_Lnext_1++]));
GP_TRY((void)0, _Tcp1_Fread_4,_Tcp1_Tinclude_Fstr_1(_Lpath_5), _Tcp1_Tinclude_Flen_1(_Lpath_5), false, _Tcp1_Gdependencies[_Lpath_5]._Mrequired);
continue_1:;
}
break_1:;
_Lstop_6 = ((_Tcp1_Ttemplate_inst)(_Tcp1_Ginstance_count));
if(_Linst_2 == _Lstop_6) {
goto break_0;
}
while(_Linst_2 < _Lstop_6) {
struct _Tcp1_Ttemplate_inst_data* _Linstance_7;
uint32_t _Lrow_8;
_Linstance_7 = ((struct _Tcp1_Ttemplate_inst_data*)((&_Tcp1_Gtemplate_instances[_Linst_2++])));
_Lrow_8 = ((uint32_t)(((uint32_t)(0))));
if(_Tcp1_Gdefinitions._Mcount != 0) {
uint32_t _Lpos_9;
_Lpos_9 = ((uint32_t)(_Tcp1_Fdefinition_slot_3((*_Linstance_7)._Mat, (*_Linstance_7)._Mname, _Tcp1_Fname_hash_2((*_Linstance_7)._Mat, (*_Linstance_7)._Mname))));
_Lrow_8 = _Tcp1_Gdefinitions._Mslots[_Lpos_9]._Mrow;
}
if(_Lrow_8 == 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
gp_location(_Tcp1_Tfile_Fpath_1((*_Linstance_7)._Mfile), (*_Linstance_7)._Mrow, (*_Linstance_7)._Mcol);
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "Cannot find a definition for template '", 39u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Linstance_7)._Mname, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "'\012", 2u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
GP_RETURN((void)0, gp_reject,);
}
GP_TRY((void)0, _Tcp1_Fexpand_2,&_Tcp1_Gtemplates[(_Lrow_8 - 1)], _Linstance_7);
continue_3:;
}
break_3:;
continue_0:;
}
break_0:;
}
void _Tcp1_Finitialize_operators_0() {
_Tcp1_Tfunc _Lindex_0;
_Lindex_0 = ((_Tcp1_Tfunc)(((_Tcp1_Tfunc)(0))));
for(int i = _Tcp1_Gfunction_count; i > 0; ) {
i --;
struct _Tcp1_Tdecl_func* _Ldeclaration_1;
_Ldeclaration_1 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lindex_0)));
if((*_Ldeclaration_1)._Mreceiver_index != -1) {
GP_TRY((void)0, _Tcp1_Fvalidate_receiver_1,_Ldeclaration_1);
}
continue_0:;
_Lindex_0++;
}
break_0:;
if(_Tcp1_Gentry_point != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf_2;
_Lf_2 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Tcp1_Gentry_point)));
(*_Lf_2)._Mreal_name = GP_VALUE((void)0, _Tcp1_Fid_add_2,4, "main");
(*_Lf_2)._Mflags |= _Tcp1_Tfunc_flags_Creal_name;
}
_Tcp1_Gid_add = GP_VALUE((void)0, _Tcp1_Fid_add_2,3, "add");
_Tcp1_Gid_sub = GP_VALUE((void)0, _Tcp1_Fid_add_2,3, "sub");
_Tcp1_Gid_mul = GP_VALUE((void)0, _Tcp1_Fid_add_2,3, "mul");
_Tcp1_Gid_div = GP_VALUE((void)0, _Tcp1_Fid_add_2,3, "div");
_Tcp1_Gid_eq = GP_VALUE((void)0, _Tcp1_Fid_add_2,2, "eq");
_Tcp1_Gid_ne = GP_VALUE((void)0, _Tcp1_Fid_add_2,2, "ne");
_Tcp1_Gid_gt = GP_VALUE((void)0, _Tcp1_Fid_add_2,2, "gt");
_Tcp1_Gid_ge = GP_VALUE((void)0, _Tcp1_Fid_add_2,2, "ge");
_Tcp1_Gid_lt = GP_VALUE((void)0, _Tcp1_Fid_add_2,2, "lt");
_Tcp1_Gid_le = GP_VALUE((void)0, _Tcp1_Fid_add_2,2, "le");
_Tcp1_Gid_and = GP_VALUE((void)0, _Tcp1_Fid_add_2,3, "and");
_Tcp1_Gid_or = GP_VALUE((void)0, _Tcp1_Fid_add_2,2, "or");
}
void _Tcp1_Fanalyze_1(bool _Lprocess_all_0) {
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gscheduled_functions, (((int32_t)(_Tcp1_Gfunction_count)) + 7) >> 3);
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gemitted_prototypes, ((int32_t)(_Tcp1_Gfunction_count)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gemitted_bodies, ((int32_t)(_Tcp1_Gfunction_count)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gseen_includes, (_Tcp1_Ginclude_count + 7) >> 3);
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gemitted_includes, _Tcp1_Ginclude_count);
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gseen_constants, (((int32_t)(_Tcp1_Gconstant_count)) + 7) >> 3);
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gemitted_constants, ((int32_t)(_Tcp1_Gconstant_count)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gseen_globals, (((int32_t)(_Tcp1_Gglobal_count)) + 7) >> 3);
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gemitted_globals, ((int32_t)(_Tcp1_Gglobal_count)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gseen_enums, (((int32_t)(_Tcp1_Genum_count)) + 7) >> 3);
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gemitted_enums, ((int32_t)(_Tcp1_Genum_count)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gseen_structs, (((int32_t)(_Tcp1_Gstruct_count)) + 7) >> 3);
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gemitted_structs, ((int32_t)(_Tcp1_Gstruct_count)));
_Tcp1_Gqueue_head = _Tcp1_Tfunc_Cnil;
_Tcp1_Gqueue_tail = _Tcp1_Tfunc_Cnil;
_Tcp1_Tfunc _Lindex_1;
_Lindex_1 = ((_Tcp1_Tfunc)(((_Tcp1_Tfunc)(0))));
for(int i = _Tcp1_Gfunction_count; i > 0; ) {
i --;
if((*_Tcp1_Tfunc_Fptr_1(_Lindex_1))._Moverload != _Tcp1_Toverload_Cnil) {
GP_TRY((void)0, _Tcp1_Fregister_operator_1,_Lindex_1);
}
continue_0:;
_Lindex_1++;
}
break_0:;
if((!_Lprocess_all_0 && (_Tcp1_Gentry_point != _Tcp1_Tfunc_Cnil))) {
if(!GP_VALUE((void)0, _Tcp1_Tfunc_Fprocess_later_1,_Tcp1_Gentry_point)) {
GP_RETURN((void)0, gp_reject,);
}
}
_Tcp1_Tfunc _Lindex_2;
_Lindex_2 = ((_Tcp1_Tfunc)(((_Tcp1_Tfunc)(0))));
for(int i = _Tcp1_Gfunction_count; i > 0; ) {
i --;
if((_Lprocess_all_0 || (((*_Tcp1_Tfunc_Fptr_1(_Lindex_2))._Mflags & _Tcp1_Tfunc_flags_Cprocess) != _Tcp1_Tfunc_flags_C0))) {
if(!GP_VALUE((void)0, _Tcp1_Tfunc_Fprocess_later_1,_Lindex_2)) {
GP_RETURN((void)0, gp_reject,);
}
}
continue_1:;
_Lindex_2++;
}
break_1:;
while(_Tcp1_Gqueue_head != _Tcp1_Tfunc_Cnil) {
_Tcp1_Tfunc _Lindex_3;
_Lindex_3 = ((_Tcp1_Tfunc)(_Tcp1_Gqueue_head));
_Tcp1_Gqueue_head = _Tcp1_Tfunc_Cnil;
_Tcp1_Gqueue_tail = _Tcp1_Tfunc_Cnil;
while(_Lindex_3 != _Tcp1_Tfunc_Cnil) {
if(!GP_VALUE((void)0, _Tcp1_Tfunc_Fprocess_now_1,_Lindex_3)) {
GP_RETURN((void)0, gp_reject,);
}
_Lindex_3 = (*_Tcp1_Tfunc_Fptr_1(_Lindex_3))._Mnext_in_queue;
continue_3:;
}
break_3:;
continue_2:;
}
break_2:;
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_prototype_count; i > 0; ) {
i --;
_Tcp1_Tfunc _Lfunction_id_5;
struct _Tcp1_Tdecl_func* _Lfunction_6;
_Lfunction_id_5 = ((_Tcp1_Tfunc)(_Tcp1_Gemitted_prototypes[_Li_4]));
_Lfunction_6 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_5)));
if(((*_Lfunction_6)._Mflags & _Tcp1_Tfunc_flags_Cno_decl) != _Tcp1_Tfunc_flags_C0) {
goto continue_4;
}
if(((*_Lfunction_6)._Mflags & _Tcp1_Tfunc_flags_Cdecl) != _Tcp1_Tfunc_flags_C0) {
goto continue_4;
}
_Tcp1_Gcurrent_function = _Lfunction_6;
_Tcp1_Tlvar _Ll_7;
_Ll_7 = ((_Tcp1_Tlvar)(((_Tcp1_Tlvar)(0))));
for(int i = (*_Lfunction_6)._Mlocal_count; i > 0; ) {
i --;
if(!GP_VALUE((void)0, _Tcp1_Tlvar_Fprocess_1,_Ll_7)) {
GP_RETURN((void)0, gp_reject,);
}
continue_5:;
_Ll_7++;
}
break_5:;
continue_4:;
_Li_4++;
}
break_4:;
}
void _Tcp1_Femit_program_3(bool _Lwatermark_0, char* _Lcomment_for_func_1, char* _Lkeyword_for_gvar_2) {
int32_t _Lcomment_for_func_len_3;
int32_t _Lkeyword_for_gvar_len_4;
_Lcomment_for_func_len_3 = ((int32_t)(0));
_Lkeyword_for_gvar_len_4 = ((int32_t)(0));
if(_Lcomment_for_func_1 != NULL) {
_Lcomment_for_func_len_3 = strlen(_Lcomment_for_func_1);
}
if(_Lkeyword_for_gvar_2 != NULL) {
_Lkeyword_for_gvar_len_4 = strlen(_Lkeyword_for_gvar_2);
}
_Tcp1_Goutput_cap = 8192;
GP_TRY((void)0, _Tlibc_Fmalloc_arr_2,output_data, _Tcp1_Goutput_cap);
if(_Lwatermark_0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "// Generated by Cp1\012", 20u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
}
GP_TRY((void)0, _Tcp1_Fcollect_includes_0,);
GP_TRY((void)0, _Tcp1_Femit_includes_0,);
GP_TRY((void)0, _Tcp1_Femit_constants_0,);
GP_TRY((void)0, _Tcp1_Femit_types_0,);
GP_TRY((void)0, _Tcp1_Femit_globals_2,_Lkeyword_for_gvar_2, _Lkeyword_for_gvar_len_4);
GP_TRY((void)0, _Tcp1_Femit_prototypes_2,_Lcomment_for_func_1, _Lcomment_for_func_len_3);
GP_TRY((void)0, _Tcp1_Femit_bodies_2,_Lcomment_for_func_1, _Lcomment_for_func_len_3);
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
void _Tcp1_Fgrow_2(int32_t* _Lcapacity_0, int32_t _Lcount_1) {
(*_Lcapacity_0) = GP_VALUE((void)0, _Tcp1_Fgrow_1,_Lcount_1);
}
static inline char* _Tcp1_Tinclude_Fstr_1(_Tcp1_Tinclude _Lpath_0) {
char* ret_80_7 = _Tcp1_Ginclude_paths[_Lpath_0];
return ret_80_7;
}
static inline uint8_t _Tcp1_Tinclude_Flen_1(_Tcp1_Tinclude _Lpath_0) {
uint8_t ret_83_7 = _Tcp1_Ginclude_lengths[_Lpath_0];
return ret_83_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(char _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_char* _Lf_2) {
(*_Lf_2)._Mchar = _Lc_0;
(*_Lfmt_1)._Mcap += 1;
}
void _Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Tcp1_Tinclude _Lpath_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lformat_2) {
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(_Lfmt_1, _Tcp1_Tinclude_Fstr_1(_Lpath_0), _Tcp1_Tinclude_Flen_1(_Lpath_0), _Lformat_2);
}
static inline void _Tlibcp1_Tfmt_Tf_char_Ff_2(struct _Tlibcp1_Tfmt_Tf_char* _Lf_0, struct _Tlibcp1_Tfmt* _Lfmt_1) {
(*_Lfmt_1)._Mptr[(*_Lfmt_1)._Mlen++] = (*_Lf_0)._Mchar;
}
static inline char* _Tcp1_Tfile_Fpath_1(_Tcp1_Tfile _Lfile_id_0) {
char* ret_12_7 = (*_Tcp1_Tfile_Fptr_1(_Lfile_id_0))._Mpath;
return ret_12_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Tcp1_Tfile _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lformat_2) {
struct _Tcp1_Tfile_data* _Lptr_3;
_Lptr_3 = ((struct _Tcp1_Tfile_data*)(_Tcp1_Tfile_Fptr_1(_Lid_0)));
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(_Lfmt_1, (*_Lptr_3)._Mpath, (*_Lptr_3)._Mpath_len, _Lformat_2);
}
void _Tcp1_Fread_4(char* _Lsource_path_0, uint16_t _Lpath_length_1, bool _Lcopy_path_2, bool _Lrequire_3) {
union _Tcp1_Trdr _Limage_4 = {0};
uint32_t _Lchecksum_5;
_Tcp1_Tfile _Lfile_id_6;
struct _Tcp1_Tfile_data* _Lfile_7;
union _Tcp1_Trdr _Lreader_9 = {0};
_Limage_4._Mref = GP_VALUE((void)0, gp_load_unit,_Lsource_path_0, _Lrequire_3, &_Lchecksum_5);
_Lfile_id_6 = ((_Tcp1_Tfile)(_Tcp1_Gfile_count++));
if(_Tcp1_Gfile_capacity <= _Tcp1_Gfile_count) {
_Tcp1_Gfile_capacity = ((_Tcp1_Tfile)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gfile_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gfiles, ((int32_t)(_Tcp1_Gfile_capacity)));
}
_Lfile_7 = ((struct _Tcp1_Tfile_data*)((&_Tcp1_Gfiles[_Lfile_id_6])));
if(_Lcopy_path_2) {
char* _Lpath_8 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Lpath_8, _Lpath_length_1 + 1);
memcpy(_Lpath_8, _Lsource_path_0, _Lpath_length_1);
_Lpath_8[_Lpath_length_1] = '\000';
(*_Lfile_7)._Mpath = _Lpath_8;
} else {
(*_Lfile_7)._Mpath = _Lsource_path_0;
}
(*_Lfile_7)._Mpath_len = _Lpath_length_1;
(*_Lfile_7)._Mdata = _Limage_4._Mref;
(*_Lfile_7)._Mimage_checksum = _Lchecksum_5;
(*_Lfile_7)._Mcrc32c = crc32c(0, _Lsource_path_0, _Lpath_length_1);
_Lreader_9._Mref = _Limage_4._Mref;
GP_TRY((void)0, _Tcp1_Fread_identifiers_2,&_Lreader_9, _Lfile_7);
GP_TRY((void)0, _Tcp1_Fread_includes_1,&_Lreader_9);
GP_TRY((void)0, _Tcp1_Fread_scopes_2,&_Lreader_9, _Lfile_7);
GP_TRY((void)0, _Tcp1_Fread_constants_3,&_Lreader_9, _Lfile_7, _Lfile_id_6);
GP_TRY((void)0, _Tcp1_Fread_globals_2,&_Lreader_9, _Lfile_id_6);
GP_TRY((void)0, _Tcp1_Fread_enums_2,&_Lreader_9, _Lfile_id_6);
GP_TRY((void)0, _Tcp1_Fread_structs_2,&_Lreader_9, _Lfile_id_6);
GP_TRY((void)0, _Tcp1_Fread_functions_3,&_Lreader_9, _Lfile_id_6, _Limage_4._Mpos);
GP_TRY((void)0, _Tcp1_Fread_dependencies_3,&_Lreader_9, _Lfile_id_6, _Lrequire_3);
(*_Lfile_7)._Mimage_size = (_Lreader_9._Mpos - _Limage_4._Mpos);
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
uint32_t _Tcp1_Fname_hash_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1) {
uint32_t ret_102_4 = (((uint32_t)(_Lscope_0)) * 16777619) ^ (((uint32_t)(_Lname_1)) * 16777633);
return ret_102_4;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Tcp1_Tid _Lid_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lformat_2) {
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(_Lfmt_1, _Tcp1_Tid_Fstr_1(_Lid_0), _Tcp1_Tid_Flen_1(_Lid_0), _Lformat_2);
}
void _Tcp1_Fexpand_2(struct _Tcp1_Ttemplate_code_data* _Ltemplate_0, struct _Tcp1_Ttemplate_inst_data* _Linstance_1) {
uint32_t _Lcontext_2;
_Lcontext_2 = ((uint32_t)(((uint32_t)(0))));
if(((*_Ltemplate_0)._Mwith_reflection && !(*_Ltemplate_0)._Mno_cache)) {
_Lcontext_2 = _Tcp1_Freflection_context_0();
}
_Lcontext_2 = crc32c(_Lcontext_2, _Tcp1_Gdefinition_lengths, _Tcp1_Gdefinition_count * sizeof(uint16_t));
if((*_Ltemplate_0)._Mbackend == _Tcp1_Ttemplate_backend_Ccompiled) {
_Lcontext_2 = crc32c(_Lcontext_2, "@compile", 8u);
}
if(GP_VALUE((void)0, gp_meta_begin,_Tcp1_Tfile_Fpath_1((*_Ltemplate_0)._Mfile), _Tcp1_Tid_Fstr_1((*_Ltemplate_0)._Mname), (*_Ltemplate_0)._Mrow, (*_Linstance_1)._Marg_crc32c, (*_Ltemplate_0)._Mcode_crc32c, _Lcontext_2, (*_Ltemplate_0)._Mbackend == _Tcp1_Ttemplate_backend_Cjs, (*_Ltemplate_0)._Mno_cache, (*_Linstance_1)._Mrequire)) {
return;
}
_Tcp1_Gscript_length = 0;
if(_Tcp1_Gscript_capacity == 0) {
_Tcp1_Gscript_capacity = 4096;
GP_TRY((void)0, _Tlibc_Fmalloc_arr_2,_Tcp1_Gscript_buffer, _Tcp1_Gscript_capacity);
}
GP_TRY((void)0, _Tcp1_Femit_lines_2,_Ltemplate_0, true);
if((*_Ltemplate_0)._Mbackend == _Tcp1_Ttemplate_backend_Cjs) {
GP_TRY((void)0, _Tcp1_Fexpand_js_2,_Ltemplate_0, _Linstance_1);
} else {
GP_TRY((void)0, _Tcp1_Fexpand_native_2,_Ltemplate_0, _Linstance_1);
}
}
static inline struct _Tcp1_Tdecl_func* _Tcp1_Tfunc_Fptr_1(_Tcp1_Tfunc _Lfunction_0) {
struct _Tcp1_Tdecl_func* ret_12_7 = _Tcp1_Gfunction_list[_Lfunction_0];
return ret_12_7;
}
void _Tcp1_Fvalidate_receiver_1(struct _Tcp1_Tdecl_func* _Lmethod_0) {
struct _Tcp1_Tat_data* _Lowner_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Lowner_1 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lmethod_0)._Mat)));
if((*_Lowner_1)._Mtype == _Tcp1_Tname_type_Cbasic) {
return;
}
if((*_Lowner_1)._Mtype == _Tcp1_Tname_type_Cstruct_enum) {
if((((*_Lowner_1)._Mdef == _Tcp1_Tat_def_Cstruct) || ((*_Lowner_1)._Mdef == _Tcp1_Tat_def_Cenum))) {
return;
}
if((*_Lowner_1)._Mdecl._Menum_id == _Tcp1_Tenum_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lmethod_0)._Mfile, &_L_12, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_0)._Mbegin_row, &_L_12, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_12, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_0)._Mbegin_col, &_L_12, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ": Method '", 10u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lmethod_0)._Mdecl._Mname, &_L_12, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "' uses 'this' on ", 17u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lowner_1)._Mname._Mid, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, " which is not defined\012", 22u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_12);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_12);
GP_RETURN((void)0, gp_reject,);
}
}
_Tlibcp1_Fstdout_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lmethod_0)._Mfile, &_L_21, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_21, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_0)._Mbegin_row, &_L_21, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_21, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_0)._Mbegin_col, &_L_21, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, ": Method '", 10u, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lmethod_0)._Mdecl._Mname, &_L_21, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "' uses 'this' on a type that's not a struct or enum\012", 52u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_21);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_21);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_15, &_L_21);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_16, &_L_21);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_17, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_21);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Tid _Tcp1_Fid_add_2(uint8_t _Lid_len_0, char* _Lid_str_1) {
int32_t _Lfound_2;
int32_t _Lidentifier_3;
_Lfound_2 = ((int32_t)(GP_VALUE(0, _Tcp1_Tindex_Fget_or_insert_4,&_Tcp1_Gidentifier_index, _Lid_str_1, _Lid_len_0, _Tcp1_Gidentifier_count)));
if(_Lfound_2 != -1) {
int32_t ret_36_21 = _Lfound_2;
return ret_36_21;
}
_Lidentifier_3 = ((int32_t)(_Tcp1_Gidentifier_count++));
if(_Tcp1_Gidentifier_capacity <= _Tcp1_Gidentifier_count) {
GP_TRY(0, _Tcp1_Fgrow_2,&_Tcp1_Gidentifier_capacity, _Tcp1_Gidentifier_count);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gidentifier_lengths, _Tcp1_Gidentifier_capacity);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gidentifier_text, _Tcp1_Gidentifier_capacity);
GP_TRY(0, _Tcp1_Fresize_array_2,_Tcp1_Gc_identifiers, _Tcp1_Gidentifier_capacity);
}
_Tcp1_Gidentifier_lengths[_Lidentifier_3] = _Lid_len_0;
_Tcp1_Gidentifier_text[_Lidentifier_3] = _Lid_str_1;
int32_t ret_46_4 = _Lidentifier_3;
return ret_46_4;
}
void _Tcp1_Fregister_operator_1(_Tcp1_Tfunc _Lindex_0) {
struct _Tcp1_Tdecl_func* _Lmethod_1;
_Tcp1_Toverload _Lkind_2;
struct _Tcp1_Tat_data* _Lowner_3;
char* _Lattribute_4;
int32_t _Lparameters_16;
bool _Lreceiver_17;
struct _Tcp1_Tenum_data* _Lenumeration_49;
_Tcp1_Tfunc _Lprevious_50;
_Lmethod_1 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lindex_0)));
_Lkind_2 = ((_Tcp1_Toverload)((*_Lmethod_1)._Moverload));
_Lowner_3 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lmethod_1)._Mat)));
_Lattribute_4 = ((char*)(_Tcp1_Toverload_Fattribute_1(_Lkind_2)));
if((*_Lowner_3)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lmethod_1)._Mfile, &_L_15, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_15, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_1)._Mbegin_row, &_L_15, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_15, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_1)._Mbegin_col, &_L_15, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, ": ", 2u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lattribute_4, &_L_15, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, " requires an enum. Declare '", 28u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lmethod_1)._Mdecl._Mname, &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "' inside the enum.\012", 19u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_15);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_8, &_L_15);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_9, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_15);
GP_RETURN((void)0, gp_reject,);
}
_Lparameters_16 = ((int32_t)(3));
_Lreceiver_17 = ((bool)(true));
switch(_Lkind_2) {
case _Tcp1_Toverload_Cget:;
_Lparameters_16 = 1;
_Lreceiver_17 = false;
break;
case _Tcp1_Toverload_Cset:;
_Lparameters_16 = 4;
break;
case _Tcp1_Toverload_Cif_begin:;
_Lparameters_16 = 2;
break;
case _Tcp1_Toverload_Cif_else:;
_Lparameters_16 = 1;
_Lreceiver_17 = false;
break;
case _Tcp1_Toverload_Cif_end:;
_Lparameters_16 = 0;
_Lreceiver_17 = false;
break;
case _Tcp1_Toverload_Cstatement:;
_Lparameters_16 = 1;
break;
}
if((_Lreceiver_17 && ((*_Lmethod_1)._Mreceiver_index == -1))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Tlibcp1_Fstdout_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lmethod_1)._Mfile, &_L_28, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_28, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_1)._Mbegin_row, &_L_28, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_28, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_1)._Mbegin_col, &_L_28, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ": ", 2u, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lattribute_4, &_L_28, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, " requires a method. Add a 'this' parameter to '", 47u, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lmethod_1)._Mdecl._Mname, &_L_28, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, "'.\012", 3u, &_L_27);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_28);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_19, &_L_28);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_20, &_L_28);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_21, &_L_28);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_22, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_28);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_28);
GP_RETURN((void)0, gp_reject,);
}
if((_Lreceiver_17 && (_Lkind_2 != _Tcp1_Toverload_Cstatement) && ((*_Lmethod_1)._Mreceiver_index != 0))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Tlibcp1_Fstdout_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lmethod_1)._Mfile, &_L_39, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_39, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_1)._Mbegin_row, &_L_39, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_39, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_1)._Mbegin_col, &_L_39, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, ": ", 2u, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lattribute_4, &_L_39, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, " requires 'this' as the first parameter of '", 44u, &_L_36);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lmethod_1)._Mdecl._Mname, &_L_39, &_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, "'.\012", 3u, &_L_38);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_39);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_30, &_L_39);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_31, &_L_39);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_32, &_L_39);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_33, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_37, &_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_39);
GP_RETURN((void)0, gp_reject,);
}
if((((*_Lmethod_1)._Mparameter_count != _Lparameters_16) || ((*_Lmethod_1)._Mgroup_count != 1))) {
GP_TRY((void)0, _Tcp1_Foverload_arity_3,_Lmethod_1, _Lattribute_4, _Lparameters_16);
GP_RETURN((void)0, gp_reject,);
}
if(!GP_VALUE((void)0, _Tcp1_Tfunc_Fprocess_later_1,_Lindex_0)) {
GP_RETURN((void)0, gp_reject,);
}
if(((_Lkind_2 == _Tcp1_Toverload_Cget) && ((*_Lmethod_1)._Mdecl._Mtype != (*_Lmethod_1)._Mat))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_43 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_45 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_47 = {0};
struct _Tlibcp1_Tfmt _L_48 = {0};
_Tlibcp1_Fstdout_1(&_L_48);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lmethod_1)._Mfile, &_L_48, &_L_40);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_48, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_1)._Mbegin_row, &_L_48, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_48, &_L_43);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_1)._Mbegin_col, &_L_48, &_L_44);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_48, ": @overload-get must return its enclosing enum '", 48u, &_L_45);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lowner_3)._Mname._Mid, &_L_48, &_L_46);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_48, "'.\012", 3u, &_L_47);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_48);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_48);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_41, &_L_48);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_42, &_L_48);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_43, &_L_48);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_44, &_L_48);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_45, &_L_48);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_46, &_L_48);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_47, &_L_48);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_48);
GP_RETURN((void)0, gp_reject,);
}
_Lenumeration_49 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lowner_3)._Mdecl._Menum_id)));
_Lprevious_50 = ((_Tcp1_Tfunc)((*_Lenumeration_49)._Moverloads[_Lkind_2]));
if(((_Lkind_2 >= _Tcp1_Toverload_Cif_begin) && (_Lprevious_50 != _Tcp1_Tfunc_Cnil))) {
struct _Tcp1_Tdecl_func* _Lfirst_51;
struct _Tlibcp1_Tfmt_Tf_cstr _L_52 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_53 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_54 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_55 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_56 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_57 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_58 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_59 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_60 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_61 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_62 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_63 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_64 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_65 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_66 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_67 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_68 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_69 = {0};
struct _Tlibcp1_Tfmt _L_70 = {0};
_Lfirst_51 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lprevious_50)));
_Tlibcp1_Fstdout_1(&_L_70);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lmethod_1)._Mfile, &_L_70, &_L_52);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_70, &_L_53);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_1)._Mbegin_row, &_L_70, &_L_54);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_70, &_L_55);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lmethod_1)._Mbegin_col, &_L_70, &_L_56);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_70, ": Duplicate ", 12u, &_L_57);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lattribute_4, &_L_70, &_L_58);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_70, " on '", 5u, &_L_59);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lmethod_1)._Mdecl._Mname, &_L_70, &_L_60);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_70, "'. Already defined by '", 23u, &_L_61);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfirst_51)._Mdecl._Mname, &_L_70, &_L_62);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_70, "' at ", 5u, &_L_63);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfirst_51)._Mfile, &_L_70, &_L_64);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_70, &_L_65);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_51)._Mbegin_row, &_L_70, &_L_66);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_70, &_L_67);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_51)._Mbegin_col, &_L_70, &_L_68);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_70, "\012", 1u, &_L_69);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_52, &_L_70);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_53, &_L_70);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_54, &_L_70);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_55, &_L_70);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_56, &_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_57, &_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_58, &_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_59, &_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_60, &_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_61, &_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_62, &_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_63, &_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_64, &_L_70);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_65, &_L_70);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_66, &_L_70);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_67, &_L_70);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_68, &_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_69, &_L_70);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_70);
GP_RETURN((void)0, gp_reject,);
}
(*_Lmethod_1)._Mprevious_operator = _Lprevious_50;
(*_Lenumeration_49)._Moverloads[_Lkind_2] = _Lindex_0;
}
bool _Tcp1_Tfunc_Fprocess_later_1(_Tcp1_Tfunc _Lfunction_id_0) {
struct _Tcp1_Tdecl_func* _Lfunction_1;
struct _Tcp1_Tdecl_func* _Lcaller_2;
_Tcp1_Tat _Lscope_3;
_Tcp1_Tfile _Lsource_4;
uint32_t _Lrow_5;
uint32_t _Lcolumn_6;
if(!_Tcp1_Fmark_first_2(_Tcp1_Gscheduled_functions, ((uint32_t)(_Lfunction_id_0)))) {
bool ret_97_65 = true;
return ret_97_65;
}
_Lfunction_1 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_0)));
_Lcaller_2 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gcurrent_function));
_Tcp1_Gcurrent_function = _Lfunction_1;
_Lscope_3 = ((_Tcp1_Tat)((*_Lfunction_1)._Mat));
_Lsource_4 = ((_Tcp1_Tfile)((*_Lfunction_1)._Mfile));
_Lrow_5 = ((uint32_t)((*_Lfunction_1)._Mbegin_row));
_Lcolumn_6 = ((uint32_t)((*_Lfunction_1)._Mbegin_col));
int32_t _Lj_7;
_Lj_7 = ((int32_t)(0));
for(int i = (*_Lfunction_1)._Mparameter_count; i > 0; ) {
i --;
if(!GP_VALUE(0, _Tcp1_Tdecl_var_data_Fprocess_5,&(*_Lfunction_1)._Mparameters[_Lj_7]._Mdecl, _Lsource_4, (*_Lfunction_1)._Mparameters[_Lj_7]._Mrow, (*_Lfunction_1)._Mparameters[_Lj_7]._Mcol, _Lscope_3)) {
bool ret_107_13 = false;
return ret_107_13;
}
continue_0:;
_Lj_7++;
}
break_0:;
if((*_Lfunction_1)._Mdecl._Mtype != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lat_8;
(*_Lfunction_1)._Mdecl._Mtype = GP_VALUE(0, _Tcp1_Fat_validate_5,(*_Lfunction_1)._Mdecl._Mtype, _Lscope_3, _Lsource_4, _Lrow_5, _Lcolumn_6);
if((*_Lfunction_1)._Mdecl._Mtype == _Tcp1_Tat_Cnil) {
bool ret_113_13 = false;
return ret_113_13;
}
_Lat_8 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lfunction_1)._Mdecl._Mtype)));
if((((*_Lat_8)._Mtype != _Tcp1_Tname_type_Cbasic) && ((*_Lat_8)._Mdecl._Mstruct_id == _Tcp1_Tstruct_Cnil))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tlibcp1_Fstdout_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lsource_4, &_L_19, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_5, &_L_19, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_19, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcolumn_6, &_L_19, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ": Undefined return type '", 25u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_8)._Mname._Mid, &_L_19, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "' for function '", 16u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_1)._Mdecl._Mname, &_L_19, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "'. Check the spelling and imports.\012", 35u, &_L_18);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_19);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_19);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_19);
GP_RETURN(0, gp_reject,);
}
if(!GP_VALUE(0, _Tcp1_Tat_Ffinalize_5,(*_Lfunction_1)._Mdecl._Mtype, &(*_Lfunction_1)._Mdecl._Mtype_info, _Lsource_4, _Lrow_5, _Lcolumn_6)) {
bool ret_120_90 = false;
return ret_120_90;
}
}
_Tcp1_Gemitted_prototypes[_Tcp1_Gemitted_prototype_count++] = _Lfunction_id_0;
if(((*_Lfunction_1)._Mflags & _Tcp1_Tfunc_flags_Chas_body) != _Tcp1_Tfunc_flags_C0) {
(*_Lfunction_1)._Mnext_in_queue = _Tcp1_Tfunc_Cnil;
if(_Tcp1_Gqueue_head == _Tcp1_Tfunc_Cnil) {
_Tcp1_Gqueue_head = _Lfunction_id_0;
_Tcp1_Gqueue_tail = _Lfunction_id_0;
} else {
struct _Tcp1_Tdecl_func* _Ltail_20;
_Ltail_20 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Tcp1_Gqueue_tail)));
(*_Ltail_20)._Mnext_in_queue = _Lfunction_id_0;
_Tcp1_Gqueue_tail = _Lfunction_id_0;
}
}
if(((*_Lfunction_1)._Mflags & _Tcp1_Tfunc_flags_Cmeta_method) != _Tcp1_Tfunc_flags_C0) {
_Tcp1_Tid _Lsuffix_21;
_Tcp1_Tid _Lprefix_22;
_Lsuffix_21 = ((_Tcp1_Tid)((*_Lfunction_1)._Mmeta_method_end1));
_Lprefix_22 = ((_Tcp1_Tid)((*_Lfunction_1)._Mmeta_method_prefix1));
(*_Lfunction_1)._Mmeta_method_arr1 = GP_VALUE(0, _Tcp1_Fmeta_method_name_3,_Lprefix_22, "arr", 3);
(*_Lfunction_1)._Mmeta_method_cstr1 = GP_VALUE(0, _Tcp1_Fmeta_method_name_3,_Lprefix_22, "cstr", 4);
(*_Lfunction_1)._Mmeta_method_end1 = GP_VALUE(0, _Tcp1_Fmeta_method_name_3,_Lprefix_22, _Tcp1_Tid_Fstr_1(_Lsuffix_21), _Tcp1_Tid_Flen_1(_Lsuffix_21));
_Lprefix_22 = (*_Lfunction_1)._Mmeta_method_prefix2;
if(_Lprefix_22 != _Tcp1_Tid_Cnil) {
(*_Lfunction_1)._Mmeta_method_arr2 = GP_VALUE(0, _Tcp1_Fmeta_method_name_3,_Lprefix_22, "arr", 3);
(*_Lfunction_1)._Mmeta_method_cstr2 = GP_VALUE(0, _Tcp1_Fmeta_method_name_3,_Lprefix_22, "cstr", 4);
(*_Lfunction_1)._Mmeta_method_end2 = GP_VALUE(0, _Tcp1_Fmeta_method_name_3,_Lprefix_22, _Tcp1_Tid_Fstr_1(_Lsuffix_21), _Tcp1_Tid_Flen_1(_Lsuffix_21));
}
}
_Tcp1_Gcurrent_function = _Lcaller_2;
bool ret_148_7 = true;
return ret_148_7;
}
bool _Tcp1_Tfunc_Fprocess_now_1(_Tcp1_Tfunc _Lfunction_id_0) {
struct _Tcp1_Tdecl_func* _Lfunction_1;
union _Tcp1_Trdr _Lreader_2 = {0};
struct _Tcp1_Tfile_data* _Lfile_3;
struct _Tcp1_Tstmt* _Lstatement_4;
_Lfunction_1 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_0)));
_Tcp1_Gcurrent_function = _Lfunction_1;
_Lfile_3 = ((struct _Tcp1_Tfile_data*)(_Tcp1_Tfile_Fptr_1((*_Lfunction_1)._Mfile)));
_Lreader_2._Mref = (*_Lfile_3)._Mdata;
_Tcp1_Gimage_identifiers = (*_Lfile_3)._Mimage_identifiers;
_Tcp1_Gimage_scopes = (*_Lfile_3)._Mimage_scopes;
_Tcp1_Gimage_constants = (*_Lfile_3)._Mimage_constants;
_Lreader_2._Mpos += (*_Lfunction_1)._Mbody_file_pos;
GP_TRY(0, _Tcp1_Tdecl_func_Flvars_rd_2,_Lfunction_1, &_Lreader_2);
GP_TRY(0, _Tcp1_Tstmt_space_Frd_3,&(*_Lfunction_1)._Mstmt_space, &_Lreader_2, NULL);
_Lstatement_4 = ((struct _Tcp1_Tstmt*)((*_Lfunction_1)._Mstmt_space._Mstmt_first));
while(_Lstatement_4 != NULL) {
if(!GP_VALUE(0, _Tcp1_Tstmt_Fprocess_1,_Lstatement_4)) {
bool ret_166_13 = false;
return ret_166_13;
}
_Lstatement_4 = (*_Lstatement_4)._Mstmt_next;
continue_0:;
}
break_0:;
if(((*_Lfunction_1)._Mflags & _Tcp1_Tfunc_flags_Cno_body) == _Tcp1_Tfunc_flags_C0) {
_Tcp1_Gemitted_bodies[_Tcp1_Gemitted_body_count++] = _Lfunction_id_0;
}
bool ret_174_7 = true;
return ret_174_7;
}
static inline bool _Tcp1_Tlvar_Fprocess_1(_Tcp1_Tlvar _Llocal_id_0) {
struct _Tcp1_Tlvar_data* _Llvar_1;
_Tcp1_Tat _Lscope_id_2;
_Llvar_1 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1(_Llocal_id_0)));
if(((*_Llvar_1)._Mflags & _Tcp1_Tlvar_flags_Cprocessed) != _Tcp1_Tlvar_flags_C0) {
bool ret_19_44 = true;
return ret_19_44;
}
(*_Llvar_1)._Mflags |= _Tcp1_Tlvar_flags_Cprocessed;
_Lscope_id_2 = ((_Tcp1_Tat)((*_Llvar_1)._Mdecl._Mtype));
if(_Lscope_id_2 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
if((*_Llvar_1)._Mdecl._Mname == _Tcp1_Ganonymous_name) {
bool ret_25_13 = true;
return ret_25_13;
}
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Tcp1_Gcurrent_function)._Mfile, &_L_11, &_L_3);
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
bool ret_28_10 = false;
return ret_28_10;
}
bool ret_30_7 = GP_VALUE(0, _Tcp1_Tdecl_var_data_Fprocess_5,&(*_Llvar_1)._Mdecl, (*_Tcp1_Gcurrent_function)._Mfile, (*_Llvar_1)._Mrow, (*_Llvar_1)._Mcol, (*_Tcp1_Gcurrent_function)._Mat);
return ret_30_7;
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
void _Tcp1_Fcollect_includes_0() {
int32_t _Li_0;
_Li_0 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_constant_count; i > 0; ) {
i --;
_Tcp1_Tcvar _Lconstant_id_1;
struct _Tcp1_Tcvar_data* _Lconstant_2;
_Lconstant_id_1 = ((_Tcp1_Tcvar)(_Tcp1_Gemitted_constants[_Li_0]));
_Lconstant_2 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lconstant_id_1)));
if((*_Lconstant_2)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Lconstant_2)._Minclude);
}
continue_0:;
_Li_0++;
}
break_0:;
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_enum_count; i > 0; ) {
i --;
_Tcp1_Tenum _Lenum_id_4;
struct _Tcp1_Tenum_data* _Lenumeration_5;
_Lenum_id_4 = ((_Tcp1_Tenum)(_Tcp1_Gemitted_enums[_Li_3]));
_Lenumeration_5 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1(_Lenum_id_4)));
if((*_Lenumeration_5)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Lenumeration_5)._Minclude);
}
continue_1:;
_Li_3++;
}
break_1:;
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_struct_count; i > 0; ) {
i --;
_Tcp1_Tstruct _Lrecord_id_7;
struct _Tcp1_Tstruct_data* _Lrecord_8;
_Lrecord_id_7 = ((_Tcp1_Tstruct)(_Tcp1_Gemitted_structs[_Li_6]));
_Lrecord_8 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1(_Lrecord_id_7)));
if((*_Lrecord_8)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Lrecord_8)._Minclude);
}
continue_2:;
_Li_6++;
}
break_2:;
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_global_count; i > 0; ) {
i --;
_Tcp1_Tgvar _Lvariable_id_10;
struct _Tcp1_Tdecl_gvar* _Lvariable_11;
_Lvariable_id_10 = ((_Tcp1_Tgvar)(_Tcp1_Gemitted_globals[_Li_9]));
_Lvariable_11 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1(_Lvariable_id_10)));
if((*_Lvariable_11)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Lvariable_11)._Minclude);
}
continue_3:;
_Li_9++;
}
break_3:;
int32_t _Li_12;
_Li_12 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_prototype_count; i > 0; ) {
i --;
_Tcp1_Tfunc _Lfunction_id_13;
struct _Tcp1_Tdecl_func* _Lfunction_14;
uint32_t _Lrow_15;
uint32_t _Lcol_16;
_Lfunction_id_13 = ((_Tcp1_Tfunc)(_Tcp1_Gemitted_prototypes[_Li_12]));
_Lfunction_14 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_13)));
_Lrow_15 = ((uint32_t)((*_Lfunction_14)._Mbegin_row));
_Lcol_16 = ((uint32_t)((*_Lfunction_14)._Mbegin_col));
if((*_Lfunction_14)._Mdecl._Mtype != _Tcp1_Tat_Cnil) {
GP_TRY((void)0, _Tcp1_Tat_Foutput_4,(*_Lfunction_14)._Mdecl._Mtype, (*_Lfunction_14)._Mfile, _Lrow_15, _Lcol_16);
}
int32_t _Lj_17;
_Lj_17 = ((int32_t)(0));
for(int i = (*_Lfunction_14)._Mparameter_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Tat_Foutput_4,(*_Lfunction_14)._Mparameters[_Lj_17]._Mdecl._Mtype, (*_Lfunction_14)._Mfile, _Lrow_15, _Lcol_16);
continue_5:;
_Lj_17++;
}
break_5:;
if((*_Lfunction_14)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Lfunction_14)._Minclude);
}
if(((*_Lfunction_14)._Mflags & _Tcp1_Tfunc_flags_Ccp1_name) != _Tcp1_Tfunc_flags_C0) {
struct _Tcp1_Tat_data* _Lat_18;
_Lat_18 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lfunction_14)._Mat)));
int32_t _Lj_19;
_Lj_19 = ((int32_t)(0));
for(int i = (*_Lat_18)._Mconstant_count; i > 0; ) {
i --;
_Tcp1_Tcvar _Lcvar_20;
_Lcvar_20 = ((_Tcp1_Tcvar)((*_Lat_18)._Mconstants[_Lj_19]));
if(((*_Tcp1_Tcvar_Fptr_1(_Lcvar_20))._Mflags & _Tcp1_Tcvar_flags_Cas_enum) != _Tcp1_Tcvar_flags_C0) {
GP_VALUE((void)0, _Tcp1_Tcvar_Fprocess_1,_Lcvar_20);
}
continue_6:;
_Lj_19++;
}
break_6:;
}
continue_4:;
_Li_12++;
}
break_4:;
}
void _Tcp1_Femit_includes_0() {
if(_Tcp1_Gemit_cm1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_0 = {0};
struct _Tlibcp1_Tfmt _L_1 = {0};
_Tcp1_Foutput_1(&_L_1);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_1, "#define true 1\012#define false 0\012#define NULL 0\012", 46u, &_L_0);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_1);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_0, &_L_1);
_Tlibcp1_Tfmt_Ff_output_1(&_L_1);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "#include <stdint.h>\012#include <stdbool.h>\012", 41u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "#include <stddef.h>\012", 20u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
}
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_include_count; i > 0; ) {
i --;
_Tcp1_Tinclude _Linc_7;
_Linc_7 = ((_Tcp1_Tinclude)(_Tcp1_Gemitted_includes[_Li_6]));
if(_Tcp1_Tinclude_Fstr_1(_Linc_7)[0] == '[') {
char* _Lstr_8;
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Lstr_8 = ((char*)((void*)(&_Tcp1_Tinclude_Fstr_1(_Linc_7)[1])));
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lstr_8, _Tcp1_Tinclude_Flen_1(_Linc_7) - 2, &_L_11, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tcp1_Foutput_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "#include ", 9u, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tinclude_1_2(_Linc_7, &_L_15, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_15, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_15);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_output_1(&_L_15);
}
continue_0:;
_Li_6++;
}
break_0:;
}
void _Tcp1_Femit_constants_0() {
int32_t _Li_0;
_Li_0 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_constant_count; i > 0; ) {
i --;
_Tcp1_Tcvar _Lconstant_id_1;
struct _Tcp1_Tcvar_data* _Lconstant_2;
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_21 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
_Lconstant_id_1 = ((_Tcp1_Tcvar)(_Tcp1_Gemitted_constants[_Li_0]));
_Lconstant_2 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lconstant_id_1)));
if(((*_Lconstant_2)._Mdecl._Mflags & _Tcp1_Tvar_flags_Cno_decl) != _Tcp1_Tvar_flags_C0) {
goto continue_0;
}
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "#define ", 8u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
GP_TRY((void)0, _Tcp1_Tcvar_Fwrite_1,_Lconstant_id_1);
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
if(((*_Lconstant_2)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_8, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Lconstant_2)._Mexpr_set);
_Tcp1_Foutput_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(')', &_L_10, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_output_1(&_L_10);
} else if((*_Lconstant_2)._Mlast_cvar != _Tcp1_Tcvar_Cnil) {
if(((*_Tcp1_Tcvar_Fptr_1((*_Lconstant_2)._Mlast_cvar))._Mflags & _Tcp1_Tcvar_flags_Cdont_count) != _Tcp1_Tcvar_flags_C0) {
GP_TRY((void)0, _Tcp1_Tcvar_Fwrite_1,(*_Lconstant_2)._Mlast_cvar);
} else {
int32_t _Lplus_11;
struct _Tlibcp1_Tfmt_Tf_char _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Lplus_11 = ((int32_t)(1));
while(1) {
struct _Tcp1_Tcvar_data* _Lc2_12;
_Lc2_12 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1((*_Lconstant_2)._Mlast_cvar)));
if(((*_Lc2_12)._Mdecl._Mflags & _Tcp1_Tvar_flags_Cno_decl) != _Tcp1_Tvar_flags_C0) {
goto break_1;
}
if(((*_Lc2_12)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0) {
goto break_1;
}
if((*_Lc2_12)._Mlast_cvar != _Tcp1_Tcvar_Cnil) {
if(((*_Tcp1_Tcvar_Fptr_1((*_Lc2_12)._Mlast_cvar))._Mflags & _Tcp1_Tcvar_flags_Cdont_count) != _Tcp1_Tcvar_flags_C0) {
_Lconstant_2 = _Lc2_12;
goto continue_1;
}
} else {
goto break_1;
}
_Lplus_11++;
_Lconstant_2 = _Lc2_12;
continue_1:;
}
break_1:;
_Tcp1_Foutput_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_14, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_output_1(&_L_14);
GP_TRY((void)0, _Tcp1_Tcvar_Fwrite_1,(*_Lconstant_2)._Mlast_cvar);
_Tcp1_Foutput_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, " + ", 3u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lplus_11, &_L_18, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(')', &_L_18, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_18);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_16, &_L_18);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_output_1(&_L_18);
}
} else {
struct _Tlibcp1_Tfmt_Tf_char _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tcp1_Foutput_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('0', &_L_20, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_20);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_output_1(&_L_20);
}
_Tcp1_Foutput_1(&_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_22, &_L_21);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_22);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_21, &_L_22);
_Tlibcp1_Tfmt_Ff_output_1(&_L_22);
continue_0:;
_Li_0++;
}
break_0:;
}
void _Tcp1_Femit_types_0() {
int32_t _Li_0;
_Li_0 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_enum_count; i > 0; ) {
i --;
_Tcp1_Tenum _Lenum_id_1;
struct _Tcp1_Tenum_data* _Lenumeration_2;
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Lenum_id_1 = ((_Tcp1_Tenum)(_Tcp1_Gemitted_enums[_Li_0]));
_Lenumeration_2 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1(_Lenum_id_1)));
if(((*_Lenumeration_2)._Mflags & _Tcp1_Tenum_flags_Cno_decl) != _Tcp1_Tenum_flags_C0) {
goto continue_0;
}
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "typedef ", 8u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
GP_TRY((void)0, _Tcp1_Tat_Fwrite_1,(*_Lenumeration_2)._Mbase_type);
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
GP_TRY((void)0, _Tcp1_Tat_Fwrite_1,(*_Lenumeration_2)._Mat);
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, ";\012", 2u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
continue_0:;
_Li_0++;
}
break_0:;
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_struct_count; i > 0; ) {
i --;
_Tcp1_Tstruct _Lrecord_id_10;
struct _Tcp1_Tstruct_data* _Lrecord_11;
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Lrecord_id_10 = ((_Tcp1_Tstruct)(_Tcp1_Gemitted_structs[_Li_9]));
_Lrecord_11 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1(_Lrecord_id_10)));
if(((*_Lrecord_11)._Mflags & _Tcp1_Tstruct_flags_Cunion) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "union ", 6u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Tcp1_Foutput_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "struct ", 7u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_output_1(&_L_15);
}
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,(*_Lrecord_11)._Mat);
if(((*_Lrecord_11)._Mflags & _Tcp1_Tstruct_flags_Cunion) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tcp1_Foutput_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, ";\012union ", 8u, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_output_1(&_L_17);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tcp1_Foutput_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, ";\012struct ", 9u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_output_1(&_L_19);
}
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,(*_Lrecord_11)._Mat);
if((*_Lrecord_11)._Mfield_count == 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tcp1_Foutput_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, " {\012char unused;\012}", 17u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_output_1(&_L_21);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt _L_29 = {0};
_Tcp1_Foutput_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, " {\012", 3u, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_output_1(&_L_23);
int32_t _Lj_24;
_Lj_24 = ((int32_t)(0));
for(int i = (*_Lrecord_11)._Mfield_count; i > 0; ) {
i --;
struct _Tcp1_Tfvar_data* _Lfvar_25;
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt _L_27 = {0};
_Lfvar_25 = ((struct _Tcp1_Tfvar_data*)((&(*_Lrecord_11)._Mfields[_Lj_24])));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_type_fvar_1,&(*_Lfvar_25)._Mdecl);
_Tcp1_Foutput_1(&_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_27, ";\012", 2u, &_L_26);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_27);
_Tlibcp1_Tfmt_Ff_output_1(&_L_27);
continue_2:;
_Lj_24++;
}
break_2:;
_Tcp1_Foutput_1(&_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, "}", 1u, &_L_28);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_29);
_Tlibcp1_Tfmt_Ff_output_1(&_L_29);
}
if(((*_Lrecord_11)._Mflags & _Tcp1_Tstruct_flags_Caligned) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
_Tcp1_Foutput_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, " __attribute__((aligned(", 24u, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lrecord_11)._Maligned, &_L_33, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, ")))", 3u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_33);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_31, &_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_output_1(&_L_33);
}
_Tcp1_Foutput_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, ";\012", 2u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_output_1(&_L_35);
continue_1:;
_Li_9++;
}
break_1:;
}
void _Tcp1_Femit_globals_2(char* _Lkeyword_for_gvar_0, int32_t _Lkeyword_for_gvar_len_1) {
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_global_count; i > 0; ) {
i --;
_Tcp1_Tgvar _Lvariable_id_3;
struct _Tcp1_Tdecl_gvar* _Lvariable_4;
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Lvariable_id_3 = ((_Tcp1_Tgvar)(_Tcp1_Gemitted_globals[_Li_2]));
_Lvariable_4 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1(_Lvariable_id_3)));
if(((*_Lvariable_4)._Mdecl._Mflags & _Tcp1_Tvar_flags_Cno_decl) != _Tcp1_Tvar_flags_C0) {
goto continue_0;
}
if(_Lkeyword_for_gvar_0 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lkeyword_for_gvar_0, _Lkeyword_for_gvar_len_1, &_L_8, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_8, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
}
if(((*_Lvariable_4)._Mdecl._Mflags & _Tcp1_Tvar_flags_Cextern) != _Tcp1_Tvar_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tcp1_Foutput_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, "extern ", 7u, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_output_1(&_L_10);
}
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_type_gvar_2,&(*_Lvariable_4)._Mdecl, (*_Lvariable_4)._Mat);
_Tcp1_Foutput_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, ";\012", 2u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_output_1(&_L_12);
continue_0:;
_Li_2++;
}
break_0:;
}
void _Tcp1_Femit_prototypes_2(char* _Lcomment_for_func_0, int32_t _Lcomment_for_func_len_1) {
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_prototype_count; i > 0; ) {
i --;
_Tcp1_Tfunc _Lfunction_id_3;
struct _Tcp1_Tdecl_func* _Lfunction_4;
_Lfunction_id_3 = ((_Tcp1_Tfunc)(_Tcp1_Gemitted_prototypes[_Li_2]));
_Lfunction_4 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_3)));
if(((((*_Lfunction_4)._Mflags & _Tcp1_Tfunc_flags_Cno_decl) != _Tcp1_Tfunc_flags_C0) && (!_Tcp1_Gemit_cm1 || ((*_Lfunction_4)._Minclude != _Tcp1_Tinclude_Cnil)))) {
goto continue_0;
}
if(((*_Lfunction_4)._Mflags & _Tcp1_Tfunc_flags_Cdecl) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_char _L_23 = {0};
struct _Tlibcp1_Tfmt _L_24 = {0};
if((((*_Lfunction_4)._Mdecl_str[0] == '#') && ((*_Lfunction_4)._Mdecl_str[1] == ' '))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
union _Tcp1_Trdr _Lreader_16;
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "#define ", 8u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
GP_TRY((void)0, _Tcp1_Tdecl_func_Fwrite_1,_Lfunction_4);
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_8, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
int32_t _Lj_9;
_Lj_9 = ((int32_t)(0));
for(int i = (*_Lfunction_4)._Mparameter_count; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
if(_Lj_9 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ", ", 2u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
}
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_4)._Mparameters[_Lj_9]._Mdecl._Mname, &_L_13, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
continue_1:;
_Lj_9++;
}
break_1:;
_Tcp1_Foutput_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, ") ", 2u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_output_1(&_L_15);
_Lreader_16._Mref = (*_Lfunction_4)._Mdecl_str;
_Lreader_16._Mpos += 2;
_Tcp1_Foutput_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lreader_16._Mchar, (*_Lfunction_4)._Mdecl_len - 2, &_L_19, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Ff_output_1(&_L_19);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
_Tcp1_Foutput_1(&_L_22);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3((*_Lfunction_4)._Mdecl_str, (*_Lfunction_4)._Mdecl_len, &_L_22, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_22);
_Tlibcp1_Tfmt_Ff_output_1(&_L_22);
}
_Tcp1_Foutput_1(&_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_24, &_L_23);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_24);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_23, &_L_24);
_Tlibcp1_Tfmt_Ff_output_1(&_L_24);
goto continue_0;
}
_Tcp1_Gcurrent_function = _Lfunction_4;
GP_TRY((void)0, _Tcp1_Femit_signature_1,_Lfunction_4);
if(((*_Lfunction_4)._Mflags & _Tcp1_Tfunc_flags_Ccp1_name) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
struct _Tcp1_Tat_data* _Lat_36;
if(_Lcomment_for_func_0 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt _L_29 = {0};
_Tcp1_Foutput_1(&_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, ") { // ", 7u, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lcomment_for_func_0, _Lcomment_for_func_len_1, &_L_29, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, "\012", 1u, &_L_27);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_29);
_Tlibcp1_Tfmt_Ff_output_1(&_L_29);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tcp1_Foutput_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, ") {\012", 4u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_output_1(&_L_31);
}
if((*_Lfunction_4)._Mparameter_count != 1) {
GP_RETURN((void)0, gp_fail,"@cp1-name requires one enum parameter");
}
_Tcp1_Foutput_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, "switch(", 7u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_output_1(&_L_33);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_lvar_2,&(*_Lfunction_4)._Mparameters[0]._Mdecl, _Tcp1_Tlvar_C0);
_Tcp1_Foutput_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, ") {\012", 4u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_output_1(&_L_35);
_Lat_36 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lfunction_4)._Mat)));
int32_t _Lj_37;
_Lj_37 = ((int32_t)(0));
for(int i = (*_Lat_36)._Mconstant_count; i > 0; ) {
i --;
_Tcp1_Tcvar _Lconstant_id_38;
struct _Tcp1_Tcvar_data* _Lcvar_39;
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
_Lconstant_id_38 = ((_Tcp1_Tcvar)((*_Lat_36)._Mconstants[_Lj_37]));
_Lcvar_39 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lconstant_id_38)));
if(((*_Lcvar_39)._Mflags & _Tcp1_Tcvar_flags_Cas_enum) == _Tcp1_Tcvar_flags_C0) {
goto continue_2;
}
if(((*_Lcvar_39)._Mflags & _Tcp1_Tcvar_flags_Cno_name) != _Tcp1_Tcvar_flags_C0) {
goto continue_2;
}
_Tcp1_Foutput_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, "case ", 5u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_output_1(&_L_41);
GP_TRY((void)0, _Tcp1_Tcvar_Fwrite_1,_Lconstant_id_38);
_Tcp1_Foutput_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, ": return \"", 10u, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lcvar_39)._Mdecl._Mname, &_L_45, &_L_43);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, "\";\012", 3u, &_L_44);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_output_1(&_L_45);
continue_2:;
_Lj_37++;
}
break_2:;
if(_Lcomment_for_func_0 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_47 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_48 = {0};
struct _Tlibcp1_Tfmt _L_50 = {0};
_Tcp1_Foutput_1(&_L_50);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_50, "}\012return \"(ERROR)\";\012} // ", 25u, &_L_46);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lcomment_for_func_0, _Lcomment_for_func_len_1, &_L_50, &_L_47);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_50, &_L_48);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_50);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_46, &_L_50);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_47, &_L_50);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_48, &_L_50);
_Tlibcp1_Tfmt_Ff_output_1(&_L_50);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_51 = {0};
struct _Tlibcp1_Tfmt _L_52 = {0};
_Tcp1_Foutput_1(&_L_52);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_52, "}\012return \"(ERROR)\";\012}\012", 22u, &_L_51);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_52);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_51, &_L_52);
_Tlibcp1_Tfmt_Ff_output_1(&_L_52);
}
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_53 = {0};
struct _Tlibcp1_Tfmt _L_54 = {0};
_Tcp1_Foutput_1(&_L_54);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_54, ");\012", 3u, &_L_53);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_54);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_53, &_L_54);
_Tlibcp1_Tfmt_Ff_output_1(&_L_54);
}
continue_0:;
_Li_2++;
}
break_0:;
}
void _Tcp1_Femit_bodies_2(char* _Lcomment_for_func_0, int32_t _Lcomment_for_func_len_1) {
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Tcp1_Gemitted_body_count; i > 0; ) {
i --;
_Tcp1_Tfunc _Lfunction_id_3;
struct _Tcp1_Tdecl_func* _Lfunction_4;
_Lfunction_id_3 = ((_Tcp1_Tfunc)(_Tcp1_Gemitted_bodies[_Li_2]));
_Lfunction_4 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_3)));
_Tcp1_Gcurrent_function = _Lfunction_4;
_Tcp1_Gnest_id = 0;
GP_TRY((void)0, _Tcp1_Femit_signature_1,_Lfunction_4);
if(_Lcomment_for_func_0 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ") { // ", 7u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lcomment_for_func_0, _Lcomment_for_func_len_1, &_L_9, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_9, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ") {\012", 4u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
}
if(_Tcp1_Gdebug_func_prefix != NULL) {
_Tcp1_Tfile _Lfile_12;
char* _Lfile_path_13;
uint16_t _Lfile_path_len_14;
uint32_t _Lrow_15;
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_u32_base _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_28 = {0};
_Lfile_12 = ((_Tcp1_Tfile)((*_Lfunction_4)._Mfile));
_Lfile_path_13 = ((char*)(_Tcp1_Tfile_Fpath_1(_Lfile_12)));
_Lfile_path_len_14 = ((uint16_t)(_Tcp1_Tfile_Fpath_len_1(_Lfile_12)));
_Lrow_15 = ((uint32_t)((*_Lfunction_4)._Mbegin_row));
_Tcp1_Foutput_1(&_L_28);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Gdebug_func_prefix, &_L_28, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, "_begin(\"", 8u, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lfile_path_13, _Lfile_path_len_14, &_L_28, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, "\", ", 3u, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2(_Lfile_path_len_14, &_L_28, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ", 0x", 4u, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_3((*_Tcp1_Tfile_Fptr_1(_Lfile_12))._Mcrc32c, _Tlibcp1_Tfmt_Tu32_base_Chex, &_L_28, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ", ", 2u, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_15, &_L_28, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_28, ");\012", 3u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_28);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_20, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_28);
_Tlibcp1_Tfmt_Tf_u32_base_Ff_2(&_L_22, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_28);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_24, &_L_28);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_28);
_Tlibcp1_Tfmt_Ff_output_1(&_L_28);
}
GP_TRY((void)0, _Tcp1_Tstmt_space_Fwrite_1,&(*_Lfunction_4)._Mstmt_space);
if(_Tcp1_Gdebug_func_prefix != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tcp1_Foutput_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Gdebug_func_prefix, &_L_31, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, "_end();\012", 8u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_output_1(&_L_31);
}
if(_Lcomment_for_func_0 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_34 = {0};
struct _Tlibcp1_Tfmt _L_36 = {0};
_Tcp1_Foutput_1(&_L_36);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, "} // ", 5u, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(_Lcomment_for_func_0, _Lcomment_for_func_len_1, &_L_36, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_36, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_33, &_L_36);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_34, &_L_36);
_Tlibcp1_Tfmt_Ff_output_1(&_L_36);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_37 = {0};
struct _Tlibcp1_Tfmt _L_38 = {0};
_Tcp1_Foutput_1(&_L_38);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, "}\012", 2u, &_L_37);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_38);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_37, &_L_38);
_Tlibcp1_Tfmt_Ff_output_1(&_L_38);
}
continue_0:;
_Li_2++;
}
break_0:;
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
void _Tcp1_Tindex_Finsert_4(struct _Tcp1_Tindex* _Ltable_0, uint32_t _Lpos_1, uint32_t _Lhash_2, uint32_t _Lrow_3) {
(*_Ltable_0)._Mslots[_Lpos_1]._Mhash = _Lhash_2;
(*_Ltable_0)._Mslots[_Lpos_1]._Mrow = _Lrow_3;
}
static inline struct _Tcp1_Tfile_data* _Tcp1_Tfile_Fptr_1(_Tcp1_Tfile _Lfile_id_0) {
struct _Tcp1_Tfile_data* ret_9_7 = &_Tcp1_Gfiles[_Lfile_id_0];
return ret_9_7;
}
void _Tcp1_Fread_identifiers_2(union _Tcp1_Trdr* _Lreader_0, struct _Tcp1_Tfile_data* _Lfile_1) {
uint32_t _Lidentifier_count_2;
_Lidentifier_count_2 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_0)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gimage_identifiers, _Lidentifier_count_2);
(*_Lfile_1)._Mimage_identifiers = _Tcp1_Gimage_identifiers;
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = _Lidentifier_count_2; i > 0; ) {
i --;
uint8_t _Lid_len_4;
char* _Lid_str_5;
_Lid_len_4 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_0)));
_Lid_str_5 = ((char*)((*_Lreader_0)._Mchar));
(*_Lreader_0)._Mpos += (_Lid_len_4 + 1);
_Tcp1_Gimage_identifiers[_Li_3] = GP_VALUE((void)0, _Tcp1_Fid_add_2,_Lid_len_4, _Lid_str_5);
continue_0:;
_Li_3++;
}
break_0:;
}
void _Tcp1_Fread_includes_1(union _Tcp1_Trdr* _Lreader_0) {
uint32_t _Linclude_count_1;
_Linclude_count_1 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_0)));
if(_Tcp1_Gimage_include_capacity <= _Linclude_count_1) {
GP_TRY((void)0, _Tcp1_Fgrow_2,&_Tcp1_Gimage_include_capacity, _Linclude_count_1);
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gimage_includes, _Tcp1_Gimage_include_capacity);
}
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = _Linclude_count_1; i > 0; ) {
i --;
uint8_t _Linclude_len_3;
void* _Linclude_str_4;
_Linclude_len_3 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_0)));
_Linclude_str_4 = ((void*)((*_Lreader_0)._Mref));
(*_Lreader_0)._Mpos += (_Linclude_len_3 + 1);
_Tcp1_Gimage_includes[_Li_2] = GP_VALUE((void)0, _Tcp1_Finclude_add_2,_Linclude_len_3, _Linclude_str_4);
continue_0:;
_Li_2++;
}
break_0:;
}
void _Tcp1_Fread_scopes_2(union _Tcp1_Trdr* _Lreader_0, struct _Tcp1_Tfile_data* _Lfile_1) {
uint32_t _Lscope_count_2;
_Tcp1_Tname_type _Lat_type_3 = {0};
_Lscope_count_2 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_0)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gimage_scopes, _Lscope_count_2);
(*_Lfile_1)._Mimage_scopes = _Tcp1_Gimage_scopes;
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Lscope_count_2; i > 0; ) {
i --;
_Tcp1_Tname_type_Frd_2(&_Lat_type_3, _Lreader_0);
if(_Lat_type_3 == _Tcp1_Tname_type_Cbasic) {
_Tcp1_Tbasic_type_id _Lbasic_5;
_Tcp1_Tbasic_type_id_Frd_2(&_Lbasic_5, _Lreader_0);
_Tcp1_Gimage_scopes[_Li_4] = _Tcp1_Fbasic_type_1(_Lbasic_5);
} else {
_Tcp1_Tat _Lat_parent_6;
_Tcp1_Tid _Lat_name_7;
int32_t _Lfound_8;
_Tcp1_Tat_Frd_2(&_Lat_parent_6, _Lreader_0);
_Tcp1_Tid_Frd_2(&_Lat_name_7, _Lreader_0);
_Lfound_8 = ((int32_t)(GP_VALUE((void)0, _Tcp1_Tindex_Fget_or_insert_5,&_Tcp1_Gscope_index, _Lat_parent_6, _Lat_type_3, _Lat_name_7, ((int32_t)(_Tcp1_Gscope_count)))));
if(_Lfound_8 == -1) {
_Tcp1_Tat _Lscope_id_9;
struct _Tcp1_Tat_data* _Lat_10;
_Lscope_id_9 = ((_Tcp1_Tat)(_Tcp1_Gscope_count++));
if(_Tcp1_Gscope_capacity <= _Tcp1_Gscope_count) {
_Tcp1_Gscope_capacity = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gscope_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gscopes, ((int32_t)(_Tcp1_Gscope_capacity)));
}
_Lat_10 = ((struct _Tcp1_Tat_data*)((&_Tcp1_Gscopes[_Lscope_id_9])));
_Tcp1_Tat_data_Finit_4(_Lat_10, _Lat_type_3, _Lat_parent_6, _Lat_name_7);
_Tcp1_Gimage_scopes[_Li_4] = ((_Tcp1_Tat)(_Lscope_id_9));
} else {
_Tcp1_Gimage_scopes[_Li_4] = ((_Tcp1_Tat)(_Lfound_8));
}
}
continue_0:;
_Li_4++;
}
break_0:;
}
void _Tcp1_Fread_constants_3(union _Tcp1_Trdr* _Lreader_0, struct _Tcp1_Tfile_data* _Lfile_1, _Tcp1_Tfile _Lfile_id_2) {
_Tcp1_Tcvar _Lconstant_count_3;
_Tcp1_Tcvar _Lcvar_begin_4;
_Lconstant_count_3 = ((_Tcp1_Tcvar)(((_Tcp1_Tcvar)(_Tcp1_Trdr_Fn_1(_Lreader_0)))));
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,_Tcp1_Gimage_constants, ((int32_t)(_Lconstant_count_3)));
(*_Lfile_1)._Mimage_constants = _Tcp1_Gimage_constants;
_Lcvar_begin_4 = ((_Tcp1_Tcvar)(_Tcp1_Gconstant_count));
_Tcp1_Gconstant_count += _Lconstant_count_3;
if(_Tcp1_Gconstant_capacity <= _Tcp1_Gconstant_count) {
_Tcp1_Gconstant_capacity = ((_Tcp1_Tcvar)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gconstant_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gconstants, ((int32_t)(_Tcp1_Gconstant_capacity)));
}
_Tcp1_Tcvar _Lconstant_id_5;
int32_t _Li_6;
_Lconstant_id_5 = ((_Tcp1_Tcvar)(_Lcvar_begin_4));
_Li_6 = ((int32_t)(0));
for(int i = _Lconstant_count_3; i > 0; ) {
i --;
struct _Tcp1_Tcvar_data* _Lcvar_7;
_Tcp1_Tid _Lname_8;
_Tcp1_Tat _Lowner_9;
int32_t _Lslot_10;
struct _Tcp1_Tat_data* _Lat_27;
int32_t _Lconstant_slot_28;
_Lcvar_7 = ((struct _Tcp1_Tcvar_data*)((&_Tcp1_Gconstants[_Lconstant_id_5])));
(*_Lcvar_7)._Mfile = _Lfile_id_2;
_Tcp1_Tinclude_Frd_2(&(*_Lcvar_7)._Minclude, _Lreader_0);
_Tcp1_Tat_Frd_2(&(*_Lcvar_7)._Mat, _Lreader_0);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Lcvar_7)._Mdecl, _Lreader_0);
_Tcp1_Tcvar_flags_Frd_2(&(*_Lcvar_7)._Mflags, _Lreader_0);
(*_Lcvar_7)._Mrow = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lcvar_7)._Mcol = _Tcp1_Trdr_Fn_1(_Lreader_0);
_Lname_8 = ((_Tcp1_Tid)((*_Lcvar_7)._Mdecl._Mname));
_Lowner_9 = ((_Tcp1_Tat)((*_Lcvar_7)._Mat));
_Lslot_10 = ((int32_t)(GP_VALUE((void)0, _Tcp1_Tindex_Fbind_name_5,&_Tcp1_Gconstants_by_name, _Lowner_9, _Lname_8, ((int32_t)(_Lconstant_id_5)), false)));
if(_Lslot_10 != -1) {
struct _Tcp1_Tcvar_data* _Loriginal_11;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
_Loriginal_11 = ((struct _Tcp1_Tcvar_data*)((&_Tcp1_Gconstants[_Lslot_10])));
_Tlibcp1_Fstdout_1(&_L_26);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_id_2, &_L_26, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_26, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lcvar_7)._Mrow, &_L_26, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_26, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lcvar_7)._Mcol, &_L_26, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, ": Cannot declare constant '", 27u, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_8, &_L_26, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "' because it was already declared at ", 37u, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Loriginal_11)._Mfile, &_L_26, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_26, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Loriginal_11)._Mrow, &_L_26, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_26, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Loriginal_11)._Mcol, &_L_26, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "\012", 1u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_26);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_13, &_L_26);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_14, &_L_26);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_26);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_16, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_26);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_21, &_L_26);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_22, &_L_26);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_23, &_L_26);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_24, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_26);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_26);
GP_RETURN((void)0, gp_reject,);
}
_Lat_27 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lowner_9)));
_Lconstant_slot_28 = ((int32_t)((*_Lat_27)._Mconstant_count++));
if((*_Lat_27)._Mconstant_capacity <= (*_Lat_27)._Mconstant_count) {
GP_TRY((void)0, _Tcp1_Fgrow_2,&(*_Lat_27)._Mconstant_capacity, (*_Lat_27)._Mconstant_count);
GP_TRY((void)0, _Tcp1_Fresize_array_2,(*_Lat_27)._Mconstants, (*_Lat_27)._Mconstant_capacity);
}
(*_Lat_27)._Mconstants[_Lconstant_slot_28] = _Lconstant_id_5;
if(((*_Lcvar_7)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0) {
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lcvar_7)._Mexpr_set, _Lreader_0);
} else {
_Tcp1_Tcvar_Frd_2(&(*_Lcvar_7)._Mlast_cvar, _Lreader_0);
}
_Tcp1_Gimage_constants[_Li_6] = _Lconstant_id_5;
continue_0:;
_Lconstant_id_5++;
_Li_6++;
}
break_0:;
}
void _Tcp1_Fread_globals_2(union _Tcp1_Trdr* _Lreader_0, _Tcp1_Tfile _Lfile_id_1) {
_Tcp1_Tgvar _Lglobal_count_2;
_Tcp1_Tgvar _Lgvar_begin_3;
_Lglobal_count_2 = ((_Tcp1_Tgvar)(((_Tcp1_Tgvar)(_Tcp1_Trdr_Fn_1(_Lreader_0)))));
_Lgvar_begin_3 = ((_Tcp1_Tgvar)(_Tcp1_Gglobal_count));
_Tcp1_Gglobal_count += _Lglobal_count_2;
if(_Tcp1_Gglobal_capacity <= _Tcp1_Gglobal_count) {
_Tcp1_Gglobal_capacity = ((_Tcp1_Tgvar)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gglobal_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gglobals, ((int32_t)(_Tcp1_Gglobal_capacity)));
}
_Tcp1_Tgvar _Lglobal_id_4;
int32_t _Li_5;
_Lglobal_id_4 = ((_Tcp1_Tgvar)(_Lgvar_begin_3));
_Li_5 = ((int32_t)(0));
for(int i = _Lglobal_count_2; i > 0; ) {
i --;
struct _Tcp1_Tdecl_gvar* _Lgvar_6;
_Tcp1_Tid _Lname_7;
_Tcp1_Tat _Lowner_8;
int32_t _Lslot_9;
struct _Tcp1_Tat_data* _Lat_26;
int32_t _Lglobal_slot_27;
_Lgvar_6 = ((struct _Tcp1_Tdecl_gvar*)((&_Tcp1_Gglobals[_Lglobal_id_4])));
_Tcp1_Tinclude_Frd_2(&(*_Lgvar_6)._Minclude, _Lreader_0);
_Tcp1_Tat_Frd_2(&(*_Lgvar_6)._Mat, _Lreader_0);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Lgvar_6)._Mdecl, _Lreader_0);
(*_Lgvar_6)._Mrow = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lgvar_6)._Mcol = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lgvar_6)._Mfile = _Lfile_id_1;
_Lname_7 = ((_Tcp1_Tid)((*_Lgvar_6)._Mdecl._Mname));
_Lowner_8 = ((_Tcp1_Tat)((*_Lgvar_6)._Mat));
_Lslot_9 = ((int32_t)(GP_VALUE((void)0, _Tcp1_Tindex_Fbind_name_5,&_Tcp1_Gglobals_by_name, _Lowner_8, _Lname_7, ((int32_t)(_Lglobal_id_4)), true)));
if(_Lslot_9 != -1) {
struct _Tcp1_Tdecl_gvar* _Loriginal_10;
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
_Loriginal_10 = ((struct _Tcp1_Tdecl_gvar*)((&_Tcp1_Gglobals[_Lslot_9])));
_Tlibcp1_Fstdout_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_id_1, &_L_25, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_25, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lgvar_6)._Mrow, &_L_25, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_25, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lgvar_6)._Mcol, &_L_25, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, ": Cannot declare global variable '", 34u, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_7, &_L_25, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "' because it was already declared at ", 37u, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Loriginal_10)._Mfile, &_L_25, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_25, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Loriginal_10)._Mrow, &_L_25, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_25, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Loriginal_10)._Mcol, &_L_25, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "\012", 1u, &_L_24);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_25);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_25);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_25);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_25);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_15, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_25);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_20, &_L_25);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_21, &_L_25);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_22, &_L_25);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_23, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_25);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_25);
GP_RETURN((void)0, gp_reject,);
}
_Lat_26 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lowner_8)));
_Lglobal_slot_27 = ((int32_t)((*_Lat_26)._Mglobal_count++));
if((*_Lat_26)._Mglobal_capacity <= (*_Lat_26)._Mglobal_count) {
GP_TRY((void)0, _Tcp1_Fgrow_2,&(*_Lat_26)._Mglobal_capacity, (*_Lat_26)._Mglobal_count);
GP_TRY((void)0, _Tcp1_Fresize_array_2,(*_Lat_26)._Mglobals, (*_Lat_26)._Mglobal_capacity);
}
(*_Lat_26)._Mglobals[_Lglobal_slot_27] = _Lglobal_id_4;
continue_0:;
_Lglobal_id_4++;
_Li_5++;
}
break_0:;
}
void _Tcp1_Fread_enums_2(union _Tcp1_Trdr* _Lreader_0, _Tcp1_Tfile _Lfile_id_1) {
_Tcp1_Tenum _Lenum_count_2;
_Tcp1_Tenum _Lfirst_enum_3;
_Lenum_count_2 = ((_Tcp1_Tenum)(((_Tcp1_Tenum)(_Tcp1_Trdr_Fn_1(_Lreader_0)))));
_Lfirst_enum_3 = ((_Tcp1_Tenum)(_Tcp1_Genum_count));
_Tcp1_Genum_count += _Lenum_count_2;
if(_Tcp1_Genum_capacity <= _Tcp1_Genum_count) {
_Tcp1_Genum_capacity = ((_Tcp1_Tenum)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Genum_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Genums, ((int32_t)(_Tcp1_Genum_capacity)));
}
_Tcp1_Tenum _Lenum_id_4;
_Lenum_id_4 = ((_Tcp1_Tenum)(_Lfirst_enum_3));
for(int i = _Lenum_count_2; i > 0; ) {
i --;
struct _Tcp1_Tenum_data* _Lenumeration_5 = {0};
_Tcp1_Tat _Lscope_id_7;
struct _Tcp1_Tat_data* _Lat_8;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lenumeration_5);
_Tcp1_Genums[_Lenum_id_4] = _Lenumeration_5;
(*_Lenumeration_5)._Mfile = _Lfile_id_1;
(*_Lenumeration_5)._Mbegin_row = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lenumeration_5)._Mbegin_col = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lenumeration_5)._Mend_row = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lenumeration_5)._Mend_col = _Tcp1_Trdr_Fn_1(_Lreader_0);
_Tcp1_Tinclude_Frd_2(&(*_Lenumeration_5)._Minclude, _Lreader_0);
_Tcp1_Tat_Frd_2(&(*_Lenumeration_5)._Mat, _Lreader_0);
_Tcp1_Tat_Frd_2(&(*_Lenumeration_5)._Mbase_type, _Lreader_0);
_Tcp1_Tenum_flags_Frd_2(&(*_Lenumeration_5)._Mflags, _Lreader_0);
_Tcp1_Toverload _Lkind_6;
_Lkind_6 = ((_Tcp1_Toverload)(((_Tcp1_Toverload)(0))));
for(int i = _Tcp1_Toverload_Ccount; i > 0; ) {
i --;
(*_Lenumeration_5)._Moverloads[_Lkind_6] = _Tcp1_Tfunc_Cnil;
continue_1:;
_Lkind_6++;
}
break_1:;
_Lscope_id_7 = ((_Tcp1_Tat)((*_Lenumeration_5)._Mat));
_Lat_8 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_7)));
if((*_Lat_8)._Mdef != _Tcp1_Tat_def_Cundefined) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tlibcp1_Fstdbuf_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_id_1, &_L_17, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lenumeration_5)._Mbegin_row, &_L_17, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lenumeration_5)._Mbegin_col, &_L_17, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, ": Cannot define enum ", 21u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_8)._Mname._Mid, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, " because it was already defined as ", 35u, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_17);
if((*_Lat_8)._Mdef == _Tcp1_Tat_def_Cstruct) {
struct _Tcp1_Tstruct_data* _Lrecord_18;
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
_Lrecord_18 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1((*_Lat_8)._Mdecl._Mstruct_id)));
_Tlibcp1_Fstdout_1(&_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "struct at ", 10u, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lrecord_18)._Mfile, &_L_26, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_26, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lrecord_18)._Mbegin_row, &_L_26, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_26, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lrecord_18)._Mbegin_col, &_L_26, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "\012", 1u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_26);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_21, &_L_26);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_22, &_L_26);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_23, &_L_26);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_24, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_26);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_26);
} else {
struct _Tcp1_Tenum_data* _Lrecord_27;
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Lrecord_27 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_8)._Mdecl._Menum_id)));
_Tlibcp1_Fstdout_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, "enum at ", 8u, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lrecord_27)._Mfile, &_L_35, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lrecord_27)._Mbegin_row, &_L_35, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lrecord_27)._Mbegin_col, &_L_35, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, "\012", 1u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_30, &_L_35);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_31, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_32, &_L_35);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_33, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_35);
}
GP_RETURN((void)0, gp_reject,);
}
(*_Lat_8)._Mdecl._Menum_id = _Lenum_id_4;
(*_Lat_8)._Mdef = _Tcp1_Tat_def_Cenum;
if(((*_Lenumeration_5)._Mflags & _Tcp1_Tenum_flags_Creal_name) != _Tcp1_Tenum_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Lenumeration_5)._Mreal_name, _Lreader_0);
} else {
(*_Lenumeration_5)._Mreal_name = _Tcp1_Tid_Cnil;
}
if(((*_Lenumeration_5)._Mflags & _Tcp1_Tenum_flags_Csoa_field) != _Tcp1_Tenum_flags_C0) {
_Tcp1_Tat_Frd_2(&(*_Lenumeration_5)._Msoa_field_gvar_at, _Lreader_0);
_Tcp1_Tid_Frd_2(&(*_Lenumeration_5)._Msoa_field_gvar_id, _Lreader_0);
}
continue_0:;
_Lenum_id_4++;
}
break_0:;
}
void _Tcp1_Fread_structs_2(union _Tcp1_Trdr* _Lreader_0, _Tcp1_Tfile _Lfile_id_1) {
_Tcp1_Tstruct _Lstruct_count_2;
_Tcp1_Tstruct _Lfirst_struct_3;
_Lstruct_count_2 = ((_Tcp1_Tstruct)(((_Tcp1_Tstruct)(_Tcp1_Trdr_Fn_1(_Lreader_0)))));
_Lfirst_struct_3 = ((_Tcp1_Tstruct)(_Tcp1_Gstruct_count));
_Tcp1_Gstruct_count += _Lstruct_count_2;
if(_Tcp1_Gstruct_capacity <= _Tcp1_Gstruct_count) {
_Tcp1_Gstruct_capacity = ((_Tcp1_Tstruct)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gstruct_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gstructs, ((int32_t)(_Tcp1_Gstruct_capacity)));
}
_Tcp1_Tstruct _Lrecord_id_4;
_Lrecord_id_4 = ((_Tcp1_Tstruct)(_Lfirst_struct_3));
for(int i = _Lstruct_count_2; i > 0; ) {
i --;
uint8_t _Lfield_count_5;
struct _Tcp1_Tstruct_data* _Lrecord_6 = {0};
_Tcp1_Tat _Lscope_id_7;
struct _Tcp1_Tat_data* _Lat_8;
_Lfield_count_5 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_0)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lrecord_6, sizeof(struct _Tcp1_Tfvar_data) * _Lfield_count_5);
_Tcp1_Gstructs[_Lrecord_id_4] = _Lrecord_6;
(*_Lrecord_6)._Mfile = _Lfile_id_1;
(*_Lrecord_6)._Mfield_count = _Lfield_count_5;
(*_Lrecord_6)._Mbegin_row = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lrecord_6)._Mbegin_col = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lrecord_6)._Mend_row = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lrecord_6)._Mend_col = _Tcp1_Trdr_Fn_1(_Lreader_0);
_Tcp1_Tinclude_Frd_2(&(*_Lrecord_6)._Minclude, _Lreader_0);
_Tcp1_Tat_Frd_2(&(*_Lrecord_6)._Mat, _Lreader_0);
_Tcp1_Tstruct_flags_Frd_2(&(*_Lrecord_6)._Mflags, _Lreader_0);
_Lscope_id_7 = ((_Tcp1_Tat)((*_Lrecord_6)._Mat));
_Lat_8 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_7)));
if((*_Lat_8)._Mdef != _Tcp1_Tat_def_Cundefined) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tlibcp1_Fstdbuf_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_id_1, &_L_17, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lrecord_6)._Mbegin_row, &_L_17, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lrecord_6)._Mbegin_col, &_L_17, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, ": Cannot define struct ", 23u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_8)._Mname._Mid, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, " because it was already defined as ", 35u, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_17);
if((*_Lat_8)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Lenumeration_18;
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
_Lenumeration_18 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_8)._Mdecl._Menum_id)));
_Tlibcp1_Fstdout_1(&_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "enum at ", 8u, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lenumeration_18)._Mfile, &_L_26, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_26, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lenumeration_18)._Mbegin_row, &_L_26, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_26, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lenumeration_18)._Mbegin_col, &_L_26, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_26, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_26);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_21, &_L_26);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_22, &_L_26);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_23, &_L_26);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_24, &_L_26);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_25, &_L_26);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_26);
} else {
struct _Tcp1_Tstruct_data* _Lprevious_record_27;
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Lprevious_record_27 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1((*_Lat_8)._Mdecl._Mstruct_id)));
_Tlibcp1_Fstdout_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, "struct at ", 10u, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lprevious_record_27)._Mfile, &_L_35, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lprevious_record_27)._Mbegin_row, &_L_35, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_35, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lprevious_record_27)._Mbegin_col, &_L_35, &_L_33);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_35, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_30, &_L_35);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_31, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_32, &_L_35);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_33, &_L_35);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_35);
}
GP_RETURN((void)0, gp_reject,);
}
(*_Lat_8)._Mdecl._Mstruct_id = _Lrecord_id_4;
(*_Lat_8)._Mdef = _Tcp1_Tat_def_Cstruct;
int32_t _Lj_36;
_Lj_36 = ((int32_t)(0));
for(int i = _Lfield_count_5; i > 0; ) {
i --;
struct _Tcp1_Tfvar_data* _Lfvar_37;
_Lfvar_37 = ((struct _Tcp1_Tfvar_data*)((&(*_Lrecord_6)._Mfields[_Lj_36])));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Lfvar_37)._Mdecl, _Lreader_0);
continue_1:;
_Lj_36++;
}
break_1:;
if(((*_Lrecord_6)._Mflags & _Tcp1_Tstruct_flags_Creal_name) != _Tcp1_Tstruct_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Lrecord_6)._Mreal_name, _Lreader_0);
} else {
(*_Lrecord_6)._Mreal_name = _Tcp1_Tid_Cnil;
}
if(((*_Lrecord_6)._Mflags & _Tcp1_Tstruct_flags_Caligned) != _Tcp1_Tstruct_flags_C0) {
(*_Lrecord_6)._Maligned = _Tcp1_Trdr_Fn_1(_Lreader_0);
}
continue_0:;
_Lrecord_id_4++;
}
break_0:;
}
void _Tcp1_Fread_functions_3(union _Tcp1_Trdr* _Lreader_0, _Tcp1_Tfile _Lfile_id_1, size_t _Limage_base_2) {
_Tcp1_Tfunc _Lfunction_count_3;
_Tcp1_Tfunc _Lfirst_function_id_4;
_Tcp1_Tfunc _Lentry_point_13;
_Lfunction_count_3 = ((_Tcp1_Tfunc)(((_Tcp1_Tfunc)(_Tcp1_Trdr_Fn_1(_Lreader_0)))));
_Lfirst_function_id_4 = ((_Tcp1_Tfunc)(_Tcp1_Gfunction_count));
_Tcp1_Gfunction_count += _Lfunction_count_3;
if(_Tcp1_Gfunction_capacity <= _Tcp1_Gfunction_count) {
_Tcp1_Gfunction_capacity = ((_Tcp1_Tfunc)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((int32_t)(_Tcp1_Gfunction_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gfunction_list, ((int32_t)(_Tcp1_Gfunction_capacity)));
}
_Tcp1_Tfunc _Lfunction_id_5;
_Lfunction_id_5 = ((_Tcp1_Tfunc)(_Lfirst_function_id_4));
for(int i = _Lfunction_count_3; i > 0; ) {
i --;
uint8_t _Lparameter_count_6;
struct _Tcp1_Tdecl_func* _Lfunction_7 = {0};
int8_t _Lreceiver_index_10;
uint8_t _Lgroup_count_11;
_Lparameter_count_6 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_0)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lfunction_7, sizeof(struct _Tcp1_Tfarg) * _Lparameter_count_6);
_Tcp1_Gfunction_list[_Lfunction_id_5] = _Lfunction_7;
(*_Lfunction_7)._Mparameter_count = _Lparameter_count_6;
(*_Lfunction_7)._Mfile = _Lfile_id_1;
(*_Lfunction_7)._Mbegin_row = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lfunction_7)._Mbegin_col = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lfunction_7)._Mend_row = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Lfunction_7)._Mend_col = _Tcp1_Trdr_Fn_1(_Lreader_0);
_Tcp1_Tinclude_Frd_2(&(*_Lfunction_7)._Minclude, _Lreader_0);
_Tcp1_Tat_Frd_2(&(*_Lfunction_7)._Mat, _Lreader_0);
(*_Lfunction_7)._Mangle = (_Tcp1_Trdr_Fn1_1(_Lreader_0) != 0);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Lfunction_7)._Mdecl, _Lreader_0);
(*_Lfunction_7)._Mlocal_count = _Tcp1_Tlvar_C0;
_Tcp1_Gcurrent_function = _Lfunction_7;
int32_t _Lj_8;
_Lj_8 = ((int32_t)(0));
for(int i = _Lparameter_count_6; i > 0; ) {
i --;
struct _Tcp1_Tfarg* _Lfarg_9;
_Lfarg_9 = ((struct _Tcp1_Tfarg*)((&(*_Lfunction_7)._Mparameters[_Lj_8])));
GP_TRY((void)0, _Tcp1_Tfarg_Frd_2,_Lfarg_9, _Lreader_0);
continue_1:;
_Lj_8++;
}
break_1:;
_Lreceiver_index_10 = ((int8_t)(((int8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_0)))));
(*_Lfunction_7)._Mreceiver_index = _Lreceiver_index_10;
if(_Lreceiver_index_10 != -1) {
(*_Lfunction_7)._Mreceiver_group = _Tcp1_Trdr_Fn1_1(_Lreader_0);
}
_Lgroup_count_11 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_0)));
(*_Lfunction_7)._Mgroup_count = _Lgroup_count_11;
(*_Lfunction_7)._Mgroup_sizes = (*_Lreader_0)._Mp1;
(*_Lreader_0)._Mpos += _Lgroup_count_11;
_Tcp1_Tfunc_flags_Frd_2(&(*_Lfunction_7)._Mflags, _Lreader_0);
if(((*_Lfunction_7)._Mflags & _Tcp1_Tfunc_flags_Creal_name) != _Tcp1_Tfunc_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Lfunction_7)._Mreal_name, _Lreader_0);
} else {
(*_Lfunction_7)._Mreal_name = _Tcp1_Tid_Cnil;
}
if(((*_Lfunction_7)._Mflags & _Tcp1_Tfunc_flags_Cmeta_method) != _Tcp1_Tfunc_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Lfunction_7)._Mmeta_method_prefix1, _Lreader_0);
_Tcp1_Tid_Frd_2(&(*_Lfunction_7)._Mmeta_method_prefix2, _Lreader_0);
_Tcp1_Tid_Frd_2(&(*_Lfunction_7)._Mmeta_method_end1, _Lreader_0);
}
if(((*_Lfunction_7)._Mflags & _Tcp1_Tfunc_flags_Ccase) != _Tcp1_Tfunc_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Lfunction_7)._Mcas, _Lreader_0);
}
if(((*_Lfunction_7)._Mflags & _Tcp1_Tfunc_flags_Cdecl) != _Tcp1_Tfunc_flags_C0) {
uint32_t _Llen_12;
_Llen_12 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_0)));
(*_Lfunction_7)._Mdecl_len = _Llen_12;
(*_Lfunction_7)._Mdecl_str = GP_VALUE((void)0, qalloc,_Llen_12 + 1);
memcpy((*_Lfunction_7)._Mdecl_str, (*_Lreader_0)._Mref, _Llen_12);
(*_Lfunction_7)._Mdecl_str[_Llen_12] = 0;
(*_Lreader_0)._Mpos += _Llen_12;
}
(*_Lfunction_7)._Moverload = ((_Tcp1_Toverload)(_Tcp1_Trdr_Fn1_1(_Lreader_0)));
GP_TRY((void)0, _Tcp1_Fbind_function_1,_Lfunction_id_5);
continue_0:;
_Lfunction_id_5++;
}
break_0:;
_Tcp1_Tfunc_Frd_2(&_Lentry_point_13, _Lreader_0);
if(_Lentry_point_13 != _Tcp1_Tfunc_Cnil) {
_Lentry_point_13 += _Lfirst_function_id_4;
if(_Tcp1_Gentry_point != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lfirst_14;
struct _Tcp1_Tdecl_func* _Lsecond_15;
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_31 = {0};
struct _Tlibcp1_Tfmt _L_32 = {0};
_Lfirst_14 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Tcp1_Gentry_point)));
_Lsecond_15 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lentry_point_13)));
_Tlibcp1_Fstdout_1(&_L_32);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_id_1, &_L_32, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_32, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lsecond_15)._Mbegin_row, &_L_32, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_32, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lsecond_15)._Mbegin_col, &_L_32, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, ": Duplicate entry point '", 25u, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lsecond_15)._Mdecl._Mname, &_L_32, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, "'. The first is '", 17u, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfirst_14)._Mdecl._Mname, &_L_32, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, "' at ", 5u, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfirst_14)._Mfile, &_L_32, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_32, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_14)._Mbegin_row, &_L_32, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_32, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfirst_14)._Mbegin_col, &_L_32, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_32, &_L_31);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_32);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_17, &_L_32);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_18, &_L_32);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_19, &_L_32);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_20, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_32);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_27, &_L_32);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_28, &_L_32);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_29, &_L_32);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_30, &_L_32);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_31, &_L_32);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_32);
GP_RETURN((void)0, gp_reject,);
}
_Tcp1_Gentry_point = _Lentry_point_13;
}
_Tcp1_Tfunc _Lfunction_id_33;
_Lfunction_id_33 = ((_Tcp1_Tfunc)(_Lfirst_function_id_4));
for(int i = _Lfunction_count_3; i > 0; ) {
i --;
struct _Tcp1_Tdecl_func* _Lfunction_34;
uint32_t _Lsize_35;
_Lfunction_34 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunction_list[_Lfunction_id_33]));
if(((*_Lfunction_34)._Mflags & _Tcp1_Tfunc_flags_Chas_body) == _Tcp1_Tfunc_flags_C0) {
goto continue_2;
}
_Lsize_35 = ((uint32_t)(_Tcp1_Trdr_Fn4_1(_Lreader_0)));
(*_Lfunction_34)._Mbody_file_pos = ((*_Lreader_0)._Mpos - _Limage_base_2);
(*_Lreader_0)._Mpos += _Lsize_35;
continue_2:;
_Lfunction_id_33++;
}
break_2:;
}
void _Tcp1_Fread_dependencies_3(union _Tcp1_Trdr* _Lreader_0, _Tcp1_Tfile _Lfile_id_1, bool _Lrequire_2) {
_Tcp1_Ttemplate_code _Lfirst_template_5;
_Tcp1_Ttemplate_code _Ltemplate_count_6;
for(int i = _Tcp1_Trdr_Fn_1(_Lreader_0); i > 0; ) {
i --;
_Tcp1_Tinclude _Lpath_3;
bool _Lrequired_4;
_Tcp1_Tinclude_Frd_2(&_Lpath_3, _Lreader_0);
_Lrequired_4 = ((bool)(_Tcp1_Trdr_Fb_1(_Lreader_0)));
GP_TRY((void)0, _Tcp1_Fimport_3,_Lpath_3, (_Lrequired_4 && _Lrequire_2), _Lfile_id_1);
continue_0:;
}
break_0:;
_Lfirst_template_5 = ((_Tcp1_Ttemplate_code)(_Tcp1_Gtemplate_count));
_Ltemplate_count_6 = ((_Tcp1_Ttemplate_code)(((_Tcp1_Ttemplate_code)(_Tcp1_Trdr_Fn_1(_Lreader_0)))));
_Tcp1_Gtemplate_count += _Ltemplate_count_6;
if(_Tcp1_Gtemplate_capacity <= _Tcp1_Gtemplate_count) {
_Tcp1_Gtemplate_capacity = ((_Tcp1_Ttemplate_code)(GP_VALUE((void)0, _Tcp1_Fgrow_1,((uint32_t)(_Tcp1_Gtemplate_count)))));
GP_TRY((void)0, _Tcp1_Fresize_array_2,_Tcp1_Gtemplates, ((uint32_t)(_Tcp1_Gtemplate_capacity)));
}
_Tcp1_Ttemplate_code _Li_7;
_Li_7 = ((_Tcp1_Ttemplate_code)(_Lfirst_template_5));
for(int i = _Ltemplate_count_6; i > 0; ) {
i --;
struct _Tcp1_Ttemplate_code_data* _Ldefinition_8;
_Ldefinition_8 = ((struct _Tcp1_Ttemplate_code_data*)((&_Tcp1_Gtemplates[_Li_7])));
_Tcp1_Tid_Frd_2(&(*_Ldefinition_8)._Mname, _Lreader_0);
(*_Ldefinition_8)._Mrow = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Ldefinition_8)._Mline_count = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Ldefinition_8)._Mno_cache = _Tcp1_Trdr_Fb_1(_Lreader_0);
(*_Ldefinition_8)._Mbackend = ((_Tcp1_Ttemplate_backend)(_Tcp1_Trdr_Fn1_1(_Lreader_0)));
(*_Ldefinition_8)._Mwith_reflection = _Tcp1_Trdr_Fb_1(_Lreader_0);
(*_Ldefinition_8)._Mcode_len = _Tcp1_Trdr_Fn_1(_Lreader_0);
(*_Ldefinition_8)._Mcode_crc32c = _Tcp1_Trdr_Fn4_1(_Lreader_0);
(*_Ldefinition_8)._Mcode = (*_Lreader_0)._Mp1;
(*_Lreader_0)._Mpos += (*_Ldefinition_8)._Mcode_len;
_Tcp1_Tat_Frd_2(&(*_Ldefinition_8)._Mat, _Lreader_0);
(*_Ldefinition_8)._Mfile = _Lfile_id_1;
GP_TRY((void)0, _Tcp1_Fregister_template_1,_Li_7);
continue_1:;
_Li_7++;
}
break_1:;
for(int i = _Tcp1_Trdr_Fn_1(_Lreader_0); i > 0; ) {
i --;
struct _Tcp1_Ttemplate_inst_data _Linstance_9;
_Tcp1_Tid_Frd_2(&_Linstance_9._Mname, _Lreader_0);
_Linstance_9._Mrow = _Tcp1_Trdr_Fn_1(_Lreader_0);
_Linstance_9._Mcol = _Tcp1_Trdr_Fn_1(_Lreader_0);
_Linstance_9._Marg_len = _Tcp1_Trdr_Fn_1(_Lreader_0);
_Linstance_9._Marg_crc32c = _Tcp1_Trdr_Fn4_1(_Lreader_0);
_Linstance_9._Marg = (*_Lreader_0)._Mchar;
(*_Lreader_0)._Mpos += _Linstance_9._Marg_len;
_Tcp1_Tat_Frd_2(&_Linstance_9._Mat, _Lreader_0);
_Linstance_9._Mfile = _Lfile_id_1;
_Linstance_9._Mrequire = _Lrequire_2;
GP_VALUE((void)0, _Tcp1_Ftemplate_inst_1,&_Linstance_9);
continue_2:;
}
break_2:;
}
static inline char* _Tcp1_Tid_Fstr_1(_Tcp1_Tid _Lid_0) {
char* ret_134_7 = _Tcp1_Gidentifier_text[_Lid_0];
return ret_134_7;
}
static inline uint8_t _Tcp1_Tid_Flen_1(_Tcp1_Tid _Lid_0) {
uint8_t ret_137_7 = _Tcp1_Gidentifier_lengths[_Lid_0];
return ret_137_7;
}
uint32_t _Tcp1_Freflection_context_0() {
while(_Tcp1_Greflected_files < _Tcp1_Gfile_count) {
_Tcp1_Tfile _Lid_0;
struct _Tcp1_Tfile_data* _Lfile_1;
_Lid_0 = ((_Tcp1_Tfile)(_Tcp1_Greflected_files++));
_Lfile_1 = ((struct _Tcp1_Tfile_data*)(_Tcp1_Tfile_Fptr_1(_Lid_0)));
if(((_Tcp1_Greflection_key == 0) && ((*_Lfile_1)._Mimage_checksum != 0))) {
_Tcp1_Greflection_key = (*_Lfile_1)._Mimage_checksum;
} else {
_Tcp1_Greflection_key = gp_image_crc(_Tcp1_Greflection_key, (*_Lfile_1)._Mdata, (*_Lfile_1)._Mimage_size);
}
continue_0:;
}
break_0:;
uint32_t ret_104_4 = _Tcp1_Greflection_key;
return ret_104_4;
}
void _Tcp1_Femit_lines_2(struct _Tcp1_Ttemplate_code_data* _Ltemplate_0, bool _Lpreamble_1) {
uint8_t* _Lcode_2;
uint32_t _Lk_3;
uint32_t _Lrow_4;
_Lcode_2 = ((uint8_t*)((*_Ltemplate_0)._Mcode));
_Lk_3 = ((uint32_t)(((uint32_t)(0))));
_Lrow_4 = ((uint32_t)((*_Ltemplate_0)._Mrow));
for(int i = (*_Ltemplate_0)._Mline_count; i > 0; ) {
i --;
uint32_t _Lpacked_5;
uint32_t _Llen_6;
uint32_t _Ltag_7;
char* _Lline_8;
_Lrow_4++;
if((_Lk_3 + 2) > (*_Ltemplate_0)._Mcode_len) {
GP_RETURN((void)0, gp_fail,"Truncated template line header");
}
_Lpacked_5 = ((uint32_t)((((uint32_t)(_Lcode_2[_Lk_3] | (_Lcode_2[(_Lk_3 + 1)] << 8))))));
_Lk_3 += 2;
_Llen_6 = ((uint32_t)((_Lpacked_5 & 0x3fff)));
_Ltag_7 = ((uint32_t)((_Lpacked_5 >> 14)));
if(_Llen_6 > ((*_Ltemplate_0)._Mcode_len - _Lk_3)) {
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
} else if((*_Ltemplate_0)._Mbackend == _Tcp1_Ttemplate_backend_Cjs) {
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
void _Tcp1_Fexpand_js_2(struct _Tcp1_Ttemplate_code_data* _Ltemplate_0, struct _Tcp1_Ttemplate_inst_data* _Linstance_1) {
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
for(int i = _Tcp1_Gdefinition_count; i > 0; ) {
i --;
char* _Ldef_9;
uint16_t _Ldeflen_10;
void* _Leq_11;
_Ldef_9 = ((char*)(_Tcp1_Gdefinition_list[_Lk_8]));
_Ldeflen_10 = ((uint16_t)(_Tcp1_Gdefinition_lengths[_Lk_8]));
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
if((*_Ltemplate_0)._Mwith_reflection) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
_Tcp1_Findex_children_0();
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
_Tcp1_Tat _Lscope_id_28;
_Lscope_id_28 = ((_Tcp1_Tat)(((_Tcp1_Tat)(2))));
for(int i = _Tcp1_Gscope_count - ((_Tcp1_Tat)(2)); i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Lchild_29;
struct _Tlibcp1_Tfmt_Tf_char _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Lchild_29 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_28)));
if((*_Lchild_29)._Mparent == _Tcp1_Tat_Crelative) {
goto continue_1;
}
_Tcp1_Fjscode_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('"', &_L_31, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_31);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_31);
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_1,_Lscope_id_28);
_Tcp1_Fjscode_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, "\":", 2u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_33);
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_1,_Lscope_id_28);
_Tcp1_Fjscode_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, ",\012", 2u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_35);
continue_1:;
_Lscope_id_28++;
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
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3((*_Linstance_1)._Marg, (*_Linstance_1)._Marg_len, &_L_42, &_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_42, "};\012", 3u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_42);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_42);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_39, &_L_42);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_42);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_42);
if((*_Ltemplate_0)._Mno_cache) {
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
_Tcp1_Gscript_length += gp_hex(&_Tcp1_Gscript_buffer[_Tcp1_Gscript_length], (*_Ltemplate_0)._Mcode_crc32c);
_Tcp1_Fjscode_1(&_L_48);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_48, "- 'crc32c\\n\");\012", 15u, &_L_47);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_48);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_47, &_L_48);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_48);
}
GP_TRY((void)0, _Tcp1_Femit_lines_2,_Ltemplate_0, false);
_Tcp1_Fjscode_1(&_L_50);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_50, "globalThis.__cp1_result = cp1_out.join(\"\")\012", 43u, &_L_49);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_50);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_49, &_L_50);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_50);
GP_TRY((void)0, _Tcp1_Fjscode_char_1,'\000');
GP_TRY((void)0, gp_js_end,_Tcp1_Gscript_buffer, _Tcp1_Gscript_length - 1, (*_Linstance_1)._Mrequire);
}
void _Tcp1_Fexpand_native_2(struct _Tcp1_Ttemplate_code_data* _Ltemplate_0, struct _Tcp1_Ttemplate_inst_data* _Linstance_1) {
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
for(int i = _Tcp1_Gdefinition_count; i > 0; ) {
i --;
char* _Ldef_7;
uint16_t _Ldeflen_8;
void* _Leq_9;
_Ldef_7 = ((char*)(_Tcp1_Gdefinition_list[_Lk_6]));
_Ldeflen_8 = ((uint16_t)(_Tcp1_Gdefinition_lengths[_Lk_6]));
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
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3((*_Linstance_1)._Marg, (*_Linstance_1)._Marg_len, &_L_27, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_27, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_27, "}\012", 2u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_27);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_24, &_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_27);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_27);
if((*_Ltemplate_0)._Mno_cache) {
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
_Tcp1_Gscript_length += gp_hex(&_Tcp1_Gscript_buffer[_Tcp1_Gscript_length], (*_Ltemplate_0)._Mcode_crc32c);
_Tcp1_Fjscode_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, "CRC32C\\n\"#) }\012", 14u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_33);
}
GP_TRY((void)0, _Tcp1_Femit_lines_2,_Ltemplate_0, false);
_Tcp1_Fjscode_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, "return\012"
"}\012", 9u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_35);
GP_TRY((void)0, gp_meta_end,_Tcp1_Gscript_buffer, _Tcp1_Gscript_length, (*_Linstance_1)._Mrequire, (*_Ltemplate_0)._Mbackend == _Tcp1_Ttemplate_backend_Ccompiled);
}
static inline struct _Tcp1_Tat_data* _Tcp1_Tat_Fptr_1(_Tcp1_Tat _Lscope_id_0) {
struct _Tcp1_Tat_data* ret_100_7 = &_Tcp1_Gscopes[_Lscope_id_0];
return ret_100_7;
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
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(const char* _Lc_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_2) {
(*_Lf_2)._Mstr = _Lc_0;
(*_Lf_2)._Mlen = strlen(_Lc_0);
(*_Lfmt_1)._Mcap += (*_Lf_2)._Mlen;
}
void _Tcp1_Foverload_arity_3(struct _Tcp1_Tdecl_func* _Lfunction_0, char* _Lattribute_1, uint32_t _Lcount_2) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfunction_0)._Mfile, &_L_14, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_0)._Mbegin_row, &_L_14, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_0)._Mbegin_col, &_L_14, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": ", 2u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lattribute_1, &_L_14, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, " on '", 5u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_0)._Mdecl._Mname, &_L_14, &_L_11);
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
if((*_Lfunction_0)._Mreceiver_index != -1) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2((*_Lfunction_0)._Mparameter_count, &_L_23, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_23);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_23);
if((*_Lfunction_0)._Mparameter_count == 1) {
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
if((*_Lfunction_0)._Mgroup_count != 1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tlibcp1_Fstdbuf_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, " in ", 4u, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_Ti8_1_2((*_Lfunction_0)._Mgroup_count, &_L_31, &_L_29);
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
static inline struct _Tcp1_Tenum_data* _Tcp1_Tenum_Fptr_1(_Tcp1_Tenum _Lenum_id_0) {
struct _Tcp1_Tenum_data* ret_12_7 = _Tcp1_Genums[_Lenum_id_0];
return ret_12_7;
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
bool _Tcp1_Tdecl_var_data_Fprocess_5(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, _Tcp1_Tfile _Lfile_1, uint32_t _Lrow_2, uint32_t _Lcol_3, _Tcp1_Tat _Lbase_at_4) {
_Tcp1_Tat _Lscope_id_5;
struct _Tcp1_Tat_data* _Lat_6;
_Lscope_id_5 = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Fat_validate_5,(*_Ldeclaration_0)._Mtype, _Lbase_at_4, _Lfile_1, _Lrow_2, _Lcol_3)));
if(_Lscope_id_5 == _Tcp1_Tat_Cnil) {
bool ret_52_29 = false;
return ret_52_29;
}
(*_Ldeclaration_0)._Mtype = _Lscope_id_5;
_Lat_6 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_5)));
if((((*_Lat_6)._Mtype != _Tcp1_Tname_type_Cbasic) && ((*_Lat_6)._Mdecl._Mstruct_id == _Tcp1_Tstruct_Cnil))) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ldeclaration_0)._Mname, &_L_17, &_L_15);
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
bool ret_57_10 = false;
return ret_57_10;
}
GP_TRY(0, _Tcp1_Tat_Foutput_4,_Lscope_id_5, _Lfile_1, _Lrow_2, _Lcol_3);
if(!GP_VALUE(0, _Tcp1_Tat_Ffinalize_5,_Lscope_id_5, &(*_Ldeclaration_0)._Mtype_info, _Lfile_1, _Lrow_2, _Lcol_3)) {
bool ret_60_70 = false;
return ret_60_70;
}
int32_t _Li_18;
_Li_18 = ((int32_t)(0));
for(int i = (*_Ldeclaration_0)._Msize_count; i > 0; ) {
i --;
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fvalue_4,(*_Ldeclaration_0)._Msize_expressions[_Li_18], 1, false, &(*_Ldeclaration_0)._Msize_values[_Li_18])) {
bool ret_62_92 = false;
return ret_62_92;
}
continue_0:;
_Li_18++;
}
break_0:;
bool ret_64_7 = true;
return ret_64_7;
}
_Tcp1_Tat _Tcp1_Fat_validate_5(_Tcp1_Tat _Lpath_0, _Tcp1_Tat _Lcontext_1, _Tcp1_Tfile _Lfile_2, uint32_t _Lrow_3, uint32_t _Lcol_4) {
struct _Tcp1_Tat_data* _Lcomponent_5;
_Tcp1_Tat _Lparent_6;
_Tcp1_Tid _Lname_7;
_Tcp1_Tat _Lresolved_18;
_Tcp1_Tat _Lfound_19;
if(_Lpath_0 == _Tcp1_Tat_Cnil) {
_Tcp1_Tat ret_24_22 = _Tcp1_Tat_Cnil;
return ret_24_22;
}
_Lcomponent_5 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lpath_0)));
if((*_Lcomponent_5)._Mtype == _Tcp1_Tname_type_Cbasic) {
_Tcp1_Tat ret_26_34 = _Lpath_0;
return ret_26_34;
}
_Lparent_6 = ((_Tcp1_Tat)((*_Lcomponent_5)._Mparent));
_Lname_7 = ((_Tcp1_Tid)((*_Lcomponent_5)._Mname._Mid));
if(_Lparent_6 == _Tcp1_Tat_Crelative) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
while(1) {
_Tcp1_Tat _Lfound_8;
_Lfound_8 = ((_Tcp1_Tat)(_Tcp1_Fchild_scope_2(_Lcontext_1, _Lname_7)));
if(_Lfound_8 != _Tcp1_Tat_Cnil) {
_Tcp1_Tat ret_32_29 = _Lfound_8;
return ret_32_29;
}
if(_Lcontext_1 == _Tcp1_Tat_Croot) {
goto break_0;
}
_Lcontext_1 = (*_Tcp1_Tat_Fptr_1(_Lcontext_1))._Mparent;
continue_0:;
}
break_0:;
_Tlibcp1_Fstdout_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_17, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_17, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_17, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_17, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, ": Unknown type '", 16u, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_7, &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "'. Check the spelling, namespace and imports.\012", 46u, &_L_16);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_10, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_11, &_L_17);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_12, &_L_17);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_13, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_17);
_Tcp1_Tat ret_37_7 = _Tcp1_Tat_Cnil;
return ret_37_7;
}
if(_Lparent_6 == _Tcp1_Tat_Croot) {
_Tcp1_Tat ret_39_25 = _Lpath_0;
return ret_39_25;
}
_Lresolved_18 = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Fat_validate_5,_Lparent_6, _Lcontext_1, _Lfile_2, _Lrow_3, _Lcol_4)));
if(_Lresolved_18 == _Tcp1_Tat_Cnil) {
_Tcp1_Tat ret_41_26 = _Tcp1_Tat_Cnil;
return ret_41_26;
}
if(_Lresolved_18 == _Lparent_6) {
_Tcp1_Tat ret_42_28 = _Lpath_0;
return ret_42_28;
}
_Lfound_19 = ((_Tcp1_Tat)(_Tcp1_Fchild_scope_2(_Lresolved_18, _Lname_7)));
if(_Lfound_19 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt _L_30 = {0};
_Tlibcp1_Fstdout_1(&_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2(_Lfile_2, &_L_30, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_30, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lrow_3, &_L_30, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_30, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lcol_4, &_L_30, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, ": Type '", 8u, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_7, &_L_30, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, "' was not found in '", 20u, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Tcp1_Tat_Fptr_1(_Lparent_6))._Mname._Mid, &_L_30, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_30, "'\012", 2u, &_L_29);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_30);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_21, &_L_30);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_22, &_L_30);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_23, &_L_30);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_24, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_30);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_30);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_30);
}
_Tcp1_Tat ret_47_4 = _Lfound_19;
return ret_47_4;
}
bool _Tcp1_Tat_Ffinalize_5(_Tcp1_Tat _Lscope_id_0, struct _Tcp1_Ttype_info* _Linfo_1, _Tcp1_Tfile _Lfile_2, uint32_t _Lrow_3, uint32_t _Lcol_4) {
struct _Tcp1_Tat_data* _Lat_5;
_Lat_5 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_0)));
if((*_Lat_5)._Mdef == _Tcp1_Tat_def_Cstruct) {
if((*_Linfo_1)._Mbuilt_in) {
if((*_Linfo_1)._Mreferences[0] != 0) {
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
bool ret_41_16 = false;
return ret_41_16;
}
(*_Linfo_1)._Mreferences[0] = -1;
}
} else {
if((*_Linfo_1)._Mbuilt_in) {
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
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Lscope_id_0), &_L_23, &_L_21);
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
bool ret_48_13 = false;
return ret_48_13;
}
}
bool ret_51_7 = true;
return ret_51_7;
}
_Tcp1_Tid _Tcp1_Fmeta_method_name_3(_Tcp1_Tid _Lprefix_0, char* _Lsuffix_1, uint32_t _Llength_2) {
uint32_t _Lprefix_length_3;
uint32_t _Lsize_4;
char* _Lname_5 = {0};
_Lprefix_length_3 = ((uint32_t)(((uint32_t)(_Tcp1_Tid_Flen_1(_Lprefix_0)))));
_Lsize_4 = ((uint32_t)((_Lprefix_length_3 + 1 + _Llength_2)));
if(_Lsize_4 > 255) {
GP_RETURN(0, gp_fail,"Generated meta method name exceeds 255 bytes");
}
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,_Lname_5, _Lsize_4 + 1);
memcpy(_Lname_5, _Tcp1_Tid_Fstr_1(_Lprefix_0), _Lprefix_length_3);
_Lname_5[_Lprefix_length_3] = '-';
memcpy(&_Lname_5[(_Lprefix_length_3 + 1)], _Lsuffix_1, _Llength_2);
_Tcp1_Tid ret_93_4 = GP_VALUE(0, _Tcp1_Fid_add_2,_Lsize_4, _Lname_5);
return ret_93_4;
}
void _Tcp1_Tdecl_func_Flvars_rd_2(struct _Tcp1_Tdecl_func* _Lfunction_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Tlvar _Llocal_count_2;
_Llocal_count_2 = ((_Tcp1_Tlvar)(((_Tcp1_Tlvar)(_Tcp1_Trdr_Fn_1(_Lreader_1)))));
(*_Lfunction_0)._Mlocal_count = _Llocal_count_2;
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Lfunction_0)._Mlocals, ((int32_t)(_Llocal_count_2)));
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Lfunction_0)._Mlocal_count; i > 0; ) {
i --;
struct _Tcp1_Tlvar_data* _Llocal_4;
_Llocal_4 = ((struct _Tcp1_Tlvar_data*)((&(*_Lfunction_0)._Mlocals[_Li_3])));
(*_Llocal_4)._Mrow = _Tcp1_Trdr_Fn_1(_Lreader_1);
(*_Llocal_4)._Mcol = _Tcp1_Trdr_Fn_1(_Lreader_1);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Llocal_4)._Mdecl, _Lreader_1);
_Tcp1_Tlvar_flags_Frd_2(&(*_Llocal_4)._Mflags, _Lreader_1);
continue_0:;
_Li_3++;
}
break_0:;
}
void _Tcp1_Tstmt_space_Frd_3(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1, struct _Tcp1_Tstmt_space* _Lparent_2) {
uint32_t _Llocal_count_3;
(*_Lspace_0)._Mparent = _Lparent_2;
(*_Lspace_0)._Mstmt_first = NULL;
(*_Lspace_0)._Mstmt_last = NULL;
_Llocal_count_3 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_1)));
(*_Lspace_0)._Mlocal_count = _Llocal_count_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Lspace_0)._Mlocals, _Llocal_count_3);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Llocal_count_3; i > 0; ) {
i --;
_Tcp1_Tlvar_Frd_2(&(*_Lspace_0)._Mlocals[_Li_4], _Lreader_1);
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
_Tcp1_Tstmt_type_Frd_2(&_Ltype_5, _Lreader_1);
if(_Ltype_5 == _Tcp1_Tstmt_type_Cnil) {
goto break_1;
}
if(_Tcp1_Cdebug_rd_wr) {
if(_Tcp1_Trdr_Fn1_1(_Lreader_1) != 255) {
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
_Lbegin_row_8 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_1)));
_Lbegin_col_9 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_1)));
_Lend_row_10 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_1)));
_Lend_col_11 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_1)));
_Tcp1_Gstatement_row = _Lbegin_row_8;
_Tcp1_Gstatement_column = _Lbegin_col_9;
_Tcp1_Gstatement_end_row = _Lend_row_10;
_Tcp1_Gstatement_end_column = _Lend_col_11;
switch(_Ltype_5) {
case _Tcp1_Tstmt_type_Cbreak:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_break_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Ccontinue:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_continue_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cexpr:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_expr_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cif:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_if_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cif_elif:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_if_elif_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cif_else:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_if_else_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cif_end:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_if_end_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cloop:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_loop_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cloop_end:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_loop_end_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Creturn:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_return_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cspace:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_space_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cswitch:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_switch_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Ccase:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_case_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Ccase_end:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_case_end_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cdefault:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_default_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cdefault_end:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_default_end_2,_Lspace_0, _Lreader_1);
break;
case _Tcp1_Tstmt_type_Cswitch_end:;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_switch_end_2,_Lspace_0, _Lreader_1);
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
if(_Tcp1_Trdr_Fn1_1(_Lreader_1) != 255) {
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
bool _Tcp1_Tstmt_Fprocess_1(struct _Tcp1_Tstmt* _Lstatement_0) {
bool _Lok_1;
_Lok_1 = ((bool)(false));
if((*_Lstatement_0)._Mbegin_row != 0) {
gp_location(_Tcp1_Tfile_Fpath_1((*_Tcp1_Gcurrent_function)._Mfile), (*_Lstatement_0)._Mbegin_row, (*_Lstatement_0)._Mbegin_col);
}
_Tcp1_Gstatement_row = (*_Lstatement_0)._Mbegin_row;
_Tcp1_Gstatement_column = (*_Lstatement_0)._Mbegin_col;
_Tcp1_Gstatement_end_row = (*_Lstatement_0)._Mend_row;
_Tcp1_Gstatement_end_column = (*_Lstatement_0)._Mend_col;
switch((*_Lstatement_0)._Mtype) {
case _Tcp1_Tstmt_type_Cbreak:;
_Tcp1_Tstmt_Fprocess_break_2(_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Ccontinue:;
_Tcp1_Tstmt_Fprocess_continue_2(_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cexpr:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_expr_2,_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cif:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_if_2,_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cif_elif:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_if_elif_2,_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cif_else:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_if_else_2,_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cif_end:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_if_end_2,_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cloop:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_loop_2,_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cloop_end:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_loop_end_2,_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Creturn:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_return_2,_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cspace:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_space_2,_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cswitch:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_switch_2,_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Ccase:;
GP_TRY(0, _Tcp1_Tstmt_Fprocess_case_2,_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Ccase_end:;
_Tcp1_Tstmt_Fprocess_case_end_2(_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cdefault:;
_Tcp1_Tstmt_Fprocess_default_2(_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cdefault_end:;
_Tcp1_Tstmt_Fprocess_default_end_2(_Lstatement_0, &_Lok_1);
break;
case _Tcp1_Tstmt_type_Cswitch_end:;
_Tcp1_Tstmt_Fprocess_switch_end_2(_Lstatement_0, &_Lok_1);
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
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tstmt_type_Fcp1_name_1((*_Lstatement_0)._Mtype), &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "' in function '", 15u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Tcp1_Gcurrent_function)._Mdecl._Mname, &_L_7, &_L_5);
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
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tstmt_type_Fcp1_name_1((*_Lstatement_0)._Mtype), &_L_13, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "' in function '", 15u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Tcp1_Gcurrent_function)._Mdecl._Mname, &_L_13, &_L_11);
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
static inline struct _Tcp1_Tlvar_data* _Tcp1_Tlvar_Fptr_1(_Tcp1_Tlvar _Llocal_id_0) {
struct _Tcp1_Tlvar_data* ret_6_7 = &(*_Tcp1_Gcurrent_function)._Mlocals[_Llocal_id_0];
return ret_6_7;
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
static inline struct _Tcp1_Tcvar_data* _Tcp1_Tcvar_Fptr_1(_Tcp1_Tcvar _Lconstant_id_0) {
struct _Tcp1_Tcvar_data* ret_45_7 = &_Tcp1_Gconstants[_Lconstant_id_0];
return ret_45_7;
}
static inline void _Tcp1_Tinclude_Foutput_1(_Tcp1_Tinclude _Lthis_0) {
if(!_Tcp1_Fmark_first_2(_Tcp1_Gseen_includes, ((uint32_t)(_Lthis_0)))) {
return;
}
_Tcp1_Gemitted_includes[_Tcp1_Gemitted_include_count++] = _Lthis_0;
}
static inline struct _Tcp1_Tstruct_data* _Tcp1_Tstruct_Fptr_1(_Tcp1_Tstruct _Lrecord_id_0) {
struct _Tcp1_Tstruct_data* ret_12_7 = _Tcp1_Gstructs[_Lrecord_id_0];
return ret_12_7;
}
static inline struct _Tcp1_Tdecl_gvar* _Tcp1_Tgvar_Fptr_1(_Tcp1_Tgvar _Lglobal_id_0) {
struct _Tcp1_Tdecl_gvar* ret_23_7 = &_Tcp1_Gglobals[_Lglobal_id_0];
return ret_23_7;
}
void _Tcp1_Tat_Foutput_4(_Tcp1_Tat _Lscope_id_0, _Tcp1_Tfile _Lfile_1, uint32_t _Lrow_2, uint32_t _Lcol_3) {
struct _Tcp1_Tat_data* _Lat_4;
_Lat_4 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_0)));
switch((*_Lat_4)._Mtype) {
case _Tcp1_Tname_type_Cstruct_enum:;
if((*_Lat_4)._Mdef == _Tcp1_Tat_def_Cstruct) {
if((*_Lat_4)._Mdecl._Mstruct_id == _Tcp1_Tstruct_Cnil) {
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
GP_TRY((void)0, _Tcp1_Tstruct_Foutput_1,(*_Lat_4)._Mdecl._Mstruct_id);
} else if((*_Lat_4)._Mdef == _Tcp1_Tat_def_Cenum) {
if((*_Lat_4)._Mdecl._Menum_id == _Tcp1_Tenum_Cnil) {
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
GP_TRY((void)0, _Tcp1_Tenum_Foutput_1,(*_Lat_4)._Mdecl._Menum_id);
}
break;
}
}
bool _Tcp1_Tcvar_Fprocess_1(_Tcp1_Tcvar _Lconstant_id_0) {
struct _Tcp1_Tcvar_data* _Lcvar_1;
_Tcp1_Tat _Lscope_id_2;
if(!_Tcp1_Fmark_first_2(_Tcp1_Gseen_constants, ((uint32_t)(_Lconstant_id_0)))) {
bool ret_17_60 = true;
return ret_17_60;
}
_Lcvar_1 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lconstant_id_0)));
if(((*_Lcvar_1)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0) {
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fprocess_1,(*_Lcvar_1)._Mexpr_set)) {
bool ret_22_40 = false;
return ret_22_40;
}
} else if((*_Lcvar_1)._Mlast_cvar != _Tcp1_Tcvar_Cnil) {
if(!GP_VALUE(0, _Tcp1_Tcvar_Fprocess_1,(*_Lcvar_1)._Mlast_cvar)) {
bool ret_24_41 = false;
return ret_24_41;
}
}
_Lscope_id_2 = ((_Tcp1_Tat)((*_Lcvar_1)._Mdecl._Mtype));
if(_Lscope_id_2 != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lat_3;
_Lscope_id_2 = GP_VALUE(0, _Tcp1_Fat_validate_5,_Lscope_id_2, (*_Lcvar_1)._Mat, (*_Lcvar_1)._Mfile, (*_Lcvar_1)._Mrow, (*_Lcvar_1)._Mcol);
if(_Lscope_id_2 == _Tcp1_Tat_Cnil) {
bool ret_30_32 = false;
return ret_30_32;
}
(*_Lcvar_1)._Mdecl._Mtype = _Lscope_id_2;
_Lat_3 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_2)));
if((((*_Lat_3)._Mtype != _Tcp1_Tname_type_Cbasic) && ((*_Lat_3)._Mdecl._Mstruct_id == _Tcp1_Tstruct_Cnil))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lcvar_1)._Mfile, &_L_14, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lcvar_1)._Mrow, &_L_14, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_14, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lcvar_1)._Mcol, &_L_14, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, ": Undefined type '", 18u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lat_3)._Mname._Mid, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "' for constant '#", 17u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lcvar_1)._Mdecl._Mname, &_L_14, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "'. Check the spelling and imports.\012", 35u, &_L_13);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_6, &_L_14);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_14);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_8, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_14);
bool ret_35_13 = false;
return ret_35_13;
}
GP_TRY(0, _Tcp1_Tat_Foutput_4,_Lscope_id_2, (*_Lcvar_1)._Mfile, (*_Lcvar_1)._Mrow, (*_Lcvar_1)._Mcol);
}
_Tcp1_Gemitted_constants[_Tcp1_Gemitted_constant_count++] = _Lconstant_id_0;
bool ret_42_7 = true;
return ret_42_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3(const char* _Lc_0, int32_t _Llen_1, struct _Tlibcp1_Tfmt* _Lfmt_2, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_3) {
(*_Lf_3)._Mstr = _Lc_0;
(*_Lf_3)._Mlen = _Llen_1;
(*_Lfmt_2)._Mcap += _Llen_1;
}
static inline void _Tcp1_Tcvar_Fwrite_1(_Tcp1_Tcvar _Lconstant_id_0) {
struct _Tcp1_Tcvar_data* _Lcvar_1;
_Lcvar_1 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1(_Lconstant_id_0)));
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
void _Tcp1_Texpr_i_Fwrite_1(_Tcp1_Texpr_i _Lindex_0) {
struct _Tcp1_Texpr* _Lexpr_1;
_Lexpr_1 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Lindex_0)));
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
case _Tcp1_Texpr_type_Cmetafunc:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_metafunc_1,_Lexpr_1);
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
void _Tcp1_Tat_Fwrite_1(_Tcp1_Tat _Lscope_id_0) {
struct _Tcp1_Tat_data* _Lat_1;
_Lat_1 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_0)));
switch((*_Lat_1)._Mtype) {
case _Tcp1_Tname_type_Cstruct_enum:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
if((*_Lat_1)._Mdef == _Tcp1_Tat_def_Cstruct) {
struct _Tcp1_Tstruct_data* _Lrecord_2;
bool _Lexternal_3;
_Lrecord_2 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1((*_Lat_1)._Mdecl._Mstruct_id)));
_Lexternal_3 = ((bool)((((*_Lrecord_2)._Mflags & _Tcp1_Tstruct_flags_Creal_name) != _Tcp1_Tstruct_flags_C0)));
if((_Lexternal_3 && ((*_Lrecord_2)._Mreal_name != _Tcp1_Tid_Cnil))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lrecord_2)._Mreal_name, &_L_5, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
return;
}
if(((*_Lrecord_2)._Mflags & _Tcp1_Tstruct_flags_Cunion) != _Tcp1_Tstruct_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "union ", 6u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tcp1_Foutput_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "struct ", 7u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_output_1(&_L_9);
}
if(_Lexternal_3) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lat_1)._Mname._Mid), &_L_11, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
return;
}
} else if((*_Lat_1)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Lenumeration_12;
_Lenumeration_12 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Lat_1)._Mdecl._Menum_id)));
if(((*_Lenumeration_12)._Mflags & _Tcp1_Tenum_flags_Creal_name) != _Tcp1_Tenum_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tcp1_Foutput_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lenumeration_12)._Mreal_name, &_L_14, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_output_1(&_L_14);
return;
}
} else {
return;
}
if((*_Lat_1)._Mparent != _Tcp1_Tat_Croot) {
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,(*_Lat_1)._Mparent);
}
_Tcp1_Foutput_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "_T", 2u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lat_1)._Mname._Mid), &_L_17, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_output_1(&_L_17);
break;
case _Tcp1_Tname_type_Cbasic:;
switch((*_Lat_1)._Mname._Mbasic) {
case _Tcp1_Tbasic_type_id_Cref:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tcp1_Foutput_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "void*", 5u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_output_1(&_L_19);
break;
case _Tcp1_Tbasic_type_id_Cbool:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tcp1_Foutput_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "bool", 4u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_output_1(&_L_21);
break;
case _Tcp1_Tbasic_type_id_Cchar:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
_Tcp1_Foutput_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, "char", 4u, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_output_1(&_L_23);
break;
case _Tcp1_Tbasic_type_id_Ccint:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
_Tcp1_Foutput_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "int", 3u, &_L_24);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_25);
_Tlibcp1_Tfmt_Ff_output_1(&_L_25);
break;
case _Tcp1_Tbasic_type_id_Ci8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt _L_27 = {0};
_Tcp1_Foutput_1(&_L_27);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_27, "int8_t", 6u, &_L_26);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_27);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_27);
_Tlibcp1_Tfmt_Ff_output_1(&_L_27);
break;
case _Tcp1_Tbasic_type_id_Cu8:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt _L_29 = {0};
_Tcp1_Foutput_1(&_L_29);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_29, "uint8_t", 7u, &_L_28);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_29);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_29);
_Tlibcp1_Tfmt_Ff_output_1(&_L_29);
break;
case _Tcp1_Tbasic_type_id_Ci16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt _L_31 = {0};
_Tcp1_Foutput_1(&_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_31, "int16_t", 7u, &_L_30);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_31);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_31);
_Tlibcp1_Tfmt_Ff_output_1(&_L_31);
break;
case _Tcp1_Tbasic_type_id_Cu16:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
_Tcp1_Foutput_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, "uint16_t", 8u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_output_1(&_L_33);
break;
case _Tcp1_Tbasic_type_id_Ci32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Tcp1_Foutput_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, "int32_t", 7u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_output_1(&_L_35);
break;
case _Tcp1_Tbasic_type_id_Cu32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
_Tcp1_Foutput_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, "uint32_t", 8u, &_L_36);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_output_1(&_L_37);
break;
case _Tcp1_Tbasic_type_id_Ci64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Tcp1_Foutput_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, "int64_t", 7u, &_L_38);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_output_1(&_L_39);
break;
case _Tcp1_Tbasic_type_id_Cu64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
_Tcp1_Foutput_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, "uint64_t", 8u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_output_1(&_L_41);
break;
case _Tcp1_Tbasic_type_id_Cisz:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt _L_43 = {0};
_Tcp1_Foutput_1(&_L_43);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_43, "ssize_t", 7u, &_L_42);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_43);
_Tlibcp1_Tfmt_Ff_output_1(&_L_43);
break;
case _Tcp1_Tbasic_type_id_Cusz:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
_Tcp1_Foutput_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, "size_t", 6u, &_L_44);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_output_1(&_L_45);
break;
case _Tcp1_Tbasic_type_id_Cf32:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_46 = {0};
struct _Tlibcp1_Tfmt _L_47 = {0};
_Tcp1_Foutput_1(&_L_47);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_47, "float", 5u, &_L_46);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_47);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_46, &_L_47);
_Tlibcp1_Tfmt_Ff_output_1(&_L_47);
break;
case _Tcp1_Tbasic_type_id_Cf64:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_48 = {0};
struct _Tlibcp1_Tfmt _L_49 = {0};
_Tcp1_Foutput_1(&_L_49);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_49, "double", 6u, &_L_48);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_49);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_48, &_L_49);
_Tlibcp1_Tfmt_Ff_output_1(&_L_49);
break;
}
break;
}
}
void _Tcp1_Tat_Fwrite_space_1(_Tcp1_Tat _Lscope_id_0) {
struct _Tcp1_Tat_data* _Lat_1;
_Lat_1 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_0)));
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
void _Tcp1_Tdecl_var_data_Fwrite_type_fvar_1(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0) {
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_type_prefix_1,_Ldeclaration_0);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_fvar_1,_Ldeclaration_0);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_dimensions_1,_Ldeclaration_0);
}
void _Tcp1_Tdecl_var_data_Fwrite_type_gvar_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, _Tcp1_Tat _Lscope_1) {
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_type_prefix_1,_Ldeclaration_0);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_gvar_2,_Ldeclaration_0, _Lscope_1);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_dimensions_1,_Ldeclaration_0);
}
void _Tcp1_Tdecl_func_Fwrite_1(struct _Tcp1_Tdecl_func* _Lfunction_0) {
if(((*_Lfunction_0)._Mflags & _Tcp1_Tfunc_flags_Creal_name) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
_Tcp1_Foutput_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_0)._Mreal_name, &_L_2, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_output_1(&_L_2);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,(*_Lfunction_0)._Mat);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "_F", 2u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Lfunction_0)._Mdecl._Mname), &_L_5, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
if((*_Lfunction_0)._Mangle) {
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = (*_Lfunction_0)._Mgroup_sizes[0]; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Ltype_7;
_Ltype_7 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lfunction_0)._Mparameters[_Li_6]._Mdecl._Mtype)));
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
for(int i = (*_Lfunction_0)._Mgroup_count; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tcp1_Foutput_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('_', &_L_17, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(((uint32_t)((*_Lfunction_0)._Mgroup_sizes[_Li_14])), &_L_17, &_L_16);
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
void _Tcp1_Femit_signature_1(struct _Tcp1_Tdecl_func* _Lfunction_0) {
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
if((*_Lfunction_0)._Msignature_length != 0) {
GP_TRY((void)0, _Tcp1_Foutput_reserve_1,(*_Lfunction_0)._Msignature_length);
memcpy(&output_data[output_len], &output_data[(*_Lfunction_0)._Msignature_offset], (*_Lfunction_0)._Msignature_length);
output_len += (*_Lfunction_0)._Msignature_length;
return;
}
(*_Lfunction_0)._Msignature_offset = output_len;
if(((*_Lfunction_0)._Mflags & _Tcp1_Tfunc_flags_Cinline) != _Tcp1_Tfunc_flags_C0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
_Tcp1_Foutput_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_2, "static inline ", 14u, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_output_1(&_L_2);
}
if((*_Lfunction_0)._Mdecl._Mtype == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "void", 4u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
} else {
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Lfunction_0)._Mdecl._Mtype, &(*_Lfunction_0)._Mdecl._Mtype_info, 0);
}
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
GP_TRY((void)0, _Tcp1_Tdecl_func_Fwrite_1,_Lfunction_0);
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_8, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
int32_t _Lj_9;
_Lj_9 = ((int32_t)(0));
for(int i = (*_Lfunction_0)._Mparameter_count; i > 0; ) {
i --;
if(_Lj_9 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ", ", 2u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
}
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_lvar_type_2,&(*_Lfunction_0)._Mparameters[_Lj_9]._Mdecl, ((_Tcp1_Tlvar)(_Lj_9)));
continue_0:;
_Lj_9++;
}
break_0:;
(*_Lfunction_0)._Msignature_length = (output_len - (*_Lfunction_0)._Msignature_offset);
}
void _Tcp1_Tdecl_var_data_Fwrite_lvar_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, _Tcp1_Tlvar _Llocal_id_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "_L", 2u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Ldeclaration_0)._Mname), &_L_6, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('_', &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(((uint32_t)(_Llocal_id_1)), &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
}
static inline uint16_t _Tcp1_Tfile_Fpath_len_1(_Tcp1_Tfile _Lfile_id_0) {
uint16_t ret_15_7 = (*_Tcp1_Tfile_Fptr_1(_Lfile_id_0))._Mpath_len;
return ret_15_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu16_1_2(uint16_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 5;
(*_Lf_2)._Mu32 = _Lu_0;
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
_Tcp1_Tlvar _Llocal_count_2 = {0};
struct _Tcp1_Tstmt* _Lstatement_9;
if((*_Lspace_0)._Mparent == NULL) {
_Li_1 = ((_Tcp1_Tlvar)((*_Tcp1_Gcurrent_function)._Mparameter_count));
_Llocal_count_2 = (((_Tcp1_Tlvar)((*_Lspace_0)._Mlocal_count - (*_Tcp1_Gcurrent_function)._Mparameter_count)));
} else {
_Li_1 = ((_Tcp1_Tlvar)(0));
_Llocal_count_2 = ((_Tcp1_Tlvar)((*_Lspace_0)._Mlocal_count));
}
for(int i = _Llocal_count_2; i > 0; ) {
i --;
_Tcp1_Tlvar _Llocal_id_3;
struct _Tcp1_Tlvar_data* _Llvar_4;
_Llocal_id_3 = ((_Tcp1_Tlvar)((*_Lspace_0)._Mlocals[_Li_1]));
_Llvar_4 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1(_Llocal_id_3)));
if((((*_Llvar_4)._Mdecl._Mtype == _Tcp1_Tat_Cnil) && ((*_Llvar_4)._Mdecl._Mname == _Tcp1_Ganonymous_name))) {
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_lvar_type_2,&(*_Llvar_4)._Mdecl, _Llocal_id_3);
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
_Lstatement_9 = ((struct _Tcp1_Tstmt*)((*_Lspace_0)._Mstmt_first));
while(_Lstatement_9 != NULL) {
if(_Tcp1_Gdebug_func_prefix != NULL) {
uint32_t _Lrow_10;
_Lrow_10 = ((uint32_t)((*_Lstatement_9)._Mbegin_row));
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
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_1,_Lstatement_9);
_Lstatement_9 = (*_Lstatement_9)._Mstmt_next;
continue_1:;
}
break_1:;
}
static inline uint32_t _Tcp1_Trdr_Fn_1(union _Tcp1_Trdr* _Lreader_0) {
if(((*_Lreader_0)._Mp1[0] & 1) != 0) {
uint8_t ret_73_39 = _Tcp1_Trdr_Fn1_1(_Lreader_0) >> 1;
return ret_73_39;
}
uint32_t ret_74_10 = ((uint32_t)(_Tcp1_Trdr_FN_1(_Lreader_0)));
return ret_74_10;
}
static inline uint8_t _Tcp1_Trdr_Fn1_1(union _Tcp1_Trdr* _Lreader_0) {
uint8_t _Lbyte_1;
_Lbyte_1 = ((uint8_t)((*_Lreader_0)._Mp1[0]));
(*_Lreader_0)._Mpos++;
uint8_t ret_17_7 = _Lbyte_1;
return ret_17_7;
}
static inline void _Tcp1_Tname_type_Frd_2(_Tcp1_Tname_type* _Lkind_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lkind_0) = ((_Tcp1_Tname_type)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
}
static inline void _Tcp1_Tbasic_type_id_Frd_2(_Tcp1_Tbasic_type_id* _Lkind_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lkind_0) = ((_Tcp1_Tbasic_type_id)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
}
static inline _Tcp1_Tat _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id _Lt_0) {
_Tcp1_Tbasic_type_id ret_16_4 = _Lt_0;
return ret_16_4;
}
static inline void _Tcp1_Tat_Frd_2(_Tcp1_Tat* _Lscope_id_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Tat _Limage_index_2;
_Limage_index_2 = ((_Tcp1_Tat)((((_Tcp1_Tat)(_Tcp1_Trdr_Fn_1(_Lreader_1) - 1)))));
if(_Limage_index_2 == _Tcp1_Tat_Cnil) {
(*_Lscope_id_0) = _Tcp1_Tat_Cnil;
} else {
(*_Lscope_id_0) = _Tcp1_Gimage_scopes[_Limage_index_2];
}
}
static inline void _Tcp1_Tid_Frd_2(_Tcp1_Tid* _Lid_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Tid _Lidx_2;
_Lidx_2 = ((_Tcp1_Tid)((((_Tcp1_Tid)(_Tcp1_Trdr_Fn_1(_Lreader_1) - 1)))));
if(_Lidx_2 == _Tcp1_Tid_Cnil) {
(*_Lid_0) = _Tcp1_Tid_Cnil;
} else {
(*_Lid_0) = _Tcp1_Gimage_identifiers[_Lidx_2];
}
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
static inline void _Tcp1_Tinclude_Frd_2(_Tcp1_Tinclude* _Lpath_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Tinclude _Limage_index_2;
_Limage_index_2 = ((_Tcp1_Tinclude)((((_Tcp1_Tinclude)(_Tcp1_Trdr_Fn_1(_Lreader_1) - 1)))));
if(_Limage_index_2 == _Tcp1_Tinclude_Cnil) {
(*_Lpath_0) = _Tcp1_Tinclude_Cnil;
} else {
(*_Lpath_0) = _Tcp1_Gimage_includes[_Limage_index_2];
}
}
void _Tcp1_Tdecl_var_data_Frd_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Tid_Frd_2(&(*_Ldeclaration_0)._Mname, _Lreader_1);
_Tcp1_Tat_Frd_2(&(*_Ldeclaration_0)._Mtype, _Lreader_1);
_Tcp1_Tvar_flags_Frd_2(&(*_Ldeclaration_0)._Mflags, _Lreader_1);
if(((*_Ldeclaration_0)._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
_Tcp1_Tid_Frd_2(&(*_Ldeclaration_0)._Mreal_name, _Lreader_1);
}
_Tcp1_Ttype_info_Frd_2(&(*_Ldeclaration_0)._Mtype_info, _Lreader_1);
(*_Ldeclaration_0)._Msize_count = _Tcp1_Trdr_Fn1_1(_Lreader_1);
if((*_Ldeclaration_0)._Msize_count > 0) {
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Ldeclaration_0)._Msize_expressions, (*_Ldeclaration_0)._Msize_count);
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Ldeclaration_0)._Msize_values, (*_Ldeclaration_0)._Msize_count);
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_Ldeclaration_0)._Msize_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Ldeclaration_0)._Msize_expressions[_Li_2], _Lreader_1);
continue_0:;
_Li_2++;
}
break_0:;
}
}
static inline void _Tcp1_Tcvar_flags_Frd_2(_Tcp1_Tcvar_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lflags_0) = ((_Tcp1_Tcvar_flags)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
}
int32_t _Tcp1_Tindex_Fbind_name_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lscope_1, _Tcp1_Tid _Lname_2, int32_t _Lindex_3, bool _Lglobal_4) {
uint32_t _Lhash_5;
uint32_t _Lslot_6;
GP_TRY(0, _Tcp1_Tindex_Fensure_1,_Ltable_0);
_Lhash_5 = ((uint32_t)(_Tcp1_Fname_hash_2(_Lscope_1, _Lname_2)));
_Lslot_6 = ((uint32_t)(_Tcp1_Tindex_Fbinding_slot_5(_Ltable_0, _Lscope_1, _Lname_2, _Lhash_5, _Lglobal_4)));
if((*_Ltable_0)._Mslots[_Lslot_6]._Mrow != 0) {
int32_t ret_218_39 = ((int32_t)((*_Ltable_0)._Mslots[_Lslot_6]._Mrow - 1));
return ret_218_39;
}
_Tcp1_Tindex_Finsert_4(_Ltable_0, _Lslot_6, _Lhash_5, _Lindex_3 + 1);
(*_Ltable_0)._Mcount++;
int32_t ret_221_7 = -1;
return ret_221_7;
}
void _Tcp1_Texpr_i_Frd_2(_Tcp1_Texpr_i* _Lindex_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Texpr_type _Ltype_4;
if(_Tcp1_Cdebug_rd_wr) {
if(_Tcp1_Trdr_Fn1_1(_Lreader_1) != 255) {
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
_Tcp1_Texpr_type_Frd_2(&_Ltype_4, _Lreader_1);
if(_Ltype_4 == _Tcp1_Texpr_type_Cnil) {
(*_Lindex_0) = _Tcp1_Texpr_i_Cnil;
} else {
_Tcp1_Texpr_i _Lexpression_id_5;
_Lexpression_id_5 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
(*_Lindex_0) = _Lexpression_id_5;
switch(_Ltype_4) {
case _Tcp1_Texpr_type_Cassign:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_assign_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cbool:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_bool_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cbools:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_bools_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cmethod:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_method_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cfunc:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_func_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Ccast_fast:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_cast_fast_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cchar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_char_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Ccompare:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_compare_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Ccvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_cvar_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cfvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_fvar_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cgvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_gvar_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cindex:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_index_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cint:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_int_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Clvar:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_lvar_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cmath:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_math_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cmetafunc:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_metafunc_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cmetamethod:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_metamethod_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cnull:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_null_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cref:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_ref_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Csize_of_type:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_size_of_type_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Csoa_field:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_soa_field_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cstr:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_str_2,_Lexpression_id_5, _Lreader_1);
break;
case _Tcp1_Texpr_type_Cunary:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_unary_2,_Lexpression_id_5, _Lreader_1);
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
if(_Tcp1_Trdr_Fn1_1(_Lreader_1) != 255) {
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
static inline void _Tcp1_Tcvar_Frd_2(_Tcp1_Tcvar* _Lconstant_id_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Tcvar _Limage_index_2;
_Limage_index_2 = ((_Tcp1_Tcvar)((((_Tcp1_Tcvar)(_Tcp1_Trdr_Fn_1(_Lreader_1) - 1)))));
if(_Limage_index_2 == _Tcp1_Tcvar_Cnil) {
(*_Lconstant_id_0) = _Tcp1_Tcvar_Cnil;
} else {
(*_Lconstant_id_0) = _Tcp1_Gimage_constants[_Limage_index_2];
}
}
static inline void _Tcp1_Tenum_flags_Frd_2(_Tcp1_Tenum_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lflags_0) = ((_Tcp1_Tenum_flags)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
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
static inline void _Tcp1_Tstruct_flags_Frd_2(_Tcp1_Tstruct_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lflags_0) = ((_Tcp1_Tstruct_flags)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
}
void _Tcp1_Tfarg_Frd_2(struct _Tcp1_Tfarg* _Lparameter_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lparameter_0)._Mrow = _Tcp1_Trdr_Fn_1(_Lreader_1);
(*_Lparameter_0)._Mcol = _Tcp1_Trdr_Fn_1(_Lreader_1);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Frd_2,&(*_Lparameter_0)._Mdecl, _Lreader_1);
}
static inline void _Tcp1_Tfunc_flags_Frd_2(_Tcp1_Tfunc_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lflags_0) = ((_Tcp1_Tfunc_flags)(_Tcp1_Trdr_Fn_1(_Lreader_1)));
}
void _Tcp1_Fbind_function_1(_Tcp1_Tfunc _Lid_0) {
struct _Tcp1_Tdecl_func* _Lfunction_1;
struct _Tcp1_Tindex* _Ltable_2;
uint32_t _Lhash_3;
uint32_t _Lpos_4;
struct _Tcp1_Tat_data* _Lscope_16;
_Lfunction_1 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lid_0)));
(*_Lfunction_1)._Moverload_next = _Tcp1_Tfunc_Cnil;
_Ltable_2 = ((struct _Tcp1_Tindex*)((&_Tcp1_Gfunctions)));
GP_TRY((void)0, _Tcp1_Tindex_Fensure_1,_Ltable_2);
_Lhash_3 = ((uint32_t)(_Tcp1_Fname_hash_2((*_Lfunction_1)._Mat, (*_Lfunction_1)._Mdecl._Mname)));
_Lpos_4 = ((uint32_t)(_Tcp1_Ffunction_slot_3((*_Lfunction_1)._Mat, (*_Lfunction_1)._Mdecl._Mname, _Lhash_3)));
if((*_Ltable_2)._Mslots[_Lpos_4]._Mrow == 0) {
_Tcp1_Tindex_Finsert_4(_Ltable_2, _Lpos_4, _Lhash_3, ((int32_t)(_Lid_0)) + 1);
(*_Ltable_2)._Mcount++;
} else {
struct _Tcp1_Tdecl_func* _Lprev_5;
_Lprev_5 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunction_list[((*_Ltable_2)._Mslots[_Lpos_4]._Mrow - 1)]));
while(1) {
if(_Tcp1_Fsame_signature_2(_Lfunction_1, _Lprev_5)) {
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
gp_location(_Tcp1_Tfile_Fpath_1((*_Lfunction_1)._Mfile), (*_Lfunction_1)._Mbegin_row, (*_Lfunction_1)._Mbegin_col);
_Tlibcp1_Fstdout_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, "Duplicate function '", 20u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_1)._Mdecl._Mname, &_L_15, &_L_7);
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
_Lscope_16 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lfunction_1)._Mat)));
if((*_Lscope_16)._Mfunction_count == (*_Lscope_16)._Mfunction_capacity) {
GP_TRY((void)0, _Tcp1_Fgrow_2,&(*_Lscope_16)._Mfunction_capacity, (*_Lscope_16)._Mfunction_count + 1);
GP_TRY((void)0, _Tcp1_Fresize_array_2,(*_Lscope_16)._Mfunction_list, (*_Lscope_16)._Mfunction_capacity);
}
(*_Lscope_16)._Mfunction_list[(*_Lscope_16)._Mfunction_count++] = _Lid_0;
}
static inline void _Tcp1_Tfunc_Frd_2(_Tcp1_Tfunc* _Lfunction_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lfunction_0) = (((_Tcp1_Tfunc)(_Tcp1_Trdr_Fn_1(_Lreader_1) - 1)));
}
static inline uint32_t _Tcp1_Trdr_Fn4_1(union _Tcp1_Trdr* _Lreader_0) {
uint32_t _Lv_1 = {0};
_Tcp1_Trdr_Fcopy_3(_Lreader_0, &_Lv_1, 4);
uint32_t ret_104_10 = _Lv_1;
return ret_104_10;
}
static inline bool _Tcp1_Trdr_Fb_1(union _Tcp1_Trdr* _Lreader_0) {
bool ret_30_7 = _Tcp1_Trdr_Fn1_1(_Lreader_0) != 0;
return ret_30_7;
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
void _Tcp1_Fjscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
(*_Lfmt_0)._Mcap = 0;
}
void _Tlibcp1_Tfmt_Ff_reserve_jscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
GP_TRY((void)0, _Tcp1_Fjscode_reserve_1,(*_Lfmt_0)._Mcap);
(*_Lfmt_0)._Mlen = _Tcp1_Gscript_length;
(*_Lfmt_0)._Mptr = _Tcp1_Gscript_buffer;
}
void _Tlibcp1_Tfmt_Ff_jscode_1(struct _Tlibcp1_Tfmt* _Lfmt_0) {
_Tcp1_Gscript_length = (*_Lfmt_0)._Mlen;
}
void _Tcp1_Findex_children_0() {
if(_Tcp1_Gindexed_scopes == _Tcp1_Tat_Croot) {
_Tcp1_Gindexed_scopes = ((_Tcp1_Tat)(2));
}
while(_Tcp1_Gindexed_scopes < _Tcp1_Gscope_count) {
_Tcp1_Tat _Lid_0;
struct _Tcp1_Tat_data* _Lparent_1;
_Lid_0 = ((_Tcp1_Tat)(_Tcp1_Gindexed_scopes++));
_Lparent_1 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Tcp1_Tat_Fptr_1(_Lid_0))._Mparent)));
if((*_Lparent_1)._Mlast_child == _Tcp1_Tat_Croot) {
(*_Lparent_1)._Mfirst_child = _Lid_0;
} else {
(*_Tcp1_Tat_Fptr_1((*_Lparent_1)._Mlast_child))._Mnext_sibling = _Lid_0;
}
(*_Lparent_1)._Mlast_child = _Lid_0;
continue_0:;
}
break_0:;
}
void _Tcp1_Tat_Fjscode_write_1(_Tcp1_Tat _Lscope_id_0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
struct _Tcp1_Tat_data* _Lat_15;
struct _Tcp1_Tstruct_data* _Lrecord_16;
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
_Tcp1_Tgvar* _Lglobals_27;
struct _Tlibcp1_Tfmt_Tf_cstr _L_47 = {0};
struct _Tlibcp1_Tfmt _L_48 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_77 = {0};
struct _Tlibcp1_Tfmt _L_78 = {0};
_Tcp1_Fjscode_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_2, "{\012\011typev:[", 10u, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_2);
_Tcp1_Tat _Lchild_id_3;
_Lchild_id_3 = ((_Tcp1_Tat)((*_Tcp1_Tat_Fptr_1(_Lscope_id_0))._Mfirst_child));
while(_Lchild_id_3 != _Tcp1_Tat_Croot) {
struct _Tcp1_Tat_data* _Lchild_4;
_Lchild_4 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lchild_id_3)));
if((*_Lchild_4)._Mtype == _Tcp1_Tname_type_Cbasic) {
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tcp1_Fjscode_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('"', &_L_8, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tbasic_type_id_Fcp1_name_1((*_Lchild_4)._Mname._Mbasic), &_L_8, &_L_6);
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
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lchild_4)._Mname._Mid, &_L_12, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "\",", 2u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_12);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_9, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_12);
}
continue_0:;
_Lchild_id_3 = (*_Tcp1_Tat_Fptr_1(_Lchild_id_3))._Mnext_sibling;
}
break_0:;
_Tcp1_Fjscode_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "],\012\011type:", 9u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_14);
_Lat_15 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_0)));
_Lrecord_16 = ((struct _Tcp1_Tstruct_data*)(NULL));
if((*_Lat_15)._Mtype == _Tcp1_Tname_type_Cbasic) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Tcp1_Fjscode_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, "\"basic\"", 7u, &_L_17);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_18);
} else if((*_Lat_15)._Mdef == _Tcp1_Tat_def_Cstruct) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Lrecord_16 = _Tcp1_Tstruct_Fptr_1((*_Lat_15)._Mdecl._Mstruct_id);
_Tcp1_Fjscode_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "\"struct\"", 8u, &_L_19);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_20);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_20);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_20);
} else if((*_Lat_15)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt _L_22 = {0};
_Tcp1_Fjscode_1(&_L_22);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_22, "\"struct\"", 8u, &_L_21);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_22);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_22);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_22);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt _L_24 = {0};
_Tcp1_Fjscode_1(&_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_24, "\"\"", 2u, &_L_23);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_24);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_24);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_24);
}
_Tcp1_Fjscode_1(&_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, ",\012\011gvarv:[", 10u, &_L_25);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_26);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_26);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_26);
_Lglobals_27 = ((_Tcp1_Tgvar*)((*_Lat_15)._Mglobals));
int32_t _Li_28;
_Li_28 = ((int32_t)(0));
for(int i = (*_Lat_15)._Mglobal_count; i > 0; ) {
i --;
struct _Tcp1_Tdecl_gvar* _Lgvar_29;
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt _L_33 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt _L_35 = {0};
_Lgvar_29 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1(_Lglobals_27[_Li_28])));
_Tcp1_Fjscode_1(&_L_33);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, "\012\011\011{name:\"", 10u, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lgvar_29)._Mdecl._Mname, &_L_33, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_33, "\",type:\"", 8u, &_L_32);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_31, &_L_33);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_33);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_33);
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_1,(*_Lgvar_29)._Mdecl._Mtype);
_Tcp1_Fjscode_1(&_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_35, "\"},", 3u, &_L_34);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_35);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_34, &_L_35);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_35);
continue_1:;
_Li_28++;
}
break_1:;
if(_Lrecord_16 != NULL) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt _L_37 = {0};
struct _Tcp1_Tfvar_data* _Lfields_38;
_Tcp1_Fjscode_1(&_L_37);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_37, "],\012\011mvarv:[", 11u, &_L_36);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_37);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_36, &_L_37);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_37);
_Lfields_38 = ((struct _Tcp1_Tfvar_data*)((*_Lrecord_16)._Mfields));
int32_t _Li_39;
_Li_39 = ((int32_t)(0));
for(int i = (*_Lrecord_16)._Mfield_count; i > 0; ) {
i --;
struct _Tcp1_Tfvar_data* _Lfvar_40;
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_43 = {0};
struct _Tlibcp1_Tfmt _L_44 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_45 = {0};
struct _Tlibcp1_Tfmt _L_46 = {0};
_Lfvar_40 = ((struct _Tcp1_Tfvar_data*)((&_Lfields_38[_Li_39])));
_Tcp1_Fjscode_1(&_L_44);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, "\012\011\011{name:\"", 10u, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfvar_40)._Mdecl._Mname, &_L_44, &_L_42);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_44, "\",type:\"", 8u, &_L_43);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_44);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_43, &_L_44);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_44);
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_1,(*_Lfvar_40)._Mdecl._Mtype);
_Tcp1_Fjscode_1(&_L_46);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_46, "\"},", 3u, &_L_45);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_46);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_45, &_L_46);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_46);
continue_2:;
_Li_39++;
}
break_2:;
}
_Tcp1_Fjscode_1(&_L_48);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_48, "],\012\011functionv:[", 15u, &_L_47);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_48);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_47, &_L_48);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_48);
int32_t _Li_49;
_Li_49 = ((int32_t)(0));
for(int i = (*_Lat_15)._Mfunction_count; i > 0; ) {
i --;
_Tcp1_Tfunc _Lfunction_id_50;
struct _Tcp1_Tdecl_func* _Lf_51;
struct _Tlibcp1_Tfmt_Tf_cstr _L_52 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_53 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_54 = {0};
struct _Tlibcp1_Tfmt _L_55 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_69 = {0};
struct _Tlibcp1_Tfmt _L_70 = {0};
_Lfunction_id_50 = ((_Tcp1_Tfunc)((*_Lat_15)._Mfunction_list[_Li_49]));
_Lf_51 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_50)));
_Tcp1_Fjscode_1(&_L_55);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_55, "\012\011\011{name:\"", 10u, &_L_52);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lf_51)._Mdecl._Mname, &_L_55, &_L_53);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_55, "\",argvv:[", 9u, &_L_54);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_55);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_52, &_L_55);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_53, &_L_55);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_54, &_L_55);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_55);
int32_t _Lj_56;
int32_t _Lk_57;
_Lj_56 = ((int32_t)(0));
_Lk_57 = ((int32_t)(0));
for(int i = (*_Lf_51)._Mgroup_count; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_char _L_58 = {0};
struct _Tlibcp1_Tfmt _L_59 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_67 = {0};
struct _Tlibcp1_Tfmt _L_68 = {0};
_Tcp1_Fjscode_1(&_L_59);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('[', &_L_59, &_L_58);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_59);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_58, &_L_59);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_59);
for(int i = (*_Lf_51)._Mgroup_sizes[_Lj_56]; i > 0; ) {
i --;
struct _Tcp1_Tfarg* _Lparameter_60;
struct _Tlibcp1_Tfmt_Tf_cstr _L_61 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_62 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_63 = {0};
struct _Tlibcp1_Tfmt _L_64 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_65 = {0};
struct _Tlibcp1_Tfmt _L_66 = {0};
_Lparameter_60 = ((struct _Tcp1_Tfarg*)((&(*_Lf_51)._Mparameters[_Lk_57++])));
_Tcp1_Fjscode_1(&_L_64);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_64, "{name:\"", 7u, &_L_61);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lparameter_60)._Mdecl._Mname, &_L_64, &_L_62);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_64, "\",type:\"", 8u, &_L_63);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_64);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_61, &_L_64);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_62, &_L_64);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_63, &_L_64);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_64);
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_1,(*_Lparameter_60)._Mdecl._Mtype);
_Tcp1_Fjscode_1(&_L_66);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_66, "\"},", 3u, &_L_65);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_66);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_65, &_L_66);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_66);
continue_5:;
}
break_5:;
_Tcp1_Fjscode_1(&_L_68);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_68, "],", 2u, &_L_67);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_68);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_67, &_L_68);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_68);
continue_4:;
_Lj_56++;
}
break_4:;
_Tcp1_Fjscode_1(&_L_70);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_70, "],type:\"", 8u, &_L_69);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_70);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_69, &_L_70);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_70);
if((*_Lf_51)._Mdecl._Mtype != _Tcp1_Tat_Cnil) {
GP_TRY((void)0, _Tcp1_Tat_Fjscode_write_name_1,(*_Lf_51)._Mdecl._Mtype);
}
if((*_Lf_51)._Mreceiver_index == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_71 = {0};
struct _Tlibcp1_Tfmt _L_72 = {0};
_Tcp1_Fjscode_1(&_L_72);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_72, "\",this:-1},", 11u, &_L_71);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_72);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_71, &_L_72);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_72);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_73 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_74 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_75 = {0};
struct _Tlibcp1_Tfmt _L_76 = {0};
_Tcp1_Fjscode_1(&_L_76);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_76, "\",this:", 7u, &_L_73);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(((uint32_t)((*_Lf_51)._Mreceiver_index)), &_L_76, &_L_74);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_76, "},", 2u, &_L_75);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_76);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_73, &_L_76);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_74, &_L_76);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_75, &_L_76);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_76);
}
continue_3:;
_Li_49++;
}
break_3:;
_Tcp1_Fjscode_1(&_L_78);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_78, "]}", 2u, &_L_77);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_jscode_1,&_L_78);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_77, &_L_78);
_Tlibcp1_Tfmt_Ff_jscode_1(&_L_78);
}
void _Tcp1_Tat_Fjscode_write_name_1(_Tcp1_Tat _Lscope_id_0) {
struct _Tcp1_Tat_data* _Lat_1;
_Lat_1 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_0)));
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
_Lspace_1 = ((uint32_t)((_Tcp1_Gscript_capacity - _Tcp1_Gscript_length)));
if(_Lspace_1 < _Llen_0) {
_Tcp1_Gscript_capacity += _Tcp1_Gscript_capacity;
_Lspace_1 = (_Tcp1_Gscript_capacity - _Tcp1_Gscript_length);
while(_Lspace_1 < _Llen_0) {
_Tcp1_Gscript_capacity += _Tcp1_Gscript_capacity;
_Lspace_1 = (_Tcp1_Gscript_capacity - _Tcp1_Gscript_length);
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tlibc_Frealloc_arr_2,_Tcp1_Gscript_buffer, _Tcp1_Gscript_capacity);
}
}
static inline void _Tcp1_Fjscode_char_1(char _Lval_0) {
GP_TRY((void)0, _Tcp1_Fjscode_reserve_1,1);
_Tcp1_Gscript_buffer[_Tcp1_Gscript_length++] = _Lval_0;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2(uint8_t _Lu_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_u32* _Lf_2) {
(*_Lfmt_1)._Mcap += 3;
(*_Lf_2)._Mu32 = _Lu_0;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_Ti8_1_2(int8_t _Li_0, struct _Tlibcp1_Tfmt* _Lfmt_1, struct _Tlibcp1_Tfmt_Tf_i32* _Lf_2) {
(*_Lfmt_1)._Mcap += 4;
(*_Lf_2)._Mi32 = _Li_0;
}
bool _Tcp1_Texpr_i_Fvalue_4(_Tcp1_Texpr_i _Lindex_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lvalue_3) {
struct _Tcp1_Texpr* _Lexpr_4;
bool _Lok_5;
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fprocess_1,_Lindex_0)) {
bool ret_108_29 = false;
return ret_108_29;
}
_Lexpr_4 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Lindex_0)));
_Lok_5 = ((bool)(false));
switch((*_Lexpr_4)._Mtype) {
case _Tcp1_Texpr_type_Cassign:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_assign_5,_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cbool:;
_Tcp1_Texpr_i_Fvalue_bool_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cbools:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_bools_5,_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cfunc:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_func_5,_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cmethod:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_method_5,_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Ccast_fast:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_cast_fast_5,_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cchar:;
_Tcp1_Texpr_i_Fvalue_char_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Ccompare:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_compare_5,_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Ccvar:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_cvar_5,_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cfvar:;
_Tcp1_Texpr_i_Fvalue_fvar_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cgvar:;
_Tcp1_Texpr_i_Fvalue_gvar_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cindex:;
_Tcp1_Texpr_i_Fvalue_index_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cint:;
_Tcp1_Texpr_i_Fvalue_int_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Clvar:;
_Tcp1_Texpr_i_Fvalue_lvar_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cmath:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_math_5,_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cnull:;
_Tcp1_Texpr_i_Fvalue_null_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cref:;
_Tcp1_Texpr_i_Fvalue_ref_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Csize_of_type:;
_Tcp1_Texpr_i_Fvalue_size_of_type_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Csoa_field:;
_Tcp1_Texpr_i_Fvalue_soa_field_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cstr:;
_Tcp1_Texpr_i_Fvalue_str_5(_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
break;
case _Tcp1_Texpr_type_Cunary:;
GP_TRY(0, _Tcp1_Texpr_i_Fvalue_unary_5,_Lindex_0, _Lref_1, _Lparen_2, _Lvalue_3, &_Lok_5);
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
bool ret_116_7 = _Lok_5;
return ret_116_7;
}
_Tcp1_Tat _Tcp1_Fchild_scope_2(_Tcp1_Tat _Lparent_0, _Tcp1_Tid _Lname_1) {
struct _Tcp1_Tindex* _Ltable_2;
_Tcp1_Tat _Lfirst_3;
_Ltable_2 = ((struct _Tcp1_Tindex*)((&_Tcp1_Gscope_index)));
if((*_Ltable_2)._Mcount == 0) {
_Tcp1_Tat ret_10_26 = _Tcp1_Tat_Cnil;
return ret_10_26;
}
_Lfirst_3 = ((_Tcp1_Tat)(_Tcp1_Tat_Cnil));
_Tcp1_Tname_type _Lkind_4;
_Lkind_4 = ((_Tcp1_Tname_type)(_Tcp1_Tname_type_Cmodule));
for(int i = 2; i > 0; ) {
i --;
uint32_t _Lhash_5;
uint32_t _Lslot_6;
_Tcp1_Tat _Lindex_7;
_Lhash_5 = ((uint32_t)(_Tcp1_Fscope_hash_3(_Lparent_0, _Lkind_4, _Lname_1)));
_Lslot_6 = ((uint32_t)(_Tcp1_Tindex_Fscope_slot_5(_Ltable_2, _Lparent_0, _Lkind_4, _Lname_1, _Lhash_5)));
_Lindex_7 = ((_Tcp1_Tat)((((_Tcp1_Tat)((*_Ltable_2)._Mslots[_Lslot_6]._Mrow - 1)))));
if(((_Lindex_7 != _Tcp1_Tat_Cnil) && ((_Lfirst_3 == _Tcp1_Tat_Cnil) || (_Lindex_7 < _Lfirst_3)))) {
_Lfirst_3 = _Lindex_7;
}
continue_0:;
_Lkind_4++;
}
break_0:;
_Tcp1_Tat ret_18_4 = _Lfirst_3;
return ret_18_4;
}
char* _Tcp1_Ftype_name_1(_Tcp1_Tat _Ltype_0) {
struct _Tcp1_Tat_data* _Lat_1;
if(_Ltype_0 == _Tcp1_Tat_Cnil) {
const char* ret_4_22 = "no value";
return ret_4_22;
}
_Lat_1 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Ltype_0)));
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
static inline void _Tcp1_Tlvar_flags_Frd_2(_Tcp1_Tlvar_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lflags_0) = ((_Tcp1_Tlvar_flags)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
}
static inline void _Tcp1_Tlvar_Frd_2(_Tcp1_Tlvar* _Llocal_id_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Llocal_id_0) = (((_Tcp1_Tlvar)(_Tcp1_Trdr_Fn_1(_Lreader_1) - 1)));
}
static inline void _Tcp1_Tstmt_type_Frd_2(_Tcp1_Tstmt_type* _Lstatement_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lstatement_0) = ((_Tcp1_Tstmt_type)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
}
static inline void _Tcp1_Tstmt_space_Frd_break_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_break* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
(*_Lstatement_2)._Mnest = _Tcp1_Trdr_Fn1_1(_Lreader_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Cbreak);
}
static inline void _Tcp1_Tstmt_space_Frd_continue_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_continue* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
(*_Lstatement_2)._Mnest = _Tcp1_Trdr_Fn1_1(_Lreader_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Ccontinue);
}
static inline void _Tcp1_Tstmt_space_Frd_expr_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_expr* _Lstatement_2 = {0};
struct _Tcp1_Texpr* _Lnode_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lstatement_2)._Mexpr, _Lreader_1);
_Lnode_3 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1((*_Lstatement_2)._Mexpr)));
if((*_Lnode_3)._Mtype == _Tcp1_Texpr_type_Cassign) {
struct _Tcp1_Texpr_assign* _Lassign_4;
_Lassign_4 = ((struct _Tcp1_Texpr_assign*)(_Lnode_3));
(*_Lassign_4)._Mis_stmt = true;
}
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Cexpr);
}
static inline void _Tcp1_Tstmt_space_Frd_if_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_if* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lstatement_2)._Mexpr, _Lreader_1);
(*_Lstatement_2)._Moverload_type = _Tcp1_Tat_Cnil;
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Cif);
if(_Tcp1_Tstmt_space_Gif_depth >= _Tcp1_Tstmt_space_Cif_limit) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Tcp1_Gcurrent_function)._Mfile, &_L_11, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_row, &_L_11, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_11, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_column, &_L_11, &_L_7);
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
_Tcp1_Tstmt_space_Gif_stack[_Tcp1_Tstmt_space_Gif_depth] = _Lstatement_2;
_Tcp1_Tstmt_space_Gif_depth++;
}
static inline void _Tcp1_Tstmt_space_Frd_if_elif_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_if_elif* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lstatement_2)._Mexpr, _Lreader_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Cif_elif);
}
static inline void _Tcp1_Tstmt_space_Frd_if_else_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_if_else* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Cif_else);
(*_Lstatement_2)._Mexpr = _Tcp1_Texpr_i_Cnil;
(*_Lstatement_2)._Mif_begin = _Tcp1_Tstmt_space_Gif_stack[(_Tcp1_Tstmt_space_Gif_depth - 1)];
}
static inline void _Tcp1_Tstmt_space_Frd_if_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_if_end* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cif_end);
(*_Lstatement_2)._Mexpr = _Tcp1_Texpr_i_Cnil;
_Tcp1_Tstmt_space_Gif_depth--;
(*_Lstatement_2)._Mif_begin = _Tcp1_Tstmt_space_Gif_stack[_Tcp1_Tstmt_space_Gif_depth];
}
static inline void _Tcp1_Tstmt_space_Frd_loop_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_loop* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lstatement_2)._Mexpr, _Lreader_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Cloop);
if(_Tcp1_Trdr_Fb_1(_Lreader_1)) {
struct _Tcp1_Tstmt_space* _Lspace2_3 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lspace2_3);
(*_Lstatement_2)._Mcontinu = _Lspace2_3;
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_3,_Lspace2_3, _Lreader_1, _Lspace_0);
}
_Tcp1_Genclosing_labels[_Tcp1_Gnesting_depth] = _Tcp1_Gnest_id++;
_Tcp1_Genclosing_statements[_Tcp1_Gnesting_depth]._Mdo = _Lstatement_2;
_Tcp1_Gnesting_depth++;
}
static inline void _Tcp1_Tstmt_space_Frd_loop_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_loop* _Ldo_2;
struct _Tcp1_Tstmt_loop_end* _Lstatement_3 = {0};
_Ldo_2 = ((struct _Tcp1_Tstmt_loop*)(_Tcp1_Genclosing_statements[(_Tcp1_Gnesting_depth -= 1)]._Mdo));
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_3);
(*_Lstatement_3)._Mdo = _Ldo_2;
(*_Ldo_2)._Mend = _Lstatement_3;
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_3)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cloop_end);
}
static inline void _Tcp1_Tstmt_space_Frd_return_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_return* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lstatement_2)._Mexpr, _Lreader_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Creturn);
}
static inline void _Tcp1_Tstmt_space_Frd_space_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_space* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
GP_TRY((void)0, _Tcp1_Tstmt_space_Frd_3,_Lstatement_2, _Lreader_1, _Lspace_0);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Cspace);
}
static inline void _Tcp1_Tstmt_space_Frd_switch_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_switch* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lstatement_2)._Mexpr, _Lreader_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lstatement_2)._Mcases, _Lreader_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Cswitch);
}
static inline void _Tcp1_Tstmt_space_Frd_case_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
uint32_t _Lexpression_count_2;
struct _Tcp1_Tstmt_case* _Lstatement_3 = {0};
_Lexpression_count_2 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_1)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lstatement_3, sizeof(struct _Tcp1_Tstmt_case_item) * _Lexpression_count_2);
(*_Lstatement_3)._Mexpression_count = _Lexpression_count_2;
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Lexpression_count_2; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lstatement_3)._Mexpressions[_Li_4]._Mexpr, _Lreader_1);
continue_0:;
_Li_4++;
}
break_0:;
(*_Lstatement_3)._Mfall_through = _Tcp1_Trdr_Fb_1(_Lreader_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_3)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Ccase);
}
static inline void _Tcp1_Tstmt_space_Frd_case_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_case_end* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Ccase_end);
}
static inline void _Tcp1_Tstmt_space_Frd_default_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_default* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
(*_Lstatement_2)._Mfall_through = _Tcp1_Trdr_Fb_1(_Lreader_1);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Cdefault);
}
static inline void _Tcp1_Tstmt_space_Frd_default_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_default_end* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column, _Tcp1_Gstatement_end_row, _Tcp1_Gstatement_end_column, _Tcp1_Tstmt_type_Cdefault_end);
}
static inline void _Tcp1_Tstmt_space_Frd_switch_end_2(struct _Tcp1_Tstmt_space* _Lspace_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Tstmt_switch_end* _Lstatement_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lstatement_2);
_Tcp1_Tstmt_space_Fstmt_push_7(_Lspace_0, &(*_Lstatement_2)._Mbase, 0, 0, 0, 0, _Tcp1_Tstmt_type_Cswitch_end);
}
static inline void _Tcp1_Tstmt_Fprocess_break_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_break* _Lstatement_2;
_Lstatement_2 = ((struct _Tcp1_Tstmt_break*)(_Lstmt_0));
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_continue_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_continue* _Lstatement_2;
_Lstatement_2 = ((struct _Tcp1_Tstmt_continue*)(_Lstmt_0));
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_expr_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_expr* _Lstatement_2;
_Tcp1_Texpr_type _Lkind_3;
_Tcp1_Tfunc _Lhook_4;
_Tcp1_Texpr_i _Lwrapper_5;
uint8_t _Lsizes_6[1] = {0};
_Lstatement_2 = ((struct _Tcp1_Tstmt_expr*)(_Lstmt_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Lstatement_2)._Mexpr)) {
return;
}
(*_Lok_1) = true;
_Lkind_3 = ((_Tcp1_Texpr_type)((*_Tcp1_Texpr_i_Fptr_1((*_Lstatement_2)._Mexpr))._Mtype));
if(((_Lkind_3 != _Tcp1_Texpr_type_Cmethod) && (_Lkind_3 != _Tcp1_Texpr_type_Cfunc))) {
return;
}
_Lhook_4 = ((_Tcp1_Tfunc)(_Tcp1_Foperator_list_2(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lstatement_2)._Mexpr), _Tcp1_Toverload_Cstatement)));
if(_Lhook_4 == _Tcp1_Tfunc_Cnil) {
return;
}
_Lwrapper_5 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lsizes_6[0] = 0;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Lwrapper_5, (*_Lstatement_2)._Mexpr, (*_Tcp1_Tfunc_Fptr_1(_Lhook_4))._Mdecl._Mname, false, 1, _Lsizes_6, 0, NULL);
(*_Lstatement_2)._Mexpr = _Lwrapper_5;
(*_Lok_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,_Lwrapper_5);
}
static inline void _Tcp1_Tstmt_Fprocess_if_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_if* _Lstatement_2;
struct _Tcp1_Tat_data* _Ltype_ptr_3;
_Lstatement_2 = ((struct _Tcp1_Tstmt_if*)(_Lstmt_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lstatement_2)._Mexpr, 1, false, &(*_Lstatement_2)._Mval)) {
return;
}
if((*_Lstatement_2)._Mval._Mtype == _Tcp1_Tat_Cnil) {
GP_TRY((void)0, _Tcp1_Fcondition_error_2,"if", &(*_Lstatement_2)._Mval);
return;
}
_Ltype_ptr_3 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lstatement_2)._Mval._Mtype)));
if((*_Ltype_ptr_3)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Len_4;
_Tcp1_Tfunc _Lfunction_id_5;
_Len_4 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Ltype_ptr_3)._Mdecl._Menum_id)));
_Lfunction_id_5 = ((_Tcp1_Tfunc)((*_Len_4)._Moverloads[_Tcp1_Toverload_Cif_begin]));
if(_Lfunction_id_5 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf_6;
_Tcp1_Texpr_i _Le_method_7;
uint8_t _Lgroup_sizes_8[1] = {0};
_Tcp1_Texpr_i _Larguments_9[1] = {0};
_Tcp1_Texpr_i _Le_bool_10;
_Lf_6 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_5)));
_Le_method_7 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_sizes_8[0] = 1;
_Le_bool_10 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Le_bool_10, false);
_Larguments_9[0] = _Le_bool_10;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_7, (*_Lstatement_2)._Mexpr, (*_Lf_6)._Mdecl._Mname, false, 1, _Lgroup_sizes_8, 1, _Larguments_9);
(*_Lstatement_2)._Mexpr = _Le_method_7;
(*_Lstatement_2)._Mis_overload = true;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Lstatement_2)._Mexpr)) {
return;
}
(*_Lstatement_2)._Moverload_type = (*_Lstatement_2)._Mval._Mtype;
(*_Lok_1) = true;
return;
}
}
if((*_Lstatement_2)._Mval._Mtype != _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool)) {
GP_TRY((void)0, _Tcp1_Fcondition_error_2,"if", &(*_Lstatement_2)._Mval);
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_if_elif_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_if_elif* _Lstatement_2;
_Tcp1_Tat _Ltype_3;
struct _Tcp1_Tat_data* _Ltype_ptr_4;
_Lstatement_2 = ((struct _Tcp1_Tstmt_if_elif*)(_Lstmt_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lstatement_2)._Mexpr, 1, false, &(*_Lstatement_2)._Mval)) {
return;
}
if((*_Lstatement_2)._Mval._Mtype == _Tcp1_Tat_Cnil) {
GP_TRY((void)0, _Tcp1_Fcondition_error_2,"elif", &(*_Lstatement_2)._Mval);
return;
}
_Ltype_3 = ((_Tcp1_Tat)((*_Lstatement_2)._Mval._Mtype));
_Ltype_ptr_4 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Ltype_3)));
if((*_Ltype_ptr_4)._Mdef == _Tcp1_Tat_def_Cenum) {
struct _Tcp1_Tenum_data* _Len_5;
_Tcp1_Tfunc _Lfunction_id_6;
_Len_5 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Ltype_ptr_4)._Mdecl._Menum_id)));
_Lfunction_id_6 = ((_Tcp1_Tfunc)((*_Len_5)._Moverloads[_Tcp1_Toverload_Cif_begin]));
if(_Lfunction_id_6 != _Tcp1_Tfunc_Cnil) {
_Tcp1_Tfunc _Lf_idx2_7;
struct _Tcp1_Tdecl_func* _Lf_13;
_Tcp1_Texpr_i _Le_method_14;
uint8_t _Lgroup_sizes_15[1] = {0};
_Tcp1_Texpr_i _Larguments_16[1] = {0};
_Tcp1_Texpr_i _Le_bool_17;
_Lf_idx2_7 = ((_Tcp1_Tfunc)((*_Len_5)._Moverloads[_Tcp1_Toverload_Cif_else]));
if(_Lf_idx2_7 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf_8;
_Tcp1_Texpr_i _Le_func_9;
uint8_t _Lgroup_sizes_10[1] = {0};
_Tcp1_Texpr_i _Larguments_11[1] = {0};
_Tcp1_Texpr_i _Le_bool_12;
_Lf_8 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lf_idx2_7)));
_Le_func_9 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_sizes_10[0] = 1;
_Le_bool_12 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Le_bool_12, true);
_Larguments_11[0] = _Le_bool_12;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_func_9, _Ltype_3, (*_Lf_8)._Mdecl._Mname, false, 1, _Lgroup_sizes_10, 1, _Larguments_11);
(*_Lstatement_2)._Mexpr_else = _Le_func_9;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Lstatement_2)._Mexpr_else)) {
return;
}
} else {
GP_TRY((void)0, _Tcp1_Fbranch_error_2,"elif", _Ltype_3);
return;
}
_Lf_13 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_6)));
_Le_method_14 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_sizes_15[0] = 1;
_Le_bool_17 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Le_bool_17, true);
_Larguments_16[0] = _Le_bool_17;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Le_method_14, (*_Lstatement_2)._Mexpr, (*_Lf_13)._Mdecl._Mname, false, 1, _Lgroup_sizes_15, 1, _Larguments_16);
(*_Lstatement_2)._Mexpr = _Le_method_14;
(*_Lstatement_2)._Mis_overload = true;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Lstatement_2)._Mexpr)) {
return;
}
(*_Lok_1) = true;
return;
}
}
if((*_Lstatement_2)._Mval._Mtype != _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool)) {
GP_TRY((void)0, _Tcp1_Fcondition_error_2,"elif", &(*_Lstatement_2)._Mval);
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_if_else_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_if_else* _Lstatement_2;
_Tcp1_Tat _Loverload_type_3;
_Lstatement_2 = ((struct _Tcp1_Tstmt_if_else*)(_Lstmt_0));
_Loverload_type_3 = ((_Tcp1_Tat)((*(*_Lstatement_2)._Mif_begin)._Moverload_type));
if(_Loverload_type_3 != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tenum_data* _Len_4;
_Tcp1_Tfunc _Lfunction_id_5;
struct _Tcp1_Tdecl_func* _Lf_6;
_Tcp1_Texpr_i _Le_func_7;
uint8_t _Lgroup_sizes_8[1] = {0};
_Tcp1_Texpr_i _Larguments_9[1] = {0};
_Tcp1_Texpr_i _Le_bool_10;
_Len_4 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Tcp1_Tat_Fptr_1(_Loverload_type_3))._Mdecl._Menum_id)));
_Lfunction_id_5 = ((_Tcp1_Tfunc)((*_Len_4)._Moverloads[_Tcp1_Toverload_Cif_else]));
if(_Lfunction_id_5 == _Tcp1_Tfunc_Cnil) {
GP_TRY((void)0, _Tcp1_Fbranch_error_2,"else", _Loverload_type_3);
return;
}
_Lf_6 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_5)));
_Le_func_7 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_sizes_8[0] = 1;
_Le_bool_10 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Le_bool_10, false);
_Larguments_9[0] = _Le_bool_10;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_func_7, _Loverload_type_3, (*_Lf_6)._Mdecl._Mname, false, 1, _Lgroup_sizes_8, 1, _Larguments_9);
(*_Lstatement_2)._Mexpr = _Le_func_7;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Lstatement_2)._Mexpr)) {
return;
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_if_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_if_end* _Lstatement_2;
_Tcp1_Tat _Loverload_type_3;
_Lstatement_2 = ((struct _Tcp1_Tstmt_if_end*)(_Lstmt_0));
_Loverload_type_3 = ((_Tcp1_Tat)((*(*_Lstatement_2)._Mif_begin)._Moverload_type));
if(_Loverload_type_3 != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tenum_data* _Len_4;
_Tcp1_Tfunc _Lfunction_id_5;
_Len_4 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1((*_Tcp1_Tat_Fptr_1(_Loverload_type_3))._Mdecl._Menum_id)));
_Lfunction_id_5 = ((_Tcp1_Tfunc)((*_Len_4)._Moverloads[_Tcp1_Toverload_Cif_end]));
if(_Lfunction_id_5 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lf_6;
_Tcp1_Texpr_i _Le_func_7;
uint8_t _Lgroup_sizes_8[1] = {0};
_Lf_6 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_5)));
_Le_func_7 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroup_sizes_8[0] = 0;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Le_func_7, _Loverload_type_3, (*_Lf_6)._Mdecl._Mname, false, 1, _Lgroup_sizes_8, 0, NULL);
(*_Lstatement_2)._Mexpr = _Le_func_7;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_1,(*_Lstatement_2)._Mexpr)) {
return;
}
(*_Lok_1) = true;
return;
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_loop_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_loop* _Lstatement_2;
_Lstatement_2 = ((struct _Tcp1_Tstmt_loop*)(_Lstmt_0));
if((*_Lstatement_2)._Mexpr != _Tcp1_Texpr_i_Cnil) {
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lstatement_2)._Mexpr, 1, false, &(*_Lstatement_2)._Mval)) {
return;
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_loop_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_loop_end* _Lstatement_2;
struct _Tcp1_Tstmt_space* _Lcontinu_3;
_Lstatement_2 = ((struct _Tcp1_Tstmt_loop_end*)(_Lstmt_0));
_Lcontinu_3 = ((struct _Tcp1_Tstmt_space*)((*(*_Lstatement_2)._Mdo)._Mcontinu));
if(_Lcontinu_3 != NULL) {
if(!GP_VALUE((void)0, _Tcp1_Tstmt_space_Fprocess_1,_Lcontinu_3)) {
return;
}
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_return_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_return* _Lstatement_2;
_Lstatement_2 = ((struct _Tcp1_Tstmt_return*)(_Lstmt_0));
if((*_Tcp1_Gcurrent_function)._Mdecl._Mtype != _Tcp1_Tat_Cnil) {
if((*_Lstatement_2)._Mexpr != _Tcp1_Texpr_i_Cnil) {
_Tcp1_Texpr_i_Ftry_deduce_2((*_Lstatement_2)._Mexpr, (*_Tcp1_Gcurrent_function)._Mdecl._Mtype);
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lstatement_2)._Mexpr, 1 + (*_Tcp1_Gcurrent_function)._Mdecl._Mtype_info._Mreferences[(*_Tcp1_Gcurrent_function)._Mdecl._Mtype_info._Marray_count], false, &(*_Lstatement_2)._Mval)) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Tcp1_Gcurrent_function)._Mdecl._Mname, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "' must return a value of type ", 30u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_6);
GP_TRY((void)0, _Tcp1_Fdescribe_2,(*_Tcp1_Gcurrent_function)._Mdecl._Mtype, (*_Tcp1_Gcurrent_function)._Mdecl._Mtype_info._Mpointer_count);
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_8, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
return;
}
} else {
if((*_Lstatement_2)._Mexpr != _Tcp1_Texpr_i_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
_Tlibcp1_Fstdout_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "Function '", 10u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Tcp1_Gcurrent_function)._Mdecl._Mname, &_L_12, &_L_10);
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
struct _Tcp1_Tstmt_switch* _Lstatement_2;
_Lstatement_2 = ((struct _Tcp1_Tstmt_switch*)(_Lstmt_0));
if(_Tcp1_Gswitch_depth >= _Tcp1_Cswitch_limit) {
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
_Tcp1_Gswitch_stack[_Tcp1_Gswitch_depth++] = _Lstatement_2;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lstatement_2)._Mexpr, 1, false, &(*_Lstatement_2)._Mval)) {
return;
}
if((*_Lstatement_2)._Mval._Mtype == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'switch' needs a value. The expression has no type.\012", 52u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
return;
}
if((*_Lstatement_2)._Mcases != _Tcp1_Texpr_i_Cnil) {
struct _Tcp1_Tat_data* _Ltype_9;
_Ltype_9 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lstatement_2)._Mval._Mtype)));
if((*_Ltype_9)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "A 'switch' with @case requires an enum, got ", 44u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1((*_Lstatement_2)._Mval._Mtype), &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ".\012", 2u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
return;
}
(*_Lok_1) = GP_VALUE((void)0, _Tcp1_Fbind_cases_1,_Lstatement_2);
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_case_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_case* _Lstatement_2;
struct _Tcp1_Tstmt_switch* _Lswitc_3;
_Lstatement_2 = ((struct _Tcp1_Tstmt_case*)(_Lstmt_0));
_Lswitc_3 = ((struct _Tcp1_Tstmt_switch*)(_Tcp1_Gswitch_stack[(_Tcp1_Gswitch_depth - 1)]));
if((*_Lswitc_3)._Mval._Mtype != _Tcp1_Tat_Cnil) {
_Tcp1_Tat _Ltype_i_4;
struct _Tcp1_Tat_data* _Ltype_5;
_Ltype_i_4 = ((_Tcp1_Tat)((*_Lswitc_3)._Mval._Mtype));
_Ltype_5 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Ltype_i_4)));
if((*_Ltype_5)._Mdef == _Tcp1_Tat_def_Cenum) {
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = (*_Lstatement_2)._Mexpression_count; i > 0; ) {
i --;
_Tcp1_Texpr_i _Le_i_7;
struct _Tcp1_Texpr* _Lnode_8;
_Le_i_7 = ((_Tcp1_Texpr_i)((*_Lstatement_2)._Mexpressions[_Li_6]._Mexpr));
_Lnode_8 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Le_i_7)));
if((*_Lnode_8)._Mtype == _Tcp1_Texpr_type_Ccvar) {
struct _Tcp1_Texpr_cvar* _Le2_9;
_Le2_9 = ((struct _Tcp1_Texpr_cvar*)(_Lnode_8));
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
for(int i = (*_Lstatement_2)._Mexpression_count; i > 0; ) {
i --;
_Tcp1_Texpr_i _Le_i_11;
_Le_i_11 = ((_Tcp1_Texpr_i)((*_Lstatement_2)._Mexpressions[_Li_10]._Mexpr));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,_Le_i_11, 1, true, &(*_Lstatement_2)._Mexpressions[_Li_10]._Mval)) {
return;
}
continue_1:;
_Li_10++;
}
break_1:;
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_case_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_case_end* _Lstatement_2;
_Lstatement_2 = ((struct _Tcp1_Tstmt_case_end*)(_Lstmt_0));
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_default_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_default_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_default_end* _Lstatement_2;
_Lstatement_2 = ((struct _Tcp1_Tstmt_default_end*)(_Lstmt_0));
(*_Lok_1) = true;
}
static inline void _Tcp1_Tstmt_Fprocess_switch_end_2(struct _Tcp1_Tstmt* _Lstmt_0, bool* _Lok_1) {
struct _Tcp1_Tstmt_switch_end* _Lstatement_2;
_Tcp1_Gswitch_depth -= 1;
_Lstatement_2 = ((struct _Tcp1_Tstmt_switch_end*)(_Lstmt_0));
(*_Lok_1) = true;
}
void _Tcp1_Tstruct_Foutput_1(_Tcp1_Tstruct _Lrecord_id_0) {
struct _Tcp1_Tstruct_data* _Lrecord_1;
if(!_Tcp1_Fmark_first_2(_Tcp1_Gseen_structs, ((uint32_t)(_Lrecord_id_0)))) {
return;
}
_Lrecord_1 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1(_Lrecord_id_0)));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_Lrecord_1)._Mfield_count; i > 0; ) {
i --;
struct _Tcp1_Tdecl_var_data* _Lfield_3;
_Lfield_3 = ((struct _Tcp1_Tdecl_var_data*)((&(*_Lrecord_1)._Mfields[_Li_2]._Mdecl)));
if(!GP_VALUE((void)0, _Tcp1_Tdecl_var_data_Fprocess_5,_Lfield_3, (*_Lrecord_1)._Mfile, (*_Lrecord_1)._Mbegin_row, (*_Lrecord_1)._Mbegin_col, (*_Lrecord_1)._Mat)) {
GP_RETURN((void)0, gp_reject,);
}
continue_0:;
_Li_2++;
}
break_0:;
if((*_Lrecord_1)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Lrecord_1)._Minclude);
}
if(((*_Lrecord_1)._Mflags & _Tcp1_Tstruct_flags_Cno_decl) == _Tcp1_Tstruct_flags_C0) {
_Tcp1_Gemitted_structs[_Tcp1_Gemitted_struct_count++] = _Lrecord_id_0;
}
}
void _Tcp1_Tenum_Foutput_1(_Tcp1_Tenum _Lenum_id_0) {
struct _Tcp1_Tenum_data* _Lenumeration_1;
if(!_Tcp1_Fmark_first_2(_Tcp1_Gseen_enums, ((uint32_t)(_Lenum_id_0)))) {
return;
}
_Lenumeration_1 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1(_Lenum_id_0)));
GP_TRY((void)0, _Tcp1_Tat_Foutput_4,(*_Lenumeration_1)._Mbase_type, (*_Lenumeration_1)._Mfile, (*_Lenumeration_1)._Mbegin_row, (*_Lenumeration_1)._Mbegin_col);
if((*_Lenumeration_1)._Minclude != _Tcp1_Tinclude_Cnil) {
_Tcp1_Tinclude_Foutput_1((*_Lenumeration_1)._Minclude);
}
_Tcp1_Gemitted_enums[_Tcp1_Gemitted_enum_count++] = _Lenum_id_0;
}
bool _Tcp1_Texpr_i_Fprocess_1(_Tcp1_Texpr_i _Lindex_0) {
struct _Tcp1_Texpr* _Lexpr_3;
bool _Lok_11;
if(_Lindex_0 == _Tcp1_Texpr_i_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
_Tlibcp1_Fstdout_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_2, "Expected an expression, but the parser supplied none.\012", 54u, &_L_1);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_2);
GP_RETURN(0, gp_reject,);
bool ret_195_10 = false;
return ret_195_10;
}
_Lexpr_3 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Lindex_0)));
if((*_Lexpr_3)._Mstate == _Tcp1_Texpr_state_Cdone) {
bool ret_198_32 = true;
return ret_198_32;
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
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Tcp1_Gcurrent_function)._Mfile, &_L_10, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_row, &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_column, &_L_10, &_L_8);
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
case _Tcp1_Texpr_type_Cmetafunc:;
GP_TRY(0, _Tcp1_Texpr_i_Fprocess_metafunc_2,_Lexpr_3, &_Lok_11);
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
bool ret_209_13 = false;
return ret_209_13;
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
bool ret_219_7 = true;
return ret_219_7;
}
char* _Tcp1_Tid_Fc_name_1(_Tcp1_Tid _Lid_0) {
char* _Lc_name_1;
uint8_t _Llen_2;
char* _Lstr_3;
_Lc_name_1 = ((char*)(_Tcp1_Gc_identifiers[_Lid_0]));
if(_Lc_name_1 != NULL) {
char* ret_117_27 = _Lc_name_1;
return ret_117_27;
}
_Llen_2 = ((uint8_t)(_Tcp1_Gidentifier_lengths[_Lid_0]));
_Lstr_3 = ((char*)(_Tcp1_Gidentifier_text[_Lid_0]));
_Lc_name_1 = GP_VALUE(0, qalloc,_Llen_2 + 1);
_Tcp1_Gc_identifiers[_Lid_0] = _Lc_name_1;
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
char* ret_131_7 = _Lc_name_1;
return ret_131_7;
}
static inline struct _Tcp1_Texpr* _Tcp1_Texpr_i_Fptr_1(_Tcp1_Texpr_i _Lindex_0) {
struct _Tcp1_Texpr* ret_76_7 = _Tcp1_Gexpressions[_Lindex_0];
return ret_76_7;
}
static inline void _Tcp1_Texpr_i_Fwrite_assign_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_assign* _Lassignment_1;
bool _Ldeclaration_8;
bool _Lreference_9;
_Lassignment_1 = ((struct _Tcp1_Texpr_assign*)(_Lexpr_0));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lassignment_1)._Mleft, &(*_Lassignment_1)._Mleft_value);
if((*_Lassignment_1)._Mis_overload) {
return;
}
if((*_Lassignment_1)._Mtype == _Tcp1_Tassign_Ccolon_eq) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, " = ", 3u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, " ", 1u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tassign_Fspelling_1((*_Lassignment_1)._Mtype), &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, " ", 1u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
}
_Ldeclaration_8 = ((bool)(false));
_Lreference_9 = ((bool)(false));
if((*_Lassignment_1)._Mtype == _Tcp1_Tassign_Ceq) {
_Lreference_9 = ((*_Tcp1_Texpr_i_Fptr_1((*_Lassignment_1)._Mright))._Mtype == _Tcp1_Texpr_type_Cref);
if((*_Tcp1_Texpr_i_Fptr_1((*_Lassignment_1)._Mleft))._Mtype == _Tcp1_Texpr_type_Clvar) {
struct _Tcp1_Texpr_lvar* _Llocal_10;
_Llocal_10 = ((struct _Tcp1_Texpr_lvar*)(_Tcp1_Texpr_i_Fptr_1((*_Lassignment_1)._Mleft)));
_Ldeclaration_8 = (*_Llocal_10)._Mdecl;
if(_Ldeclaration_8) {
struct _Tcp1_Tdecl_var_data* _Ldestination_11;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt _L_15 = {0};
_Ldestination_11 = ((struct _Tcp1_Tdecl_var_data*)((&(*_Tcp1_Tlvar_Fptr_1((*_Llocal_10)._Mlvar))._Mdecl)));
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "((", 2u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Ldestination_11)._Mtype, &(*_Ldestination_11)._Mtype_info, 0 - (*_Ldestination_11)._Msize_count);
_Tcp1_Foutput_1(&_L_15);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_15, ")(", 2u, &_L_14);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_15);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_15);
_Tlibcp1_Tfmt_Ff_output_1(&_L_15);
}
}
}
if(_Lreference_9) {
if(_Ldeclaration_8) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt _L_17 = {0};
_Tcp1_Foutput_1(&_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_17, "(void*)(", 8u, &_L_16);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_17);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_17);
_Tlibcp1_Tfmt_Ff_output_1(&_L_17);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tcp1_Foutput_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_19, "((void*)", 8u, &_L_18);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_19);
_Tlibcp1_Tfmt_Ff_output_1(&_L_19);
}
}
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lassignment_1)._Mright, &(*_Lassignment_1)._Mright_value);
if(_Lreference_9) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tcp1_Foutput_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, ")", 1u, &_L_20);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_output_1(&_L_21);
}
if(_Ldeclaration_8) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt _L_23 = {0};
_Tcp1_Foutput_1(&_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_23, "))", 2u, &_L_22);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_23);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_23);
_Tlibcp1_Tfmt_Ff_output_1(&_L_23);
}
}
static inline void _Tcp1_Texpr_i_Fwrite_bool_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_bool* _Lnode_1;
_Lnode_1 = ((struct _Tcp1_Texpr_bool*)(_Lexpr_0));
if((*_Lnode_1)._Mvalue) {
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
struct _Tcp1_Texpr_bools* _Llogical_1;
char* _Lsymbol_2;
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Llogical_1 = ((struct _Tcp1_Texpr_bools*)(_Lexpr_0));
if((*_Llogical_1)._Mis_overload) {
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Llogical_1)._Mleft, &(*_Llogical_1)._Mleft_value);
return;
}
_Lsymbol_2 = ((char*)(_Tcp1_Tbools_Fspelling_1((*_Llogical_1)._Mtype)));
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "(", 1u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Llogical_1)._Mleft, &(*_Llogical_1)._Mleft_value);
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, " ", 1u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lsymbol_2, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, " ", 1u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Llogical_1)._Mright, &(*_Llogical_1)._Mright_value);
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = (*_Llogical_1)._Mitem_count; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
struct _Tcp1_Texpr_bools_item* _Litem_14;
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, " ", 1u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lsymbol_2, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, " ", 1u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
_Litem_14 = ((struct _Tcp1_Texpr_bools_item*)((&(*_Llogical_1)._Mitems[_Li_9])));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Litem_14)._Mexpr, &(*_Litem_14)._Mval);
continue_0:;
_Li_9++;
}
break_0:;
_Tcp1_Foutput_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, ")", 1u, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_output_1(&_L_16);
}
static inline void _Tcp1_Texpr_i_Fwrite_method_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_method* _Lcall_1;
struct _Tcp1_Tdecl_func* _Lfunction_2;
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
bool _Lfirst_5;
int32_t _Li_6;
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Lcall_1 = ((struct _Tcp1_Texpr_method*)(_Lexpr_0));
_Lfunction_2 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Lcall_1)._Mfunction_index)));
GP_TRY((void)0, _Tcp1_Tdecl_func_Fwrite_1,_Lfunction_2);
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_4, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
_Lfirst_5 = ((bool)(true));
_Li_6 = ((int32_t)(0));
for(int i = (*_Lfunction_2)._Mreceiver_index; i > 0; ) {
i --;
struct _Tcp1_Tcarg* _Largument_9;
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
_Largument_9 = ((struct _Tcp1_Tcarg*)((&(*_Lcall_1)._Marguments[_Li_6])));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Largument_9)._Mexpr, &(*_Largument_9)._Mvalue);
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
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lcall_1)._Mthis, &(*_Lcall_1)._Mthis_value);
for(int i = (*_Lcall_1)._Margument_count - (*_Lfunction_2)._Mreceiver_index; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
struct _Tcp1_Tcarg* _Largument_14;
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ", ", 2u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
_Largument_14 = ((struct _Tcp1_Tcarg*)((&(*_Lcall_1)._Marguments[_Li_6])));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Largument_14)._Mexpr, &(*_Largument_14)._Mvalue);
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
struct _Tcp1_Texpr_func* _Lcall_1;
struct _Tcp1_Tdecl_func* _Lfunction_2;
struct _Tlibcp1_Tfmt_Tf_char _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Lcall_1 = ((struct _Tcp1_Texpr_func*)(_Lexpr_0));
_Lfunction_2 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Lcall_1)._Mfunction_index)));
GP_TRY((void)0, _Tcp1_Tdecl_func_Fwrite_1,_Lfunction_2);
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('(', &_L_4, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = (*_Lcall_1)._Margument_count; i > 0; ) {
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
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lcall_1)._Marguments[_Li_5]._Mexpr, &(*_Lcall_1)._Marguments[_Li_5]._Mvalue);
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
static inline void _Tcp1_Texpr_i_Fwrite_char_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_char* _Lnode_1;
_Lnode_1 = ((struct _Tcp1_Texpr_char*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Fwrite_char_1,(*_Lnode_1)._Mvalue);
}
static inline void _Tcp1_Texpr_i_Fwrite_compare_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_compare* _Lcomparison_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Lcomparison_1 = ((struct _Tcp1_Texpr_compare*)(_Lexpr_0));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lcomparison_1)._Mleft, &(*_Lcomparison_1)._Mleft_value);
if((*_Lcomparison_1)._Mis_overload) {
return;
}
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, " ", 1u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tcompare_Fspelling_1((*_Lcomparison_1)._Mtype), &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, " ", 1u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lcomparison_1)._Mright, &(*_Lcomparison_1)._Mright_value);
}
static inline void _Tcp1_Texpr_i_Fwrite_cvar_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_cvar* _Lnode_1;
_Lnode_1 = ((struct _Tcp1_Texpr_cvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tcvar_Fwrite_1,(*_Lnode_1)._Mcvar);
}
static inline void _Tcp1_Texpr_i_Fwrite_fvar_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_fvar* _Lnode_1;
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Lnode_1 = ((struct _Tcp1_Texpr_fvar*)(_Lexpr_0));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lnode_1)._Mexpr, &(*_Lnode_1)._Mval);
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('.', &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_fvar_1,&(*_Tcp1_Tstruct_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Lnode_1)._Mval._Mtype))._Mdecl._Mstruct_id))._Mfields[(*_Lnode_1)._Mfvar]._Mdecl);
}
static inline void _Tcp1_Texpr_i_Fwrite_gvar_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_gvar* _Lnode_1;
_Lnode_1 = ((struct _Tcp1_Texpr_gvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tgvar_Fwrite_1,(*_Lnode_1)._Mgvar);
}
static inline void _Tcp1_Texpr_i_Fwrite_index_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_index* _Lnode_1;
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Lnode_1 = ((struct _Tcp1_Texpr_index*)(_Lexpr_0));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lnode_1)._Mleft, &(*_Lnode_1)._Mleft_value);
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('[', &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lnode_1)._Mright, &(*_Lnode_1)._Mright_value);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(']', &_L_5, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
}
static inline void _Tcp1_Texpr_i_Fwrite_int_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_int_data* _Lnode_1;
_Lnode_1 = ((struct _Tcp1_Texpr_int_data*)(_Lexpr_0));
switch((*_Lnode_1)._Mtype) {
case _Tcp1_Texpr_int_Ci32:;
struct _Tlibcp1_Tfmt_Tf_i32 _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2((*_Lnode_1)._Mvalue._Mi32, &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
break;
case _Tcp1_Texpr_int_Cu32:;
struct _Tlibcp1_Tfmt_Tf_u32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lnode_1)._Mvalue._Mu32, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('u', &_L_6, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
break;
case _Tcp1_Texpr_int_Cf32:;
GP_TRY((void)0, _Tcp1_Fwrite_float_2,((double)((*_Lnode_1)._Mvalue._Mf32)), "%#.9gf");
break;
case _Tcp1_Texpr_int_Cf64:;
GP_TRY((void)0, _Tcp1_Fwrite_float_2,(*_Lnode_1)._Mvalue._Mf64, "%#.17g");
break;
case _Tcp1_Texpr_int_Coct:;
struct _Tlibcp1_Tfmt_Tf_char _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_u32_base _L_8 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
_Tcp1_Foutput_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('0', &_L_10, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_3((*_Lnode_1)._Mvalue._Mu32, _Tlibcp1_Tfmt_Tu32_base_Coct, &_L_10, &_L_8);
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
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_3((*_Lnode_1)._Mvalue._Mu32, _Tlibcp1_Tfmt_Tu32_base_Chex, &_L_14, &_L_12);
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
_Tlibcp1_Tfmt_Ff_reserve_Tu64_1_2((*_Lnode_1)._Mvalue._Mu64, &_L_18, &_L_16);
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
struct _Tcp1_Texpr_lvar* _Lnode_1;
_Lnode_1 = ((struct _Tcp1_Texpr_lvar*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_lvar_2,&(*_Tcp1_Tlvar_Fptr_1((*_Lnode_1)._Mlvar))._Mdecl, (*_Lnode_1)._Mlvar);
}
static inline void _Tcp1_Texpr_i_Fwrite_math_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_math* _Larithmetic_1;
char* _Lsymbol_2;
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Larithmetic_1 = ((struct _Tcp1_Texpr_math*)(_Lexpr_0));
if((*_Larithmetic_1)._Mis_overload) {
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Larithmetic_1)._Mleft, &(*_Larithmetic_1)._Mleft_value);
return;
}
_Lsymbol_2 = ((char*)(_Tcp1_Tmath_Fspelling_1((*_Larithmetic_1)._Mtype)));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Larithmetic_1)._Mleft, &(*_Larithmetic_1)._Mleft_value);
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, " ", 1u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lsymbol_2, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, " ", 1u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Larithmetic_1)._Mright, &(*_Larithmetic_1)._Mright_value);
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = (*_Larithmetic_1)._Mitem_count; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
struct _Tcp1_Texpr_math_item* _Litem_12;
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, " ", 1u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lsymbol_2, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, " ", 1u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
_Litem_12 = ((struct _Tcp1_Texpr_math_item*)((&(*_Larithmetic_1)._Mitems[_Li_7])));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Litem_12)._Mexpr, &(*_Litem_12)._Mval);
continue_0:;
_Li_7++;
}
break_0:;
}
static inline void _Tcp1_Texpr_i_Fwrite_metafunc_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Tmeta_call* _Lcall_1;
_Lcall_1 = ((struct _Tcp1_Tmeta_call*)(_Lexpr_0));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_Lcall_1)._Mstep_count; i > 0; ) {
i --;
if(_Li_2 > 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, ";\012", 2u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
}
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Lcall_1)._Msteps[_Li_2]);
continue_0:;
_Li_2++;
}
break_0:;
}
static inline void _Tcp1_Texpr_i_Fwrite_null_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_null* _Lnode_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Lnode_1 = ((struct _Tcp1_Texpr_null*)(_Lexpr_0));
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "NULL", 4u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
}
static inline void _Tcp1_Texpr_i_Fwrite_ref_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_ref* _Lnode_1;
_Lnode_1 = ((struct _Tcp1_Texpr_ref*)(_Lexpr_0));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lnode_1)._Mexpr, &(*_Lnode_1)._Mval);
}
static inline void _Tcp1_Texpr_i_Fwrite_size_of_type_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_size_of_type* _Lnode_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Lnode_1 = ((struct _Tcp1_Texpr_size_of_type*)(_Lexpr_0));
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "sizeof(", 7u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_TRY((void)0, _Tcp1_Tat_Fwrite_1,(*_Lnode_1)._Mtype);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(')', &_L_5, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
}
static inline void _Tcp1_Texpr_i_Fwrite_soa_field_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_soa_field* _Lnode_1;
_Lnode_1 = ((struct _Tcp1_Texpr_soa_field*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_index_1,_Tcp1_Texpr_i_Fptr_1((*_Lnode_1)._Mexpr2));
}
static inline void _Tcp1_Texpr_i_Fwrite_str_1(struct _Tcp1_Texpr* _Lexpr_0) {
struct _Tcp1_Texpr_str* _Lnode_1;
struct _Tcp1_Texpr_str_node* _Lchunk_2;
_Lnode_1 = ((struct _Tcp1_Texpr_str*)(_Lexpr_0));
_Lchunk_2 = ((struct _Tcp1_Texpr_str_node*)((*_Lnode_1)._Mfirst));
while(1) {
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
if((*_Lchunk_2)._Mmacro) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3((*_Lchunk_2)._Mbuf, (*_Lchunk_2)._Mlen, &_L_5, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
} else {
GP_TRY((void)0, _Tcp1_Fwrite_str_node_2,(*_Lchunk_2)._Mlen, (*_Lchunk_2)._Mbuf);
}
_Lchunk_2 = (*_Lchunk_2)._Mnext;
if(_Lchunk_2 == NULL) {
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
struct _Tcp1_Texpr_unary* _Lnode_1;
_Lnode_1 = ((struct _Tcp1_Texpr_unary*)(_Lexpr_0));
switch((*_Lnode_1)._Mtype) {
case _Tcp1_Tunary_Cneg:;
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('-', &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lnode_1)._Mexpr, &(*_Lnode_1)._Mval);
break;
case _Tcp1_Tunary_Cinc:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lnode_1)._Mexpr, &(*_Lnode_1)._Mval);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "++", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
break;
case _Tcp1_Tunary_Cdec:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lnode_1)._Mexpr, &(*_Lnode_1)._Mval);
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
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lnode_1)._Mexpr, &(*_Lnode_1)._Mval);
break;
}
}
void _Tcp1_Tdecl_var_data_Fwrite_type_prefix_1(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0) {
struct _Tlibcp1_Tfmt_Tf_char _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Ldeclaration_0)._Mtype, &(*_Ldeclaration_0)._Mtype_info, 0 - (*_Ldeclaration_0)._Msize_count);
_Tcp1_Foutput_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(' ', &_L_2, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_2);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_output_1(&_L_2);
}
void _Tcp1_Tdecl_var_data_Fwrite_fvar_1(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0) {
if(((*_Ldeclaration_0)._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_external_1,_Ldeclaration_0);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "_M", 2u, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Ldeclaration_0)._Mname), &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
}
}
void _Tcp1_Tdecl_var_data_Fwrite_dimensions_1(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0) {
int32_t _Li_1;
_Li_1 = ((int32_t)(0));
for(int i = (*_Ldeclaration_0)._Msize_count; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_char _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('[', &_L_3, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Ldeclaration_0)._Msize_expressions[_Li_1], &(*_Ldeclaration_0)._Msize_values[_Li_1]);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(']', &_L_5, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
continue_0:;
_Li_1++;
}
break_0:;
}
void _Tcp1_Tdecl_var_data_Fwrite_gvar_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, _Tcp1_Tat _Lscope_1) {
if(((*_Ldeclaration_0)._Mflags & _Tcp1_Tvar_flags_Creal_name) != _Tcp1_Tvar_flags_C0) {
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_external_1,_Ldeclaration_0);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
GP_TRY((void)0, _Tcp1_Tat_Fwrite_space_1,_Lscope_1);
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "_G", 2u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Ldeclaration_0)._Mname), &_L_4, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
}
}
bool _Tcp1_Tat_Fwrite_type_info_3(_Tcp1_Tat _Lscope_id_0, struct _Tcp1_Ttype_info* _Linfo_1, int32_t _Ladd_2) {
int32_t _Lpointer_count_5;
if((*_Linfo_1)._Mconst) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "const ", 6u, &_L_3);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
}
_Tcp1_Ttype_info_Fcount_1(_Linfo_1);
GP_VALUE(0, _Tcp1_Tat_Fwrite_type_1,_Lscope_id_0);
_Lpointer_count_5 = ((int32_t)((_Tcp1_Tat_Fcount_stars0_2(_Lscope_id_0, _Linfo_1) + _Ladd_2)));
if(_Lpointer_count_5 > 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tcp1_Foutput_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_5(&_L_8, "********************************", 32u, _Lpointer_count_5, &_L_6);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Ff_output_1(&_L_8);
}
bool ret_83_7 = true;
return ret_83_7;
}
void _Tcp1_Tdecl_var_data_Fwrite_lvar_type_2(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0, _Tcp1_Tlvar _Llocal_id_1) {
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_type_prefix_1,_Ldeclaration_0);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_lvar_2,_Ldeclaration_0, _Llocal_id_1);
GP_TRY((void)0, _Tcp1_Tdecl_var_data_Fwrite_dimensions_1,_Ldeclaration_0);
}
void _Tcp1_Tstmt_Fwrite_1(struct _Tcp1_Tstmt* _Lstatement_0) {
switch((*_Lstatement_0)._Mtype) {
case _Tcp1_Tstmt_type_Cbreak:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_break_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Ccontinue:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_continue_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cexpr:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_expr_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cif:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_if_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cif_elif:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_if_elif_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cif_else:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_if_else_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cif_end:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_if_end_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cloop:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_loop_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cloop_end:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_loop_end_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Creturn:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_return_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cspace:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_space_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cswitch:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_switch_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Ccase:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_case_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Ccase_end:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_case_end_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cdefault:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_default_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cdefault_end:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_default_end_1,_Lstatement_0);
break;
case _Tcp1_Tstmt_type_Cswitch_end:;
GP_TRY((void)0, _Tcp1_Tstmt_Fwrite_switch_end_1,_Lstatement_0);
break;
default:;
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tlibcp1_Fstdout_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "Cannot generate C for statement '", 33u, &_L_1);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tstmt_type_Fcp1_name_1((*_Lstatement_0)._Mtype), &_L_4, &_L_2);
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
uint64_t _Tcp1_Trdr_FN_1(union _Tcp1_Trdr* _Lreader_0) {
uint8_t _Lfirst_1;
uint64_t _Lresult_2;
int32_t _Lcount_3;
int32_t _Lshift_4;
_Lfirst_1 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_0)));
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
_Lresult_2 |= (((uint64_t)(_Tcp1_Trdr_Fn1_1(_Lreader_0))) << _Lshift_4);
_Lshift_4 += 8;
continue_1:;
}
break_1:;
uint64_t ret_94_10 = _Lresult_2;
return ret_94_10;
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
static inline void _Tcp1_Tvar_flags_Frd_2(_Tcp1_Tvar_flags* _Lflags_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lflags_0) = ((_Tcp1_Tvar_flags)(_Tcp1_Trdr_Fn_1(_Lreader_1)));
}
void _Tcp1_Ttype_info_Frd_2(struct _Tcp1_Ttype_info* _Ltype_info_0, union _Tcp1_Trdr* _Lreader_1) {
uint8_t _Ldepth_count_2;
_Ldepth_count_2 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = _Ldepth_count_2; i > 0; ) {
i --;
(*_Ltype_info_0)._Mreferences[_Li_3] = _Tcp1_Trdr_Fn1_1(_Lreader_1);
continue_0:;
_Li_3++;
}
break_0:;
(*_Ltype_info_0)._Marray_count = _Tcp1_Trdr_Fn1_1(_Lreader_1);
(*_Ltype_info_0)._Mpointer_count = _Tcp1_Trdr_Fn1_1(_Lreader_1);
(*_Ltype_info_0)._Mbuilt_in = (_Tcp1_Trdr_Fn1_1(_Lreader_1) != 0);
(*_Ltype_info_0)._Mconst = (_Tcp1_Trdr_Fn1_1(_Lreader_1) != 0);
}
uint32_t _Tcp1_Tindex_Fbinding_slot_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lscope_1, _Tcp1_Tid _Lname_2, uint32_t _Lhash_3, bool _Lglobal_4) {
uint32_t _Lslot_5;
_Lslot_5 = ((uint32_t)((_Lhash_3 & (*_Ltable_0)._Mmask)));
while((*_Ltable_0)._Mslots[_Lslot_5]._Mrow != 0) {
if((*_Ltable_0)._Mslots[_Lslot_5]._Mhash == _Lhash_3) {
uint32_t _Lrow_6;
_Lrow_6 = ((uint32_t)(((*_Ltable_0)._Mslots[_Lslot_5]._Mrow - 1)));
if(_Lglobal_4) {
struct _Tcp1_Tdecl_gvar* _Lvariable_7;
_Lvariable_7 = ((struct _Tcp1_Tdecl_gvar*)((&_Tcp1_Gglobals[_Lrow_6])));
if((((*_Lvariable_7)._Mat == _Lscope_1) && ((*_Lvariable_7)._Mdecl._Mname == _Lname_2))) {
goto break_0;
}
} else {
struct _Tcp1_Tcvar_data* _Lconstant_8;
_Lconstant_8 = ((struct _Tcp1_Tcvar_data*)((&_Tcp1_Gconstants[_Lrow_6])));
if((((*_Lconstant_8)._Mat == _Lscope_1) && ((*_Lconstant_8)._Mdecl._Mname == _Lname_2))) {
goto break_0;
}
}
}
_Lslot_5 = ((_Lslot_5 + 1) & (*_Ltable_0)._Mmask);
continue_0:;
}
break_0:;
uint32_t ret_212_7 = _Lslot_5;
return ret_212_7;
}
static inline void _Tcp1_Texpr_type_Frd_2(_Tcp1_Texpr_type* _Lkind_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lkind_0) = ((_Tcp1_Texpr_type)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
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
static inline void _Tcp1_Texpr_i_Frd_assign_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_assign* _Lassignment_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lassignment_2);
_Tcp1_Texpr_i_Fset_3(_Lindex_0, &(*_Lassignment_2)._Mbase, _Tcp1_Texpr_type_Cassign);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lassignment_2)._Mleft, _Lreader_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lassignment_2)._Mright, _Lreader_1);
_Tcp1_Tassign_Frd_2(&(*_Lassignment_2)._Mtype, _Lreader_1);
}
static inline void _Tcp1_Texpr_i_Frd_bool_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_bool_2,_Lexpression_id_0, _Tcp1_Trdr_Fb_1(_Lreader_1));
}
static inline void _Tcp1_Texpr_i_Frd_bools_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_bools* _Llogical_2 = {0};
uint8_t _Litem_count_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Llogical_2);
_Tcp1_Texpr_i_Fset_3(_Lindex_0, &(*_Llogical_2)._Mbase, _Tcp1_Texpr_type_Cbools);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Llogical_2)._Mleft, _Lreader_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Llogical_2)._Mright, _Lreader_1);
_Litem_count_3 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
if(_Litem_count_3 > 0) {
(*_Llogical_2)._Mitem_count = _Litem_count_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Llogical_2)._Mitems, _Litem_count_3);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Litem_count_3; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Llogical_2)._Mitems[_Li_4]._Mexpr, _Lreader_1);
continue_0:;
_Li_4++;
}
break_0:;
}
_Tcp1_Tbools_Frd_2(&(*_Llogical_2)._Mtype, _Lreader_1);
}
static inline void _Tcp1_Texpr_i_Frd_method_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Texpr_i _Lthis_expr_2;
_Tcp1_Tid _Lfunc_name_3;
bool _Langle_4;
uint8_t _Lgroup_count_5;
uint8_t* _Lgroup_sizes_6;
uint8_t _Largument_count_7;
_Tcp1_Texpr_i _Larguments_8[256] = {0};
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lthis_expr_2, _Lreader_1);
_Tcp1_Tid_Frd_2(&_Lfunc_name_3, _Lreader_1);
_Langle_4 = ((bool)((_Tcp1_Trdr_Fn1_1(_Lreader_1) != 0)));
_Lgroup_count_5 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
_Lgroup_sizes_6 = ((uint8_t*)((*_Lreader_1)._Mp1));
(*_Lreader_1)._Mpos += _Lgroup_count_5;
_Largument_count_7 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Largument_count_7; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Larguments_8[_Li_9], _Lreader_1);
continue_0:;
_Li_9++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_method_8,_Lexpression_id_0, _Lthis_expr_2, _Lfunc_name_3, _Langle_4, _Lgroup_count_5, _Lgroup_sizes_6, _Largument_count_7, _Larguments_8);
}
static inline void _Tcp1_Texpr_i_Frd_func_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Tat _Lscope_id_2;
_Tcp1_Tid _Lfunc_name_3;
bool _Langle_4;
uint8_t _Lgroup_count_5;
uint8_t* _Lgroup_sizes_6;
uint8_t _Largument_count_7;
_Tcp1_Texpr_i _Larguments_8[256] = {0};
_Tcp1_Tat_Frd_2(&_Lscope_id_2, _Lreader_1);
_Tcp1_Tid_Frd_2(&_Lfunc_name_3, _Lreader_1);
_Langle_4 = ((bool)((_Tcp1_Trdr_Fn1_1(_Lreader_1) != 0)));
_Lgroup_count_5 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
_Lgroup_sizes_6 = ((uint8_t*)((*_Lreader_1)._Mp1));
(*_Lreader_1)._Mpos += _Lgroup_count_5;
_Largument_count_7 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Largument_count_7; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Larguments_8[_Li_9], _Lreader_1);
continue_0:;
_Li_9++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_func_8,_Lexpression_id_0, _Lscope_id_2, _Lfunc_name_3, _Langle_4, _Lgroup_count_5, _Lgroup_sizes_6, _Largument_count_7, _Larguments_8);
}
static inline void _Tcp1_Texpr_i_Frd_cast_fast_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_cast_fast* _Lnode_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Ccast_fast);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lnode_2)._Mexpr, _Lreader_1);
_Tcp1_Tat_Frd_2(&(*_Lnode_2)._Mtype, _Lreader_1);
}
static inline void _Tcp1_Texpr_i_Frd_char_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_char* _Lnode_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Cchar);
(*_Lnode_2)._Mvalue = _Tcp1_Trdr_Fn_1(_Lreader_1);
}
static inline void _Tcp1_Texpr_i_Frd_compare_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_compare* _Lcomparison_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lcomparison_2);
_Tcp1_Texpr_i_Fset_3(_Lindex_0, &(*_Lcomparison_2)._Mbase, _Tcp1_Texpr_type_Ccompare);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lcomparison_2)._Mleft, _Lreader_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lcomparison_2)._Mright, _Lreader_1);
_Tcp1_Tcompare_Frd_2(&(*_Lcomparison_2)._Mtype, _Lreader_1);
}
static inline void _Tcp1_Texpr_i_Frd_cvar_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Tat _Lat_2;
_Tcp1_Tid _Lname_3;
_Tcp1_Tat_Frd_2(&_Lat_2, _Lreader_1);
_Tcp1_Tid_Frd_2(&_Lname_3, _Lreader_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_cvar_3,_Lexpression_id_0, _Lat_2, _Lname_3);
}
static inline void _Tcp1_Texpr_i_Frd_fvar_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Texpr_i _Lexpr_2;
_Tcp1_Tid _Lmember_3;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lexpr_2, _Lreader_1);
_Tcp1_Tid_Frd_2(&_Lmember_3, _Lreader_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_fvar_3,_Lexpression_id_0, _Lexpr_2, _Lmember_3);
}
static inline void _Tcp1_Texpr_i_Frd_gvar_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Tat _Lscope_id_2;
_Tcp1_Tid _Lname_3;
_Tcp1_Tat_Frd_2(&_Lscope_id_2, _Lreader_1);
_Tcp1_Tid_Frd_2(&_Lname_3, _Lreader_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_gvar_3,_Lexpression_id_0, _Lscope_id_2, _Lname_3);
}
static inline void _Tcp1_Texpr_i_Frd_index_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Texpr_i _Lleft_2;
_Tcp1_Texpr_i _Lright_3;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lleft_2, _Lreader_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lright_3, _Lreader_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_index_3,_Lexpression_id_0, _Lleft_2, _Lright_3);
}
static inline void _Tcp1_Texpr_i_Frd_int_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_int_data* _Lnode_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Cint);
(*_Lnode_2)._Mtype = ((_Tcp1_Texpr_int)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
switch((*_Lnode_2)._Mtype) {
case _Tcp1_Texpr_int_Ci32:;
(*_Lnode_2)._Mvalue._Mi32 = _Tcp1_Trdr_Fi_1(_Lreader_1);
break;
case _Tcp1_Texpr_int_Cf32:;
(*_Lnode_2)._Mvalue._Mf32 = _Tcp1_Trdr_Ff4_1(_Lreader_1);
break;
case _Tcp1_Texpr_int_Cf64:;
(*_Lnode_2)._Mvalue._Mf64 = _Tcp1_Trdr_Ff8_1(_Lreader_1);
break;
case _Tcp1_Texpr_int_Cu64:;
(*_Lnode_2)._Mvalue._Mu64 = _Tcp1_Trdr_FN_1(_Lreader_1);
break;
default:;
(*_Lnode_2)._Mvalue._Mu32 = _Tcp1_Trdr_Fn_1(_Lreader_1);
break;
}
}
static inline void _Tcp1_Texpr_i_Frd_lvar_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_lvar* _Lnode_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Clvar);
_Tcp1_Tlvar_Frd_2(&(*_Lnode_2)._Mlvar, _Lreader_1);
(*_Lnode_2)._Mdecl = _Tcp1_Trdr_Fb_1(_Lreader_1);
}
static inline void _Tcp1_Texpr_i_Frd_math_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_math* _Larithmetic_2 = {0};
uint8_t _Litem_count_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Larithmetic_2);
_Tcp1_Texpr_i_Fset_3(_Lindex_0, &(*_Larithmetic_2)._Mbase, _Tcp1_Texpr_type_Cmath);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Larithmetic_2)._Mleft, _Lreader_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Larithmetic_2)._Mright, _Lreader_1);
_Tcp1_Tmath_Frd_2(&(*_Larithmetic_2)._Mtype, _Lreader_1);
_Litem_count_3 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
if(_Litem_count_3 > 0) {
(*_Larithmetic_2)._Mitem_count = _Litem_count_3;
GP_TRY((void)0, _Tcp1_Fquick_alloc_arr_2,(*_Larithmetic_2)._Mitems, _Litem_count_3);
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = (*_Larithmetic_2)._Mitem_count; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Larithmetic_2)._Mitems[_Li_4]._Mexpr, _Lreader_1);
continue_0:;
_Li_4++;
}
break_0:;
}
}
static inline void _Tcp1_Texpr_i_Frd_metafunc_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Tat _Lscope_2;
_Tcp1_Tat_Frd_2(&_Lscope_2, _Lreader_1);
GP_TRY((void)0, _Tcp1_Fread_meta_call_4,_Lindex_0, _Lreader_1, _Lscope_2, _Tcp1_Texpr_i_Cnil);
}
static inline void _Tcp1_Texpr_i_Frd_metamethod_2(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1) {
_Tcp1_Texpr_i _Lreceiver_2;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&_Lreceiver_2, _Lreader_1);
GP_TRY((void)0, _Tcp1_Fread_meta_call_4,_Lindex_0, _Lreader_1, _Tcp1_Tat_Cnil, _Lreceiver_2);
}
static inline void _Tcp1_Texpr_i_Frd_null_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_null* _Lnode_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Cnull);
}
static inline void _Tcp1_Texpr_i_Frd_ref_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_ref* _Lnode_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Cref);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lnode_2)._Mexpr, _Lreader_1);
}
static inline void _Tcp1_Texpr_i_Frd_size_of_type_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_size_of_type* _Lnode_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Csize_of_type);
_Tcp1_Tat_Frd_2(&(*_Lnode_2)._Mtype, _Lreader_1);
}
static inline void _Tcp1_Texpr_i_Frd_soa_field_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_soa_field* _Lnode_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Csoa_field);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lnode_2)._Mexpr, _Lreader_1);
_Tcp1_Tid_Frd_2(&(*_Lnode_2)._Mgroup, _Lreader_1);
_Tcp1_Tid_Frd_2(&(*_Lnode_2)._Mfield, _Lreader_1);
}
static inline void _Tcp1_Texpr_i_Frd_str_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
uint32_t _Lchunk_count_2;
struct _Tcp1_Texpr_str* _Lnode_3 = {0};
bool _Lfirst_4;
_Lchunk_count_2 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_1)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_3);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_3)._Mbase, _Tcp1_Texpr_type_Cstr);
_Lfirst_4 = ((bool)(true));
for(int i = _Lchunk_count_2; i > 0; ) {
i --;
uint32_t _Llen_macro_5;
uint32_t _Llen_6;
struct _Tcp1_Texpr_str_node* _Lchunk_7 = {0};
_Llen_macro_5 = ((uint32_t)(_Tcp1_Trdr_Fn_1(_Lreader_1)));
_Llen_6 = ((uint32_t)((_Llen_macro_5 >> 1)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lchunk_7, _Llen_6 + 1);
(*_Lchunk_7)._Mmacro = ((_Llen_macro_5 & 1) != 0);
(*_Lchunk_7)._Mlen = _Llen_6;
_Tcp1_Trdr_Fcopy_3(_Lreader_1, (*_Lchunk_7)._Mbuf, _Llen_6);
(*_Lchunk_7)._Mbuf[_Llen_6] = 0;
(*_Lchunk_7)._Mnext = NULL;
if(_Lfirst_4) {
_Lfirst_4 = false;
(*_Lnode_3)._Mfirst = _Lchunk_7;
(*_Lnode_3)._Mlast = _Lchunk_7;
} else {
(*(*_Lnode_3)._Mlast)._Mnext = _Lchunk_7;
(*_Lnode_3)._Mlast = _Lchunk_7;
}
continue_0:;
}
break_0:;
}
static inline void _Tcp1_Texpr_i_Frd_unary_2(_Tcp1_Texpr_i _Lexpression_id_0, union _Tcp1_Trdr* _Lreader_1) {
struct _Tcp1_Texpr_unary* _Lnode_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Cunary);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lnode_2)._Mexpr, _Lreader_1);
_Tcp1_Tunary_Frd_2(&(*_Lnode_2)._Mtype, _Lreader_1);
}
uint32_t _Tcp1_Ffunction_slot_3(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1, uint32_t _Lhash_2) {
struct _Tcp1_Tindex* _Ltable_3;
uint32_t _Lpos_4;
_Ltable_3 = ((struct _Tcp1_Tindex*)((&_Tcp1_Gfunctions)));
_Lpos_4 = ((uint32_t)((_Lhash_2 & (*_Ltable_3)._Mmask)));
while((*_Ltable_3)._Mslots[_Lpos_4]._Mrow != 0) {
if(_Lhash_2 == (*_Ltable_3)._Mslots[_Lpos_4]._Mhash) {
struct _Tcp1_Tdecl_func* _Lfunction_5;
_Lfunction_5 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Gfunction_list[((*_Ltable_3)._Mslots[_Lpos_4]._Mrow - 1)]));
if(((_Lscope_0 == (*_Lfunction_5)._Mat) && (_Lname_1 == (*_Lfunction_5)._Mdecl._Mname))) {
goto break_0;
}
}
_Lpos_4 = ((_Lpos_4 + 1) & (*_Ltable_3)._Mmask);
continue_0:;
}
break_0:;
uint32_t ret_140_4 = _Lpos_4;
return ret_140_4;
}
bool _Tcp1_Fsame_signature_2(struct _Tcp1_Tdecl_func* _La_0, struct _Tcp1_Tdecl_func* _Lb_1) {
if((((*_La_0)._Mparameter_count != (*_Lb_1)._Mparameter_count) || ((*_La_0)._Mgroup_count != (*_Lb_1)._Mgroup_count))) {
bool ret_148_86 = false;
return ret_148_86;
}
if(memcmp((*_La_0)._Mgroup_sizes, (*_Lb_1)._Mgroup_sizes, (*_La_0)._Mgroup_count) != 0) {
bool ret_149_69 = false;
return ret_149_69;
}
if(((*_La_0)._Mangle && (*_Lb_1)._Mangle)) {
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_La_0)._Mgroup_sizes[0]; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Lleft_3;
struct _Tcp1_Tat_data* _Lright_4;
_Lleft_3 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_La_0)._Mparameters[_Li_2]._Mdecl._Mtype)));
_Lright_4 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lb_1)._Mparameters[_Li_2]._Mdecl._Mtype)));
if((((*_Lleft_3)._Mtype != (*_Lright_4)._Mtype) || ((*_Lleft_3)._Mname._Mid != (*_Lright_4)._Mname._Mid))) {
bool ret_155_76 = false;
return ret_155_76;
}
continue_0:;
_Li_2++;
}
break_0:;
}
bool ret_158_4 = true;
return ret_158_4;
}
static inline void _Tcp1_Trdr_Fcopy_3(union _Tcp1_Trdr* _Lreader_0, void* _Ldata_1, int32_t _Lsize_2) {
memcpy(_Ldata_1, (*_Lreader_0)._Mref, _Lsize_2);
(*_Lreader_0)._Mpos += _Lsize_2;
}
void _Tcp1_Fduplicate_template_2(struct _Tcp1_Ttemplate_code_data* _Lduplicate_0, struct _Tcp1_Ttemplate_code_data* _Lfirst_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
gp_location(_Tcp1_Tfile_Fpath_1((*_Lduplicate_0)._Mfile), (*_Lduplicate_0)._Mrow, 1);
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "Duplicate template '", 20u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lduplicate_0)._Mname, &_L_9, &_L_3);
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
void _Tcp1_Tat_Fjscode_write_name_dot_1(_Tcp1_Tat _Lscope_id_0) {
if(_Lscope_id_0 == _Tcp1_Tat_Croot) {
} else if(_Lscope_id_0 == _Tcp1_Tat_Crelative) {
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
_Lat_3 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lscope_id_0)));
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
static inline void _Tcp1_Texpr_i_Fvalue_assign_5(_Tcp1_Texpr_i _Lassignment_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_assign* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_assign*)(_Tcp1_Texpr_i_Fptr_1(_Lassignment_0)));
if(GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lexpr_5)._Mleft, 1, _Lparen_2, _Lresult_3) == false) {
return;
}
(*_Lresult_3)._Mparen = _Lparen_2;
(*_Lresult_3)._Mref = _Lref_1;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_bool_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool);
_Tcp1_Ttype_info_Finit_1(&(*_Lresult_3)._Minfo);
(*_Lresult_3)._Minfo._Marray_count = 0;
(*_Lresult_3)._Minfo._Mreferences[0] = '\000';
(*_Lresult_3)._Minfo._Mpointer_count = 0;
(*_Lresult_3)._Mref = 1;
(*_Lresult_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_bools_5(_Tcp1_Texpr_i _Llogical_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_bools* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_bools*)(_Tcp1_Texpr_i_Fptr_1(_Llogical_0)));
if((*_Lexpr_5)._Mis_overload) {
(*_Lok_4) = GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lexpr_5)._Mleft, _Lref_1, _Lparen_2, _Lresult_3);
return;
}
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool);
_Tcp1_Ttype_info_Finit_1(&(*_Lresult_3)._Minfo);
(*_Lresult_3)._Minfo._Marray_count = 0;
(*_Lresult_3)._Minfo._Mreferences[0] = '\000';
(*_Lresult_3)._Minfo._Mpointer_count = 0;
(*_Lresult_3)._Mref = 1;
(*_Lresult_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_func_5(_Tcp1_Texpr_i _Lcall_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_func* _Lexpr_5;
struct _Tcp1_Tdecl_func* _Lfunction_6;
_Lexpr_5 = ((struct _Tcp1_Texpr_func*)(_Tcp1_Texpr_i_Fptr_1(_Lcall_0)));
_Lfunction_6 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Lexpr_5)._Mfunction_index)));
if((*_Lfunction_6)._Mdecl._Mtype == _Tcp1_Tat_Cnil) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_6)._Mdecl._Mname, &_L_16, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "' returns no value. See its declaration at ", 43u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfunction_6)._Mfile, &_L_16, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_6)._Mbegin_row, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_6)._Mbegin_col, &_L_16, &_L_14);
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
_Tcp1_Tvalue_Fset_5(_Lv_3, _Lref_1, _Lparen_2, (*_Lfunction_6)._Mdecl._Mtype, &(*_Lfunction_6)._Mdecl._Mtype_info);
if((*_Lv_3)._Mref == 1) {
(*_Lv_3)._Mparen = false;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_method_5(_Tcp1_Texpr_i _Lcall_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lv_3, bool* _Lok_4) {
struct _Tcp1_Texpr_method* _Lexpr_5;
struct _Tcp1_Tdecl_func* _Lfunction_6;
_Lexpr_5 = ((struct _Tcp1_Texpr_method*)(_Tcp1_Texpr_i_Fptr_1(_Lcall_0)));
_Lfunction_6 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1((*_Lexpr_5)._Mfunction_index)));
if((*_Lfunction_6)._Mdecl._Mtype == _Tcp1_Tat_Cnil) {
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
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_6)._Mdecl._Mname, &_L_16, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "' returns no value. See its declaration at ", 43u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfunction_6)._Mfile, &_L_16, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_6)._Mbegin_row, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_6)._Mbegin_col, &_L_16, &_L_14);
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
_Tcp1_Tvalue_Fset_5(_Lv_3, _Lref_1, _Lparen_2, (*_Lfunction_6)._Mdecl._Mtype, &(*_Lfunction_6)._Mdecl._Mtype_info);
if((*_Lv_3)._Mref == 1) {
(*_Lv_3)._Mparen = false;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_cast_fast_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_cast_fast* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_cast_fast*)(_Tcp1_Texpr_i_Fptr_1(_Lnode_0)));
GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lexpr_5)._Mexpr, _Lref_1, _Lparen_2, _Lresult_3);
(*_Lresult_3)._Mtype = (*_Lexpr_5)._Mtype;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_char_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar);
_Tcp1_Ttype_info_Finit_1(&(*_Lresult_3)._Minfo);
(*_Lresult_3)._Minfo._Marray_count = 0;
(*_Lresult_3)._Minfo._Mreferences[0] = '\000';
(*_Lresult_3)._Minfo._Mpointer_count = 0;
(*_Lresult_3)._Mref = 1;
(*_Lresult_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_compare_5(_Tcp1_Texpr_i _Lcomparison_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_compare* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_compare*)(_Tcp1_Texpr_i_Fptr_1(_Lcomparison_0)));
if((*_Lexpr_5)._Mis_overload) {
(*_Lok_4) = GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lexpr_5)._Mleft, _Lref_1, _Lparen_2, _Lresult_3);
return;
}
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool);
_Tcp1_Ttype_info_Finit_1(&(*_Lresult_3)._Minfo);
(*_Lresult_3)._Minfo._Marray_count = 0;
(*_Lresult_3)._Minfo._Mreferences[0] = '\000';
(*_Lresult_3)._Minfo._Mpointer_count = 0;
(*_Lresult_3)._Mref = 1;
(*_Lresult_3)._Mparen = _Lparen_2;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_cvar_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_cvar* _Lexpr_5;
struct _Tcp1_Tcvar_data* _Lcvar_6;
_Lexpr_5 = ((struct _Tcp1_Texpr_cvar*)(_Tcp1_Texpr_i_Fptr_1(_Lnode_0)));
_Lcvar_6 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1((*_Lexpr_5)._Mcvar)));
if((((*_Lcvar_6)._Mdecl._Mtype == _Tcp1_Tat_Cnil) && (((*_Lcvar_6)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0))) {
(*_Lok_4) = GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lcvar_6)._Mexpr_set, _Lref_1, _Lparen_2, _Lresult_3);
} else {
_Tcp1_Tvalue_Fset_5(_Lresult_3, _Lref_1, _Lparen_2, (*_Lcvar_6)._Mdecl._Mtype, &(*_Lcvar_6)._Mdecl._Mtype_info);
if((*_Lresult_3)._Mref == 1) {
(*_Lresult_3)._Mparen = false;
}
(*_Lok_4) = true;
}
}
static inline void _Tcp1_Texpr_i_Fvalue_fvar_5(_Tcp1_Texpr_i _Lexpr_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_fvar* _Lnode_5;
struct _Tcp1_Tfvar_data* _Lfvar_6;
_Lnode_5 = ((struct _Tcp1_Texpr_fvar*)(_Tcp1_Texpr_i_Fptr_1(_Lexpr_0)));
_Lfvar_6 = ((struct _Tcp1_Tfvar_data*)((&(*_Tcp1_Tstruct_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Lnode_5)._Mval._Mtype))._Mdecl._Mstruct_id))._Mfields[(*_Lnode_5)._Mfvar])));
_Tcp1_Tvalue_Fset_5(_Lresult_3, _Lref_1, _Lparen_2, (*_Lfvar_6)._Mdecl._Mtype, &(*_Lfvar_6)._Mdecl._Mtype_info);
if((*_Lresult_3)._Mref == 1) {
(*_Lresult_3)._Mparen = false;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_gvar_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_gvar* _Lnode_5;
struct _Tcp1_Tdecl_gvar* _Lgvar_6;
_Lnode_5 = ((struct _Tcp1_Texpr_gvar*)(_Tcp1_Texpr_i_Fptr_1(_Lexpression_id_0)));
_Lgvar_6 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1((*_Lnode_5)._Mgvar)));
_Tcp1_Tvalue_Fset_5(_Lresult_3, _Lref_1, _Lparen_2, (*_Lgvar_6)._Mdecl._Mtype, &(*_Lgvar_6)._Mdecl._Mtype_info);
if((*_Lresult_3)._Mref == 1) {
(*_Lresult_3)._Mparen = false;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_index_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_index* _Lexpr_5;
int8_t _Lc_6;
_Lexpr_5 = ((struct _Tcp1_Texpr_index*)(_Tcp1_Texpr_i_Fptr_1(_Lnode_0)));
(*_Lresult_3)._Mtype = (*_Lexpr_5)._Mleft_value._Mtype;
_Tcp1_Ttype_info_Finit_1(&(*_Lresult_3)._Minfo);
_Tcp1_Ttype_info_Fcopy_from_2(&(*_Lresult_3)._Minfo, &(*_Lexpr_5)._Mleft_value._Minfo);
(*_Lresult_3)._Minfo._Marray_count -= 1;
_Lc_6 = ((int8_t)((*_Lresult_3)._Minfo._Mreferences[(*_Lresult_3)._Minfo._Marray_count]));
(*_Lresult_3)._Mref = ((_Lc_6 + 2) - _Lref_1);
(*_Lresult_3)._Minfo._Mreferences[(*_Lresult_3)._Minfo._Marray_count] = (_Lref_1 - 1);
_Tcp1_Ttype_info_Fcount_1(&(*_Lresult_3)._Minfo);
if((*_Lresult_3)._Mref == 1) {
(*_Lresult_3)._Mparen = false;
} else {
(*_Lresult_3)._Mparen = _Lparen_2;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_int_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_int_data* _Lnode_5;
_Lnode_5 = ((struct _Tcp1_Texpr_int_data*)(_Tcp1_Texpr_i_Fptr_1(_Lexpression_id_0)));
switch((*_Lnode_5)._Mtype) {
case _Tcp1_Texpr_int_Ci32:;
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Ci32);
break;
case _Tcp1_Texpr_int_Cf32:;
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cf32);
break;
case _Tcp1_Texpr_int_Cf64:;
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cf64);
break;
case _Tcp1_Texpr_int_Cu64:;
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu64);
break;
default:;
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu32);
break;
}
_Tcp1_Ttype_info_Finit_1(&(*_Lresult_3)._Minfo);
(*_Lresult_3)._Minfo._Marray_count = 0;
(*_Lresult_3)._Minfo._Mreferences[0] = '\000';
(*_Lresult_3)._Minfo._Mpointer_count = 0;
(*_Lresult_3)._Mref = 1;
(*_Lresult_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_lvar_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_lvar* _Lexpr_5;
struct _Tcp1_Tlvar_data* _Llvar_6;
_Lexpr_5 = ((struct _Tcp1_Texpr_lvar*)(_Tcp1_Texpr_i_Fptr_1(_Lnode_0)));
_Llvar_6 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Lexpr_5)._Mlvar)));
_Tcp1_Tvalue_Fset_5(_Lresult_3, _Lref_1, _Lparen_2, (*_Llvar_6)._Mdecl._Mtype, &(*_Llvar_6)._Mdecl._Mtype_info);
if((*_Lresult_3)._Mref == 1) {
(*_Lresult_3)._Mparen = false;
}
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_math_5(_Tcp1_Texpr_i _Larithmetic_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_math* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_math*)(_Tcp1_Texpr_i_Fptr_1(_Larithmetic_0)));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lexpr_5)._Mleft, 1, _Lparen_2, _Lresult_3)) {
return;
}
(*_Lresult_3)._Mparen = _Lparen_2;
(*_Lresult_3)._Mref = _Lref_1;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_null_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cref);
_Tcp1_Ttype_info_Finit_1(&(*_Lresult_3)._Minfo);
(*_Lresult_3)._Minfo._Marray_count = 0;
(*_Lresult_3)._Minfo._Mreferences[0] = '\000';
(*_Lresult_3)._Minfo._Mpointer_count = 0;
(*_Lresult_3)._Mref = 1;
(*_Lresult_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_ref_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_ref* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_ref*)(_Tcp1_Texpr_i_Fptr_1(_Lnode_0)));
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cref);
_Tcp1_Ttype_info_Finit_1(&(*_Lresult_3)._Minfo);
(*_Lresult_3)._Minfo._Marray_count = 0;
(*_Lresult_3)._Minfo._Mreferences[0] = 1;
(*_Lresult_3)._Minfo._Mpointer_count = 1;
(*_Lresult_3)._Mref = 1;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_size_of_type_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cusz);
_Tcp1_Ttype_info_Finit_1(&(*_Lresult_3)._Minfo);
(*_Lresult_3)._Minfo._Marray_count = 0;
(*_Lresult_3)._Minfo._Mreferences[0] = '\000';
(*_Lresult_3)._Minfo._Mpointer_count = 0;
(*_Lresult_3)._Mref = 1;
(*_Lresult_3)._Mparen = false;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_soa_field_5(_Tcp1_Texpr_i _Lexpr_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_soa_field* _Lnode_5;
_Lnode_5 = ((struct _Tcp1_Texpr_soa_field*)(_Tcp1_Texpr_i_Fptr_1(_Lexpr_0)));
_Tcp1_Texpr_i_Fvalue_index_5((*_Lnode_5)._Mexpr2, _Lref_1, _Lparen_2, _Lresult_3, _Lok_4);
}
static inline void _Tcp1_Texpr_i_Fvalue_str_5(_Tcp1_Texpr_i _Lexpression_id_0, int32_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
(*_Lresult_3)._Mtype = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar);
_Tcp1_Ttype_info_Finit_1(&(*_Lresult_3)._Minfo);
(*_Lresult_3)._Minfo._Mconst = true;
(*_Lresult_3)._Minfo._Marray_count = 1;
(*_Lresult_3)._Minfo._Mreferences[0] = '\000';
(*_Lresult_3)._Minfo._Mreferences[1] = '\000';
(*_Lresult_3)._Minfo._Mpointer_count = 1;
(*_Lresult_3)._Mref = 1;
(*_Lok_4) = true;
}
static inline void _Tcp1_Texpr_i_Fvalue_unary_5(_Tcp1_Texpr_i _Lnode_0, int8_t _Lref_1, bool _Lparen_2, struct _Tcp1_Tvalue* _Lresult_3, bool* _Lok_4) {
struct _Tcp1_Texpr_unary* _Lexpr_5;
_Lexpr_5 = ((struct _Tcp1_Texpr_unary*)(_Tcp1_Texpr_i_Fptr_1(_Lnode_0)));
(*_Lresult_3)._Mtype = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lexpr_5)._Mexpr);
_Tcp1_Ttype_info_Finit_1(&(*_Lresult_3)._Minfo);
(*_Lresult_3)._Minfo._Marray_count = 0;
(*_Lresult_3)._Minfo._Mreferences[0] = 0;
(*_Lresult_3)._Minfo._Mpointer_count = 0;
(*_Lresult_3)._Mref = 1;
(*_Lok_4) = true;
}
static inline void _Tcp1_Tstmt_space_Fstmt_push_7(struct _Tcp1_Tstmt_space* _Lblock_0, struct _Tcp1_Tstmt* _Litem_1, uint32_t _Lbegin_row_2, uint32_t _Lbegin_col_3, uint32_t _Lend_row_4, uint32_t _Lend_col_5, _Tcp1_Tstmt_type _Ltype_6) {
(*_Litem_1)._Mbegin_row = _Lbegin_row_2;
(*_Litem_1)._Mbegin_col = _Lbegin_col_3;
(*_Litem_1)._Mend_row = _Lend_row_4;
(*_Litem_1)._Mend_col = _Lend_col_5;
(*_Litem_1)._Mtype = _Ltype_6;
(*_Litem_1)._Mstmt_next = NULL;
if((*_Lblock_0)._Mstmt_last == NULL) {
(*_Lblock_0)._Mstmt_first = _Litem_1;
(*_Lblock_0)._Mstmt_last = _Litem_1;
} else {
(*(*_Lblock_0)._Mstmt_last)._Mstmt_next = _Litem_1;
(*_Lblock_0)._Mstmt_last = _Litem_1;
}
}
_Tcp1_Tfunc _Tcp1_Foperator_list_2(_Tcp1_Tat _Lowner_0, _Tcp1_Toverload _Lkind_1) {
struct _Tcp1_Tat_data* _Lscope_2;
if(_Lowner_0 == _Tcp1_Tat_Cnil) {
_Tcp1_Tfunc ret_85_23 = _Tcp1_Tfunc_Cnil;
return ret_85_23;
}
_Lscope_2 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lowner_0)));
if((*_Lscope_2)._Mdef != _Tcp1_Tat_def_Cenum) {
_Tcp1_Tfunc ret_87_28 = _Tcp1_Tfunc_Cnil;
return ret_87_28;
}
_Tcp1_Tfunc ret_88_4 = (*_Tcp1_Tenum_Fptr_1((*_Lscope_2)._Mdecl._Menum_id))._Moverloads[_Lkind_1];
return ret_88_4;
}
_Tcp1_Tat _Tcp1_Texpr_i_Ftype_1(_Tcp1_Texpr_i _Lindex_0) {
struct _Tcp1_Texpr* _Lexpr_1;
_Tcp1_Tat _Lat_2;
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fprocess_1,_Lindex_0)) {
_Tcp1_Tat ret_119_29 = _Tcp1_Tat_Cnil;
return ret_119_29;
}
_Lexpr_1 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Lindex_0)));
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
_Tcp1_Tat ret_127_7 = _Lat_2;
return ret_127_7;
}
void _Tcp1_Texpr_i_Fset_method_8(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Texpr_i _Lthis_expr_1, _Tcp1_Tid _Lfunc_name_2, bool _Langle_3, uint8_t _Lgroup_count_4, uint8_t* _Lgroup_sizes_5, uint8_t _Largument_count_6, _Tcp1_Texpr_i* _Larguments_7) {
struct _Tcp1_Texpr_method* _Lcall_8 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lcall_8, _Tcp1_Fgroup_extra_3(sizeof(struct _Tcp1_Tcarg), _Largument_count_6, _Lgroup_count_4));
(*_Lcall_8)._Mgroup_sizes = _Tcp1_Fgroup_tail_2((*_Lcall_8)._Marguments, sizeof(struct _Tcp1_Tcarg) * _Largument_count_6);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lcall_8)._Mbase, _Tcp1_Texpr_type_Cmethod);
(*_Lcall_8)._Mthis = _Lthis_expr_1;
(*_Lcall_8)._Mfunc_name = _Lfunc_name_2;
(*_Lcall_8)._Mangle = _Langle_3;
(*_Lcall_8)._Mgroup_count = _Lgroup_count_4;
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Lgroup_count_4; i > 0; ) {
i --;
(*_Lcall_8)._Mgroup_sizes[_Li_9] = _Lgroup_sizes_5[_Li_9];
continue_0:;
_Li_9++;
}
break_0:;
(*_Lcall_8)._Margument_count = _Largument_count_6;
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Largument_count_6; i > 0; ) {
i --;
(*_Lcall_8)._Marguments[_Li_10]._Mexpr = _Larguments_7[_Li_10];
continue_1:;
_Li_10++;
}
break_1:;
}
void _Tcp1_Fcondition_error_2(char* _Lkeyword_0, struct _Tcp1_Tvalue* _Lcondition_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
if((*_Lcondition_1)._Mtype == _Tcp1_Tat_Cnil) {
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
GP_TRY((void)0, _Tcp1_Fdescribe_2,(*_Lcondition_1)._Mtype, (*_Lcondition_1)._Minfo._Mpointer_count);
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ". Use a comparison that returns bool.\012", 38u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
}
void _Tcp1_Texpr_i_Fset_bool_2(_Tcp1_Texpr_i _Lexpression_id_0, bool _Lval_1) {
struct _Tcp1_Texpr_bool* _Lnode_2 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_2);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_2)._Mbase, _Tcp1_Texpr_type_Cbool);
(*_Lnode_2)._Mvalue = _Lval_1;
}
void _Tcp1_Texpr_i_Fset_func_8(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Tat _Lscope_id_1, _Tcp1_Tid _Lfunc_name_2, bool _Langle_3, uint8_t _Lgroup_count_4, uint8_t* _Lgroup_sizes_5, uint8_t _Largument_count_6, _Tcp1_Texpr_i* _Larguments_7) {
struct _Tcp1_Texpr_func* _Lcall_8 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lcall_8, _Tcp1_Fgroup_extra_3(sizeof(struct _Tcp1_Tcarg), _Largument_count_6, _Lgroup_count_4));
(*_Lcall_8)._Mgroup_sizes = _Tcp1_Fgroup_tail_2((*_Lcall_8)._Marguments, sizeof(struct _Tcp1_Tcarg) * _Largument_count_6);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lcall_8)._Mbase, _Tcp1_Texpr_type_Cfunc);
(*_Lcall_8)._Mat = _Lscope_id_1;
(*_Lcall_8)._Mfunc_name = _Lfunc_name_2;
(*_Lcall_8)._Mangle = _Langle_3;
(*_Lcall_8)._Mgroup_count = _Lgroup_count_4;
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Lgroup_count_4; i > 0; ) {
i --;
(*_Lcall_8)._Mgroup_sizes[_Li_9] = _Lgroup_sizes_5[_Li_9];
continue_0:;
_Li_9++;
}
break_0:;
(*_Lcall_8)._Margument_count = _Largument_count_6;
int32_t _Li_10;
_Li_10 = ((int32_t)(0));
for(int i = _Largument_count_6; i > 0; ) {
i --;
(*_Lcall_8)._Marguments[_Li_10]._Mexpr = _Larguments_7[_Li_10];
continue_1:;
_Li_10++;
}
break_1:;
}
void _Tcp1_Fbranch_error_2(char* _Lkeyword_0, _Tcp1_Tat _Ltype_1) {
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
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Ltype_1), &_L_7, &_L_5);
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
struct _Tcp1_Tstmt* _Lstatement_1;
uint8_t _Li_2 = {0};
int32_t _Llocal_count_3 = {0};
_Lstatement_1 = ((struct _Tcp1_Tstmt*)((*_Lspace_0)._Mstmt_first));
while(_Lstatement_1 != NULL) {
if(!GP_VALUE(0, _Tcp1_Tstmt_Fprocess_1,_Lstatement_1)) {
bool ret_194_36 = false;
return ret_194_36;
}
_Lstatement_1 = (*_Lstatement_1)._Mstmt_next;
continue_0:;
}
break_0:;
if((*_Lspace_0)._Mparent == NULL) {
_Li_2 = (*_Tcp1_Gcurrent_function)._Mparameter_count;
_Llocal_count_3 = ((*_Lspace_0)._Mlocal_count - (*_Tcp1_Gcurrent_function)._Mparameter_count);
} else {
_Li_2 = 0;
_Llocal_count_3 = (*_Lspace_0)._Mlocal_count;
}
for(int i = _Llocal_count_3; i > 0; ) {
i --;
if(!GP_VALUE(0, _Tcp1_Tlvar_Fprocess_1,(*_Lspace_0)._Mlocals[_Li_2])) {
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
void _Tcp1_Texpr_i_Ftry_deduce_2(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Tat _Lat_1) {
struct _Tcp1_Texpr* _Lexpr_2;
_Lexpr_2 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Lexpression_id_0)));
switch((*_Lexpr_2)._Mtype) {
case _Tcp1_Texpr_type_Ccvar:;
_Tcp1_Texpr_i_Ftry_deduce_cvar_2(_Lexpr_2, _Lat_1);
break;
case _Tcp1_Texpr_type_Cmath:;
_Tcp1_Texpr_i_Ftry_deduce_math_2(_Lexpr_2, _Lat_1);
break;
}
}
void _Tcp1_Fdescribe_2(_Tcp1_Tat _Ltype_0, int8_t _Lstars_1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tlibcp1_Fstdbuf_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Ltype_0), &_L_3, &_L_2);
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
bool _Tcp1_Fbind_cases_1(struct _Tcp1_Tstmt_switch* _Lstatement_0) {
struct _Tcp1_Texpr_func* _Lcall_1;
struct _Tcp1_Tat_data* _Lscope_2;
_Tcp1_Tid _Lprefix_3;
uint32_t _Lcapacity_4;
_Lcall_1 = ((struct _Tcp1_Texpr_func*)(_Tcp1_Texpr_i_Fptr_1((*_Lstatement_0)._Mcases)));
_Lscope_2 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Tcp1_Gcurrent_function)._Mat)));
_Lprefix_3 = ((_Tcp1_Tid)((*_Lcall_1)._Mfunc_name));
_Lcapacity_4 = ((uint32_t)(((uint32_t)(0))));
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = (*_Lscope_2)._Mfunction_count; i > 0; ) {
i --;
_Tcp1_Tfunc _Lfunction_id_6;
struct _Tcp1_Tdecl_func* _Lfunction_7;
_Tcp1_Tid _Lname_8;
uint8_t _Lstart_9;
char* _Lsuffix_10;
_Tcp1_Tid _Lconstant_name_11;
_Tcp1_Tcvar _Lconstant_12;
uint32_t _Lindex_22;
_Lfunction_id_6 = ((_Tcp1_Tfunc)((*_Lscope_2)._Mfunction_list[_Li_5]));
_Lfunction_7 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lfunction_id_6)));
if(((((*_Lfunction_7)._Mflags & _Tcp1_Tfunc_flags_Ccase) == _Tcp1_Tfunc_flags_C0) || ((*_Lfunction_7)._Mcas != _Lprefix_3))) {
goto continue_0;
}
if((*_Lstatement_0)._Mcase_function_count == 0) {
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fprocess_case_func_2,_Tcp1_Texpr_i_Fptr_1((*_Lstatement_0)._Mcases), _Lfunction_id_6)) {
bool ret_208_78 = false;
return ret_208_78;
}
}
_Lname_8 = ((_Tcp1_Tid)((*_Lfunction_7)._Mdecl._Mname));
_Lstart_9 = ((uint8_t)((_Tcp1_Tid_Flen_1(_Lprefix_3) + 1)));
_Lsuffix_10 = ((char*)((void*)(&_Tcp1_Tid_Fstr_1(_Lname_8)[_Lstart_9])));
_Lconstant_name_11 = ((_Tcp1_Tid)(GP_VALUE(0, _Tcp1_Fid_add_2,_Tcp1_Tid_Flen_1(_Lname_8) - _Lstart_9, _Lsuffix_10)));
_Lconstant_12 = ((_Tcp1_Tcvar)(((_Tcp1_Tcvar)(_Tcp1_Tindex_Flookup_5(&_Tcp1_Gconstants_by_name, (*_Lstatement_0)._Mval._Mtype, _Lconstant_name_11, false, false)))));
if(_Lconstant_12 == _Tcp1_Tcvar_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt _L_21 = {0};
_Tlibcp1_Fstdout_1(&_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfunction_7)._Mfile, &_L_21, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_21, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_7)._Mbegin_row, &_L_21, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_21, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_7)._Mbegin_col, &_L_21, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, ": Missing @case function for enum constant '#", 45u, &_L_18);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lsuffix_10, &_L_21, &_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_21, "'\012", 2u, &_L_20);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_21);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_14, &_L_21);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_15, &_L_21);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_16, &_L_21);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_17, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_18, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_19, &_L_21);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_21);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_21);
bool ret_217_10 = false;
return ret_217_10;
}
if((!GP_VALUE(0, _Tcp1_Tcvar_Fprocess_1,_Lconstant_12) || !GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lfunction_id_6))) {
bool ret_219_64 = false;
return ret_219_64;
}
_Lindex_22 = ((uint32_t)((*_Lstatement_0)._Mcase_function_count++));
if(_Lindex_22 == _Lcapacity_4) {
_Lcapacity_4 = GP_VALUE(0, _Tcp1_Fgrow_1,_Lindex_22 + 1);
GP_TRY(0, _Tcp1_Fresize_array_2,(*_Lstatement_0)._Mcase_functions, _Lcapacity_4);
}
(*_Lstatement_0)._Mcase_functions[_Lindex_22]._Mcvar = _Lconstant_12;
(*_Lstatement_0)._Mcase_functions[_Lindex_22]._Mfunc = _Lfunction_id_6;
continue_0:;
_Li_5++;
}
break_0:;
bool ret_228_4 = true;
return ret_228_4;
}
static inline void _Tcp1_Texpr_i_Fprocess_assign_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_assign* _Lassignment_2;
struct _Tcp1_Texpr* _Lleft_e_3;
_Tcp1_Tat _Lleft_type_6;
_Tcp1_Texpr_i _Lcall_9;
struct _Tcp1_Texpr_lvar* _Le_left_10;
_Lassignment_2 = ((struct _Tcp1_Texpr_assign*)(_Lexpr_0));
_Lleft_e_3 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1((*_Lassignment_2)._Mleft)));
if((*_Lleft_e_3)._Mtype == _Tcp1_Texpr_type_Clvar) {
struct _Tcp1_Texpr_lvar* _Lleft_4;
struct _Tcp1_Tlvar_data* _Llvar_5;
_Lleft_4 = ((struct _Tcp1_Texpr_lvar*)(_Lleft_e_3));
_Llvar_5 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Lleft_4)._Mlvar)));
if((*_Llvar_5)._Mdecl._Mtype == _Tcp1_Tat_Cnil) {
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lassignment_2)._Mright, 1, true, &(*_Lassignment_2)._Mright_value)) {
return;
}
(*_Llvar_5)._Mdecl._Mtype = (*_Lassignment_2)._Mright_value._Mtype;
_Tcp1_Ttype_info_Finit_1(&(*_Llvar_5)._Mdecl._Mtype_info);
_Tcp1_Ttype_info_Fcopy_from_2(&(*_Llvar_5)._Mdecl._Mtype_info, &(*_Lassignment_2)._Mright_value._Minfo);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lassignment_2)._Mleft, 1, true, &(*_Lassignment_2)._Mleft_value);
(*_Lok_1) = true;
return;
}
}
_Lleft_type_6 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lassignment_2)._Mleft)));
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
_Tcp1_Texpr_i_Ftry_deduce_2((*_Lassignment_2)._Mright, _Lleft_type_6);
_Lcall_9 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Fbinary_operator_6,_Tcp1_Toverload_Cset, _Lleft_type_6, (*_Lassignment_2)._Mleft, (*_Lassignment_2)._Mright, _Tcp1_Tassign_Fsymbol_1((*_Lassignment_2)._Mtype), (*_Lassignment_2)._Mis_stmt)));
if(_Lcall_9 != _Tcp1_Texpr_i_Cnil) {
(*_Lassignment_2)._Mleft = _Lcall_9;
(*_Lassignment_2)._Mis_overload = true;
(*_Lok_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,_Lcall_9, 1, true, &(*_Lassignment_2)._Mleft_value);
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lassignment_2)._Mleft, 1, true, &(*_Lassignment_2)._Mleft_value)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lassignment_2)._Mright, 1, true, &(*_Lassignment_2)._Mright_value)) {
return;
}
_Le_left_10 = ((struct _Tcp1_Texpr_lvar*)(_Tcp1_Texpr_i_Fptr_1((*_Lassignment_2)._Mleft)));
if((((*_Le_left_10)._Mbase._Mtype == _Tcp1_Texpr_type_Clvar) && (*_Le_left_10)._Mdecl)) {
} else if(!_Tcp1_Fcompatible_4((*_Lassignment_2)._Mleft_value._Mtype, (*_Lassignment_2)._Mleft_value._Minfo._Mpointer_count + _Tcp1_Tat_Fpointer_1((*_Lassignment_2)._Mleft_value._Mtype), (*_Lassignment_2)._Mright_value._Mtype, (*_Lassignment_2)._Mright_value._Minfo._Mpointer_count + _Tcp1_Tat_Fpointer_1((*_Lassignment_2)._Mright_value._Mtype))) {
GP_TRY((void)0, _Tcp1_Foperand_error_3,_Tcp1_Tassign_Fspelling_1((*_Lassignment_2)._Mtype), &(*_Lassignment_2)._Mleft_value, &(*_Lassignment_2)._Mright_value);
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_bool_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_bools_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_bools* _Llogical_2;
_Llogical_2 = ((struct _Tcp1_Texpr_bools*)(_Lexpr_0));
while(1) {
_Tcp1_Tat _Lowner_3;
_Tcp1_Texpr_i _Lcall_6;
_Lowner_3 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Llogical_2)._Mleft)));
if(_Lowner_3 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "The left operand of this logical expression has no value. Check the return type of the expression.\012", 99u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
return;
}
_Lcall_6 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Fbinary_operator_6,_Tcp1_Toverload_Cbools, _Lowner_3, (*_Llogical_2)._Mleft, (*_Llogical_2)._Mright, _Tcp1_Tbools_Fsymbol_1((*_Llogical_2)._Mtype), false)));
if(_Lcall_6 == _Tcp1_Texpr_i_Cnil) {
goto break_0;
}
(*_Llogical_2)._Mleft = _Lcall_6;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,_Lcall_6, 1, true, &(*_Llogical_2)._Mleft_value)) {
return;
}
if((*_Llogical_2)._Mitem_count == 0) {
(*_Llogical_2)._Mis_overload = true;
(*_Lok_1) = true;
return;
}
(*_Llogical_2)._Mright = (*_Llogical_2)._Mitems[0]._Mexpr;
(*_Llogical_2)._Mitem_count--;
if((*_Llogical_2)._Mitem_count != 0) {
(*_Llogical_2)._Mitems = ((void*)&(*_Llogical_2)._Mitems[1]);
}
continue_0:;
}
break_0:;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Llogical_2)._Mleft, 1, true, &(*_Llogical_2)._Mleft_value)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Fensure_bool_2,(*_Llogical_2)._Mleft_value._Mtype, (*_Llogical_2)._Mtype)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Llogical_2)._Mright, 1, true, &(*_Llogical_2)._Mright_value)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Fensure_bool_2,(*_Llogical_2)._Mright_value._Mtype, (*_Llogical_2)._Mtype)) {
return;
}
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = (*_Llogical_2)._Mitem_count; i > 0; ) {
i --;
struct _Tcp1_Texpr_bools_item* _Litem_8;
_Litem_8 = ((struct _Tcp1_Texpr_bools_item*)((&(*_Llogical_2)._Mitems[_Li_7])));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Litem_8)._Mexpr, 1, true, &(*_Litem_8)._Mval)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Fensure_bool_2,(*_Litem_8)._Mval._Mtype, (*_Llogical_2)._Mtype)) {
return;
}
continue_1:;
_Li_7++;
}
break_1:;
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_method_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_method* _Lcall_2;
_Tcp1_Tid _Lname_3;
struct _Tcp1_Tat_data* _Ltypes_4[256] = {0};
_Tcp1_Tat _Lreceiver_5;
struct _Tcp1_Tat_data* _Lowner_10;
_Tcp1_Tfunc _Lcandidate_17;
_Lcall_2 = ((struct _Tcp1_Texpr_method*)(_Lexpr_0));
_Lname_3 = ((_Tcp1_Tid)((*_Lcall_2)._Mfunc_name));
if(((*_Lcall_2)._Mangle && !GP_VALUE((void)0, _Tcp1_Fargument_types_4,_Lname_3, (*_Lcall_2)._Mgroup_sizes[0], (*_Lcall_2)._Marguments, _Ltypes_4))) {
return;
}
_Lreceiver_5 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lcall_2)._Mthis)));
if(_Lreceiver_5 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "Cannot call method '", 20u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_3, &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "' on an expression with no value.\012", 34u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
return;
}
_Lowner_10 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Lreceiver_5)));
if((((*_Lowner_10)._Mtype == _Tcp1_Tname_type_Cstruct_enum) && ((*_Lowner_10)._Mdecl._Mstruct_id == _Tcp1_Tstruct_Cnil))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "Cannot call method '", 20u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_3, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "' because '", 11u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lowner_10)._Mname._Mid, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "' is undefined. Import its definition first.\012", 45u, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_16);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
return;
}
_Lcandidate_17 = ((_Tcp1_Tfunc)(_Tcp1_Tfunc_Cnil));
_Tcp1_Tfunc _Lindex_18;
_Lindex_18 = ((_Tcp1_Tfunc)(_Tcp1_Ffirst_function_2(_Lreceiver_5, _Lname_3)));
while(_Lindex_18 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lmethod_19;
_Lmethod_19 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lindex_18)));
if((*_Lmethod_19)._Mreceiver_index == -1) {
goto continue_0;
}
_Lcandidate_17 = _Lindex_18;
if(!_Tcp1_Fmatches_6(_Lmethod_19, (*_Lcall_2)._Mgroup_count, (*_Lcall_2)._Mgroup_sizes, (*_Lcall_2)._Mangle, _Ltypes_4, true)) {
goto continue_0;
}
if(!GP_VALUE((void)0, _Tcp1_Fbind_arguments_4,_Lindex_18, (*_Lcall_2)._Marguments, (*_Lcall_2)._Margument_count, _Lcall_2)) {
return;
}
(*_Lcall_2)._Mfunction_index = _Lindex_18;
(*_Lok_1) = true;
return;
continue_0:;
_Lindex_18 = (*_Tcp1_Tfunc_Fptr_1(_Lindex_18))._Moverload_next;
}
break_0:;
if(_Lcandidate_17 == _Tcp1_Tfunc_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
_Tlibcp1_Fstdout_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "Unknown method '", 16u, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_3, &_L_25, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "' on type '", 11u, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Lreceiver_5), &_L_25, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "'. Check the spelling and imports.\012", 35u, &_L_24);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_20, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_21, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_22, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_25);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_24, &_L_25);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_25);
} else {
GP_TRY((void)0, _Tcp1_Fcall_error_4,_Tcp1_Tfunc_Fptr_1(_Lcandidate_17), (*_Lcall_2)._Margument_count, (*_Lcall_2)._Mgroup_count, _Lreceiver_5);
}
}
static inline void _Tcp1_Texpr_i_Fprocess_func_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_func* _Lcall_2;
_Tcp1_Tid _Lname_3;
struct _Tcp1_Tat_data* _Ltypes_4[256] = {0};
bool _Lunqualified_5;
_Tcp1_Tat _Lscope_6;
_Tcp1_Tfunc _Lcandidate_7;
_Lcall_2 = ((struct _Tcp1_Texpr_func*)(_Lexpr_0));
_Lname_3 = ((_Tcp1_Tid)((*_Lcall_2)._Mfunc_name));
if(((*_Lcall_2)._Mangle && !GP_VALUE((void)0, _Tcp1_Fargument_types_4,_Lname_3, (*_Lcall_2)._Mgroup_sizes[0], (*_Lcall_2)._Marguments, _Ltypes_4))) {
return;
}
_Lunqualified_5 = ((bool)(((*_Lcall_2)._Mat == _Tcp1_Tat_Cnil)));
_Lscope_6 = ((_Tcp1_Tat)((*_Tcp1_Gcurrent_function)._Mat));
if(!_Lunqualified_5) {
_Lscope_6 = GP_VALUE((void)0, _Tcp1_Fat_validate_5,(*_Lcall_2)._Mat, _Lscope_6, (*_Tcp1_Gcurrent_function)._Mfile, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column);
if(_Lscope_6 == _Tcp1_Tat_Cnil) {
return;
}
(*_Lcall_2)._Mat = _Lscope_6;
}
_Lcandidate_7 = ((_Tcp1_Tfunc)(_Tcp1_Tfunc_Cnil));
while(1) {
_Tcp1_Tfunc _Lindex_8;
_Lindex_8 = ((_Tcp1_Tfunc)(_Tcp1_Ffirst_function_2(_Lscope_6, _Lname_3)));
while(_Lindex_8 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Ldeclaration_9;
_Ldeclaration_9 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lindex_8)));
if(_Lcandidate_7 == _Tcp1_Tfunc_Cnil) {
_Lcandidate_7 = _Lindex_8;
}
if(!_Tcp1_Fmatches_6(_Ldeclaration_9, (*_Lcall_2)._Mgroup_count, (*_Lcall_2)._Mgroup_sizes, (*_Lcall_2)._Mangle, _Ltypes_4, false)) {
goto continue_1;
}
(*_Lok_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Fprocess_case_func_2,_Lexpr_0, _Lindex_8);
return;
continue_1:;
_Lindex_8 = (*_Tcp1_Tfunc_Fptr_1(_Lindex_8))._Moverload_next;
}
break_1:;
if((!_Lunqualified_5 || (_Lscope_6 == _Tcp1_Tat_Croot))) {
goto break_0;
}
_Lscope_6 = (*_Tcp1_Tat_Fptr_1(_Lscope_6))._Mparent;
continue_0:;
}
break_0:;
if(_Lcandidate_7 == _Tcp1_Tfunc_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt _L_13 = {0};
_Tlibcp1_Fstdout_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "Unknown function '", 18u, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_3, &_L_13, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, "'. Check the spelling, namespace and imports.\012", 46u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_13);
} else {
GP_TRY((void)0, _Tcp1_Fcall_error_4,_Tcp1_Tfunc_Fptr_1(_Lcandidate_7), (*_Lcall_2)._Margument_count, (*_Lcall_2)._Mgroup_count, _Tcp1_Tat_Cnil);
}
}
static inline void _Tcp1_Texpr_i_Fprocess_cast_fast_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_cast_fast* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_cast_fast*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lnode_2)._Mexpr, 1, false, &(*_Lnode_2)._Mval)) {
return;
}
if((*_Lnode_2)._Mtype == _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lat_5;
if((*_Lnode_2)._Mval._Mtype == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tlibcp1_Fstdout_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_4, "A conversion to the base type needs an enum value. This expression returns no value.\012", 85u, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_4);
return;
}
_Lat_5 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lnode_2)._Mval._Mtype)));
if((*_Lat_5)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Tlibcp1_Fstdout_1(&_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, "A conversion to the base type needs an enum, got ", 49u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1((*_Lnode_2)._Mval._Mtype), &_L_9, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_9, ".\012", 2u, &_L_8);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_9);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_9);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_9);
return;
}
(*_Lnode_2)._Mtype = (*_Tcp1_Tenum_Fptr_1((*_Lat_5)._Mdecl._Menum_id))._Mbase_type;
GP_TRY((void)0, _Tcp1_Tat_Foutput_4,(*_Lnode_2)._Mtype, (*_Tcp1_Gcurrent_function)._Mfile, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column);
(*_Lok_1) = true;
return;
}
(*_Lnode_2)._Mtype = GP_VALUE((void)0, _Tcp1_Fat_validate_5,(*_Lnode_2)._Mtype, (*_Tcp1_Gcurrent_function)._Mat, (*_Tcp1_Gcurrent_function)._Mfile, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column);
if((*_Lnode_2)._Mtype != _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lat_10;
_Lat_10 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lnode_2)._Mtype)));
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
GP_TRY((void)0, _Tcp1_Tat_Foutput_4,(*_Lnode_2)._Mtype, (*_Tcp1_Gcurrent_function)._Mfile, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column);
(*_Lok_1) = true;
}
}
static inline void _Tcp1_Texpr_i_Fprocess_char_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_compare_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_compare* _Lcomparison_2;
_Tcp1_Tat _Lleft_type_3;
_Tcp1_Texpr_i _Lcall_6;
_Lcomparison_2 = ((struct _Tcp1_Texpr_compare*)(_Lexpr_0));
_Lleft_type_3 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lcomparison_2)._Mleft)));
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
_Tcp1_Texpr_i_Ftry_deduce_2((*_Lcomparison_2)._Mright, _Lleft_type_3);
_Lcall_6 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Fbinary_operator_6,_Tcp1_Toverload_Ccompare, _Lleft_type_3, (*_Lcomparison_2)._Mleft, (*_Lcomparison_2)._Mright, _Tcp1_Tcompare_Fsymbol_1((*_Lcomparison_2)._Mtype), false)));
if(_Lcall_6 != _Tcp1_Texpr_i_Cnil) {
(*_Lcomparison_2)._Mleft = _Lcall_6;
(*_Lcomparison_2)._Mis_overload = true;
(*_Lok_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,_Lcall_6, 1, true, &(*_Lcomparison_2)._Mleft_value);
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lcomparison_2)._Mleft, 1, true, &(*_Lcomparison_2)._Mleft_value)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lcomparison_2)._Mright, 1, true, &(*_Lcomparison_2)._Mright_value)) {
return;
}
if(!_Tcp1_Fcomparable_4((*_Lcomparison_2)._Mleft_value._Mtype, (*_Lcomparison_2)._Mleft_value._Minfo._Mpointer_count + _Tcp1_Tat_Fpointer_1((*_Lcomparison_2)._Mleft_value._Mtype), (*_Lcomparison_2)._Mright_value._Mtype, (*_Lcomparison_2)._Mright_value._Minfo._Mpointer_count + _Tcp1_Tat_Fpointer_1((*_Lcomparison_2)._Mright_value._Mtype))) {
GP_TRY((void)0, _Tcp1_Foperand_error_3,_Tcp1_Tcompare_Fspelling_1((*_Lcomparison_2)._Mtype), &(*_Lcomparison_2)._Mleft_value, &(*_Lcomparison_2)._Mright_value);
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_cvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_cvar* _Lnode_2;
_Tcp1_Tid _Lname_3;
int32_t _Lfound_4;
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Lnode_2 = ((struct _Tcp1_Texpr_cvar*)(_Lexpr_0));
_Lname_3 = ((_Tcp1_Tid)((*_Lnode_2)._Mname));
_Lfound_4 = ((int32_t)(-1));
if((*_Lnode_2)._Mtry != _Tcp1_Tat_Cnil) {
_Lfound_4 = _Tcp1_Tindex_Flookup_5(&_Tcp1_Gconstants_by_name, (*_Lnode_2)._Mtry, _Lname_3, false, false);
}
if(_Lfound_4 == -1) {
if((*_Lnode_2)._Mat == _Tcp1_Tat_Cnil) {
_Lfound_4 = _Tcp1_Tindex_Flookup_5(&_Tcp1_Gconstants_by_name, (*_Tcp1_Gcurrent_function)._Mat, _Lname_3, false, true);
} else {
(*_Lnode_2)._Mat = GP_VALUE((void)0, _Tcp1_Fat_validate_5,(*_Lnode_2)._Mat, (*_Tcp1_Gcurrent_function)._Mat, (*_Tcp1_Gcurrent_function)._Mfile, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column);
if((*_Lnode_2)._Mat == _Tcp1_Tat_Cnil) {
return;
}
_Lfound_4 = _Tcp1_Tindex_Flookup_5(&_Tcp1_Gconstants_by_name, (*_Lnode_2)._Mat, _Lname_3, false, false);
}
}
if(_Lfound_4 != -1) {
(*_Lnode_2)._Mcvar = ((_Tcp1_Tcvar)(_Lfound_4));
(*_Lok_1) = GP_VALUE((void)0, _Tcp1_Tcvar_Fprocess_1,(*_Lnode_2)._Mcvar);
return;
}
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "Unknown constant '#", 19u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_3, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. Check its spelling and the enclosing enum or namespace.\012", 59u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
}
static inline void _Tcp1_Texpr_i_Fprocess_fvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_fvar* _Lnode_2;
_Tcp1_Tat _Ltype_i_3;
struct _Tcp1_Tat_data* _Ltype_8;
_Tcp1_Tstruct _Lstruct_i_27;
struct _Tcp1_Tstruct_data* _Lstruct_id_28;
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_31 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_32 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_33 = {0};
struct _Tlibcp1_Tfmt _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
_Lnode_2 = ((struct _Tcp1_Texpr_fvar*)(_Lexpr_0));
_Ltype_i_3 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lnode_2)._Mexpr)));
if(_Ltype_i_3 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Cannot access '.", 16u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lnode_2)._Mmember, &_L_7, &_L_5);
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
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lnode_2)._Mmember, &_L_14, &_L_10);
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
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lnode_2)._Mexpr, 1 - _Tcp1_Tat_Fpointer_1(_Ltype_i_3), true, &(*_Lnode_2)._Mval)) {
return;
}
if((*_Lnode_2)._Mval._Minfo._Marray_count > 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_18 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_19 = {0};
struct _Tlibcp1_Tfmt _L_20 = {0};
_Tlibcp1_Fstdout_1(&_L_20);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "Index the array before accessing '.", 35u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lnode_2)._Mmember, &_L_20, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_20, "'. Remaining dimensions: ", 25u, &_L_17);
_Tlibcp1_Tfmt_Ff_reserve_Tu8_1_2((*_Lnode_2)._Mval._Minfo._Marray_count, &_L_20, &_L_18);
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
if((*_Ltype_8)._Mdecl._Mstruct_id == _Tcp1_Tstruct_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt _L_26 = {0};
_Tlibcp1_Fstdout_1(&_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_26, "Cannot access '.", 16u, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lnode_2)._Mmember, &_L_26, &_L_22);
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
_Lstruct_i_27 = ((_Tcp1_Tstruct)((*_Ltype_8)._Mdecl._Mstruct_id));
GP_TRY((void)0, _Tcp1_Tstruct_Foutput_1,_Lstruct_i_27);
_Lstruct_id_28 = ((struct _Tcp1_Tstruct_data*)(_Tcp1_Tstruct_Fptr_1(_Lstruct_i_27)));
(*_Lnode_2)._Mfvar = GP_VALUE((void)0, _Tcp1_Ffind_field_2,_Lstruct_id_28, (*_Lnode_2)._Mmember);
if((*_Lnode_2)._Mfvar != _Tcp1_Tfvar_Cnil) {
(*_Lok_1) = true;
return;
}
_Tlibcp1_Fstdbuf_1(&_L_34);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_34, "Type '", 6u, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ltype_8)._Mname._Mid, &_L_34, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_34, "' has no field '", 16u, &_L_31);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lnode_2)._Mmember, &_L_34, &_L_32);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_34, "'.", 2u, &_L_33);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_34);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_34);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_34);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_31, &_L_34);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_32, &_L_34);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_33, &_L_34);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_34);
if((*_Lstruct_id_28)._Mfield_count != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt _L_36 = {0};
_Tlibcp1_Fstdbuf_1(&_L_36);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, " Available fields: ", 19u, &_L_35);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_36);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_36);
int32_t _Li_37;
_Li_37 = ((int32_t)(0));
for(int i = (*_Lstruct_id_28)._Mfield_count; i > 0; ) {
i --;
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt _L_43 = {0};
if(_Li_37 == 5) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Tlibcp1_Fstdbuf_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_39, ", ...", 5u, &_L_38);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_39);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_39);
goto break_0;
}
if(_Li_37 != 0) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt _L_41 = {0};
_Tlibcp1_Fstdbuf_1(&_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_41, ", ", 2u, &_L_40);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_41);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_41);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_41);
}
_Tlibcp1_Fstdbuf_1(&_L_43);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lstruct_id_28)._Mfields[_Li_37]._Mdecl._Mname, &_L_43, &_L_42);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_43);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_43);
continue_0:;
_Li_37++;
}
break_0:;
}
_Tlibcp1_Fstdout_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_45, &_L_44);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_45);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_45);
}
static inline void _Tcp1_Texpr_i_Fprocess_gvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_gvar* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_gvar*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Tgvar_Fprocess_1,(*_Lnode_2)._Mgvar)) {
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_index_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_index* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_index*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lnode_2)._Mleft, 1, true, &(*_Lnode_2)._Mleft_value)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lnode_2)._Mright, 1, true, &(*_Lnode_2)._Mright_value)) {
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_int_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_lvar_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_lvar* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_lvar*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Tlvar_Fprocess_1,(*_Lnode_2)._Mlvar)) {
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_math_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_math* _Larithmetic_2;
_Larithmetic_2 = ((struct _Tcp1_Texpr_math*)(_Lexpr_0));
while(1) {
_Tcp1_Tat _Lowner_3;
_Tcp1_Texpr_i _Lcall_6;
_Lowner_3 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Larithmetic_2)._Mleft)));
if(_Lowner_3 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tlibcp1_Fstdout_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "The left operand of this arithmetic expression has no value. Check the return type of the expression.\012", 102u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_5);
return;
}
_Tcp1_Texpr_i_Ftry_deduce_2((*_Larithmetic_2)._Mright, _Lowner_3);
_Lcall_6 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Fbinary_operator_6,_Tcp1_Toverload_Cmath, _Lowner_3, (*_Larithmetic_2)._Mleft, (*_Larithmetic_2)._Mright, _Tcp1_Tmath_Fsymbol_1((*_Larithmetic_2)._Mtype), false)));
if(_Lcall_6 == _Tcp1_Texpr_i_Cnil) {
goto break_0;
}
(*_Larithmetic_2)._Mleft = _Lcall_6;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,_Lcall_6, 1, true, &(*_Larithmetic_2)._Mleft_value)) {
return;
}
if((*_Larithmetic_2)._Mitem_count == 0) {
(*_Larithmetic_2)._Mis_overload = true;
(*_Lok_1) = true;
return;
}
(*_Larithmetic_2)._Mright = (*_Larithmetic_2)._Mitems[0]._Mexpr;
(*_Larithmetic_2)._Mitem_count--;
if((*_Larithmetic_2)._Mitem_count != 0) {
(*_Larithmetic_2)._Mitems = ((void*)&(*_Larithmetic_2)._Mitems[1]);
}
continue_0:;
}
break_0:;
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Larithmetic_2)._Mleft, 1, true, &(*_Larithmetic_2)._Mleft_value)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Larithmetic_2)._Mright, 1, true, &(*_Larithmetic_2)._Mright_value)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Fcheck_math_3,(*_Larithmetic_2)._Mtype, &(*_Larithmetic_2)._Mleft_value, &(*_Larithmetic_2)._Mright_value)) {
return;
}
int32_t _Li_7;
_Li_7 = ((int32_t)(0));
for(int i = (*_Larithmetic_2)._Mitem_count; i > 0; ) {
i --;
struct _Tcp1_Texpr_math_item* _Litem_8;
_Litem_8 = ((struct _Tcp1_Texpr_math_item*)((&(*_Larithmetic_2)._Mitems[_Li_7])));
_Tcp1_Texpr_i_Ftry_deduce_2((*_Litem_8)._Mexpr, (*_Larithmetic_2)._Mleft_value._Mtype);
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Litem_8)._Mexpr, 1, true, &(*_Litem_8)._Mval)) {
return;
}
if(!GP_VALUE((void)0, _Tcp1_Fcheck_math_3,(*_Larithmetic_2)._Mtype, &(*_Larithmetic_2)._Mleft_value, &(*_Litem_8)._Mval)) {
return;
}
continue_1:;
_Li_7++;
}
break_1:;
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_metafunc_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Tmeta_call* _Lcall_2;
_Lcall_2 = ((struct _Tcp1_Tmeta_call*)(_Lexpr_0));
(*_Lok_1) = GP_VALUE((void)0, _Tcp1_Tmeta_call_Flower_1,_Lcall_2);
}
static inline void _Tcp1_Texpr_i_Fprocess_null_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_ref_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_ref* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_ref*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lnode_2)._Mexpr, 2, false, &(*_Lnode_2)._Mval)) {
return;
}
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_size_of_type_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_size_of_type* _Lnode_2;
struct _Tcp1_Tat_data* _Lat_3;
_Lnode_2 = ((struct _Tcp1_Texpr_size_of_type*)(_Lexpr_0));
(*_Lnode_2)._Mtype = GP_VALUE((void)0, _Tcp1_Fat_validate_5,(*_Lnode_2)._Mtype, (*_Tcp1_Gcurrent_function)._Mat, (*_Tcp1_Gcurrent_function)._Mfile, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column);
if((*_Lnode_2)._Mtype == _Tcp1_Tat_Cnil) {
return;
}
_Lat_3 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Lnode_2)._Mtype)));
if((((*_Lat_3)._Mtype != _Tcp1_Tname_type_Cbasic) && ((*_Lat_3)._Mdecl._Mstruct_id == _Tcp1_Tstruct_Cnil))) {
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
GP_TRY((void)0, _Tcp1_Tat_Foutput_4,(*_Lnode_2)._Mtype, (*_Tcp1_Gcurrent_function)._Mfile, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column);
(*_Lok_1) = true;
}
static inline void _Tcp1_Texpr_i_Fprocess_soa_field_2(struct _Tcp1_Texpr* _Lexpr_0, bool* _Lok_1) {
struct _Tcp1_Texpr_soa_field* _Lnode_2;
_Tcp1_Tat _Ltype_id_3;
struct _Tcp1_Tat_data* _Ltype_8;
_Tcp1_Tenum _Lenum_id_15;
struct _Tcp1_Tenum_data* _Lenumeration_16;
_Lnode_2 = ((struct _Tcp1_Texpr_soa_field*)(_Lexpr_0));
_Ltype_id_3 = ((_Tcp1_Tat)(GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lnode_2)._Mexpr)));
if(_Ltype_id_3 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Cannot access SOA field '", 25u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lnode_2)._Mfield, &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "' on an expression with no type.\012", 33u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
return;
}
_Ltype_8 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1(_Ltype_id_3)));
if((*_Ltype_8)._Mdef != _Tcp1_Tat_def_Cenum) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
_Tlibcp1_Fstdout_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "SOA field '", 11u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lnode_2)._Mfield, &_L_14, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, "' requires an enum, got ", 24u, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Ltype_id_3), &_L_14, &_L_12);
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
_Lenum_id_15 = ((_Tcp1_Tenum)((*_Ltype_8)._Mdecl._Menum_id));
_Lenumeration_16 = ((struct _Tcp1_Tenum_data*)(_Tcp1_Tenum_Fptr_1(_Lenum_id_15)));
if(((*_Lenumeration_16)._Mflags & _Tcp1_Tenum_flags_Csoa_field) != _Tcp1_Tenum_flags_C0) {
_Tcp1_Texpr_i _Lglobal_expression_17;
_Tcp1_Texpr_i _Lfield_expression_18;
_Tcp1_Texpr_i _Lindex_expression_19;
_Lglobal_expression_17 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_gvar_3,_Lglobal_expression_17, (*_Lenumeration_16)._Msoa_field_gvar_at, (*_Lenumeration_16)._Msoa_field_gvar_id);
_Lfield_expression_18 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_fvar_3,_Lfield_expression_18, _Lglobal_expression_17, (*_Lnode_2)._Mfield);
_Lindex_expression_19 = ((_Tcp1_Texpr_i)(GP_VALUE((void)0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY((void)0, _Tcp1_Texpr_i_Fset_index_3,_Lindex_expression_19, _Lfield_expression_18, (*_Lnode_2)._Mexpr);
GP_TRY((void)0, _Tcp1_Texpr_i_Fprocess_index_2,_Tcp1_Texpr_i_Fptr_1(_Lindex_expression_19), _Lok_1);
(*_Lnode_2)._Mexpr2 = _Lindex_expression_19;
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_20 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_21 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_22 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_24 = {0};
struct _Tlibcp1_Tfmt _L_25 = {0};
_Tlibcp1_Fstdout_1(&_L_25);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "Enum '", 6u, &_L_20);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Ltype_id_3), &_L_25, &_L_21);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_25, "' needs @soa-field before you can access '", 42u, &_L_22);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lnode_2)._Mfield, &_L_25, &_L_23);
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
struct _Tcp1_Texpr_unary* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_unary*)(_Lexpr_0));
if(!GP_VALUE((void)0, _Tcp1_Texpr_i_Fvalue_4,(*_Lnode_2)._Mexpr, 1, true, &(*_Lnode_2)._Mval)) {
return;
}
switch((*_Lnode_2)._Mtype) {
case _Tcp1_Tunary_Cnot:;
if((*_Lnode_2)._Mval._Mtype != _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
_Tlibcp1_Fstdout_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "Operator '!' requires bool, got ", 32u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1((*_Lnode_2)._Mval._Mtype), &_L_6, &_L_4);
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
bool _Tcp1_Texpr_i_Fwrite_value_2(_Tcp1_Texpr_i _Lindex_0, struct _Tcp1_Tvalue* _Lvalue_1) {
struct _Tcp1_Texpr* _Lexpr_2;
int8_t _Lref_3;
_Lexpr_2 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Lindex_0)));
_Lref_3 = ((int8_t)((*_Lvalue_1)._Mref));
if((*_Lvalue_1)._Mparen) {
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
struct _Tcp1_Texpr_cast_fast* _Lcast_16;
_Lcast_16 = ((struct _Tcp1_Texpr_cast_fast*)(_Lexpr_2));
GP_TRY(0, _Tcp1_Texpr_cast_fast_Fwrite_value_2,_Lcast_16, _Lvalue_1);
} else {
GP_TRY(0, _Tcp1_Texpr_i_Fwrite_1,_Lindex_0);
}
if((*_Lvalue_1)._Mparen) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_19 = {0};
_Tcp1_Foutput_1(&_L_19);
_Tlibcp1_Tfmt_Ff_reserve_cstr_5(&_L_19, ")", 1u, 1, &_L_17);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_19);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_19);
_Tlibcp1_Tfmt_Ff_output_1(&_L_19);
}
bool ret_105_7 = true;
return ret_105_7;
}
char* _Tcp1_Tassign_Fspelling_1(_Tcp1_Tassign _Loperator_0) {
switch(_Loperator_0) {
case _Tcp1_Tassign_Ceq:;
const char* ret_9_21 = "=";
return ret_9_21;
break;
case _Tcp1_Tassign_Ccolon_eq:;
const char* ret_10_27 = ":=";
return ret_10_27;
break;
case _Tcp1_Tassign_Cplus_eq:;
const char* ret_11_26 = "+=";
return ret_11_26;
break;
case _Tcp1_Tassign_Cminus_eq:;
const char* ret_12_27 = "-=";
return ret_12_27;
break;
case _Tcp1_Tassign_Cmul_eq:;
const char* ret_13_25 = "*=";
return ret_13_25;
break;
case _Tcp1_Tassign_Cdiv_eq:;
const char* ret_14_25 = "/=";
return ret_14_25;
break;
case _Tcp1_Tassign_Clshift_eq:;
const char* ret_15_28 = "<<=";
return ret_15_28;
break;
case _Tcp1_Tassign_Crshift_eq:;
const char* ret_16_28 = ">>=";
return ret_16_28;
break;
case _Tcp1_Tassign_Cand_eq:;
const char* ret_17_25 = "&=";
return ret_17_25;
break;
case _Tcp1_Tassign_Cor_eq:;
const char* ret_18_24 = "|=";
return ret_18_24;
break;
case _Tcp1_Tassign_Cxor_eq:;
const char* ret_19_25 = "^=";
return ret_19_25;
break;
}
const char* ret_21_7 = "?";
return ret_21_7;
}
char* _Tcp1_Tbools_Fspelling_1(_Tcp1_Tbools _Loperator_0) {
switch(_Loperator_0) {
case _Tcp1_Tbools_Cand:;
const char* ret_6_22 = "&&";
return ret_6_22;
break;
case _Tcp1_Tbools_Cor:;
const char* ret_7_21 = "||";
return ret_7_21;
break;
}
const char* ret_9_7 = "?";
return ret_9_7;
}
void _Tcp1_Fwrite_char_1(char _Lc_0) {
GP_TRY((void)0, _Tcp1_Foutput_reserve_1,6);
output_data[output_len++] = 39;
_Tcp1_Fescaped_2(_Lc_0, ((char)(39)));
output_data[output_len++] = 39;
}
char* _Tcp1_Tcompare_Fspelling_1(_Tcp1_Tcompare _Loperator_0) {
switch(_Loperator_0) {
case _Tcp1_Tcompare_Ceq:;
const char* ret_6_21 = "==";
return ret_6_21;
break;
case _Tcp1_Tcompare_Cnot_eq:;
const char* ret_7_25 = "!=";
return ret_7_25;
break;
case _Tcp1_Tcompare_Clt:;
const char* ret_8_21 = "<";
return ret_8_21;
break;
case _Tcp1_Tcompare_Cle:;
const char* ret_9_21 = "<=";
return ret_9_21;
break;
case _Tcp1_Tcompare_Cgt:;
const char* ret_10_21 = ">";
return ret_10_21;
break;
case _Tcp1_Tcompare_Cge:;
const char* ret_11_21 = ">=";
return ret_11_21;
break;
}
const char* ret_13_7 = "?";
return ret_13_7;
}
void _Tcp1_Tgvar_Fwrite_1(_Tcp1_Tgvar _Lglobal_id_0) {
struct _Tcp1_Tdecl_gvar* _Lgvar_1;
_Lgvar_1 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1(_Lglobal_id_0)));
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
char* _Tcp1_Tmath_Fspelling_1(_Tcp1_Tmath _Loperator_0) {
switch(_Loperator_0) {
case _Tcp1_Tmath_Cadd:;
const char* ret_7_22 = "+";
return ret_7_22;
break;
case _Tcp1_Tmath_Csub:;
const char* ret_8_22 = "-";
return ret_8_22;
break;
case _Tcp1_Tmath_Cmul:;
const char* ret_9_22 = "*";
return ret_9_22;
break;
case _Tcp1_Tmath_Cdiv:;
const char* ret_10_22 = "/";
return ret_10_22;
break;
case _Tcp1_Tmath_Cmod:;
const char* ret_11_22 = "%";
return ret_11_22;
break;
case _Tcp1_Tmath_Clshift:;
const char* ret_12_25 = "<<";
return ret_12_25;
break;
case _Tcp1_Tmath_Crshift:;
const char* ret_13_25 = ">>";
return ret_13_25;
break;
case _Tcp1_Tmath_Cand:;
const char* ret_14_22 = "&";
return ret_14_22;
break;
case _Tcp1_Tmath_Cor:;
const char* ret_15_21 = "|";
return ret_15_21;
break;
case _Tcp1_Tmath_Cxor:;
const char* ret_16_22 = "^";
return ret_16_22;
break;
}
const char* ret_18_7 = "?";
return ret_18_7;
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
void _Tcp1_Tdecl_var_data_Fwrite_external_1(struct _Tcp1_Tdecl_var_data* _Ldeclaration_0) {
if((*_Ldeclaration_0)._Mreal_name == _Tcp1_Tid_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_1 = {0};
struct _Tlibcp1_Tfmt _L_2 = {0};
_Tcp1_Foutput_1(&_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(GP_VALUE((void)0, _Tcp1_Tid_Fc_name_1,(*_Ldeclaration_0)._Mname), &_L_2, &_L_1);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_2);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_1, &_L_2);
_Tlibcp1_Tfmt_Ff_output_1(&_L_2);
} else {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt _L_4 = {0};
_Tcp1_Foutput_1(&_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ldeclaration_0)._Mreal_name, &_L_4, &_L_3);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_4);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_4);
_Tlibcp1_Tfmt_Ff_output_1(&_L_4);
}
}
void _Tcp1_Ttype_info_Fcount_1(struct _Tcp1_Ttype_info* _Ltype_info_0) {
uint8_t _Lpointer_count_1;
_Lpointer_count_1 = ((uint8_t)((*_Ltype_info_0)._Marray_count));
uint8_t _Li_2;
_Li_2 = ((uint8_t)((*_Ltype_info_0)._Marray_count));
for(int i = _Li_2 + 1; i > 0; ) {
i --;
_Lpointer_count_1 += (*_Ltype_info_0)._Mreferences[_Li_2];
_Li_2 -= 1;
continue_0:;
}
break_0:;
(*_Ltype_info_0)._Mpointer_count = _Lpointer_count_1;
}
bool _Tcp1_Tat_Fwrite_type_1(_Tcp1_Tat _Lscope_id_0) {
GP_TRY(0, _Tcp1_Tat_Fwrite_1,_Lscope_id_0);
bool ret_97_7 = true;
return ret_97_7;
}
int32_t _Tcp1_Tat_Fcount_stars0_2(_Tcp1_Tat _Lscope_id_0, struct _Tcp1_Ttype_info* _Linfo_1) {
int8_t ret_93_7 = (*_Linfo_1)._Mpointer_count + _Tcp1_Tat_Fpointer_1(_Lscope_id_0);
return ret_93_7;
}
static inline void _Tlibcp1_Tfmt_Ff_reserve_cstr_5(struct _Tlibcp1_Tfmt* _Lfmt_0, const char* _Lstr_1, int32_t _Llen_full_2, int32_t _Llen_3, struct _Tlibcp1_Tfmt_Tf_cstr* _Lf_4) {
(*_Lfmt_0)._Mcap += _Llen_3;
(*_Lf_4)._Mstr = _Lstr_1;
(*_Lf_4)._Mlen = _Llen_3;
}
static inline void _Tcp1_Tstmt_Fwrite_break_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_break* _Lstatement_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Lstatement_1 = ((struct _Tcp1_Tstmt_break*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "goto break_", 11u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcp1_Genclosing_labels[(*_Lstatement_1)._Mnest], &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ";\012", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
}
static inline void _Tcp1_Tstmt_Fwrite_continue_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_continue* _Lstatement_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Lstatement_1 = ((struct _Tcp1_Tstmt_continue*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "goto continue_", 14u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Tcp1_Genclosing_labels[(*_Lstatement_1)._Mnest], &_L_5, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ";\012", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_5);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_3, &_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
}
static inline void _Tcp1_Tstmt_Fwrite_expr_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_expr* _Lstatement_1;
struct _Tcp1_Texpr* _Lexpr_2;
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Lstatement_1 = ((struct _Tcp1_Tstmt_expr*)(_Lstmt_0));
_Lexpr_2 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1((*_Lstatement_1)._Mexpr)));
if((*_Lexpr_2)._Mtype == _Tcp1_Texpr_type_Cstr) {
struct _Tcp1_Texpr_str* _Lstring_3;
struct _Tcp1_Texpr_str_node* _Lchunk_4;
struct _Tlibcp1_Tfmt_Tf_char _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
_Lstring_3 = ((struct _Tcp1_Texpr_str*)(_Lexpr_2));
_Lchunk_4 = ((struct _Tcp1_Texpr_str_node*)((*_Lstring_3)._Mfirst));
while(1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_3((*_Lchunk_4)._Mbuf, (*_Lchunk_4)._Mlen, &_L_7, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
_Lchunk_4 = (*_Lchunk_4)._Mnext;
if(_Lchunk_4 == NULL) {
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
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Lstatement_1)._Mexpr);
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ";\012", 2u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
}
static inline void _Tcp1_Tstmt_Fwrite_if_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_if* _Lstatement_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Lstatement_1 = ((struct _Tcp1_Tstmt_if*)(_Lstmt_0));
if((*_Lstatement_1)._Mis_overload) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Lstatement_1)._Mexpr);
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
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lstatement_1)._Mexpr, &(*_Lstatement_1)._Mval);
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ") {\012", 4u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
}
static inline void _Tcp1_Tstmt_Fwrite_if_elif_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_if_elif* _Lstatement_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Lstatement_1 = ((struct _Tcp1_Tstmt_if_elif*)(_Lstmt_0));
if((*_Lstatement_1)._Mis_overload) {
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
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Lstatement_1)._Mexpr_else);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "; ", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Lstatement_1)._Mexpr);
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
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lstatement_1)._Mexpr, &(*_Lstatement_1)._Mval);
_Tcp1_Foutput_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, ") {\012", 4u, &_L_10);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_output_1(&_L_11);
}
static inline void _Tcp1_Tstmt_Fwrite_if_else_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_if_else* _Lstatement_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Lstatement_1 = ((struct _Tcp1_Tstmt_if_else*)(_Lstmt_0));
if((*_Lstatement_1)._Mexpr != _Tcp1_Texpr_i_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "} ", 2u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Lstatement_1)._Mexpr);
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
struct _Tcp1_Tstmt_if_end* _Lstatement_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Lstatement_1 = ((struct _Tcp1_Tstmt_if_end*)(_Lstmt_0));
if((*_Lstatement_1)._Mexpr != _Tcp1_Texpr_i_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "} ", 2u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_1,(*_Lstatement_1)._Mexpr);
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
struct _Tcp1_Tstmt_loop* _Lstatement_1;
_Lstatement_1 = ((struct _Tcp1_Tstmt_loop*)(_Lstmt_0));
_Tcp1_Genclosing_labels[_Tcp1_Gnesting_depth] = _Tcp1_Gnest_id++;
_Tcp1_Genclosing_statements[_Tcp1_Gnesting_depth]._Mdo = _Lstatement_1;
_Tcp1_Gnesting_depth++;
if((*_Lstatement_1)._Mexpr == _Tcp1_Texpr_i_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "while(1) {\012", 11u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
} else {
if((((*_Lstatement_1)._Mval._Mtype == _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool)) && ((*_Lstatement_1)._Mval._Minfo._Mpointer_count == 0))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, "while(", 6u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lstatement_1)._Mexpr, &(*_Lstatement_1)._Mval);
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
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lstatement_1)._Mexpr, &(*_Lstatement_1)._Mval);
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
struct _Tcp1_Tstmt_loop_end* _Lstatement_2;
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt _L_6 = {0};
struct _Tcp1_Tstmt_space* _Lcontinu_7;
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Lid_1 = ((int32_t)(_Tcp1_Genclosing_labels[(_Tcp1_Gnesting_depth -= 1)]));
_Lstatement_2 = ((struct _Tcp1_Tstmt_loop_end*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, "continue_", 9u, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Lid_1, &_L_6, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ":;\012", 3u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_6);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_4, &_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
_Lcontinu_7 = ((struct _Tcp1_Tstmt_space*)((*(*_Lstatement_2)._Mdo)._Mcontinu));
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
struct _Tcp1_Tstmt_return* _Lstatement_1;
_Lstatement_1 = ((struct _Tcp1_Tstmt_return*)(_Lstmt_0));
if((*_Lstatement_1)._Mexpr == _Tcp1_Texpr_i_Cnil) {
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
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Lstatement_1)._Mval._Mtype, &(*_Lstatement_1)._Mval._Minfo, 0);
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
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lstatement_1)._Mexpr, &(*_Lstatement_1)._Mval);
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
struct _Tcp1_Tstmt_switch* _Lstatement_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt _L_5 = {0};
_Lstatement_1 = ((struct _Tcp1_Tstmt_switch*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "switch(", 7u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lstatement_1)._Mexpr, &(*_Lstatement_1)._Mval);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ") {\012", 4u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
if((*_Lstatement_1)._Mcase_function_count > 0) {
struct _Tcp1_Texpr* _Lnode_6;
struct _Tcp1_Texpr_func* _Lfunc_7;
struct _Tcp1_Tstmt_switch_case_func* _Lhandlers_8;
_Lnode_6 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1((*_Lstatement_1)._Mcases)));
_Lfunc_7 = ((struct _Tcp1_Texpr_func*)(_Lnode_6));
_Lhandlers_8 = ((struct _Tcp1_Tstmt_switch_case_func*)((*_Lstatement_1)._Mcase_functions));
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = (*_Lstatement_1)._Mcase_function_count; i > 0; ) {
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
GP_TRY((void)0, _Tcp1_Tcvar_Fwrite_1,_Lhandlers_8[_Li_9]._Mcvar);
_Tcp1_Foutput_1(&_L_13);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_13, ":;\012", 3u, &_L_12);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_13);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_12, &_L_13);
_Tlibcp1_Tfmt_Ff_output_1(&_L_13);
(*_Lfunc_7)._Mfunction_index = _Lhandlers_8[_Li_9]._Mfunc;
GP_TRY((void)0, _Tcp1_Texpr_i_Fwrite_func_1,_Lnode_6);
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
struct _Tcp1_Tstmt_case* _Lstatement_1;
_Lstatement_1 = ((struct _Tcp1_Tstmt_case*)(_Lstmt_0));
int32_t _Li_2;
_Li_2 = ((int32_t)(0));
for(int i = (*_Lstatement_1)._Mexpression_count; i > 0; ) {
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
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lstatement_1)._Mexpressions[_Li_2]._Mexpr, &(*_Lstatement_1)._Mexpressions[_Li_2]._Mval);
_Tcp1_Foutput_1(&_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_6, ":;\012", 3u, &_L_5);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_6);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_6);
_Tlibcp1_Tfmt_Ff_output_1(&_L_6);
continue_0:;
_Li_2++;
}
break_0:;
_Tcp1_Gcase_stack[_Tcp1_Gcase_depth++]._Mcas = _Lstatement_1;
}
static inline void _Tcp1_Tstmt_Fwrite_case_end_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_case_end* _Lstatement_1;
struct _Tcp1_Tstmt_case* _Lcas_2;
_Lstatement_1 = ((struct _Tcp1_Tstmt_case_end*)(_Lstmt_0));
_Lcas_2 = ((struct _Tcp1_Tstmt_case*)(_Tcp1_Gcase_stack[(_Tcp1_Gcase_depth -= 1)]._Mcas));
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
struct _Tcp1_Tstmt_default* _Lstatement_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Lstatement_1 = ((struct _Tcp1_Tstmt_default*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "default:;\012", 10u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
_Tcp1_Gcase_stack[_Tcp1_Gcase_depth++]._Mdefaul = _Lstatement_1;
}
static inline void _Tcp1_Tstmt_Fwrite_default_end_1(struct _Tcp1_Tstmt* _Lstmt_0) {
struct _Tcp1_Tstmt_default_end* _Lstatement_1;
struct _Tcp1_Tstmt_default* _Ldefaul_2;
_Lstatement_1 = ((struct _Tcp1_Tstmt_default_end*)(_Lstmt_0));
_Ldefaul_2 = ((struct _Tcp1_Tstmt_default*)(_Tcp1_Gcase_stack[(_Tcp1_Gcase_depth -= 1)]._Mdefaul));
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
struct _Tcp1_Tstmt_switch_end* _Lstatement_1;
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt _L_3 = {0};
_Lstatement_1 = ((struct _Tcp1_Tstmt_switch_end*)(_Lstmt_0));
_Tcp1_Foutput_1(&_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_3, "}\012", 2u, &_L_2);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_3);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_3);
_Tlibcp1_Tfmt_Ff_output_1(&_L_3);
}
static inline void _Tcp1_Texpr_i_Fset_3(_Tcp1_Texpr_i _Lindex_0, struct _Tcp1_Texpr* _Lexpr_1, _Tcp1_Texpr_type _Ltype_2) {
_Tcp1_Gexpressions[_Lindex_0] = _Lexpr_1;
(*_Lexpr_1)._Mtype = _Ltype_2;
}
static inline void _Tcp1_Tassign_Frd_2(_Tcp1_Tassign* _Loperator_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Loperator_0) = ((_Tcp1_Tassign)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
}
static inline void _Tcp1_Tbools_Frd_2(_Tcp1_Tbools* _Llogical_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Llogical_0) = ((_Tcp1_Tbools)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
}
static inline void _Tcp1_Tcompare_Frd_2(_Tcp1_Tcompare* _Lcomparison_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Lcomparison_0) = ((_Tcp1_Tcompare)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
}
void _Tcp1_Texpr_i_Fset_cvar_3(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Tat _Lat_1, _Tcp1_Tid _Lname_2) {
struct _Tcp1_Texpr_cvar* _Lnode_3 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_3);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_3)._Mbase, _Tcp1_Texpr_type_Ccvar);
(*_Lnode_3)._Mat = _Lat_1;
(*_Lnode_3)._Mname = _Lname_2;
(*_Lnode_3)._Mtry = _Tcp1_Tat_Cnil;
}
void _Tcp1_Texpr_i_Fset_fvar_3(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Texpr_i _Lexpr_1, _Tcp1_Tid _Lmember_2) {
struct _Tcp1_Texpr_fvar* _Lnode_3 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_3);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_3)._Mbase, _Tcp1_Texpr_type_Cfvar);
(*_Lnode_3)._Mexpr = _Lexpr_1;
(*_Lnode_3)._Mmember = _Lmember_2;
}
void _Tcp1_Texpr_i_Fset_gvar_3(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Tat _Lscope_id_1, _Tcp1_Tid _Lname_2) {
struct _Tcp1_Texpr_gvar* _Lnode_3 = {0};
bool _Ltry_parent_4;
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_3);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_3)._Mbase, _Tcp1_Texpr_type_Cgvar);
_Ltry_parent_4 = ((bool)(false));
if(_Lscope_id_1 == _Tcp1_Tat_Cnil) {
_Lscope_id_1 = (*_Tcp1_Gcurrent_function)._Mat;
_Ltry_parent_4 = true;
} else {
_Lscope_id_1 = GP_VALUE((void)0, _Tcp1_Fat_validate_5,_Lscope_id_1, (*_Tcp1_Gcurrent_function)._Mat, (*_Tcp1_Gcurrent_function)._Mfile, _Tcp1_Gstatement_row, _Tcp1_Gstatement_column);
if(_Lscope_id_1 == _Tcp1_Tat_Cnil) {
return;
}
}
(*_Lnode_3)._Mgvar = ((_Tcp1_Tgvar)(_Tcp1_Tindex_Flookup_5(&_Tcp1_Gglobals_by_name, _Lscope_id_1, _Lname_2, true, _Ltry_parent_4)));
if((*_Lnode_3)._Mgvar != _Tcp1_Tgvar_Cnil) {
return;
}
_Tlibcp1_Fstdout_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "Unknown global variable '.", 26u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_2, &_L_8, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "'. Check the namespace and imports.\012", 36u, &_L_7);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_8);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_8);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_8);
GP_RETURN((void)0, gp_reject,);
}
void _Tcp1_Texpr_i_Fset_index_3(_Tcp1_Texpr_i _Lexpression_id_0, _Tcp1_Texpr_i _Lleft_1, _Tcp1_Texpr_i _Lright_2) {
struct _Tcp1_Texpr_index* _Lnode_3 = {0};
GP_TRY((void)0, _Tcp1_Fquick_alloc_one_1,_Lnode_3);
_Tcp1_Texpr_i_Fset_3(_Lexpression_id_0, &(*_Lnode_3)._Mbase, _Tcp1_Texpr_type_Cindex);
(*_Lnode_3)._Mleft = _Lleft_1;
(*_Lnode_3)._Mright = _Lright_2;
}
int32_t _Tcp1_Trdr_Fi_1(union _Tcp1_Trdr* _Lreader_0) {
uint64_t _Lx_1;
_Lx_1 = ((uint64_t)(_Tcp1_Trdr_FN_1(_Lreader_0)));
if((_Lx_1 & 1) != 0) {
int32_t ret_98_28 = ((int32_t)(0 - (((int64_t)(_Lx_1 >> 1)))));
return ret_98_28;
}
int32_t ret_99_10 = ((int32_t)(_Lx_1 >> 1));
return ret_99_10;
}
static inline float _Tcp1_Trdr_Ff4_1(union _Tcp1_Trdr* _Lreader_0) {
float _Lv_1 = {0};
_Tcp1_Trdr_Fcopy_3(_Lreader_0, &_Lv_1, 4);
float ret_109_10 = _Lv_1;
return ret_109_10;
}
static inline double _Tcp1_Trdr_Ff8_1(union _Tcp1_Trdr* _Lreader_0) {
double _Lv_1 = {0};
_Tcp1_Trdr_Fcopy_3(_Lreader_0, &_Lv_1, 8);
double ret_114_10 = _Lv_1;
return ret_114_10;
}
static inline void _Tcp1_Tmath_Frd_2(_Tcp1_Tmath* _Larithmetic_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Larithmetic_0) = ((_Tcp1_Tmath)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
}
void _Tcp1_Fread_meta_call_4(_Tcp1_Texpr_i _Lindex_0, union _Tcp1_Trdr* _Lreader_1, _Tcp1_Tat _Lscope_2, _Tcp1_Texpr_i _Lreceiver_3) {
_Tcp1_Tid _Lname_4;
uint8_t _Lgroup_count_5;
uint8_t* _Lsizes_6;
uint8_t _Lcount_7;
struct _Tcp1_Tmeta_call* _Lcall_8 = {0};
_Tcp1_Tid_Frd_2(&_Lname_4, _Lreader_1);
_Lgroup_count_5 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
_Lsizes_6 = ((uint8_t*)((*_Lreader_1)._Mp1));
(*_Lreader_1)._Mpos += _Lgroup_count_5;
_Lcount_7 = ((uint8_t)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
GP_TRY((void)0, _Tcp1_Fquick_alloc_plus_2,_Lcall_8, sizeof(struct _Tcp1_Tmeta_argument) * _Lcount_7);
_Tcp1_Texpr_i_Fset_3(_Lindex_0, &(*_Lcall_8)._Mbase, _Tcp1_Texpr_type_Cmetafunc);
(*_Lcall_8)._Mscope = _Lscope_2;
(*_Lcall_8)._Mreceiver = _Lreceiver_3;
(*_Lcall_8)._Mname = _Lname_4;
(*_Lcall_8)._Mgroup_count = _Lgroup_count_5;
(*_Lcall_8)._Mgroup_sizes = _Lsizes_6;
(*_Lcall_8)._Margument_count = _Lcount_7;
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Lcount_7; i > 0; ) {
i --;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lcall_8)._Marguments[_Li_9]._Mexpr, _Lreader_1);
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lcall_8)._Marguments[_Li_9]._Mtemporary, _Lreader_1);
continue_0:;
_Li_9++;
}
break_0:;
GP_TRY((void)0, _Tcp1_Texpr_i_Frd_2,&(*_Lcall_8)._Mcontext, _Lreader_1);
}
static inline void _Tcp1_Tunary_Frd_2(_Tcp1_Tunary* _Loperator_0, union _Tcp1_Trdr* _Lreader_1) {
(*_Loperator_0) = ((_Tcp1_Tunary)(_Tcp1_Trdr_Fn1_1(_Lreader_1)));
}
void _Tcp1_Ttype_info_Finit_1(struct _Tcp1_Ttype_info* _Ltype_info_0) {
(*_Ltype_info_0)._Mreferences[0] = 0;
(*_Ltype_info_0)._Marray_count = 0;
(*_Ltype_info_0)._Mpointer_count = 0;
(*_Ltype_info_0)._Mbuilt_in = false;
(*_Ltype_info_0)._Mconst = false;
}
void _Tcp1_Tvalue_Fset_5(struct _Tcp1_Tvalue* _Lvalue_0, int8_t _Lref_1, bool _Lparen_2, _Tcp1_Tat _Ltype_3, struct _Tcp1_Ttype_info* _Linfo_4) {
int8_t _Ldepth_5;
_Ldepth_5 = ((int8_t)((*_Linfo_4)._Mreferences[(*_Linfo_4)._Marray_count]));
(*_Lvalue_0)._Mtype = _Ltype_3;
(*_Lvalue_0)._Mref = ((_Ldepth_5 + 2) - _Lref_1);
_Tcp1_Ttype_info_Finit_1(&(*_Lvalue_0)._Minfo);
_Tcp1_Ttype_info_Fcopy_from_2(&(*_Lvalue_0)._Minfo, _Linfo_4);
(*_Lvalue_0)._Minfo._Mreferences[(*_Lvalue_0)._Minfo._Marray_count] = (_Lref_1 - 1);
_Tcp1_Ttype_info_Fcount_1(&(*_Lvalue_0)._Minfo);
(*_Lvalue_0)._Mparen = _Lparen_2;
}
void _Tcp1_Ttype_info_Fcopy_from_2(struct _Tcp1_Ttype_info* _Ltype_info_0, struct _Tcp1_Ttype_info* _Lsource_1) {
memcpy((*_Ltype_info_0)._Mreferences, (*_Lsource_1)._Mreferences, _Tcp1_Ctype_info_star_limit);
(*_Ltype_info_0)._Marray_count = (*_Lsource_1)._Marray_count;
(*_Ltype_info_0)._Mpointer_count = (*_Lsource_1)._Mpointer_count;
(*_Ltype_info_0)._Mconst = (*_Lsource_1)._Mconst;
}
static inline void _Tcp1_Texpr_i_Ftype_assign_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_assign* _Lassignment_2;
_Lassignment_2 = ((struct _Tcp1_Texpr_assign*)(_Lexpr_0));
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lassignment_2)._Mleft);
}
static inline void _Tcp1_Texpr_i_Ftype_bool_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool);
}
static inline void _Tcp1_Texpr_i_Ftype_bools_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_bools* _Llogical_2;
_Llogical_2 = ((struct _Tcp1_Texpr_bools*)(_Lexpr_0));
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Llogical_2)._Mleft);
}
static inline void _Tcp1_Texpr_i_Ftype_func_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_func* _Lcall_2;
_Lcall_2 = ((struct _Tcp1_Texpr_func*)(_Lexpr_0));
(*_Lat_1) = (*_Tcp1_Tfunc_Fptr_1((*_Lcall_2)._Mfunction_index))._Mdecl._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_method_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_method* _Lcall_2;
_Lcall_2 = ((struct _Tcp1_Texpr_method*)(_Lexpr_0));
(*_Lat_1) = (*_Tcp1_Tfunc_Fptr_1((*_Lcall_2)._Mfunction_index))._Mdecl._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_cast_fast_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_cast_fast* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_cast_fast*)(_Lexpr_0));
(*_Lat_1) = (*_Lnode_2)._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_char_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar);
}
static inline void _Tcp1_Texpr_i_Ftype_compare_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_compare* _Lcomparison_2;
_Lcomparison_2 = ((struct _Tcp1_Texpr_compare*)(_Lexpr_0));
if((*_Lcomparison_2)._Mis_overload) {
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lcomparison_2)._Mleft);
return;
}
(*_Lat_1) = _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool);
}
static inline void _Tcp1_Texpr_i_Ftype_cvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_cvar* _Lnode_2;
struct _Tcp1_Tcvar_data* _Lcvar_3;
_Lnode_2 = ((struct _Tcp1_Texpr_cvar*)(_Lexpr_0));
_Lcvar_3 = ((struct _Tcp1_Tcvar_data*)(_Tcp1_Tcvar_Fptr_1((*_Lnode_2)._Mcvar)));
if((((*_Lcvar_3)._Mdecl._Mtype == _Tcp1_Tat_Cnil) && (((*_Lcvar_3)._Mflags & _Tcp1_Tcvar_flags_Cset_expr) != _Tcp1_Tcvar_flags_C0))) {
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lcvar_3)._Mexpr_set);
} else {
(*_Lat_1) = (*_Lcvar_3)._Mdecl._Mtype;
}
}
static inline void _Tcp1_Texpr_i_Ftype_fvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_fvar* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_fvar*)(_Lexpr_0));
(*_Lat_1) = (*_Tcp1_Tstruct_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Lnode_2)._Mval._Mtype))._Mdecl._Mstruct_id))._Mfields[(*_Lnode_2)._Mfvar]._Mdecl._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_gvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_gvar* _Lnode_2;
struct _Tcp1_Tdecl_gvar* _Lgvar_3;
_Lnode_2 = ((struct _Tcp1_Texpr_gvar*)(_Lexpr_0));
_Lgvar_3 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1((*_Lnode_2)._Mgvar)));
(*_Lat_1) = (*_Lgvar_3)._Mdecl._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_index_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_index* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_index*)(_Lexpr_0));
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lnode_2)._Mleft);
}
static inline void _Tcp1_Texpr_i_Ftype_int_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_int_data* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_int_data*)(_Lexpr_0));
switch((*_Lnode_2)._Mtype) {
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
struct _Tcp1_Texpr_lvar* _Lnode_2;
struct _Tcp1_Tlvar_data* _Llvar_3;
_Lnode_2 = ((struct _Tcp1_Texpr_lvar*)(_Lexpr_0));
_Llvar_3 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Lnode_2)._Mlvar)));
(*_Lat_1) = (*_Llvar_3)._Mdecl._Mtype;
}
static inline void _Tcp1_Texpr_i_Ftype_math_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_math* _Larithmetic_2;
_Larithmetic_2 = ((struct _Tcp1_Texpr_math*)(_Lexpr_0));
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Larithmetic_2)._Mleft);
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
struct _Tcp1_Texpr_soa_field* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_soa_field*)(_Lexpr_0));
GP_TRY((void)0, _Tcp1_Texpr_i_Ftype_index_2,_Tcp1_Texpr_i_Fptr_1((*_Lnode_2)._Mexpr2), _Lat_1);
}
static inline void _Tcp1_Texpr_i_Ftype_unary_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat* _Lat_1) {
struct _Tcp1_Texpr_unary* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_unary*)(_Lexpr_0));
(*_Lat_1) = GP_VALUE((void)0, _Tcp1_Texpr_i_Ftype_1,(*_Lnode_2)._Mexpr);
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
static inline void _Tcp1_Texpr_i_Ftry_deduce_cvar_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat _Lat_1) {
struct _Tcp1_Texpr_cvar* _Lnode_2;
_Lnode_2 = ((struct _Tcp1_Texpr_cvar*)(_Lexpr_0));
if((*_Lnode_2)._Mat == _Tcp1_Tat_Cnil) {
(*_Lnode_2)._Mtry = _Lat_1;
}
}
static inline void _Tcp1_Texpr_i_Ftry_deduce_math_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tat _Lat_1) {
struct _Tcp1_Texpr_math* _Larithmetic_2;
_Larithmetic_2 = ((struct _Tcp1_Texpr_math*)(_Lexpr_0));
_Tcp1_Texpr_i_Ftry_deduce_2((*_Larithmetic_2)._Mleft, _Lat_1);
_Tcp1_Texpr_i_Ftry_deduce_2((*_Larithmetic_2)._Mright, _Lat_1);
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = (*_Larithmetic_2)._Mitem_count; i > 0; ) {
i --;
_Tcp1_Texpr_i_Ftry_deduce_2((*_Larithmetic_2)._Mitems[_Li_3]._Mexpr, _Lat_1);
continue_0:;
_Li_3++;
}
break_0:;
}
static inline bool _Tcp1_Texpr_i_Fprocess_case_func_2(struct _Tcp1_Texpr* _Lexpr_0, _Tcp1_Tfunc _Lindex_1) {
struct _Tcp1_Texpr_func* _Lcall_2;
_Lcall_2 = ((struct _Tcp1_Texpr_func*)(_Lexpr_0));
if(!GP_VALUE(0, _Tcp1_Fbind_arguments_4,_Lindex_1, (*_Lcall_2)._Marguments, (*_Lcall_2)._Margument_count, NULL)) {
bool ret_353_78 = false;
return ret_353_78;
}
(*_Lcall_2)._Mfunction_index = _Lindex_1;
bool ret_355_7 = true;
return ret_355_7;
}
int32_t _Tcp1_Tindex_Flookup_5(struct _Tcp1_Tindex* _Ltable_0, _Tcp1_Tat _Lscope_1, _Tcp1_Tid _Lname_2, bool _Lglobal_3, bool _Lparents_4) {
if((*_Ltable_0)._Mcount == 0) {
int32_t ret_224_29 = -1;
return ret_224_29;
}
while(1) {
uint32_t _Lslot_5;
_Lslot_5 = ((uint32_t)(_Tcp1_Tindex_Fbinding_slot_5(_Ltable_0, _Lscope_1, _Lname_2, _Tcp1_Fname_hash_2(_Lscope_1, _Lname_2), _Lglobal_3)));
if((*_Ltable_0)._Mslots[_Lslot_5]._Mrow != 0) {
int32_t ret_227_42 = ((int32_t)((*_Ltable_0)._Mslots[_Lslot_5]._Mrow - 1));
return ret_227_42;
}
if((!_Lparents_4 || (_Lscope_1 == _Tcp1_Tat_Croot))) {
int32_t ret_228_44 = -1;
return ret_228_44;
}
_Lscope_1 = (*_Tcp1_Tat_Fptr_1(_Lscope_1))._Mparent;
continue_0:;
}
break_0:;
}
_Tcp1_Texpr_i _Tcp1_Fbinary_operator_6(_Tcp1_Toverload _Lkind_0, _Tcp1_Tat _Lowner_1, _Tcp1_Texpr_i _Lleft_2, _Tcp1_Texpr_i _Lright_3, _Tcp1_Tid _Lsymbol_4, bool _Lstatement_5) {
_Tcp1_Tfunc _Lfirst_6;
_Tcp1_Tat _Lsource_7;
_Tcp1_Tfunc _Lselected_8;
_Tcp1_Texpr_i _Larguments_13[3] = {0};
uint8_t _Lgroups_14[1] = {0};
_Tcp1_Texpr_i _Lcall_15;
_Lfirst_6 = ((_Tcp1_Tfunc)(_Tcp1_Foperator_list_2(_Lowner_1, _Lkind_0)));
if(((_Lfirst_6 == _Tcp1_Tfunc_Cnil) || (_Lsymbol_4 == _Tcp1_Tid_Cnil))) {
_Tcp1_Texpr_i ret_109_45 = _Tcp1_Texpr_i_Cnil;
return ret_109_45;
}
_Lsource_7 = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Texpr_i_Ftype_1,_Lright_3)));
_Lselected_8 = ((_Tcp1_Tfunc)(_Lfirst_6));
while(_Lselected_8 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lmethod_9;
_Lmethod_9 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lselected_8)));
if((*_Lmethod_9)._Mparameters[1]._Mdecl._Mtype == _Lsource_7) {
goto break_0;
}
_Lselected_8 = (*_Lmethod_9)._Mprevious_operator;
continue_0:;
}
break_0:;
if(_Lselected_8 == _Tcp1_Tfunc_Cnil) {
_Lselected_8 = _Lfirst_6;
while(_Lselected_8 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lmethod_10;
_Tcp1_Tat _Ltarget_11;
_Tcp1_Texpr_i _Lconverted_12;
_Lmethod_10 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lselected_8)));
_Ltarget_11 = ((_Tcp1_Tat)((*_Lmethod_10)._Mparameters[1]._Mdecl._Mtype));
_Lconverted_12 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fconversion_3,_Tcp1_Foperator_list_2(_Ltarget_11, _Tcp1_Toverload_Cget), _Lsource_7, _Lright_3)));
if(_Lconverted_12 != _Tcp1_Texpr_i_Cnil) {
_Lright_3 = _Lconverted_12;
goto break_1;
}
_Lselected_8 = (*_Lmethod_10)._Mprevious_operator;
continue_1:;
}
break_1:;
if(_Lselected_8 == _Tcp1_Tfunc_Cnil) {
_Tcp1_Texpr_i ret_129_29 = _Tcp1_Texpr_i_Cnil;
return ret_129_29;
}
}
_Larguments_13[0] = _Lright_3;
_Larguments_13[1] = GP_VALUE(0, _Tcp1_Texpr_i_Falloc_0,);
GP_TRY(0, _Tcp1_Texpr_i_Fset_cvar_3,_Larguments_13[1], _Tcp1_Tat_Cnil, _Lsymbol_4);
_Lgroups_14[0] = 2;
if(_Lkind_0 == _Tcp1_Toverload_Cset) {
_Larguments_13[2] = GP_VALUE(0, _Tcp1_Texpr_i_Falloc_0,);
GP_TRY(0, _Tcp1_Texpr_i_Fset_bool_2,_Larguments_13[2], _Lstatement_5);
_Lgroups_14[0] = 3;
}
_Lcall_15 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY(0, _Tcp1_Texpr_i_Fset_method_8,_Lcall_15, _Lleft_2, (*_Tcp1_Tfunc_Fptr_1(_Lselected_8))._Mdecl._Mname, false, 1, _Lgroups_14, _Lgroups_14[0], _Larguments_13);
_Tcp1_Texpr_i ret_144_4 = _Lcall_15;
return ret_144_4;
}
_Tcp1_Tid _Tcp1_Tassign_Fsymbol_1(_Tcp1_Tassign _Loperator_0) {
switch(_Loperator_0) {
case _Tcp1_Tassign_Ceq:;
_Tcp1_Tid ret_25_21 = _Tcp1_Gid_eq;
return ret_25_21;
break;
case _Tcp1_Tassign_Ccolon_eq:;
_Tcp1_Tid ret_26_27 = _Tcp1_Gid_eq;
return ret_26_27;
break;
case _Tcp1_Tassign_Cplus_eq:;
_Tcp1_Tid ret_27_26 = _Tcp1_Gid_add;
return ret_27_26;
break;
case _Tcp1_Tassign_Cminus_eq:;
_Tcp1_Tid ret_28_27 = _Tcp1_Gid_sub;
return ret_28_27;
break;
case _Tcp1_Tassign_Cmul_eq:;
_Tcp1_Tid ret_29_25 = _Tcp1_Gid_mul;
return ret_29_25;
break;
case _Tcp1_Tassign_Cdiv_eq:;
_Tcp1_Tid ret_30_25 = _Tcp1_Gid_div;
return ret_30_25;
break;
}
_Tcp1_Tid ret_32_7 = _Tcp1_Tid_Cnil;
return ret_32_7;
}
bool _Tcp1_Fcompatible_4(_Tcp1_Tat _Lsource_0, uint8_t _Lsource_depth_1, _Tcp1_Tat _Ltarget_2, uint8_t _Ltarget_depth_3) {
if(_Lsource_0 == _Ltarget_2) {
bool ret_22_26 = true;
return ret_22_26;
}
if((_Tcp1_Finteger_type_1(_Lsource_0) && _Tcp1_Finteger_type_1(_Ltarget_2))) {
bool ret_23_54 = true;
return ret_23_54;
}
if(_Ltarget_2 == _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cref)) {
bool ret_24_36 = _Lsource_depth_1 > 0;
return ret_24_36;
}
if(_Lsource_0 == _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cref)) {
bool ret_25_36 = _Ltarget_depth_3 > 0;
return ret_25_36;
}
bool ret_26_4 = false;
return ret_26_4;
}
static inline int32_t _Tcp1_Tat_Fpointer_1(_Tcp1_Tat _Lscope_id_0) {
if((*_Tcp1_Tat_Fptr_1(_Lscope_id_0))._Mdef == _Tcp1_Tat_def_Cstruct) {
int32_t ret_87_10 = 1;
return ret_87_10;
} else {
int32_t ret_89_10 = 0;
return ret_89_10;
}
}
void _Tcp1_Foperand_error_3(char* _Lsymbol_0, struct _Tcp1_Tvalue* _Lleft_1, struct _Tcp1_Tvalue* _Lright_2) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_9 = {0};
struct _Tlibcp1_Tfmt _L_10 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_11 = {0};
struct _Tlibcp1_Tfmt _L_12 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_15 = {0};
struct _Tlibcp1_Tfmt _L_16 = {0};
_Tlibcp1_Fstdbuf_1(&_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Tcp1_Gcurrent_function)._Mfile, &_L_10, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_row, &_L_10, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_10, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Tcp1_Gstatement_column, &_L_10, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_10, ": Type mismatch for '", 21u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Lsymbol_0, &_L_10, &_L_9);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_4, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_5, &_L_10);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_6, &_L_10);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_7, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_10);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_9, &_L_10);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_10);
_Tlibcp1_Fstdbuf_1(&_L_12);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_12, "' between ", 10u, &_L_11);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_12);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_11, &_L_12);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_12);
GP_TRY((void)0, _Tcp1_Fdescribe_2,(*_Lleft_1)._Mtype, (*_Lleft_1)._Minfo._Mpointer_count);
_Tlibcp1_Fstdbuf_1(&_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_14, " and ", 5u, &_L_13);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_14);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_14);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_14);
GP_TRY((void)0, _Tcp1_Fdescribe_2,(*_Lright_2)._Mtype, (*_Lright_2)._Minfo._Mpointer_count);
_Tlibcp1_Fstdout_1(&_L_16);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_16, &_L_15);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_15, &_L_16);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_16);
}
_Tcp1_Tid _Tcp1_Tbools_Fsymbol_1(_Tcp1_Tbools _Loperator_0) {
switch(_Loperator_0) {
case _Tcp1_Tbools_Cand:;
_Tcp1_Tid ret_13_22 = _Tcp1_Gid_and;
return ret_13_22;
break;
case _Tcp1_Tbools_Cor:;
_Tcp1_Tid ret_14_21 = _Tcp1_Gid_or;
return ret_14_21;
break;
}
_Tcp1_Tid ret_16_7 = _Tcp1_Tid_Cnil;
return ret_16_7;
}
bool _Tcp1_Fensure_bool_2(_Tcp1_Tat _Lat_0, _Tcp1_Tbools _Ltype_1) {
if(_Lat_0 != _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cbool)) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_2 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_3 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_4 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt _L_7 = {0};
_Tlibcp1_Fstdout_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "Operator '", 10u, &_L_2);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Tbools_Fspelling_1(_Ltype_1), &_L_7, &_L_3);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "' requires bool operands, got ", 30u, &_L_4);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1(_Lat_0), &_L_7, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, ".\012", 2u, &_L_6);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_2, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_3, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_5, &_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_7);
bool ret_28_7 = false;
return ret_28_7;
}
bool ret_30_4 = true;
return ret_30_4;
}
bool _Tcp1_Fargument_types_4(_Tcp1_Tid _Lname_0, uint8_t _Lcount_1, struct _Tcp1_Tcarg* _Larguments_2, struct _Tcp1_Tat_data** _Ltypes_3) {
int32_t _Li_4;
_Li_4 = ((int32_t)(0));
for(int i = _Lcount_1; i > 0; ) {
i --;
_Tcp1_Tat _Ltype_5;
_Ltype_5 = ((_Tcp1_Tat)(GP_VALUE(0, _Tcp1_Texpr_i_Ftype_1,_Larguments_2[_Li_4]._Mexpr)));
if(_Ltype_5 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_8 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_9 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_10 = {0};
struct _Tlibcp1_Tfmt _L_11 = {0};
_Tlibcp1_Fstdout_1(&_L_11);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "Cannot select an overload of '", 30u, &_L_6);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lname_0, &_L_11, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, "'. Argument ", 12u, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_Ti32_1_2(_Li_4 + 1, &_L_11, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_11, " provides no value.\012", 20u, &_L_10);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_7, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_8, &_L_11);
_Tlibcp1_Tfmt_Tf_i32_Ff_2(&_L_9, &_L_11);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_10, &_L_11);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_11);
bool ret_73_10 = false;
return ret_73_10;
}
_Ltypes_3[_Li_4] = _Tcp1_Tat_Fptr_1(_Ltype_5);
continue_0:;
_Li_4++;
}
break_0:;
bool ret_77_4 = true;
return ret_77_4;
}
_Tcp1_Tfunc _Tcp1_Ffirst_function_2(_Tcp1_Tat _Lscope_0, _Tcp1_Tid _Lname_1) {
uint32_t _Lpos_2;
if(_Tcp1_Gfunctions._Mcount == 0) {
_Tcp1_Tfunc ret_143_31 = _Tcp1_Tfunc_Cnil;
return ret_143_31;
}
_Lpos_2 = ((uint32_t)(_Tcp1_Ffunction_slot_3(_Lscope_0, _Lname_1, _Tcp1_Fname_hash_2(_Lscope_0, _Lname_1))));
_Tcp1_Tfunc ret_145_4 = ((_Tcp1_Tfunc)(_Tcp1_Gfunctions._Mslots[_Lpos_2]._Mrow - 1));
return ret_145_4;
}
bool _Tcp1_Fmatches_6(struct _Tcp1_Tdecl_func* _Ldeclaration_0, uint8_t _Lgroup_count_1, uint8_t* _Lgroups_2, bool _Langle_3, struct _Tcp1_Tat_data** _Ltypes_4, bool _Lmethod_5) {
bool _Lvariadic_6;
int32_t _Largument_10;
if((((*_Ldeclaration_0)._Mgroup_count != _Lgroup_count_1) || ((*_Ldeclaration_0)._Mangle != _Langle_3))) {
bool ret_80_82 = false;
return ret_80_82;
}
_Lvariadic_6 = ((bool)((((*_Ldeclaration_0)._Mflags & _Tcp1_Tfunc_flags_Cvar_args) != _Tcp1_Tfunc_flags_C0)));
int32_t _Lgroup_7;
_Lgroup_7 = ((int32_t)(0));
for(int i = _Lgroup_count_1; i > 0; ) {
i --;
int32_t _Lsupplied_8;
uint8_t _Lrequired_9;
_Lsupplied_8 = ((int32_t)(((int32_t)(_Lgroups_2[_Lgroup_7]))));
if((_Lmethod_5 && ((*_Ldeclaration_0)._Mreceiver_group == _Lgroup_7))) {
_Lsupplied_8++;
}
_Lrequired_9 = ((uint8_t)((*_Ldeclaration_0)._Mgroup_sizes[_Lgroup_7]));
if((_Lvariadic_6 && (_Lgroup_7 == (_Lgroup_count_1 - 1)))) {
if(_Lrequired_9 > _Lsupplied_8) {
bool ret_87_35 = false;
return ret_87_35;
}
} else if(_Lrequired_9 != _Lsupplied_8) {
bool ret_88_37 = false;
return ret_88_37;
}
continue_0:;
_Lgroup_7++;
}
break_0:;
if(!_Langle_3) {
bool ret_90_16 = true;
return ret_90_16;
}
_Largument_10 = ((int32_t)(0));
int32_t _Lparameter_11;
_Lparameter_11 = ((int32_t)(0));
for(int i = (*_Ldeclaration_0)._Mgroup_sizes[0]; i > 0; ) {
i --;
struct _Tcp1_Tat_data* _Lactual_12;
struct _Tcp1_Tat_data* _Lexpected_13;
if((_Lmethod_5 && (_Lparameter_11 == (*_Ldeclaration_0)._Mreceiver_index))) {
goto continue_1;
}
_Lactual_12 = ((struct _Tcp1_Tat_data*)(_Ltypes_4[_Largument_10++]));
_Lexpected_13 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Ldeclaration_0)._Mparameters[_Lparameter_11]._Mdecl._Mtype)));
if((((*_Lactual_12)._Mtype != (*_Lexpected_13)._Mtype) || ((*_Lactual_12)._Mname._Mid != (*_Lexpected_13)._Mname._Mid))) {
bool ret_98_83 = false;
return ret_98_83;
}
continue_1:;
_Lparameter_11++;
}
break_1:;
bool ret_100_4 = true;
return ret_100_4;
}
bool _Tcp1_Fbind_arguments_4(_Tcp1_Tfunc _Lindex_0, struct _Tcp1_Tcarg* _Larguments_1, uint8_t _Lcount_2, struct _Tcp1_Texpr_method* _Lmethod_3) {
struct _Tcp1_Tdecl_func* _Ldeclaration_4;
int32_t _Largument_5;
if(!GP_VALUE(0, _Tcp1_Tfunc_Fprocess_later_1,_Lindex_0)) {
bool ret_103_32 = false;
return ret_103_32;
}
_Ldeclaration_4 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lindex_0)));
_Largument_5 = ((int32_t)(0));
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = (*_Ldeclaration_4)._Mparameter_count; i > 0; ) {
i --;
struct _Tcp1_Tdecl_var_data* _Lparameter_7;
_Lparameter_7 = ((struct _Tcp1_Tdecl_var_data*)((&(*_Ldeclaration_4)._Mparameters[_Li_6]._Mdecl)));
if(((_Lmethod_3 != NULL) && (_Li_6 == (*_Ldeclaration_4)._Mreceiver_index))) {
if(!GP_VALUE(0, _Tcp1_Fcheck_argument_6,&(*_Lmethod_3)._Mthis, 0, &(*_Lmethod_3)._Mthis_value, _Lparameter_7, -1, (*_Ldeclaration_4)._Mdecl._Mname)) {
bool ret_109_104 = false;
return ret_109_104;
}
} else {
struct _Tcp1_Tcarg* _Lsupplied_8;
_Lsupplied_8 = ((struct _Tcp1_Tcarg*)((&_Larguments_1[_Largument_5])));
if(!GP_VALUE(0, _Tcp1_Fcheck_argument_6,&(*_Lsupplied_8)._Mexpr, (*_Lsupplied_8)._Mref, &(*_Lsupplied_8)._Mvalue, _Lparameter_7, _Largument_5, (*_Ldeclaration_4)._Mdecl._Mname)) {
bool ret_112_120 = false;
return ret_112_120;
}
_Largument_5++;
}
continue_0:;
_Li_6++;
}
break_0:;
while(_Largument_5 < _Lcount_2) {
struct _Tcp1_Tcarg* _Lsupplied_9;
_Lsupplied_9 = ((struct _Tcp1_Tcarg*)((&_Larguments_1[_Largument_5++])));
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fvalue_4,(*_Lsupplied_9)._Mexpr, 1 + ((int32_t)((*_Lsupplied_9)._Mref)), false, &(*_Lsupplied_9)._Mvalue)) {
bool ret_118_80 = false;
return ret_118_80;
}
continue_1:;
}
break_1:;
bool ret_120_4 = true;
return ret_120_4;
}
void _Tcp1_Fcall_error_4(struct _Tcp1_Tdecl_func* _Lfunction_0, uint32_t _Lcount_1, uint32_t _Lgroups_2, _Tcp1_Tat _Lreceiver_3) {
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
_Lexpected_4 = ((uint32_t)(((uint32_t)((*_Lfunction_0)._Mparameter_count))));
if(_Lreceiver_3 == _Tcp1_Tat_Cnil) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_5 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_6 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_7 = {0};
struct _Tlibcp1_Tfmt _L_8 = {0};
_Tlibcp1_Fstdbuf_1(&_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_8, "No matching call to '", 21u, &_L_5);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_0)._Mdecl._Mname, &_L_8, &_L_6);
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
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_0)._Mdecl._Mname, &_L_14, &_L_10);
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
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfunction_0)._Mfile, &_L_29, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_29, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_0)._Mbegin_row, &_L_29, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_29, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_0)._Mbegin_col, &_L_29, &_L_27);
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
if(((*_Lfunction_0)._Mflags & _Tcp1_Tfunc_flags_Cvar_args) != _Tcp1_Tfunc_flags_C0) {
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
if(((_Lgroups_2 != 1) || ((*_Lfunction_0)._Mgroup_count != 1))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_35 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_36 = {0};
struct _Tlibcp1_Tfmt_Tf_i32 _L_37 = {0};
struct _Tlibcp1_Tfmt _L_38 = {0};
_Tlibcp1_Fstdbuf_1(&_L_38);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, ". Argument groups supplied: ", 28u, &_L_34);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(_Lgroups_2, &_L_38, &_L_35);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_38, ", expected ", 11u, &_L_36);
_Tlibcp1_Tfmt_Ff_reserve_Ti8_1_2((*_Lfunction_0)._Mgroup_count, &_L_38, &_L_37);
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
_Tcp1_Tid _Tcp1_Tcompare_Fsymbol_1(_Tcp1_Tcompare _Loperator_0) {
switch(_Loperator_0) {
case _Tcp1_Tcompare_Ceq:;
_Tcp1_Tid ret_17_21 = _Tcp1_Gid_eq;
return ret_17_21;
break;
case _Tcp1_Tcompare_Cnot_eq:;
_Tcp1_Tid ret_18_25 = _Tcp1_Gid_ne;
return ret_18_25;
break;
case _Tcp1_Tcompare_Clt:;
_Tcp1_Tid ret_19_21 = _Tcp1_Gid_lt;
return ret_19_21;
break;
case _Tcp1_Tcompare_Cle:;
_Tcp1_Tid ret_20_21 = _Tcp1_Gid_le;
return ret_20_21;
break;
case _Tcp1_Tcompare_Cgt:;
_Tcp1_Tid ret_21_21 = _Tcp1_Gid_gt;
return ret_21_21;
break;
case _Tcp1_Tcompare_Cge:;
_Tcp1_Tid ret_22_21 = _Tcp1_Gid_ge;
return ret_22_21;
break;
}
_Tcp1_Tid ret_24_7 = _Tcp1_Tid_Cnil;
return ret_24_7;
}
bool _Tcp1_Fcomparable_4(_Tcp1_Tat _Lsource_0, uint8_t _Lsource_depth_1, _Tcp1_Tat _Ltarget_2, uint8_t _Ltarget_depth_3) {
if((_Tcp1_Finteger_type_1(_Lsource_0) && _Tcp1_Finteger_type_1(_Ltarget_2))) {
bool ret_32_54 = _Lsource_depth_1 == _Ltarget_depth_3;
return ret_32_54;
}
bool ret_33_4 = _Tcp1_Fcompatible_4(_Lsource_0, _Lsource_depth_1, _Ltarget_2, _Ltarget_depth_3);
return ret_33_4;
}
_Tcp1_Tfvar _Tcp1_Ffind_field_2(struct _Tcp1_Tstruct_data* _Lrecord_0, _Tcp1_Tid _Lname_1) {
if((*_Lrecord_0)._Mfield_count <= 12) {
_Tcp1_Tfvar _Li_2;
_Li_2 = ((_Tcp1_Tfvar)(((_Tcp1_Tfvar)(0))));
for(int i = (*_Lrecord_0)._Mfield_count; i > 0; ) {
i --;
if((*_Lrecord_0)._Mfields[_Li_2]._Mdecl._Mname == _Lname_1) {
_Tcp1_Tfvar ret_8_50 = _Li_2;
return ret_8_50;
}
continue_0:;
_Li_2++;
}
break_0:;
_Tcp1_Tfvar ret_10_7 = _Tcp1_Tfvar_Cnil;
return ret_10_7;
}
if((*_Lrecord_0)._Mfield_index == NULL) {
struct _Tcp1_Tindex* _Ltable_3;
int32_t _Lcapacity_4;
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,(*_Lrecord_0)._Mfield_index);
_Ltable_3 = ((struct _Tcp1_Tindex*)((*_Lrecord_0)._Mfield_index));
_Lcapacity_4 = ((int32_t)(GP_VALUE(0, _Tcp1_Fgrow_1,(*_Lrecord_0)._Mfield_count * 2)));
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,(*_Ltable_3)._Mslots, _Lcapacity_4);
(*_Ltable_3)._Mmask = (_Lcapacity_4 - 1);
int32_t _Li_5;
_Li_5 = ((int32_t)(0));
for(int i = (*_Lrecord_0)._Mfield_count; i > 0; ) {
i --;
_Tcp1_Tid _Lkey_6;
_Lkey_6 = ((_Tcp1_Tid)((*_Lrecord_0)._Mfields[_Li_5]._Mdecl._Mname));
if(_Tcp1_Tindex_Flookup_name_2(_Ltable_3, _Lkey_6) == -1) {
GP_TRY(0, _Tcp1_Tindex_Fbind_name_3,_Ltable_3, _Lkey_6, _Li_5);
}
continue_1:;
_Li_5++;
}
break_1:;
}
_Tcp1_Tfvar ret_24_4 = ((_Tcp1_Tfvar)(_Tcp1_Tindex_Flookup_name_2((*_Lrecord_0)._Mfield_index, _Lname_1)));
return ret_24_4;
}
bool _Tcp1_Tgvar_Fprocess_1(_Tcp1_Tgvar _Lglobal_id_0) {
struct _Tcp1_Tdecl_gvar* _Lgvar_1;
if(!_Tcp1_Fmark_first_2(_Tcp1_Gseen_globals, ((uint32_t)(_Lglobal_id_0)))) {
bool ret_7_56 = true;
return ret_7_56;
}
_Lgvar_1 = ((struct _Tcp1_Tdecl_gvar*)(_Tcp1_Tgvar_Fptr_1(_Lglobal_id_0)));
if(!GP_VALUE(0, _Tcp1_Tdecl_var_data_Fprocess_5,&(*_Lgvar_1)._Mdecl, (*_Lgvar_1)._Mfile, (*_Lgvar_1)._Mrow, (*_Lgvar_1)._Mcol, (*_Lgvar_1)._Mat)) {
bool ret_10_71 = false;
return ret_10_71;
}
if(((*_Lgvar_1)._Mflags & _Tcp1_Tgvar_flags_Cno_decl) == _Tcp1_Tgvar_flags_C0) {
_Tcp1_Gemitted_globals[_Tcp1_Gemitted_global_count++] = _Lglobal_id_0;
}
bool ret_16_7 = true;
return ret_16_7;
}
_Tcp1_Tid _Tcp1_Tmath_Fsymbol_1(_Tcp1_Tmath _Loperator_0) {
switch(_Loperator_0) {
case _Tcp1_Tmath_Cadd:;
_Tcp1_Tid ret_22_22 = _Tcp1_Gid_add;
return ret_22_22;
break;
case _Tcp1_Tmath_Csub:;
_Tcp1_Tid ret_23_22 = _Tcp1_Gid_sub;
return ret_23_22;
break;
case _Tcp1_Tmath_Cmul:;
_Tcp1_Tid ret_24_22 = _Tcp1_Gid_mul;
return ret_24_22;
break;
case _Tcp1_Tmath_Cdiv:;
_Tcp1_Tid ret_25_22 = _Tcp1_Gid_div;
return ret_25_22;
break;
}
_Tcp1_Tid ret_27_7 = _Tcp1_Tid_Cnil;
return ret_27_7;
}
bool _Tcp1_Fcheck_math_3(_Tcp1_Tmath _Loperator_0, struct _Tcp1_Tvalue* _Lleft_1, struct _Tcp1_Tvalue* _Lright_2) {
if(_Tcp1_Fcompatible_4((*_Lleft_1)._Mtype, (*_Lleft_1)._Minfo._Mpointer_count + _Tcp1_Tat_Fpointer_1((*_Lleft_1)._Mtype), (*_Lright_2)._Mtype, (*_Lright_2)._Minfo._Mpointer_count + _Tcp1_Tat_Fpointer_1((*_Lright_2)._Mtype))) {
bool ret_140_7 = true;
return ret_140_7;
}
GP_TRY(0, _Tcp1_Foperand_error_3,_Tcp1_Tmath_Fspelling_1(_Loperator_0), _Lleft_1, _Lright_2);
GP_RETURN(0, gp_reject,);
bool ret_144_4 = false;
return ret_144_4;
}
bool _Tcp1_Tmeta_call_Flower_1(struct _Tcp1_Tmeta_call* _Lcall_0) {
_Tcp1_Texpr_i _Lfirst_1;
uint8_t _Lsizes_2[1] = {0};
_Tcp1_Texpr_i _Larguments_3[1] = {0};
struct _Tcp1_Tdecl_func* _Lfunction_4 = {0};
bool _Lsecond_pass_17;
int32_t _Lcapacity_18;
int32_t _Loffset_19;
_Lfirst_1 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Texpr_i_Falloc_0,)));
_Lsizes_2[0] = 1;
_Larguments_3[0] = (*_Lcall_0)._Mcontext;
if((*_Lcall_0)._Mreceiver == _Tcp1_Texpr_i_Cnil) {
GP_TRY(0, _Tcp1_Texpr_i_Fset_func_8,_Lfirst_1, (*_Lcall_0)._Mscope, (*_Lcall_0)._Mname, false, 1, _Lsizes_2, 1, _Larguments_3);
} else {
GP_TRY(0, _Tcp1_Texpr_i_Fset_method_8,_Lfirst_1, (*_Lcall_0)._Mreceiver, (*_Lcall_0)._Mname, false, 1, _Lsizes_2, 1, _Larguments_3);
}
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fprocess_1,_Lfirst_1)) {
bool ret_83_29 = false;
return ret_83_29;
}
if((*_Lcall_0)._Mreceiver == _Tcp1_Texpr_i_Cnil) {
struct _Tcp1_Texpr_func* _Lopener_5;
_Lopener_5 = ((struct _Tcp1_Texpr_func*)(_Tcp1_Texpr_i_Fptr_1(_Lfirst_1)));
_Lfunction_4 = _Tcp1_Tfunc_Fptr_1((*_Lopener_5)._Mfunction_index);
} else {
struct _Tcp1_Texpr_method* _Lopener_6;
_Lopener_6 = ((struct _Tcp1_Texpr_method*)(_Tcp1_Texpr_i_Fptr_1(_Lfirst_1)));
_Lfunction_4 = _Tcp1_Tfunc_Fptr_1((*_Lopener_6)._Mfunction_index);
}
if(((*_Lfunction_4)._Mflags & _Tcp1_Tfunc_flags_Cmeta_method) == _Tcp1_Tfunc_flags_C0) {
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
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "Function '", 10u, &_L_7);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Lfunction_4)._Mdecl._Mname, &_L_16, &_L_8);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_16, "' cannot be called with {...} without a @meta attribute. See the declaration at ", 80u, &_L_9);
_Tlibcp1_Tfmt_Ff_reserve_Tfile_1_2((*_Lfunction_4)._Mfile, &_L_16, &_L_10);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_11);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_4)._Mbegin_row, &_L_16, &_L_12);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2(':', &_L_16, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2((*_Lfunction_4)._Mbegin_col, &_L_16, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_16, &_L_15);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_16);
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
bool ret_94_10 = false;
return ret_94_10;
}
_Lsecond_pass_17 = ((bool)(((*_Lfunction_4)._Mmeta_method_prefix2 != _Tcp1_Tid_Cnil)));
_Lcapacity_18 = ((int32_t)((1 + ((uint32_t)((*_Lcall_0)._Mgroup_count)))));
if(_Lsecond_pass_17) {
_Lcapacity_18 += (*_Lcall_0)._Mgroup_count;
}
GP_TRY(0, _Tcp1_Fquick_alloc_arr_2,(*_Lcall_0)._Msteps, _Lcapacity_18);
(*_Lcall_0)._Msteps[(*_Lcall_0)._Mstep_count++] = _Lfirst_1;
_Loffset_19 = ((int32_t)(0));
int32_t _Lgroup_20;
_Lgroup_20 = ((int32_t)(1));
for(int i = (*_Lcall_0)._Mgroup_count - 1; i > 0; ) {
i --;
if(!GP_VALUE(0, _Tcp1_Tmeta_call_Flower_group_5,_Lcall_0, _Lfunction_4, _Lgroup_20, _Loffset_19, _Lsecond_pass_17)) {
bool ret_104_71 = false;
return ret_104_71;
}
_Loffset_19 += (*_Lcall_0)._Mgroup_sizes[_Lgroup_20];
continue_0:;
_Lgroup_20++;
}
break_0:;
_Lsizes_2[0] = 0;
if(!GP_VALUE(0, _Tcp1_Tmeta_call_Fadd_method_8,_Lcall_0, (*_Lcall_0)._Mcontext, (*_Lfunction_4)._Mmeta_method_end1, false, 1, _Lsizes_2, 0, NULL)) {
bool ret_108_96 = false;
return ret_108_96;
}
if(!_Lsecond_pass_17) {
bool ret_109_25 = true;
return ret_109_25;
}
_Lsizes_2[0] = 1;
int32_t _Li_21;
_Li_21 = ((int32_t)(0));
for(int i = (*_Lcall_0)._Mgroup_count - 1; i > 0; ) {
i --;
_Tcp1_Texpr_i _Lsaved_22;
_Lsaved_22 = ((_Tcp1_Texpr_i)((*_Lcall_0)._Marguments[_Li_21]._Mtemporary));
if(!GP_VALUE(0, _Tcp1_Tmeta_call_Fadd_method_8,_Lcall_0, _Lsaved_22, (*_Lfunction_4)._Mmeta_method_prefix2, false, 1, _Lsizes_2, 1, _Larguments_3)) {
bool ret_113_100 = false;
return ret_113_100;
}
continue_1:;
_Li_21++;
}
break_1:;
_Lsizes_2[0] = 0;
bool ret_116_7 = GP_VALUE(0, _Tcp1_Tmeta_call_Fadd_method_8,_Lcall_0, (*_Lcall_0)._Mcontext, (*_Lfunction_4)._Mmeta_method_end2, false, 1, _Lsizes_2, 0, NULL);
return ret_116_7;
}
static inline void _Tcp1_Texpr_cast_fast_Fwrite_value_2(struct _Tcp1_Texpr_cast_fast* _Lnode_0, struct _Tcp1_Tvalue* _Lresult_1) {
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
GP_VALUE((void)0, _Tcp1_Tat_Fwrite_type_info_3,(*_Lnode_0)._Mtype, &(*_Lresult_1)._Minfo, 0);
_Tcp1_Foutput_1(&_L_5);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_5, ")(", 2u, &_L_4);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_5);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_4, &_L_5);
_Tlibcp1_Tfmt_Ff_output_1(&_L_5);
GP_VALUE((void)0, _Tcp1_Texpr_i_Fwrite_value_2,(*_Lnode_0)._Mexpr, &(*_Lnode_0)._Mval);
_Tcp1_Foutput_1(&_L_7);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_7, "))", 2u, &_L_6);
GP_TRY((void)0, _Tlibcp1_Tfmt_Ff_reserve_output_1,&_L_7);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_6, &_L_7);
_Tlibcp1_Tfmt_Ff_output_1(&_L_7);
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
_Tcp1_Texpr_i _Tcp1_Fconversion_3(_Tcp1_Tfunc _Lfirst_0, _Tcp1_Tat _Lsource_1, _Tcp1_Texpr_i _Loperand_2) {
_Tcp1_Tfunc _Lindex_3;
_Lindex_3 = ((_Tcp1_Tfunc)(_Lfirst_0));
while(_Lindex_3 != _Tcp1_Tfunc_Cnil) {
struct _Tcp1_Tdecl_func* _Lconverter_4;
_Tcp1_Texpr_i _Lcall_5;
uint8_t _Lgroups_6[1] = {0};
_Tcp1_Texpr_i _Larguments_7[1] = {0};
_Lconverter_4 = ((struct _Tcp1_Tdecl_func*)(_Tcp1_Tfunc_Fptr_1(_Lindex_3)));
if((*_Lconverter_4)._Mparameters[0]._Mdecl._Mtype != _Lsource_1) {
goto continue_0;
}
_Lcall_5 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Texpr_i_Falloc_0,)));
_Lgroups_6[0] = 1;
_Larguments_7[0] = _Loperand_2;
GP_TRY(0, _Tcp1_Texpr_i_Fset_func_8,_Lcall_5, (*_Lconverter_4)._Mat, (*_Lconverter_4)._Mdecl._Mname, false, 1, _Lgroups_6, 1, _Larguments_7);
_Tcp1_Texpr_i ret_100_7 = _Lcall_5;
return ret_100_7;
continue_0:;
_Lindex_3 = (*_Tcp1_Tfunc_Fptr_1(_Lindex_3))._Mprevious_operator;
}
break_0:;
_Tcp1_Texpr_i ret_102_4 = _Tcp1_Texpr_i_Cnil;
return ret_102_4;
}
static inline bool _Tcp1_Finteger_type_1(_Tcp1_Tat _Ltype_0) {
bool ret_18_4 = ((_Ltype_0 >= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar)) && (_Ltype_0 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cusz)));
return ret_18_4;
}
bool _Tcp1_Fcheck_argument_6(_Tcp1_Texpr_i* _Loperand_0, int8_t _Lreference_1, struct _Tcp1_Tvalue* _Lresult_2, struct _Tcp1_Tdecl_var_data* _Lparameter_3, int32_t _Lposition_4, _Tcp1_Tid _Lfunction_name_5) {
_Tcp1_Texpr_i _Largument_6;
struct _Tcp1_Texpr* _Lnode_7;
int32_t _Ldepth_8;
_Tcp1_Tfunc _Lfirst_19;
_Largument_6 = ((_Tcp1_Texpr_i)((*_Loperand_0)));
_Lnode_7 = ((struct _Tcp1_Texpr*)(_Tcp1_Texpr_i_Fptr_1(_Largument_6)));
_Ldepth_8 = ((int32_t)((1 + ((int32_t)(_Lreference_1)))));
if(_Lreference_1 == 0) {
_Ldepth_8 += ((int32_t)((*_Lparameter_3)._Mtype_info._Mreferences[(*_Lparameter_3)._Mtype_info._Marray_count]));
}
if((*_Lnode_7)._Mtype == _Tcp1_Texpr_type_Clvar) {
struct _Tcp1_Texpr_lvar* _Lvariable_9;
struct _Tcp1_Tlvar_data* _Llvar_10;
struct _Tcp1_Tdecl_var_data* _Ldeclaration_11;
_Lvariable_9 = ((struct _Tcp1_Texpr_lvar*)(_Lnode_7));
_Llvar_10 = ((struct _Tcp1_Tlvar_data*)(_Tcp1_Tlvar_Fptr_1((*_Lvariable_9)._Mlvar)));
_Ldeclaration_11 = ((struct _Tcp1_Tdecl_var_data*)((&(*_Llvar_10)._Mdecl)));
if((*_Ldeclaration_11)._Mtype == _Tcp1_Tat_Cnil) {
struct _Tcp1_Tat_data* _Lparent_12;
_Lparent_12 = ((struct _Tcp1_Tat_data*)(_Tcp1_Tat_Fptr_1((*_Tcp1_Tat_Fptr_1((*_Lparameter_3)._Mtype))._Mparent)));
if((((*_Lparent_12)._Mtype == _Tcp1_Tname_type_Cbasic) && ((*_Lparent_12)._Mname._Mbasic == _Tcp1_Tbasic_type_id_Crelative))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_13 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_14 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_15 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_16 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_17 = {0};
struct _Tlibcp1_Tfmt _L_18 = {0};
_Tlibcp1_Fstdout_1(&_L_18);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, "Cannot infer the type of '", 26u, &_L_13);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2((*_Ldeclaration_11)._Mname, &_L_18, &_L_14);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, "' from the unresolved parameter type of '", 41u, &_L_15);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunction_name_5, &_L_18, &_L_16);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_18, "'. Declare the variable type explicitly.\012", 41u, &_L_17);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_13, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_14, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_15, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_16, &_L_18);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_17, &_L_18);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_18);
GP_RETURN(0, gp_reject,);
}
(*_Ldeclaration_11)._Mtype = (*_Lparameter_3)._Mtype;
_Tcp1_Ttype_info_Finit_1(&(*_Ldeclaration_11)._Mtype_info);
_Tcp1_Ttype_info_Fcopy_from_2(&(*_Ldeclaration_11)._Mtype_info, &(*_Lparameter_3)._Mtype_info);
if((*_Lparameter_3)._Mtype_info._Mbuilt_in) {
(*_Ldeclaration_11)._Mtype_info._Mbuilt_in = true;
(*_Ldeclaration_11)._Mtype_info._Mreferences[0] = '\000';
} else if(((*_Ldeclaration_11)._Mtype_info._Mreferences[0] + _Tcp1_Tat_Fpointer_1((*_Ldeclaration_11)._Mtype)) != 0) {
(*_Ldeclaration_11)._Mtype_info._Mreferences[(*_Ldeclaration_11)._Mtype_info._Marray_count] -= ((char)(1));
(*_Ldeclaration_11)._Mtype_info._Mpointer_count -= 1;
}
}
}
_Tcp1_Texpr_i_Ftry_deduce_2(_Largument_6, (*_Lparameter_3)._Mtype);
_Lfirst_19 = ((_Tcp1_Tfunc)(_Tcp1_Foperator_list_2((*_Lparameter_3)._Mtype, _Tcp1_Toverload_Cget)));
if(_Lfirst_19 != _Tcp1_Tfunc_Cnil) {
_Tcp1_Texpr_i _Lconverted_20;
_Lconverted_20 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Fconversion_3,_Lfirst_19, GP_VALUE(0, _Tcp1_Texpr_i_Ftype_1,_Largument_6), _Largument_6)));
if(_Lconverted_20 != _Tcp1_Texpr_i_Cnil) {
(*_Loperand_0) = _Lconverted_20;
bool ret_39_10 = GP_VALUE(0, _Tcp1_Texpr_i_Fvalue_4,_Lconverted_20, 1, false, _Lresult_2);
return ret_39_10;
}
}
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fvalue_4,_Largument_6, _Ldepth_8, false, _Lresult_2)) {
bool ret_42_47 = false;
return ret_42_47;
}
if((((*_Lparameter_3)._Mtype_info._Marray_count == 0) && ((*_Lparameter_3)._Mtype_info._Mreferences[0] == 1) && ((*_Lparameter_3)._Mtype != (*_Lresult_2)._Mtype))) {
size_t _Lexpected_21;
size_t _Lactual_22;
_Lexpected_21 = ((size_t)(_Tcp1_Finteger_bytes_1((*_Lparameter_3)._Mtype)));
_Lactual_22 = ((size_t)(_Tcp1_Finteger_bytes_1((*_Lresult_2)._Mtype)));
if(((_Lexpected_21 != 0) && (_Lactual_22 != 0) && (_Lactual_22 != _Lexpected_21))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_23 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_24 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_25 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_26 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_27 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_28 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_29 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_30 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_31 = {0};
struct _Tlibcp1_Tfmt _L_32 = {0};
_Tlibcp1_Fstdout_1(&_L_32);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, "Type mismatch for argument #", 28u, &_L_23);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(((uint32_t)(_Lposition_4 + 1)), &_L_32, &_L_24);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, " of '", 5u, &_L_25);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunction_name_5, &_L_32, &_L_26);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, "'. Expected ", 12u, &_L_27);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1((*_Lparameter_3)._Mtype), &_L_32, &_L_28);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, "&, got ", 7u, &_L_29);
_Tlibcp1_Tfmt_Ff_reserve_arr_Tchar_1_2(_Tcp1_Ftype_name_1((*_Lresult_2)._Mtype), &_L_32, &_L_30);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_32, ". An integer reference requires matching storage widths.\012", 57u, &_L_31);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_23, &_L_32);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_24, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_25, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_26, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_27, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_28, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_29, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_30, &_L_32);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_31, &_L_32);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_32);
bool ret_48_10 = false;
return ret_48_10;
}
}
if(!_Tcp1_Fcompatible_4((*_Lresult_2)._Mtype, (*_Lresult_2)._Minfo._Mpointer_count + _Tcp1_Tat_Fpointer_1((*_Lresult_2)._Mtype), (*_Lparameter_3)._Mtype, (*_Lparameter_3)._Mtype_info._Mpointer_count + _Tcp1_Tat_Fpointer_1((*_Lparameter_3)._Mtype))) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_33 = {0};
struct _Tlibcp1_Tfmt _L_34 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_40 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_41 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_42 = {0};
struct _Tlibcp1_Tfmt _L_43 = {0};
struct _Tlibcp1_Tfmt_Tf_cstr _L_44 = {0};
struct _Tlibcp1_Tfmt _L_45 = {0};
struct _Tlibcp1_Tfmt_Tf_char _L_46 = {0};
struct _Tlibcp1_Tfmt _L_47 = {0};
_Tlibcp1_Fstdbuf_1(&_L_34);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_34, "Type mismatch for argument ", 27u, &_L_33);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_34);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_33, &_L_34);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_34);
if(_Lposition_4 == -1) {
struct _Tlibcp1_Tfmt_Tf_cstr _L_35 = {0};
struct _Tlibcp1_Tfmt _L_36 = {0};
_Tlibcp1_Fstdbuf_1(&_L_36);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_36, "'this'", 6u, &_L_35);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_36);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_35, &_L_36);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_36);
} else {
struct _Tlibcp1_Tfmt_Tf_char _L_37 = {0};
struct _Tlibcp1_Tfmt_Tf_u32 _L_38 = {0};
struct _Tlibcp1_Tfmt _L_39 = {0};
_Tlibcp1_Fstdbuf_1(&_L_39);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('#', &_L_39, &_L_37);
_Tlibcp1_Tfmt_Ff_reserve_Tu32_1_2(((uint32_t)(_Lposition_4 + 1)), &_L_39, &_L_38);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_39);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_37, &_L_39);
_Tlibcp1_Tfmt_Tf_u32_Ff_2(&_L_38, &_L_39);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_39);
}
_Tlibcp1_Fstdbuf_1(&_L_43);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_43, " of '", 5u, &_L_40);
_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2(_Lfunction_name_5, &_L_43, &_L_41);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_43, "'. Expected ", 12u, &_L_42);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_40, &_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_41, &_L_43);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_42, &_L_43);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_43);
GP_TRY(0, _Tcp1_Fdescribe_2,(*_Lparameter_3)._Mtype, (*_Lparameter_3)._Mtype_info._Mpointer_count);
_Tlibcp1_Fstdbuf_1(&_L_45);
_Tlibcp1_Tfmt_Ff_reserve_cstr_4(&_L_45, ", got ", 6u, &_L_44);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdbuf_1,&_L_45);
_Tlibcp1_Tfmt_Tf_cstr_Ff_2(&_L_44, &_L_45);
_Tlibcp1_Tfmt_Ff_stdbuf_1(&_L_45);
GP_TRY(0, _Tcp1_Fdescribe_2,(*_Lresult_2)._Mtype, (*_Lresult_2)._Minfo._Mpointer_count);
_Tlibcp1_Fstdout_1(&_L_47);
_Tlibcp1_Tfmt_Ff_reserve_Tchar_1_2('\012', &_L_47, &_L_46);
GP_TRY(0, _Tlibcp1_Tfmt_Ff_reserve_stdout_1,&_L_47);
_Tlibcp1_Tfmt_Tf_char_Ff_2(&_L_46, &_L_47);
_Tlibcp1_Tfmt_Ff_stdout_1(&_L_47);
bool ret_63_7 = false;
return ret_63_7;
}
bool ret_65_4 = true;
return ret_65_4;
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
bool _Tcp1_Tmeta_call_Flower_group_5(struct _Tcp1_Tmeta_call* _Lcall_0, struct _Tcp1_Tdecl_func* _Lfunction_1, uint8_t _Lgroup_2, uint8_t _Loffset_3, bool _Lsave_4) {
_Tcp1_Texpr_i _Linput_5;
uint8_t _Loptions_6;
_Tcp1_Texpr_i _Larguments_7[_Tcp1_Ccp1_carg_limit + 2] = {0};
int32_t _Lcount_8;
_Tcp1_Tid _Lname_9;
bool _Ltyped_10;
uint8_t _Lsizes_15[2] = {0};
_Linput_5 = ((_Tcp1_Texpr_i)((*_Lcall_0)._Marguments[_Loffset_3]._Mexpr));
_Loptions_6 = ((uint8_t)(((*_Lcall_0)._Mgroup_sizes[_Lgroup_2] - 1)));
_Larguments_7[0] = _Linput_5;
_Lcount_8 = ((int32_t)(1));
_Lname_9 = ((_Tcp1_Tid)((*_Lfunction_1)._Mmeta_method_prefix1));
_Ltyped_10 = ((bool)(((*_Tcp1_Texpr_i_Fptr_1(_Linput_5))._Mtype != _Tcp1_Texpr_type_Cstr)));
if(_Ltyped_10) {
struct _Tcp1_Tvalue _Lresolved_11 = {0};
if(!GP_VALUE(0, _Tcp1_Texpr_i_Fvalue_4,_Linput_5, 1, true, &_Lresolved_11)) {
bool ret_128_47 = false;
return ret_128_47;
}
if(_Lresolved_11._Minfo._Marray_count > 0) {
_Lname_9 = (*_Lfunction_1)._Mmeta_method_arr1;
}
} else {
struct _Tcp1_Texpr_str* _Lstring_12;
struct _Tcp1_Texpr_int_data* _Llength_13 = {0};
_Lname_9 = (*_Lfunction_1)._Mmeta_method_cstr1;
_Lstring_12 = ((struct _Tcp1_Texpr_str*)(_Tcp1_Texpr_i_Fptr_1(_Linput_5)));
GP_TRY(0, _Tcp1_Fquick_alloc_one_1,_Llength_13);
(*_Llength_13)._Mtype = _Tcp1_Texpr_int_Cu32;
(*_Llength_13)._Mvalue._Mu32 = _Tcp1_Texpr_str_Flen_1(_Lstring_12);
_Larguments_7[_Lcount_8++] = GP_VALUE(0, _Tcp1_Fexpr_push_2,&(*_Llength_13)._Mbase, _Tcp1_Texpr_type_Cint);
}
int32_t _Li_14;
_Li_14 = ((int32_t)(0));
for(int i = _Loptions_6; i > 0; ) {
i --;
_Larguments_7[_Lcount_8++] = (*_Lcall_0)._Marguments[(_Loffset_3 + _Li_14 + 1)]._Mexpr;
continue_0:;
_Li_14++;
}
break_0:;
if(_Lsave_4) {
_Larguments_7[_Lcount_8++] = (*_Lcall_0)._Marguments[(_Lgroup_2 - 1)]._Mtemporary;
}
if(_Ltyped_10) {
_Lsizes_15[0] = 1;
_Lsizes_15[1] = (_Lcount_8 - 1);
bool ret_146_10 = GP_VALUE(0, _Tcp1_Tmeta_call_Fadd_method_8,_Lcall_0, (*_Lcall_0)._Mcontext, _Lname_9, true, 2, _Lsizes_15, _Lcount_8, _Larguments_7);
return ret_146_10;
}
_Lsizes_15[0] = _Lcount_8;
bool ret_149_7 = GP_VALUE(0, _Tcp1_Tmeta_call_Fadd_method_8,_Lcall_0, (*_Lcall_0)._Mcontext, _Lname_9, false, 1, _Lsizes_15, _Lcount_8, _Larguments_7);
return ret_149_7;
}
bool _Tcp1_Tmeta_call_Fadd_method_8(struct _Tcp1_Tmeta_call* _Lcall_0, _Tcp1_Texpr_i _Lreceiver_1, _Tcp1_Tid _Lname_2, bool _Ltyped_3, uint8_t _Lgroup_count_4, uint8_t* _Lsizes_5, uint8_t _Lcount_6, _Tcp1_Texpr_i* _Larguments_7) {
_Tcp1_Texpr_i _Lstep_8;
_Lstep_8 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Texpr_i_Falloc_0,)));
GP_TRY(0, _Tcp1_Texpr_i_Fset_method_8,_Lstep_8, _Lreceiver_1, _Lname_2, _Ltyped_3, _Lgroup_count_4, _Lsizes_5, _Lcount_6, _Larguments_7);
(*_Lcall_0)._Msteps[(*_Lcall_0)._Mstep_count++] = _Lstep_8;
bool ret_155_7 = GP_VALUE(0, _Tcp1_Texpr_i_Fprocess_1,_Lstep_8);
return ret_155_7;
}
size_t _Tcp1_Finteger_bytes_1(_Tcp1_Tat _Ltype_0) {
if(!_Tcp1_Finteger_type_1(_Ltype_0)) {
int32_t ret_7_29 = 0;
return ret_7_29;
}
if(_Ltype_0 == _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cchar)) {
int32_t ret_8_35 = 1;
return ret_8_35;
}
if(_Ltype_0 == _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Ccint)) {
size_t ret_9_35 = sizeof(int);
return ret_9_35;
}
if(_Ltype_0 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu8)) {
int32_t ret_10_33 = 1;
return ret_10_33;
}
if(_Ltype_0 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu16)) {
int32_t ret_11_34 = 2;
return ret_11_34;
}
if(_Ltype_0 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu32)) {
int32_t ret_12_34 = 4;
return ret_12_34;
}
if(_Ltype_0 <= _Tcp1_Fbasic_type_1(_Tcp1_Tbasic_type_id_Cu64)) {
int32_t ret_13_34 = 8;
return ret_13_34;
}
size_t ret_14_4 = sizeof(size_t);
return ret_14_4;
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
_Tcp1_Texpr_i _Tcp1_Fexpr_push_2(struct _Tcp1_Texpr* _Lnode_0, _Tcp1_Texpr_type _Lkind_1) {
_Tcp1_Texpr_i _Lindex_2;
_Lindex_2 = ((_Tcp1_Texpr_i)(GP_VALUE(0, _Tcp1_Texpr_i_Falloc_0,)));
_Tcp1_Texpr_i_Fset_3(_Lindex_2, _Lnode_0, _Lkind_1);
_Tcp1_Texpr_i ret_288_4 = _Lindex_2;
return ret_288_4;
}
