#define GP_BUILD_CRC32C 0xc0fb65d4u
#include "src/returns.h"
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <fcntl.h>

#ifdef __MINGW32__
#include <unistd.h>
#elif !defined(_WIN32)
#include <unistd.h>
#else
#include <process.h>
#endif

#include <spawn.h>
#include <sys/wait.h>
extern char **environ;
#include <string.h>
#include <stdio.h>
#include <errno.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/stat.h>
#define _Tengine_Cinclude_limit (64)
#define _Tengine_Cdepth_limit (16)
#define _Tposix_Tfd_Cin 0
#define _Tposix_Tfd_Cout (_Tposix_Tfd_Cin + 1)
#define _Tengine_Cpath_limit (4096)
#define _Tengine_Tbuiltin_Coutput 0
#define _Tengine_Tbuiltin_Cline (_Tengine_Tbuiltin_Coutput + 1)
#define _Tengine_Tbuiltin_Crender (_Tengine_Tbuiltin_Coutput + 2)
#define _Tengine_Tbuiltin_Cdefine (_Tengine_Tbuiltin_Coutput + 3)
#define _Tengine_Tbuiltin_Cmatches (_Tengine_Tbuiltin_Coutput + 4)
#define _Tengine_Tbuiltin_Ccount (_Tengine_Tbuiltin_Coutput + 5)
#define _Tposix_Tfd_Cnil (-1)
typedef int _Tposix_Tfd;
typedef uint8_t _Tengine_Tbuiltin;
typedef int _Tposix_Tseek;
typedef int _Tposix_Topen_flags;
struct _Tengine_Tspan;
struct _Tengine_Tspan {
void* _Mdata;
size_t _Mlen;
};
struct _Tengine_Tjob;
struct _Tengine_Tjob {
char* _Mvirtual_path;
struct _Tengine_Tspan _Msource;
struct _Tengine_Tspan _Mimage;
struct _Tengine_Tspan _Mgenerated;
char _Mname[256];
};
union _Tengine_Taddress;
union _Tengine_Taddress {
void* _Mptr;
size_t _Mpos;
uint8_t* _Mbytes;
size_t* _Mwords;
};
struct _Tengine_Tsite;
struct _Tengine_Tsite {
char _Mpath[_Tengine_Cpath_limit];
uint32_t _Mrow;
uint32_t _Mcol;
};
struct _Tengine_Texpansion;
struct _Tengine_Texpansion {
struct _Tengine_Tsite _Morigin;
char* _Mvirtual;
char* _Mname;
uint32_t _Marg;
struct _Tengine_Tspan _Mprogram;
char* _Mextension;
struct _Tengine_Tspan _Mstage;
char* _Msuffix;
char _Msaved[256];
char _Mcache_path[544];
uint32_t _Mcache_key;
uint32_t _Mcontext;
uint32_t _Mcode;
bool _Mreusable;
};
struct _Tengine_Tdefinition;
struct _Tengine_Tdefinition {
struct _Tengine_Tdefinition* _Mnext;
char* _Mkey;
uint32_t _Mkey_size;
char* _Mvalue;
uint32_t _Msize;
};
struct _Tengine_Tspan _Tengine_Gcm1_output;
struct _Tengine_Tspan _Tengine_Gbytecode;
struct _Tengine_Tspan _Tengine_Gstrings;
uint8_t _Tengine_Ginclude_path_count;
char* _Tengine_Gincludes[_Tengine_Cinclude_limit];
uint32_t _Tengine_Gtemplate_key;
size_t _Tengine_Gdeps_cap;
char* _Tengine_Gdeps;
size_t _Tengine_Gdeps_len;
size_t _Tengine_Gused;
struct _Tengine_Tjob _Tengine_Gjobs[_Tengine_Cdepth_limit];
char* _Tengine_Gresult;
size_t _Tengine_Gresult_len;
size_t _Tengine_Ghigh;
uint8_t _Tengine_Gdefault_space[(64 * 1024 * 1024) + 16];
union _Tengine_Taddress _Tengine_Gstart;
size_t _Tengine_Glimit;
uint32_t _Tengine_Gcrc_table[256];
size_t _Tengine_Gimage_limit;
size_t _Tengine_Gimage_offset;
struct _Tengine_Tspan _Tengine_Gheader;
struct _Tengine_Tspan _Tengine_Gbody;
uint32_t _Tengine_Gdepth;
uint32_t _Tengine_Ghistory_len;
struct _Tengine_Texpansion _Tengine_Ghistory[_Tengine_Cdepth_limit];
struct _Tengine_Tsite _Tengine_Gcurrent;
void* _Tengine_Gglobals[65536];
uint32_t _Tengine_Gglobal_count;
_Tengine_Tbuiltin _Tengine_Gbindings[_Tengine_Tbuiltin_Ccount];
size_t _Tengine_Gresult_cap;
struct _Tengine_Tdefinition* _Tengine_Gdefinitions;
void gp_cm1_c(void* _Ldata_0, size_t _Llen_1);
void gp_cm1_bytecode(void* _Ldata_0, size_t _Llen_1, void* _Lextra_2, size_t _Lsize_3);
void gp_cm1_command(int _Ln_0, char** _Largs_1);
void gp_compile_command(int _Ln_0, char** _Largs_1);
void gp_run_meta(int _Ln_0, char** _Largs_1);
void gp_parse_command(int _Ln_0, char** _Largs_1);
void gp_begin(void* _Lmemory_0, size_t _Lsize_1);
size_t gp_peak();
size_t gp_room();
void* gp_alloc(size_t _Lsize_0);
void* gp_resize(void* _Lold_0, size_t _Lsize_1);
void* qalloc(int32_t _Lsize_0);
uint32_t crc32c(uint32_t _Lcrc_0, uint8_t* _Ldata_1, uint32_t _Lsize_2);
void* gp_image_buffer(size_t _Lsize_0);
size_t gp_grow_image(size_t _Lpos_0, size_t _Lsize_1);
void gp_save_image(bool _Lheader_0, void* _Ldata_1, size_t _Llen_2);
void* gp_load_unit(char* _Lpath_0, bool _Lrequire_1, uint32_t* _Lchecksum_2);
void gp_compiled(void* _Ldata_0, size_t _Llen_1);
bool gp_meta_begin(char* _Lpath_0, char* _Lname_1, uint32_t _Lrow_2, uint32_t _Larg_3, uint32_t _Lcode_4, uint32_t _Lcontext_5, bool _Ljs_6, bool _Lno_cache_7, bool _Lrequire_8);
uint32_t gp_hex(char* _Lbuf_0, uint32_t _Lcrc_1);
void gp_js_end(char* _Ldata_0, uint32_t _Llen_1, bool _Lrequire_2);
void gp_meta_end(char* _Ldata_0, uint32_t _Llen_1, bool _Lrequire_2);
void cp1_meta_global(uint32_t _Li_0, uint32_t _Lsize_1);
void* gp_cell(uint16_t _Li_0);
void cp1_meta_bind(uint16_t _Lindex_0, uint32_t _Lop_1);
void gp_invoke(uint16_t _Lindex_0);
void gp_js_result(char* _Ltext_0, size_t _Llen_1);
void gp_reset_location();
void gp_position(uint32_t _Lrow_0, uint32_t _Lcol_1);
void gp_location(char* _Lpath_0, uint32_t _Lrow_1, uint32_t _Lcol_2);
void gp_explain(char* _Ldest_0, size_t _Lcap_1, char* _Lmsg_2);
void gp_explain_expansion(char* _Ldest_0, size_t _Lcap_1, char* _Lmsg_2);
void gp_syntax(char* _Ltoken_0, uint32_t _Lbad_1, char** _Lexpected_2, uint32_t _Lcount_3);
void gp_fail(char* _Lmessage_0);
char* _Tengine_Foutput_option_5(char* _Larg_0, char* _Lprevious_1, int _Ln_2, char** _Largs_3, int* _Lindex_4);
void _Tengine_Foption_error_2(char* _Larg_0, char* _Lreason_1);
void _Tengine_Fadd_include_1(char* _Lpath_0);
char* gp_directory(bool _Lcm1_0);
char* _Tengine_Fnative_destination_2(char* _Lobject_0, char* _Lexecutable_1);
bool _Tengine_Fsame_path_2(char* _La_0, char* _Lb_1);
void _Tengine_Flink_program_3(char* _Lpath_0, char* _Ltarget_1, char* _Lobject_2);
void gp_native_build(char* _Lsource_0, char* _Ltarget_1, void* _Ldata_2, size_t _Llen_3, char** _Linc_4, uint8_t _Linclude_path_count_5, char** _Ldefs_6, uint16_t _Ldefine_count_7);
void _Tengine_Fsave_3(char* _Lpath_0, void* _Ldata_1, size_t _Lsize_2);
void* _Tengine_Freserve_1(size_t _Lsize_0);
bool _Tengine_Fcm1_config_3(char* _Lpath_0, char** _Lnames_1, uint32_t* _Lcount_2);
void gp_cm1_build(char* _Lpath_0, bool _Lbytecode_1, char** _Lnames_2, uint32_t _Lcount_3, char** _Linc_4, uint8_t _Linclude_path_count_5, char** _Ldefs_6, uint8_t _Ldefine_count_7);
void _Tengine_Fpublish_6(char* _Lpath_0, void* _Ldata_1, size_t _Lsize_2, void* _Lextra_3, size_t _Lextra_size_4, bool _Lcompare_5);
void _Tengine_Fbegin_compilation_0();
bool gp_backend(char** _Lpaths_0, uint16_t _Lcount_1, char** _Ldefines_2, uint16_t _Ldefs_3, bool _Lwatermark_4, bool _Lall_5, char* _Ldebug_6, char* _Lcomment_7, char* _Lkeyword_8, bool _Lnative_9);
void* _Tengine_Fkeep_3(size_t _Lmark_0, void* _Ldata_1, size_t _Lsize_2);
void _Tengine_Frun_meta_3(char* _Lpath_0, char* _Ldata_1, uint32_t _Llen_2);
bool _Tengine_Fwrite_all_3(_Tposix_Tfd _Lfd_0, uint8_t* _Ldata_1, size_t _Llen_2);
void _Tengine_Fio_error_2(char* _Laction_0, int _Lcode_1);
#define _Tengine_Ferror_code_0() errno
void _Tengine_Fparse_to_files_2(char* _Lpath_0, char* _Ldest_1);
void _Tengine_Finit_crc_0();
void _Tengine_Fadvance_1(size_t _Lsize_0);
void gp_parser(char* _Lpath_0, uint8_t* _Ldata_1, size_t _Llen_2, uint8_t _Lmode_3);
_Tposix_Tfd _Tengine_Ffind_source_6(char* _Lpath_0, bool _Lbody_1, uint64_t* _Lstamp_2, void* _Lbuffer_3, size_t* _Llength_4, uint32_t* _Lchecksum_5);
void _Tengine_Fdependency_1(char* _Lpath_0);
uint8_t* _Tengine_Fread_input_2(_Tposix_Tfd _Lfd_0, size_t* _Llen_1);
uint32_t gp_store_images(char* _Lpath_0, bool _Lbody_required_1, uint64_t* _Lstamp_2, void* _Lbody_3, size_t _Lbody_size_4, void* _Lheader_5, size_t _Lheader_size_6);
void _Tengine_Ftrace_5(char* _Lpath_0, uint32_t _Lrow_1, char* _Lvirtual_2, char* _Lname_3, uint32_t _Larg_4);
#define _Tengine_Fbuild_crc32c_0() GP_BUILD_CRC32C
size_t gp_read_result(char* _Lpath_0, uint32_t _Lkey_1, uint32_t _Lcontext_2, bool _Lbody_3, void* _Lbuffer_4, size_t _Lcapacity_5);
void _Tcp1_Fread_4(char* _Lpath_0, uint16_t _Llen_1, bool _Lcopy_2, bool _Lrequire_3);
void _Tengine_Funtrace_0();
void _Tengine_Ftrace_program_3(char* _Ldata_0, size_t _Llen_1, char* _Lextension_2);
void _Tengine_Fexpand_js_3(char* _Lpath_0, char* _Ldata_1, size_t _Llen_2);
void _Tengine_Fconsume_3(struct _Tengine_Tjob* _Ljob_0, bool _Lrequire_1, size_t _Lmark_2);
void _Tengine_Fappend_2(char* _Ltext_0, uint32_t _Llen_1);
uint32_t gp_pop_size();
char* gp_pop_text();
void _Tengine_Frender_2(char* _Ltext_0, uint32_t _Llen_1);
void gp_push_result(bool _Lvalue_0);
bool _Tengine_Fmatches_4(char* _Lk_0, uint32_t _Ln_1, char* _Lv_2, uint32_t _Llen_3);
void _Tengine_Fdefine_4(char* _Lk_0, uint32_t _Ln_1, char* _Lv_2, uint32_t _Llen_3);
int _Tengine_Freport_site_3(char* _Ldest_0, size_t _Lcap_1, char* _Lmsg_2);
void _Tengine_Fsave_expansion_3(struct _Tengine_Texpansion* _Lframe_0, struct _Tengine_Tsite* _Ltarget_1, uint32_t _Lkey_2);
char* gp_js_stack(char* _Lmessage_0, char* _Lname_1, char* _Lsaved_2);
char* _Tengine_Flinker_target_1(char* _Ltarget_0);
char* _Tengine_Fpath_prefix_1(char* _Lpath_0);
char* _Tengine_Fwrite_link_input_2(char* _Lpath_0, int* _Lcode_1);
char* _Tengine_Frun_linker_4(char* _Ltriple_0, char* _Linput_1, char* _Loutput_2, int* _Lcode_3);
uint8_t* _Tengine_Fload_2(char* _Lpath_0, size_t* _Llen_1);
bool gp_same_output(char* _Lpath_0, void* _Ldata_1, size_t _Lsize_2, void* _Lextra_3, size_t _Lextra_size_4);
#define _Tlibc_Fmemset_arr_2(dst, c) memset(dst, 0, (c) * sizeof(dst[0]))
void _Tengine_Freset_vm_0();
void gp_expand_native(char* _Lpath_0, char* _Ldata_1, size_t _Llen_2);
char* _Tengine_Fclone_1(char* _Ls_0);
_Tposix_Tfd gp_open_source(char* _Lpath_0, char* _Lcandidate_1, bool _Lbody_2, uint32_t _Lbuild_3, uint64_t* _Lstamp_4, void* _Lbuffer_5, size_t _Lcapacity_6, size_t* _Llength_7, uint32_t* _Lchecksum_8);
#define _Tlibc_Fmemset_1(dst) memset(dst, 0, sizeof(dst[0]))
#ifdef _WIN32
#define _Tposix_Fopen_2(p, f) open(p, f | O_BINARY)
#else
#define _Tposix_Fopen_2(p, f) open(p, f)
#endif
int cp1_qjs(char* _Lpath_0, char* _Ldata_1, size_t _Llen_2);
void gp_write_result(char* _Lpath_0, uint32_t _Lkey_1, uint32_t _Lcontext_2, bool _Lbody_3, void* _Ldata_4, size_t _Lsize_5, void* _Limage_6, size_t _Llength_7);
struct _Tengine_Tdefinition* _Tengine_Flookup_2(char* _Lk_0, uint32_t _Ln_1);
size_t _Tengine_Fexcerpt_2(char* _Ldest_0, size_t _Lcap_1);
bool _Tengine_Fwrite_debug_2(char* _Lpath_0, struct _Tengine_Tspan* _Lbytes_1);
#ifdef _WIN32
#define _Tposix_Fopen_3(p, f, m) open(p, f | O_BINARY, m)
#else
#define _Tposix_Fopen_3(p, f, m) open(p, f, m)
#endif
#define _Tengine_Finterrupted_0() EINTR
void gp_cm1_c(void* _Ldata_0, size_t _Llen_1) {
_Tengine_Gcm1_output._Mdata = _Ldata_0;
_Tengine_Gcm1_output._Mlen = _Llen_1;
}
void gp_cm1_bytecode(void* _Ldata_0, size_t _Llen_1, void* _Lextra_2, size_t _Lsize_3) {
_Tengine_Gbytecode._Mdata = _Ldata_0;
_Tengine_Gbytecode._Mlen = _Llen_1;
_Tengine_Gstrings._Mdata = _Lextra_2;
_Tengine_Gstrings._Mlen = _Lsize_3;
}
void gp_cm1_command(int _Ln_0, char** _Largs_1) {
bool _Lnative_2;
char* _Lsource_3;
char* _Lobject_4;
char* _Lexecutable_5;
char* _Ltarget_6;
int32_t _Lfirst_7;
char* _Ldefs_8[120] = {0};
uint8_t _Ldc_9;
char** _Lnames_15;
uint32_t _Lcount_16;
bool _Lmode_17;
_Tengine_Ginclude_path_count = 0;
_Lnative_2 = ((bool)((((_Ln_0 > 0) && (_Largs_1[0][0] == '-')) || ((_Ln_0 > 1) && (_Largs_1[1][0] == '-')))));
_Lsource_3 = ((char*)(NULL));
_Lobject_4 = ((char*)(NULL));
_Lexecutable_5 = ((char*)(NULL));
_Ltarget_6 = ((char*)(NULL));
_Lfirst_7 = ((int32_t)(0));
if(!_Lnative_2) {
if(_Ln_0 < 4) {
GP_RETURN((void)0, gp_fail,"Usage: cm1 [-target os-arch] -c input.c -o output.o\012    or cm1 [-target os-arch] -x program input.c|input.o\012    or cm1 input.c config.cfg output.c output.cm1 [-I dir] [-Dname=value]");
}
if(strcmp(_Largs_1[2], _Largs_1[3]) == 0) {
GP_RETURN((void)0, gp_fail,"CM1 requires two distinct output paths");
}
_Lfirst_7 = 4;
}
_Ldc_9 = ((uint8_t)(((uint8_t)(0))));
int32_t _Li_10;
_Li_10 = ((int32_t)(_Lfirst_7));
while(_Li_10 < _Ln_0) {
char* _Larg_11;
char* _Lval_12;
_Larg_11 = ((char*)(_Largs_1[_Li_10++]));
if(_Lnative_2) {
if(_Larg_11[0] != '-') {
if(_Lsource_3 != NULL) {
GP_RETURN((void)0, gp_fail,"Expected a single input file");
}
_Lsource_3 = _Larg_11;
goto continue_0;
}
if(strcmp(_Larg_11, "-c") == 0) {
goto continue_0;
}
if(strcmp(_Larg_11, "-target") == 0) {
_Ltarget_6 = GP_VALUE((void)0, _Tengine_Foutput_option_5,_Larg_11, _Ltarget_6, _Ln_0, _Largs_1, &_Li_10);
goto continue_0;
}
if(_Larg_11[1] == 'o') {
_Lobject_4 = GP_VALUE((void)0, _Tengine_Foutput_option_5,_Larg_11, _Lobject_4, _Ln_0, _Largs_1, &_Li_10);
goto continue_0;
}
if(_Larg_11[1] == 'x') {
_Lexecutable_5 = GP_VALUE((void)0, _Tengine_Foutput_option_5,_Larg_11, _Lexecutable_5, _Ln_0, _Largs_1, &_Li_10);
goto continue_0;
}
}
if(((_Larg_11[0] != '-') || ((_Larg_11[1] != 'I') && (_Larg_11[1] != 'D')))) {
GP_TRY((void)0, _Tengine_Foption_error_2,_Larg_11, "Expected -I or -D, got");
}
_Lval_12 = ((char*)((void*)(&_Larg_11[2])));
if(_Lval_12[0] == '\000') {
if(_Li_10 == _Ln_0) {
GP_TRY((void)0, _Tengine_Foption_error_2,_Larg_11, "Missing value for option");
}
_Lval_12 = _Largs_1[_Li_10++];
}
if(_Larg_11[1] == 'I') {
GP_TRY((void)0, _Tengine_Fadd_include_1,_Lval_12);
} else {
if(_Ldc_9 == 120) {
GP_RETURN((void)0, gp_fail,"CM1 accepts up to 120 -D definitions");
}
_Ldefs_8[_Ldc_9++] = _Lval_12;
}
continue_0:;
}
break_0:;
GP_TRY((void)0, _Tengine_Fadd_include_1,gp_directory(true));
if(_Lnative_2) {
char* _Ldestination_13;
_Ldestination_13 = ((char*)(GP_VALUE((void)0, _Tengine_Fnative_destination_2,_Lobject_4, _Lexecutable_5)));
if(((_Lsource_3 == NULL) || (_Ldestination_13 == NULL))) {
GP_RETURN((void)0, gp_fail,"Usage: cm1 [-target os-arch] -c input.c -o output.o\012    or cm1 [-target os-arch] -x program input.c|input.o [-I dir] [-Dname=value]");
}
if(_Tengine_Fsame_path_2(_Lsource_3, _Ldestination_13)) {
GP_RETURN((void)0, gp_fail,"Input and output paths must differ");
}
if(_Lexecutable_5 != NULL) {
char* _Lsuffix_14;
_Lsuffix_14 = ((char*)(strrchr(_Lsource_3, '.')));
if((_Tengine_Fsame_path_2(_Lsuffix_14, ".o") || _Tengine_Fsame_path_2(_Lsuffix_14, ".obj"))) {
GP_TRY((void)0, _Tengine_Flink_program_3,_Lexecutable_5, _Ltarget_6, _Lsource_3);
return;
}
if(!_Tengine_Fsame_path_2(_Lsuffix_14, ".c")) {
GP_RETURN((void)0, gp_fail,"-x expects a .c, .o or .obj input file");
}
}
GP_TRY((void)0, gp_native_build,_Lsource_3, _Ltarget_6, NULL, 0, _Tengine_Gincludes, _Tengine_Ginclude_path_count, _Ldefs_8, _Ldc_9);
if(_Lexecutable_5 != NULL) {
GP_TRY((void)0, _Tengine_Flink_program_3,_Lexecutable_5, _Ltarget_6, NULL);
} else {
GP_TRY((void)0, _Tengine_Fsave_3,_Lobject_4, _Tengine_Gcm1_output._Mdata, _Tengine_Gcm1_output._Mlen);
}
return;
}
_Lnames_15 = ((char**)(GP_VALUE((void)0, _Tengine_Freserve_1,8192 * sizeof(void*))));
_Lcount_16 = ((uint32_t)(((uint32_t)(0))));
_Lmode_17 = ((bool)(GP_VALUE((void)0, _Tengine_Fcm1_config_3,_Largs_1[1], _Lnames_15, &_Lcount_16)));
gp_location(_Largs_1[0], 1, 1);
GP_TRY((void)0, gp_cm1_build,_Largs_1[0], _Lmode_17, _Lnames_15, _Lcount_16, _Tengine_Gincludes, _Tengine_Ginclude_path_count, _Ldefs_8, _Ldc_9);
GP_TRY((void)0, _Tengine_Fsave_3,_Largs_1[2], _Tengine_Gcm1_output._Mdata, _Tengine_Gcm1_output._Mlen);
GP_TRY((void)0, _Tengine_Fpublish_6,_Largs_1[3], _Tengine_Gbytecode._Mdata, _Tengine_Gbytecode._Mlen, _Tengine_Gstrings._Mdata, _Tengine_Gstrings._Mlen, true);
}
void gp_compile_command(int _Ln_0, char** _Largs_1) {
char** _Lpaths_2;
char** _Ldefs_3;
uint16_t _Lcount_4;
uint16_t _Ldc_5;
char* _Lc_output_6;
char* _Lobject_7;
char* _Lexecutable_8;
char* _Ltarget_9;
char* _Ldebug_10;
char* _Lcomment_11;
char* _Lkeyword_12;
char* _Ldeps_13;
bool _Lwatermark_14;
bool _Lall_15;
char* _Ldestination_20;
size_t _Lmark_22;
struct _Tengine_Tspan* _Lout_23;
_Tengine_Fbegin_compilation_0();
_Lpaths_2 = ((char**)(GP_VALUE((void)0, _Tengine_Freserve_1,_Ln_0 * sizeof(void*))));
_Ldefs_3 = ((char**)(GP_VALUE((void)0, _Tengine_Freserve_1,_Ln_0 * sizeof(void*))));
_Lcount_4 = ((uint16_t)(((uint16_t)(0))));
_Ldc_5 = ((uint16_t)(((uint16_t)(0))));
_Lc_output_6 = ((char*)(NULL));
_Lobject_7 = ((char*)(NULL));
_Lexecutable_8 = ((char*)(NULL));
_Ltarget_9 = ((char*)(NULL));
_Ldebug_10 = ((char*)(NULL));
_Lcomment_11 = ((char*)(NULL));
_Lkeyword_12 = ((char*)(NULL));
_Ldeps_13 = ((char*)(NULL));
_Lwatermark_14 = ((bool)(false));
_Lall_15 = ((bool)(false));
int32_t _Li_16;
_Li_16 = ((int32_t)(0));
while(_Li_16 < _Ln_0) {
char* _Larg_17;
_Larg_17 = ((char*)(_Largs_1[_Li_16++]));
if(_Larg_17[0] != '-') {
if(strlen(_Larg_17) > 255) {
GP_RETURN((void)0, gp_fail,"Input path exceeds 255 bytes");
}
_Lpaths_2[_Lcount_4++] = _Larg_17;
} else if(strcmp(_Larg_17, "-w") == 0) {
_Lwatermark_14 = true;
} else if(strcmp(_Larg_17, "-P") == 0) {
_Lall_15 = true;
} else if(strcmp(_Larg_17, "-target") == 0) {
_Ltarget_9 = GP_VALUE((void)0, _Tengine_Foutput_option_5,_Larg_17, _Ltarget_9, _Ln_0, _Largs_1, &_Li_16);
} else if(_Larg_17[1] == 'c') {
_Lc_output_6 = GP_VALUE((void)0, _Tengine_Foutput_option_5,_Larg_17, _Lc_output_6, _Ln_0, _Largs_1, &_Li_16);
} else if(_Larg_17[1] == 'o') {
_Lobject_7 = GP_VALUE((void)0, _Tengine_Foutput_option_5,_Larg_17, _Lobject_7, _Ln_0, _Largs_1, &_Li_16);
} else if(_Larg_17[1] == 'x') {
_Lexecutable_8 = GP_VALUE((void)0, _Tengine_Foutput_option_5,_Larg_17, _Lexecutable_8, _Ln_0, _Largs_1, &_Li_16);
} else {
char _Lopt_18;
char* _Lvalue_19;
_Lopt_18 = ((char)(_Larg_17[1]));
if(((_Lopt_18 != 'I') && (_Lopt_18 != 'D') && (_Lopt_18 != 'g') && (_Lopt_18 != 'd') && (_Lopt_18 != 'F') && (_Lopt_18 != 'G'))) {
GP_TRY((void)0, _Tengine_Foption_error_2,_Larg_17, "Unknown compiler option");
}
_Lvalue_19 = ((char*)((void*)(&_Larg_17[2])));
if(_Lvalue_19[0] == '\000') {
if(_Li_16 == _Ln_0) {
GP_TRY((void)0, _Tengine_Foption_error_2,_Larg_17, "Missing value for option");
}
_Lvalue_19 = _Largs_1[_Li_16++];
}
if(_Lopt_18 == 'I') {
GP_TRY((void)0, _Tengine_Fadd_include_1,_Lvalue_19);
} else if(_Lopt_18 == 'D') {
if(strlen(_Lvalue_19) > 255) {
GP_RETURN((void)0, gp_fail,"Definition exceeds 255 bytes");
}
_Tengine_Gtemplate_key = crc32c(_Tengine_Gtemplate_key, _Lvalue_19, strlen(_Lvalue_19));
_Ldefs_3[_Ldc_5++] = _Lvalue_19;
} else if(_Lopt_18 == 'g') {
_Ldeps_13 = _Lvalue_19;
} else if(_Lopt_18 == 'd') {
if(strlen(_Lvalue_19) > 255) {
GP_RETURN((void)0, gp_fail,"Debug prefix exceeds 255 bytes");
}
_Ldebug_10 = _Lvalue_19;
} else if(_Lopt_18 == 'F') {
_Lcomment_11 = _Lvalue_19;
} else {
_Lkeyword_12 = _Lvalue_19;
}
}
continue_0:;
}
break_0:;
_Ldestination_20 = ((char*)(GP_VALUE((void)0, _Tengine_Fnative_destination_2,_Lobject_7, _Lexecutable_8)));
if(((_Lcount_4 == 0) || ((_Lc_output_6 == NULL) && (_Ldestination_20 == NULL)))) {
GP_RETURN((void)0, gp_fail,"Usage: cp1-compile [-c output.c] [-o output.o | -x program] [-target os-arch] input.cp1 ... [-I dir] [-Dkey=value] [-g deps] [-w] [-P]");
}
if(((_Ltarget_9 != NULL) && (_Ldestination_20 == NULL))) {
GP_RETURN((void)0, gp_fail,"-target requires -o or -x");
}
if(_Tengine_Fsame_path_2(_Lc_output_6, _Lobject_7)) {
GP_RETURN((void)0, gp_fail,"-c and -o require distinct output paths");
}
if(_Tengine_Fsame_path_2(_Lc_output_6, _Lexecutable_8)) {
GP_RETURN((void)0, gp_fail,"-c and -x require distinct output paths");
}
if((_Tengine_Fsame_path_2(_Ldeps_13, _Lc_output_6) || _Tengine_Fsame_path_2(_Ldeps_13, _Ldestination_20))) {
GP_RETURN((void)0, gp_fail,"-g requires a distinct output path");
}
int32_t _Li_21;
_Li_21 = ((int32_t)(0));
for(int i = _Lcount_4; i > 0; ) {
i --;
if((_Tengine_Fsame_path_2(_Lpaths_2[_Li_21], _Ldestination_20) || _Tengine_Fsame_path_2(_Lpaths_2[_Li_21], _Lc_output_6) || _Tengine_Fsame_path_2(_Lpaths_2[_Li_21], _Ldeps_13))) {
GP_RETURN((void)0, gp_fail,"Input and output paths must differ");
}
continue_1:;
_Li_21++;
}
break_1:;
GP_TRY((void)0, _Tengine_Fadd_include_1,gp_directory(false));
if(_Ldeps_13 != NULL) {
_Tengine_Gdeps_cap = (256 * 1024);
_Tengine_Gdeps = GP_VALUE((void)0, _Tengine_Freserve_1,_Tengine_Gdeps_cap);
if(_Ldestination_20 == NULL) {
_Tengine_Gdeps_len = snprintf(_Tengine_Gdeps, _Tengine_Gdeps_cap, "%s:", _Lc_output_6);
} else if(_Lc_output_6 == NULL) {
_Tengine_Gdeps_len = snprintf(_Tengine_Gdeps, _Tengine_Gdeps_cap, "%s:", _Ldestination_20);
} else {
_Tengine_Gdeps_len = snprintf(_Tengine_Gdeps, _Tengine_Gdeps_cap, "%s %s:", _Ldestination_20, _Lc_output_6);
}
}
_Lmark_22 = ((size_t)(_Tengine_Gused));
if(!gp_backend(_Lpaths_2, _Lcount_4, _Ldefs_3, _Ldc_5, _Lwatermark_14, _Lall_15, _Ldebug_10, _Lcomment_11, _Lkeyword_12, false)) {
return;
}
_Lout_23 = ((struct _Tengine_Tspan*)((&_Tengine_Gjobs[0]._Mgenerated)));
if(_Ldestination_20 != NULL) {
(*_Lout_23)._Mdata = GP_VALUE((void)0, _Tengine_Fkeep_3,_Lmark_22, (*_Lout_23)._Mdata, (*_Lout_23)._Mlen);
_Tengine_Gincludes[(_Tengine_Ginclude_path_count - 1)] = gp_directory(true);
GP_TRY((void)0, gp_native_build,"<generated C>", _Ltarget_9, (*_Lout_23)._Mdata, (*_Lout_23)._Mlen, _Tengine_Gincludes, _Tengine_Ginclude_path_count, _Ldefs_3, _Ldc_5);
if(_Lexecutable_8 != NULL) {
GP_TRY((void)0, _Tengine_Flink_program_3,_Lexecutable_8, _Ltarget_9, NULL);
}
}
if(_Lc_output_6 != NULL) {
GP_TRY((void)0, _Tengine_Fpublish_6,_Lc_output_6, (*_Lout_23)._Mdata, (*_Lout_23)._Mlen, NULL, 0, _Ldestination_20 == NULL);
}
if(_Lobject_7 != NULL) {
GP_TRY((void)0, _Tengine_Fsave_3,_Lobject_7, _Tengine_Gcm1_output._Mdata, _Tengine_Gcm1_output._Mlen);
}
if(_Ldeps_13 != NULL) {
_Tengine_Gdeps[_Tengine_Gdeps_len++] = '\012';
GP_TRY((void)0, _Tengine_Fsave_3,_Ldeps_13, _Tengine_Gdeps, _Tengine_Gdeps_len);
}
}
void gp_run_meta(int _Ln_0, char** _Largs_1) {
_Tengine_Fbegin_compilation_0();
if(((_Ln_0 < 1) || (_Ln_0 > 2))) {
GP_RETURN((void)0, gp_fail,"Usage: cp1-meta input.cp1 [output-prefix]");
}
if(strlen(_Largs_1[0]) > 255) {
GP_RETURN((void)0, gp_fail,"Input path exceeds 255 bytes");
}
GP_TRY((void)0, _Tengine_Fadd_include_1,gp_directory(false));
GP_TRY((void)0, _Tengine_Frun_meta_3,_Largs_1[0], NULL, 0);
if(_Ln_0 == 1) {
if(!_Tengine_Fwrite_all_3(_Tposix_Tfd_Cout, _Tengine_Gresult, _Tengine_Gresult_len)) {
GP_TRY((void)0, _Tengine_Fio_error_2,"Cannot write meta output", _Tengine_Ferror_code_0());
}
} else {
char _Ldest_2[_Tengine_Cpath_limit] = {0};
int _Lsize_3;
_Lsize_3 = ((int)(snprintf(_Ldest_2, _Tengine_Cpath_limit, "%s.cp1", _Largs_1[1])));
if(((_Lsize_3 < 0) || (_Lsize_3 >= _Tengine_Cpath_limit))) {
GP_RETURN((void)0, gp_fail,"Output path is too long");
}
GP_TRY((void)0, _Tengine_Fsave_3,_Ldest_2, _Tengine_Gresult, _Tengine_Gresult_len);
}
}
void gp_parse_command(int _Ln_0, char** _Largs_1) {
GP_TRY((void)0, _Tengine_Fparse_to_files_2,_Largs_1[0], _Largs_1[1]);
}
void gp_begin(void* _Lmemory_0, size_t _Lsize_1) {
int32_t _Lskip_2;
_Tengine_Gused = 0;
_Tengine_Ghigh = 0;
_Tengine_Finit_crc_0();
if(_Lmemory_0 == NULL) {
_Lmemory_0 = _Tengine_Gdefault_space;
_Lsize_1 = (64 * 1024 * 1024);
}
_Tengine_Gstart._Mptr = _Lmemory_0;
_Lskip_2 = ((int32_t)(((0 - _Tengine_Gstart._Mpos) & 15)));
if(_Lsize_1 < (_Lskip_2 + 32)) {
GP_RETURN((void)0, gp_fail,"Workspace is too small");
}
_Tengine_Gstart._Mpos += _Lskip_2;
_Tengine_Glimit = (_Lsize_1 - _Lskip_2);
}
size_t gp_peak() {
size_t ret_28_46 = _Tengine_Ghigh;
return ret_28_46;
}
size_t gp_room() {
size_t ret_29_46 = _Tengine_Glimit - _Tengine_Gused;
return ret_29_46;
}
void* gp_alloc(size_t _Lsize_0) {
void* _Lp_1;
_Lp_1 = ((void*)(GP_VALUE(0, _Tengine_Freserve_1,_Lsize_0)));
memset(_Lp_1, 0, _Lsize_0);
void* ret_49_7 = _Lp_1;
return ret_49_7;
}
void* gp_resize(void* _Lold_0, size_t _Lsize_1) {
union _Tengine_Taddress _Lp_2 = {0};
size_t _Lprev_3;
size_t _Loffset_4;
void* _Lfresh_5;
if(_Lold_0 == NULL) {
void* ret_52_24 = GP_VALUE(0, gp_alloc,_Lsize_1);
return ret_52_24;
}
_Lp_2._Mptr = _Lold_0;
_Lp_2._Mpos -= 16;
_Lprev_3 = ((size_t)(_Lp_2._Mwords[0]));
if(_Lsize_1 <= _Lprev_3) {
void* ret_57_25 = _Lold_0;
return ret_57_25;
}
_Loffset_4 = ((size_t)(((_Lp_2._Mpos - _Tengine_Gstart._Mpos) + 16)));
if((_Loffset_4 + ((_Lprev_3 + 15) & (-1 ^ 15))) == _Tengine_Gused) {
_Tengine_Gused = _Loffset_4;
GP_TRY(0, _Tengine_Fadvance_1,_Lsize_1);
_Lp_2._Mwords[0] = _Lsize_1;
memset(&_Lp_2._Mbytes[(16 + _Lprev_3)], 0, _Lsize_1 - _Lprev_3);
void* ret_65_10 = _Lold_0;
return ret_65_10;
}
_Lfresh_5 = ((void*)(GP_VALUE(0, gp_alloc,_Lsize_1)));
memcpy(_Lfresh_5, _Lold_0, _Lprev_3);
void* ret_69_7 = _Lfresh_5;
return ret_69_7;
}
void* qalloc(int32_t _Lsize_0) {
size_t _Lpos_1;
_Lpos_1 = ((size_t)(_Tengine_Gused));
GP_TRY(0, _Tengine_Fadvance_1,((size_t)(_Lsize_0)));
void* ret_85_7 = memset(&_Tengine_Gstart._Mbytes[_Lpos_1], 0, _Lsize_0);
return ret_85_7;
}
uint32_t crc32c(uint32_t _Lcrc_0, uint8_t* _Ldata_1, uint32_t _Lsize_2) {
_Lcrc_0 ^= 0xffffffff;
uint32_t _Li_3;
_Li_3 = ((uint32_t)(((uint32_t)(0))));
for(int i = _Lsize_2; i > 0; ) {
i --;
_Lcrc_0 = (_Tengine_Gcrc_table[((_Lcrc_0 ^ _Ldata_1[_Li_3]) & 255)] ^ (_Lcrc_0 >> 8));
continue_0:;
_Li_3++;
}
break_0:;
uint32_t ret_103_7 = _Lcrc_0 ^ 0xffffffff;
return ret_103_7;
}
void* gp_image_buffer(size_t _Lsize_0) {
void* _Lbuffer_1;
_Tengine_Gimage_limit = _Lsize_0;
_Lbuffer_1 = ((void*)(GP_VALUE(0, _Tengine_Freserve_1,_Lsize_0)));
_Tengine_Gimage_offset = (_Tengine_Gused - _Lsize_0);
void* ret_45_7 = _Lbuffer_1;
return ret_45_7;
}
size_t gp_grow_image(size_t _Lpos_0, size_t _Lsize_1) {
size_t _Lstart_2;
size_t _Lend_3;
size_t _Lneeded_4;
size_t _Lextra_5;
_Lstart_2 = ((size_t)((_Tengine_Gstart._Mpos + _Tengine_Gimage_offset)));
_Lend_3 = ((size_t)((_Lstart_2 + _Tengine_Gimage_limit)));
if(((_Lpos_0 > _Lend_3) || (_Lpos_0 < _Lstart_2) || (_Tengine_Gused != (_Tengine_Gimage_offset + _Tengine_Gimage_limit)))) {
GP_RETURN(0, gp_fail,"Parser image is no longer at the workspace tail");
}
_Lneeded_4 = ((size_t)((_Lsize_1 - (_Lend_3 - _Lpos_0))));
_Lextra_5 = ((size_t)(_Tengine_Gimage_limit));
if(((_Lextra_5 < _Lneeded_4) || (_Lextra_5 > gp_room()))) {
_Lextra_5 = _Lneeded_4;
}
GP_TRY(0, _Tengine_Fadvance_1,_Lextra_5);
_Tengine_Gimage_limit = (_Tengine_Gused - _Tengine_Gimage_offset);
size_t ret_60_7 = _Lstart_2 + _Tengine_Gimage_limit;
return ret_60_7;
}
void gp_save_image(bool _Lheader_0, void* _Ldata_1, size_t _Llen_2) {
if(_Llen_2 > _Tengine_Gimage_limit) {
GP_RETURN((void)0, gp_fail,"Parser image exceeds its reserved capacity");
}
if(_Lheader_0) {
_Tengine_Gheader._Mdata = _Ldata_1;
_Tengine_Gheader._Mlen = _Llen_2;
} else {
_Tengine_Gbody._Mdata = _Ldata_1;
_Tengine_Gbody._Mlen = _Llen_2;
}
}
void* gp_load_unit(char* _Lpath_0, bool _Lrequire_1, uint32_t* _Lchecksum_2) {
size_t _Lmark_3;
struct _Tengine_Tjob* _Ljob_4;
_Lmark_3 = ((size_t)(_Tengine_Gused));
(*_Lchecksum_2) = 0;
_Ljob_4 = ((struct _Tengine_Tjob*)((&_Tengine_Gjobs[_Tengine_Gdepth])));
if((((*_Ljob_4)._Mvirtual_path != NULL) && (strcmp(_Lpath_0, (*_Ljob_4)._Mvirtual_path) == 0))) {
size_t _Lsize_5;
uint8_t* _Lcopy_6;
(*_Ljob_4)._Mvirtual_path = NULL;
gp_location(_Lpath_0, 1, 1);
if((*_Ljob_4)._Mimage._Mdata != NULL) {
void* ret_98_38 = (*_Ljob_4)._Mimage._Mdata;
return ret_98_38;
}
_Lsize_5 = ((size_t)((*_Ljob_4)._Msource._Mlen));
_Lcopy_6 = ((uint8_t*)(GP_VALUE(0, gp_alloc,_Lsize_5 + 64)));
memcpy(&_Lcopy_6[1], (*_Ljob_4)._Msource._Mdata, _Lsize_5);
if(_Lrequire_1) {
GP_TRY(0, gp_parser,_Lpath_0, &_Lcopy_6[1], _Lsize_5, 1);
(*_Ljob_4)._Mimage._Mlen = _Tengine_Gbody._Mlen;
(*_Ljob_4)._Mimage._Mdata = GP_VALUE(0, _Tengine_Fkeep_3,_Lmark_3, _Tengine_Gbody._Mdata, _Tengine_Gbody._Mlen);
} else {
GP_TRY(0, gp_parser,_Lpath_0, &_Lcopy_6[1], _Lsize_5, 2);
(*_Ljob_4)._Mimage._Mlen = _Tengine_Gheader._Mlen;
(*_Ljob_4)._Mimage._Mdata = GP_VALUE(0, _Tengine_Fkeep_3,_Lmark_3, _Tengine_Gheader._Mdata, _Tengine_Gheader._Mlen);
}
void* ret_111_10 = (*_Ljob_4)._Mimage._Mdata;
return ret_111_10;
} else {
uint64_t _Lstamp_7[7] = {0};
void* _Lbuffer_8;
size_t _Llength_9;
_Tposix_Tfd _Lfd_10;
size_t _Lsize_11;
uint8_t* _Ldata_12;
if(((_Tengine_Gdepth != 0) && (_Tengine_Ghistory_len != 0))) {
_Tengine_Ghistory[(_Tengine_Ghistory_len - 1)]._Mreusable = false;
}
if(gp_room() < 32) {
GP_RETURN(0, gp_fail,"Insufficient workspace to load this file. Increase workspace_size");
}
_Lbuffer_8 = ((void*)((void*)(&_Tengine_Gstart._Mbytes[(_Tengine_Gused + 16)])));
_Lfd_10 = ((_Tposix_Tfd)(GP_VALUE(0, _Tengine_Ffind_source_6,_Lpath_0, _Lrequire_1, _Lstamp_7, _Lbuffer_8, &_Llength_9, _Lchecksum_2)));
if(_Llength_9 != 0) {
if(_Tengine_Gdepth == 0) {
GP_TRY(0, _Tengine_Fdependency_1,_Tengine_Gcurrent._Mpath);
}
void* ret_126_13 = GP_VALUE(0, _Tengine_Fkeep_3,_Lmark_3, _Lbuffer_8, _Llength_9);
return ret_126_13;
}
_Ldata_12 = ((uint8_t*)(GP_VALUE(0, _Tengine_Fread_input_2,_Lfd_10, &_Lsize_11)));
if(_Tengine_Gdepth == 0) {
GP_TRY(0, _Tengine_Fdependency_1,_Tengine_Gcurrent._Mpath);
}
GP_TRY(0, gp_parser,_Lpath_0, _Ldata_12, _Lsize_11, 0);
(*_Lchecksum_2) = gp_store_images(_Lpath_0, _Lrequire_1, _Lstamp_7, _Tengine_Gbody._Mdata, _Tengine_Gbody._Mlen, _Tengine_Gheader._Mdata, _Tengine_Gheader._Mlen);
}
if(_Lrequire_1) {
void* ret_134_20 = GP_VALUE(0, _Tengine_Fkeep_3,_Lmark_3, _Tengine_Gbody._Mdata, _Tengine_Gbody._Mlen);
return ret_134_20;
}
void* ret_135_7 = GP_VALUE(0, _Tengine_Fkeep_3,_Lmark_3, _Tengine_Gheader._Mdata, _Tengine_Gheader._Mlen);
return ret_135_7;
}
void gp_compiled(void* _Ldata_0, size_t _Llen_1) {
_Tengine_Gjobs[_Tengine_Gdepth]._Mgenerated._Mdata = _Ldata_0;
_Tengine_Gjobs[_Tengine_Gdepth]._Mgenerated._Mlen = _Llen_1;
}
bool gp_meta_begin(char* _Lpath_0, char* _Lname_1, uint32_t _Lrow_2, uint32_t _Larg_3, uint32_t _Lcode_4, uint32_t _Lcontext_5, bool _Ljs_6, bool _Lno_cache_7, bool _Lrequire_8) {
struct _Tengine_Tjob* _Ljob_9;
int _Ln_10;
struct _Tengine_Texpansion* _Lframe_11;
char* _Lext_12;
void* _Lbuffer_13;
size_t _Llen_14;
_Ljob_9 = ((struct _Tengine_Tjob*)((&_Tengine_Gjobs[_Tengine_Gdepth])));
_Ln_10 = ((int)(snprintf((*_Ljob_9)._Mname, 256, "meta-%s-%08x.cp1", _Lname_1, _Larg_3)));
GP_TRY(0, _Tengine_Ftrace_5,_Lpath_0, _Lrow_2, (*_Ljob_9)._Mname, _Lname_1, _Larg_3);
if(((_Ln_10 < 0) || (_Ln_10 >= 256))) {
GP_RETURN(0, gp_fail,"Generated template file name exceeds 255 bytes");
}
if(_Lno_cache_7) {
bool ret_153_21 = false;
return ret_153_21;
}
_Lframe_11 = ((struct _Tengine_Texpansion*)((&_Tengine_Ghistory[(_Tengine_Ghistory_len - 1)])));
_Lext_12 = ((char*)("cp1"));
if(_Ljs_6) {
_Lext_12 = "js";
}
_Ln_10 = snprintf((*_Lframe_11)._Mcache_path, 544, "%s-%s-%08x.%s.cp1", _Lpath_0, _Lname_1, _Larg_3, _Lext_12);
if(((_Ln_10 < 0) || (_Ln_10 >= 544))) {
bool ret_158_34 = false;
return ret_158_34;
}
(*_Lframe_11)._Mcache_key = _Tengine_Gtemplate_key;
if(_Tengine_Gdepth != 0) {
(*_Lframe_11)._Mcache_key = _Tengine_Fbuild_crc32c_0();
}
(*_Lframe_11)._Mcode = _Lcode_4;
(*_Lframe_11)._Mcontext = crc32c(crc32c(_Lcontext_5, &_Lcode_4, 4), &_Lrow_2, 4);
(*_Lframe_11)._Mreusable = true;
if(gp_room() < 32) {
bool ret_164_24 = false;
return ret_164_24;
}
_Lbuffer_13 = ((void*)((void*)(&_Tengine_Gstart._Mbytes[(_Tengine_Gused + 16)])));
_Llen_14 = ((size_t)(gp_read_result((*_Lframe_11)._Mcache_path, (*_Lframe_11)._Mcache_key, (*_Lframe_11)._Mcontext, _Lrequire_8, _Lbuffer_13, gp_room() - 32)));
if(_Llen_14 == 0) {
bool ret_167_21 = false;
return ret_167_21;
}
(*_Ljob_9)._Mvirtual_path = (*_Ljob_9)._Mname;
(*_Ljob_9)._Mimage._Mdata = GP_VALUE(0, _Tengine_Fkeep_3,_Tengine_Gused, _Lbuffer_13, _Llen_14);
(*_Ljob_9)._Mimage._Mlen = _Llen_14;
GP_TRY(0, _Tcp1_Fread_4,(*_Ljob_9)._Mname, strlen((*_Ljob_9)._Mname), true, _Lrequire_8);
_Tengine_Funtrace_0();
bool ret_173_7 = true;
return ret_173_7;
}
uint32_t gp_hex(char* _Lbuf_0, uint32_t _Lcrc_1) {
snprintf(_Lbuf_0, 13, "// %08x ", _Lcrc_1);
int32_t ret_177_7 = 12;
return ret_177_7;
}
void gp_js_end(char* _Ldata_0, uint32_t _Llen_1, bool _Lrequire_2) {
struct _Tengine_Tjob* _Ljob_3;
size_t _Lmark_4;
_Ljob_3 = ((struct _Tengine_Tjob*)((&_Tengine_Gjobs[_Tengine_Gdepth])));
_Lmark_4 = ((size_t)(_Tengine_Gused));
_Tengine_Ftrace_program_3(_Ldata_0, _Llen_1, ".js");
GP_TRY((void)0, _Tengine_Fexpand_js_3,(*_Ljob_3)._Mname, _Ldata_0, _Llen_1);
GP_TRY((void)0, _Tengine_Fconsume_3,_Ljob_3, _Lrequire_2, _Lmark_4);
}
void gp_meta_end(char* _Ldata_0, uint32_t _Llen_1, bool _Lrequire_2) {
size_t _Lmark_3;
struct _Tengine_Tjob* _Lparent_4;
_Lmark_3 = ((size_t)(_Tengine_Gused));
_Lparent_4 = ((struct _Tengine_Tjob*)((&_Tengine_Gjobs[_Tengine_Gdepth])));
_Tengine_Ftrace_program_3(_Ldata_0, _Llen_1, ".cp1");
GP_TRY((void)0, _Tengine_Frun_meta_3,(*_Lparent_4)._Mname, _Ldata_0, _Llen_1);
GP_TRY((void)0, _Tengine_Fconsume_3,_Lparent_4, _Lrequire_2, _Lmark_3);
}
void cp1_meta_global(uint32_t _Li_0, uint32_t _Lsize_1) {
if(_Li_0 >= 65536) {
GP_RETURN((void)0, gp_fail,"Template exceeds the limit of 65536 global variables");
}
_Tengine_Gglobals[_Li_0] = GP_VALUE((void)0, gp_alloc,_Lsize_1);
_Tengine_Gglobal_count = (_Li_0 + 1);
}
void* gp_cell(uint16_t _Li_0) {
if(_Li_0 >= _Tengine_Gglobal_count) {
GP_RETURN(0, gp_fail,"Invalid CM1 global index");
}
void* ret_30_7 = _Tengine_Gglobals[_Li_0];
return ret_30_7;
}
void cp1_meta_bind(uint16_t _Lindex_0, uint32_t _Lop_1) {
if(((_Lindex_0 >= ((uint8_t)(_Tengine_Tbuiltin_Ccount))) || (_Lop_1 >= ((uint8_t)(_Tengine_Tbuiltin_Ccount))))) {
GP_RETURN((void)0, gp_fail,"Invalid CM1 host binding");
}
_Tengine_Gbindings[_Lindex_0] = ((_Tengine_Tbuiltin)(_Lop_1));
}
void gp_invoke(uint16_t _Lindex_0) {
_Tengine_Tbuiltin _Lop_1;
if(((_Lindex_0 >= ((uint8_t)(_Tengine_Tbuiltin_Ccount))) || (_Tengine_Gbindings[_Lindex_0] == _Tengine_Tbuiltin_Ccount))) {
GP_RETURN((void)0, gp_fail,"Unknown CM1 host call");
}
_Lop_1 = ((_Tengine_Tbuiltin)(_Tengine_Gbindings[_Lindex_0]));
if(_Lop_1 == _Tengine_Tbuiltin_Cline) {
GP_TRY((void)0, _Tengine_Fappend_2,"\012", 1u);
} else {
uint32_t _Llen_2;
char* _Ltext_3;
_Llen_2 = ((uint32_t)(gp_pop_size()));
_Ltext_3 = ((char*)(gp_pop_text()));
if(_Lop_1 == _Tengine_Tbuiltin_Coutput) {
GP_TRY((void)0, _Tengine_Fappend_2,_Ltext_3, _Llen_2);
} else if(_Lop_1 == _Tengine_Tbuiltin_Crender) {
GP_TRY((void)0, _Tengine_Frender_2,_Ltext_3, _Llen_2);
} else {
uint32_t _Ln_4;
char* _Lkey_5;
_Ln_4 = ((uint32_t)(gp_pop_size()));
_Lkey_5 = ((char*)(gp_pop_text()));
if(_Lop_1 == _Tengine_Tbuiltin_Cmatches) {
gp_push_result(_Tengine_Fmatches_4(_Lkey_5, _Ln_4, _Ltext_3, _Llen_2));
return;
}
GP_TRY((void)0, _Tengine_Fdefine_4,_Lkey_5, _Ln_4, _Ltext_3, _Llen_2);
}
}
gp_push_result(false);
}
void gp_js_result(char* _Ltext_0, size_t _Llen_1) {
_Tengine_Gresult_len = _Llen_1;
_Tengine_Gresult = memcpy(GP_VALUE((void)0, _Tengine_Freserve_1,_Llen_1 + 1), _Ltext_0, _Llen_1);
}
void gp_reset_location() {
_Tengine_Ghistory_len = 0;
gp_location("<arguments>", 1, 1);
}
void gp_position(uint32_t _Lrow_0, uint32_t _Lcol_1) {
_Tengine_Gcurrent._Mrow = _Lrow_0;
_Tengine_Gcurrent._Mcol = _Lcol_1;
if(_Lrow_0 == 0) {
_Tengine_Gcurrent._Mrow = 1;
}
if(_Lcol_1 == 0) {
_Tengine_Gcurrent._Mcol = 1;
}
}
void gp_location(char* _Lpath_0, uint32_t _Lrow_1, uint32_t _Lcol_2) {
snprintf(_Tengine_Gcurrent._Mpath, _Tengine_Cpath_limit, "%s", _Lpath_0);
gp_position(_Lrow_1, _Lcol_2);
}
void gp_explain(char* _Ldest_0, size_t _Lcap_1, char* _Lmsg_2) {
_Tengine_Freport_site_3(_Ldest_0, _Lcap_1, _Lmsg_2);
}
void gp_explain_expansion(char* _Ldest_0, size_t _Lcap_1, char* _Lmsg_2) {
int _Ln_7;
int32_t _Li_3;
_Li_3 = ((int32_t)(0));
for(int i = _Tengine_Ghistory_len; i > 0; ) {
i --;
struct _Tengine_Tsite* _Ltarget_4;
struct _Tengine_Texpansion* _Lframe_5;
uint32_t _Lkey_6;
_Ltarget_4 = ((struct _Tengine_Tsite*)((&_Tengine_Gcurrent)));
if((_Li_3 + 1) < _Tengine_Ghistory_len) {
_Ltarget_4 = (&_Tengine_Ghistory[(_Li_3 + 1)]._Morigin);
}
_Lframe_5 = ((struct _Tengine_Texpansion*)((&_Tengine_Ghistory[_Li_3])));
_Lkey_6 = ((uint32_t)(_Tengine_Fbuild_crc32c_0()));
if(_Li_3 == 0) {
_Lkey_6 = _Tengine_Gtemplate_key;
}
_Tengine_Fsave_expansion_3(_Lframe_5, _Ltarget_4, _Lkey_6);
if((((*_Lframe_5)._Msaved[0] != '\000') && ((*_Lframe_5)._Mstage._Mdata == NULL) && (strcmp((*_Lframe_5)._Mextension, ".js") == 0))) {
_Lmsg_2 = gp_js_stack(_Lmsg_2, (*_Lframe_5)._Mvirtual, (*_Lframe_5)._Msaved);
}
continue_0:;
_Li_3++;
}
break_0:;
_Ln_7 = ((int)(_Tengine_Freport_site_3(_Ldest_0, _Lcap_1, _Lmsg_2)));
if(((_Ln_7 < 0) || (_Ln_7 >= _Lcap_1))) {
return;
}
while(_Tengine_Ghistory_len != 0) {
struct _Tengine_Texpansion* _Lframe_8;
_Lframe_8 = ((struct _Tengine_Texpansion*)((&_Tengine_Ghistory[(_Tengine_Ghistory_len - 1)])));
if((*_Lframe_8)._Mprogram._Mdata != NULL) {
if((*_Lframe_8)._Msaved[0] == '\000') {
_Ln_7 += snprintf(&_Ldest_0[_Ln_7], _Lcap_1 - _Ln_7, "note: could not save template under cp1-tmp/\012");
} else if(strcmp((*_Lframe_8)._Msaved, _Tengine_Gcurrent._Mpath) != 0) {
_Ln_7 += snprintf(&_Ldest_0[_Ln_7], _Lcap_1 - _Ln_7, "%s:1:1: note: generated template\012", (*_Lframe_8)._Msaved);
}
if(((_Ln_7 < 0) || (_Ln_7 >= _Lcap_1))) {
return;
}
}
_Tengine_Funtrace_0();
_Ln_7 += snprintf(&_Ldest_0[_Ln_7], _Lcap_1 - _Ln_7, "%s:%u:%u: note: while expanding template\012", _Tengine_Gcurrent._Mpath, _Tengine_Gcurrent._Mrow, _Tengine_Gcurrent._Mcol);
if(((_Ln_7 < 0) || (_Ln_7 >= _Lcap_1))) {
return;
}
continue_1:;
}
break_1:;
}
void gp_syntax(char* _Ltoken_0, uint32_t _Lbad_1, char** _Lexpected_2, uint32_t _Lcount_3) {
char _Lmessage_4[1024] = {0};
int32_t _Ln_5;
_Ln_5 = ((int32_t)(0));
if(_Ltoken_0 != NULL) {
_Ln_5 = snprintf(_Lmessage_4, 1024, "syntax error, unexpected %s", _Ltoken_0);
} else if(((_Lbad_1 >= 32) && (_Lbad_1 < 127))) {
_Ln_5 = snprintf(_Lmessage_4, 1024, "syntax error, unexpected '%c'", _Lbad_1);
} else if(_Lbad_1 != 0) {
_Ln_5 = snprintf(_Lmessage_4, 1024, "syntax error, unexpected byte 0x%02x", _Lbad_1);
} else {
_Ln_5 = snprintf(_Lmessage_4, 1024, "syntax error, unexpected end of input");
}
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Lcount_3; i > 0; ) {
i --;
if(((_Ln_5 < 0) || (_Ln_5 >= 1024))) {
goto break_0;
}
if(_Li_6 == 0) {
_Ln_5 += snprintf(&_Lmessage_4[_Ln_5], 1024 - _Ln_5, ", expected %s", _Lexpected_2[_Li_6]);
} else if((_Li_6 + 1) == _Lcount_3) {
_Ln_5 += snprintf(&_Lmessage_4[_Ln_5], 1024 - _Ln_5, " or %s", _Lexpected_2[_Li_6]);
} else {
_Ln_5 += snprintf(&_Lmessage_4[_Ln_5], 1024 - _Ln_5, ", %s", _Lexpected_2[_Li_6]);
}
continue_0:;
_Li_6++;
}
break_0:;
GP_RETURN((void)0, gp_fail,_Lmessage_4);
}
char* _Tengine_Foutput_option_5(char* _Larg_0, char* _Lprevious_1, int _Ln_2, char** _Largs_3, int* _Lindex_4) {
if(_Lprevious_1 != NULL) {
GP_TRY(0, _Tengine_Foption_error_2,_Larg_0, "Repeated option");
}
if(((_Larg_0[2] != '\000') && (strcmp(_Larg_0, "-target") != 0))) {
void** ret_32_65 = &_Larg_0[2];
return ret_32_65;
}
if((((*_Lindex_4) == _Ln_2) || (_Largs_3[(*_Lindex_4)][0] == '-'))) {
GP_TRY(0, _Tengine_Foption_error_2,_Larg_0, "Missing value for option");
}
char* ret_34_7 = _Largs_3[(*_Lindex_4)++];
return ret_34_7;
}
void _Tengine_Foption_error_2(char* _Larg_0, char* _Lreason_1) {
char _Lmessage_2[512] = {0};
snprintf(_Lmessage_2, 512, "%s '%s'", _Lreason_1, _Larg_0);
gp_location("<arguments>", 1, 1);
GP_RETURN((void)0, gp_fail,_Lmessage_2);
}
void _Tengine_Fadd_include_1(char* _Lpath_0) {
if(_Lpath_0[0] == '\000') {
GP_RETURN((void)0, gp_fail,"Missing directory after -I");
}
if(_Tengine_Ginclude_path_count == _Tengine_Cinclude_limit) {
GP_RETURN((void)0, gp_fail,"Include directory limit reached (64 including the standard library)");
}
_Tengine_Gincludes[_Tengine_Ginclude_path_count++] = _Lpath_0;
}
char* _Tengine_Fnative_destination_2(char* _Lobject_0, char* _Lexecutable_1) {
if(_Lexecutable_1 == NULL) {
char* ret_40_31 = _Lobject_0;
return ret_40_31;
}
if(_Lobject_0 != NULL) {
GP_RETURN(0, gp_fail,"-o and -x are mutually exclusive");
}
char* ret_42_7 = _Lexecutable_1;
return ret_42_7;
}
bool _Tengine_Fsame_path_2(char* _La_0, char* _Lb_1) {
bool ret_37_7 = ((_La_0 != NULL) && (_Lb_1 != NULL) && (strcmp(_La_0, _Lb_1) == 0));
return ret_37_7;
}
void _Tengine_Flink_program_3(char* _Lpath_0, char* _Ltarget_1, char* _Lobject_2) {
char* _Ltriple_3;
char _Ldir_4[_Tengine_Cpath_limit] = {0};
char _Linput_5[_Tengine_Cpath_limit] = {0};
char _Loutput_6[_Tengine_Cpath_limit] = {0};
int _Ln_7;
char* _Lproblem_8;
int _Lcode_9;
_Ltriple_3 = ((char*)(GP_VALUE((void)0, _Tengine_Flinker_target_1,_Ltarget_1)));
snprintf(_Loutput_6, _Tengine_Cpath_limit, "<link %s>", _Lpath_0);
gp_location(_Loutput_6, 1, 1);
_Ln_7 = ((int)(snprintf(_Ldir_4, _Tengine_Cpath_limit, "%s%s.tmp.XXXXXX", _Tengine_Fpath_prefix_1(_Lpath_0), _Lpath_0)));
if(((_Ln_7 < 0) || ((_Ln_7 + 16) >= _Tengine_Cpath_limit))) {
GP_RETURN((void)0, gp_fail,"Output path is too long for linking");
}
if(_Lobject_2 != NULL) {
_Ln_7 = snprintf(_Linput_5, _Tengine_Cpath_limit, "%s%s", _Tengine_Fpath_prefix_1(_Lobject_2), _Lobject_2);
if(((_Ln_7 < 0) || (_Ln_7 >= _Tengine_Cpath_limit))) {
GP_RETURN((void)0, gp_fail,"Object path is too long for linking");
}
}
if(mkdtemp(_Ldir_4) == NULL) {
GP_TRY((void)0, _Tengine_Fio_error_2,"Cannot create link directory", _Tengine_Ferror_code_0());
}
snprintf(_Loutput_6, _Tengine_Cpath_limit, "%s/program.exe", _Ldir_4);
_Lproblem_8 = ((char*)(NULL));
_Lcode_9 = ((int)(0));
if(_Lobject_2 == NULL) {
snprintf(_Linput_5, _Tengine_Cpath_limit, "%s/input.o", _Ldir_4);
_Lproblem_8 = _Tengine_Fwrite_link_input_2(_Linput_5, &_Lcode_9);
}
if(_Lproblem_8 == NULL) {
_Lproblem_8 = _Tengine_Frun_linker_4(_Ltriple_3, _Linput_5, _Loutput_6, &_Lcode_9);
}
if(_Lobject_2 == NULL) {
unlink(_Linput_5);
}
if(((_Lproblem_8 == NULL) && (rename(_Loutput_6, _Lpath_0) != 0))) {
_Lproblem_8 = "Cannot publish executable";
_Lcode_9 = _Tengine_Ferror_code_0();
}
if(_Lproblem_8 != NULL) {
unlink(_Loutput_6);
}
rmdir(_Ldir_4);
if(_Lproblem_8 != NULL) {
if(_Lcode_9 != 0) {
GP_TRY((void)0, _Tengine_Fio_error_2,_Lproblem_8, _Lcode_9);
}
GP_RETURN((void)0, gp_fail,_Lproblem_8);
}
}
void _Tengine_Fsave_3(char* _Lpath_0, void* _Ldata_1, size_t _Lsize_2) {
GP_TRY((void)0, _Tengine_Fpublish_6,_Lpath_0, _Ldata_1, _Lsize_2, NULL, 0, true);
}
void* _Tengine_Freserve_1(size_t _Lsize_0) {
size_t _Lbegin_1;
union _Tengine_Taddress _Lp_2 = {0};
_Lbegin_1 = ((size_t)(_Tengine_Gused));
GP_TRY(0, _Tengine_Fadvance_1,16);
GP_TRY(0, _Tengine_Fadvance_1,_Lsize_0);
_Lp_2._Mptr = ((void*)&_Tengine_Gstart._Mbytes[_Lbegin_1]);
_Lp_2._Mwords[0] = _Lsize_0;
void** ret_44_7 = &_Lp_2._Mbytes[16];
return ret_44_7;
}
bool _Tengine_Fcm1_config_3(char* _Lpath_0, char** _Lnames_1, uint32_t* _Lcount_2) {
size_t _Llen_3;
uint8_t* _Lcfg_4;
bool _Lmode_5;
size_t _Lstart_6;
uint32_t _Lline_7;
_Lcfg_4 = ((uint8_t*)(GP_VALUE(0, _Tengine_Fload_2,_Lpath_0, &_Llen_3)));
_Lcfg_4[_Llen_3++] = '\012';
_Lmode_5 = ((bool)(false));
_Lstart_6 = ((size_t)(((size_t)(0))));
_Lline_7 = ((uint32_t)(((uint32_t)(1))));
size_t _Li_8;
_Li_8 = ((size_t)(((size_t)(0))));
while(_Li_8 < _Llen_3) {
char* _Lname_9;
if(_Lcfg_4[_Li_8] != '\012') {
goto continue_0;
}
_Lcfg_4[_Li_8] = 0;
if(((_Li_8 > _Lstart_6) && (_Lcfg_4[(_Li_8 - 1)] == '\015'))) {
_Lcfg_4[(_Li_8 - 1)] = 0;
}
_Lname_9 = ((char*)((void*)(&_Lcfg_4[_Lstart_6])));
if(_Lline_7 == 1) {
_Lmode_5 = (strcmp(_Lname_9, "CM1") == 0);
if((!_Lmode_5 && (strcmp(_Lname_9, "C") != 0))) {
GP_RETURN(0, gp_fail,"Expected CM1 or C on the first configuration line");
}
} else if(_Lname_9[0] != '\000') {
if((((*_Lcount_2) >= 8192) || (strlen(_Lname_9) > 255))) {
gp_location(_Lpath_0, _Lline_7, 1);
if((*_Lcount_2) >= 8192) {
GP_RETURN(0, gp_fail,"CM1 configuration exceeds the limit of 8192 function names");
}
GP_RETURN(0, gp_fail,"Function name exceeds the 255-byte limit");
}
_Lnames_1[(*_Lcount_2)++] = _Lname_9;
} else {
goto break_0;
}
_Lstart_6 = (_Li_8 + 1);
_Lline_7++;
continue_0:;
_Li_8++;
}
break_0:;
bool ret_70_7 = _Lmode_5;
return ret_70_7;
}
void _Tengine_Fpublish_6(char* _Lpath_0, void* _Ldata_1, size_t _Lsize_2, void* _Lextra_3, size_t _Lextra_size_4, bool _Lcompare_5) {
char _Ltmp_6[_Tengine_Cpath_limit] = {0};
size_t _Ln_7;
_Tposix_Tfd _Lfd_8;
bool _Lok_9;
int _Lcode_10;
int _Lclosed_11;
gp_location(_Lpath_0, 1, 1);
_Ln_7 = ((size_t)(strlen(_Lpath_0)));
if(_Ln_7 == 0) {
GP_RETURN((void)0, gp_fail,"Missing output file name");
}
if((_Ln_7 + 12) >= _Tengine_Cpath_limit) {
GP_RETURN((void)0, gp_fail,"Output path is too long to create a temporary file");
}
if((_Lcompare_5 && gp_same_output(_Lpath_0, _Ldata_1, _Lsize_2, _Lextra_3, _Lextra_size_4))) {
return;
}
memcpy(_Ltmp_6, _Lpath_0, _Ln_7);
strcpy(&_Ltmp_6[_Ln_7], ".tmp.XXXXXX");
_Lfd_8 = ((_Tposix_Tfd)(mkstemp(_Ltmp_6)));
if(_Lfd_8 == _Tposix_Tfd_Cnil) {
GP_TRY((void)0, _Tengine_Fio_error_2,"Cannot create output file", _Tengine_Ferror_code_0());
}
_Lok_9 = ((bool)((_Tengine_Fwrite_all_3(_Lfd_8, _Ldata_1, _Lsize_2) && _Tengine_Fwrite_all_3(_Lfd_8, _Lextra_3, _Lextra_size_4))));
_Lcode_10 = ((int)(_Tengine_Ferror_code_0()));
_Lclosed_11 = ((int)(close(_Lfd_8)));
if((!_Lok_9 || (_Lclosed_11 != 0) || (rename(_Ltmp_6, _Lpath_0) != 0))) {
if(_Lok_9) {
_Lcode_10 = _Tengine_Ferror_code_0();
}
unlink(_Ltmp_6);
GP_TRY((void)0, _Tengine_Fio_error_2,"Cannot publish output file", _Lcode_10);
}
}
void _Tengine_Fbegin_compilation_0() {
_Tengine_Gdepth = 0;
_Tengine_Gtemplate_key = _Tengine_Fbuild_crc32c_0();
_Tengine_Ginclude_path_count = 0;
_Tengine_Gdeps = NULL;
_Tlibc_Fmemset_arr_2(_Tengine_Gjobs, _Tengine_Cdepth_limit);
}
void* _Tengine_Fkeep_3(size_t _Lmark_0, void* _Ldata_1, size_t _Lsize_2) {
uint8_t* _Lresult_3;
_Tengine_Gused = _Lmark_0;
_Lresult_3 = ((uint8_t*)(GP_VALUE(0, _Tengine_Freserve_1,_Lsize_2 + 1)));
memmove(_Lresult_3, _Ldata_1, _Lsize_2);
_Lresult_3[_Lsize_2] = 0;
uint8_t* ret_77_7 = _Lresult_3;
return ret_77_7;
}
void _Tengine_Frun_meta_3(char* _Lpath_0, char* _Ldata_1, uint32_t _Llen_2) {
size_t _Lmark_3;
struct _Tengine_Tjob* _Lchild_4;
char* _Lpaths_5[1] = {0};
bool _Lok_6;
void* _Lcode_7;
if((_Tengine_Gdepth + 1) >= _Tengine_Cdepth_limit) {
GP_RETURN((void)0, gp_fail,"Template expansion exceeds 16 levels. Check for recursive template calls");
}
_Lmark_3 = ((size_t)(_Tengine_Gused));
_Tengine_Gdepth++;
_Lchild_4 = ((struct _Tengine_Tjob*)((&_Tengine_Gjobs[_Tengine_Gdepth])));
(*_Lchild_4)._Mimage._Mdata = NULL;
(*_Lchild_4)._Mvirtual_path = NULL;
if(_Ldata_1 != NULL) {
(*_Lchild_4)._Mvirtual_path = _Lpath_0;
}
(*_Lchild_4)._Msource._Mdata = _Ldata_1;
(*_Lchild_4)._Msource._Mlen = _Llen_2;
_Lpaths_5[0] = _Lpath_0;
_Lok_6 = ((bool)(gp_backend(_Lpaths_5, 1, NULL, 0, false, false, NULL, NULL, NULL, true)));
_Tengine_Gdepth--;
if(!_Lok_6) {
return;
}
_Lcode_7 = ((void*)(GP_VALUE((void)0, _Tengine_Fkeep_3,_Lmark_3, (*_Lchild_4)._Mgenerated._Mdata, (*_Lchild_4)._Mgenerated._Mlen)));
if(_Ldata_1 != NULL) {
struct _Tengine_Texpansion* _Lframe_8;
_Lframe_8 = ((struct _Tengine_Texpansion*)((&_Tengine_Ghistory[(_Tengine_Ghistory_len - 1)])));
(*_Lframe_8)._Mstage._Mdata = _Lcode_7;
(*_Lframe_8)._Mstage._Mlen = (*_Lchild_4)._Mgenerated._Mlen;
(*_Lframe_8)._Msuffix = ".c";
}
GP_TRY((void)0, _Tengine_Freset_vm_0,);
GP_TRY((void)0, gp_expand_native,_Lpath_0, _Lcode_7, (*_Lchild_4)._Mgenerated._Mlen);
}
bool _Tengine_Fwrite_all_3(_Tposix_Tfd _Lfd_0, uint8_t* _Ldata_1, size_t _Llen_2) {
size_t _Lpos_3;
_Lpos_3 = ((size_t)(((size_t)(0))));
while(_Lpos_3 < _Llen_2) {
ssize_t _Ln_4;
_Ln_4 = ((ssize_t)(write(_Lfd_0, &_Ldata_1[_Lpos_3], _Llen_2 - _Lpos_3)));
if(_Ln_4 <= 0) {
bool ret_110_22 = false;
return ret_110_22;
}
_Lpos_3 += _Ln_4;
continue_0:;
}
break_0:;
bool ret_113_7 = true;
return ret_113_7;
}
void _Tengine_Fio_error_2(char* _Laction_0, int _Lcode_1) {
char _Lmessage_2[512] = {0};
snprintf(_Lmessage_2, 512, "%s (%s)", _Laction_0, strerror(_Lcode_1));
GP_RETURN((void)0, gp_fail,_Lmessage_2);
}
void _Tengine_Fparse_to_files_2(char* _Lpath_0, char* _Ldest_1) {
size_t _Ln_2;
char* _Loutput_3;
size_t _Lsize_4;
uint8_t* _Ldata_5;
gp_location(_Ldest_1, 1, 1);
_Ln_2 = ((size_t)(strlen(_Ldest_1)));
if(((_Ln_2 < 7) || ((memcmp(&_Ldest_1[(_Ln_2 - 6)], ".cp1-b", 6) != 0) && (memcmp(&_Ldest_1[(_Ln_2 - 6)], ".cp1-h", 6) != 0)))) {
GP_RETURN((void)0, gp_fail,"Output must end with .cp1-b or .cp1-h");
}
_Loutput_3 = ((char*)(GP_VALUE((void)0, _Tengine_Fclone_1,_Ldest_1)));
_Ldata_5 = ((uint8_t*)(GP_VALUE((void)0, _Tengine_Fload_2,_Lpath_0, &_Lsize_4)));
GP_TRY((void)0, gp_parser,_Lpath_0, _Ldata_5, _Lsize_4, 0);
_Loutput_3[(_Ln_2 - 1)] = 'b';
GP_TRY((void)0, _Tengine_Fsave_3,_Loutput_3, _Tengine_Gbody._Mdata, _Tengine_Gbody._Mlen);
_Loutput_3[(_Ln_2 - 1)] = 'h';
GP_TRY((void)0, _Tengine_Fsave_3,_Loutput_3, _Tengine_Gheader._Mdata, _Tengine_Gheader._Mlen);
}
void _Tengine_Finit_crc_0() {
if(_Tengine_Gcrc_table[1] != 0) {
return;
}
uint32_t _Li_0;
_Li_0 = ((uint32_t)(((uint32_t)(0))));
for(int i = 256; i > 0; ) {
i --;
uint32_t _Lx_1;
_Lx_1 = ((uint32_t)(_Li_0));
for(int i = 8; i > 0; ) {
i --;
if((_Lx_1 & 1) != 0) {
_Lx_1 = ((_Lx_1 >> 1) ^ 0x82f63b78);
} else {
_Lx_1 = (_Lx_1 >> 1);
}
continue_1:;
}
break_1:;
_Tengine_Gcrc_table[_Li_0] = _Lx_1;
continue_0:;
_Li_0++;
}
break_0:;
}
void _Tengine_Fadvance_1(size_t _Lsize_0) {
if(((_Lsize_0 > gp_room()) || (((_Lsize_0 + 15) & (-1 ^ 15)) > gp_room()))) {
GP_RETURN((void)0, gp_fail,"Compilation workspace exhausted. Increase workspace_size");
}
_Tengine_Gused += ((_Lsize_0 + 15) & (-1 ^ 15));
if(_Tengine_Gused > _Tengine_Ghigh) {
_Tengine_Ghigh = _Tengine_Gused;
}
}
_Tposix_Tfd _Tengine_Ffind_source_6(char* _Lpath_0, bool _Lbody_1, uint64_t* _Lstamp_2, void* _Lbuffer_3, size_t* _Llength_4, uint32_t* _Lchecksum_5) {
size_t _Lcapacity_6;
_Tposix_Tfd _Lfd_7;
char _Lfull_8[_Tengine_Cpath_limit] = {0};
gp_location(_Lpath_0, 1, 1);
(*_Llength_4) = 0;
_Lcapacity_6 = ((size_t)((gp_room() - 32)));
_Lfd_7 = ((_Tposix_Tfd)(gp_open_source(_Lpath_0, _Lpath_0, _Lbody_1, _Tengine_Fbuild_crc32c_0(), _Lstamp_2, _Lbuffer_3, _Lcapacity_6, _Llength_4, _Lchecksum_5)));
if(((_Lfd_7 != _Tposix_Tfd_Cnil) || ((*_Llength_4) != 0))) {
_Tposix_Tfd ret_39_42 = _Lfd_7;
return ret_39_42;
}
int32_t _Li_9;
_Li_9 = ((int32_t)(0));
for(int i = _Tengine_Ginclude_path_count; i > 0; ) {
i --;
char* _Ldir_10;
size_t _Ln_11;
_Ldir_10 = ((char*)(_Tengine_Gincludes[_Li_9]));
_Ln_11 = ((size_t)(strlen(_Ldir_10)));
if(((_Ln_11 + strlen(_Lpath_0)) + 2) > _Tengine_Cpath_limit) {
GP_RETURN(0, gp_fail,"Include path is too long");
}
memcpy(_Lfull_8, _Ldir_10, _Ln_11);
if(_Ldir_10[(_Ln_11 - 1)] != '/') {
_Lfull_8[_Ln_11++] = '/';
}
strcpy(&_Lfull_8[_Ln_11], _Lpath_0);
_Lfd_7 = gp_open_source(_Lpath_0, _Lfull_8, _Lbody_1, _Tengine_Fbuild_crc32c_0(), _Lstamp_2, _Lbuffer_3, _Lcapacity_6, _Llength_4, _Lchecksum_5);
if(((_Lfd_7 != _Tposix_Tfd_Cnil) || ((*_Llength_4) != 0))) {
gp_location(_Lfull_8, 1, 1);
_Tposix_Tfd ret_53_13 = _Lfd_7;
return ret_53_13;
}
continue_0:;
_Li_9++;
}
break_0:;
GP_TRY(0, _Tengine_Fio_error_2,"Cannot open input file", _Tengine_Ferror_code_0());
_Tposix_Tfd ret_57_7 = _Tposix_Tfd_Cnil;
return ret_57_7;
}
void _Tengine_Fdependency_1(char* _Lpath_0) {
size_t _Ln_1;
if(_Tengine_Gdeps == NULL) {
return;
}
_Ln_1 = ((size_t)(strlen(_Lpath_0)));
if((_Tengine_Gdeps_len + _Ln_1 + 2) >= _Tengine_Gdeps_cap) {
GP_RETURN((void)0, gp_fail,"Dependency list exceeds reserved space");
}
_Tengine_Gdeps[_Tengine_Gdeps_len++] = ((char)(32));
memcpy(&_Tengine_Gdeps[_Tengine_Gdeps_len], _Lpath_0, _Ln_1);
_Tengine_Gdeps_len += _Ln_1;
}
uint8_t* _Tengine_Fread_input_2(_Tposix_Tfd _Lfd_0, size_t* _Llen_1) {
ssize_t _Lend_2;
uint8_t* _Ldata_4;
size_t _Lpos_5;
_Lend_2 = ((ssize_t)(lseek(_Lfd_0, 0, SEEK_END)));
if(((_Lend_2 < 0) || (lseek(_Lfd_0, 0, SEEK_SET) != 0))) {
int _Lcode_3;
_Lcode_3 = ((int)(_Tengine_Ferror_code_0()));
close(_Lfd_0);
GP_TRY(0, _Tengine_Fio_error_2,"Cannot seek input file", _Lcode_3);
}
(*_Llen_1) = ((size_t)(_Lend_2));
if((((*_Llen_1) > (16 * 1024 * 1024)) || (((*_Llen_1) + 128) > gp_room()))) {
close(_Lfd_0);
if((*_Llen_1) > (16 * 1024 * 1024)) {
GP_RETURN(0, gp_fail,"Input file exceeds the 16 MiB limit");
}
GP_RETURN(0, gp_fail,"Insufficient workspace to load this file. Increase workspace_size");
}
_Ldata_4 = ((uint8_t*)(GP_VALUE(0, _Tengine_Freserve_1,(*_Llen_1) + 64)));
_Ldata_4[0] = '\012';
_Lpos_5 = ((size_t)(((size_t)(0))));
while(_Lpos_5 < (*_Llen_1)) {
ssize_t _Lgot_6;
_Lgot_6 = ((ssize_t)(read(_Lfd_0, &_Ldata_4[(_Lpos_5 + 1)], (*_Llen_1) - _Lpos_5)));
if(_Lgot_6 <= 0) {
close(_Lfd_0);
GP_RETURN(0, gp_fail,"Short read while loading input");
}
_Lpos_5 += _Lgot_6;
continue_0:;
}
break_0:;
close(_Lfd_0);
memset(&_Ldata_4[((*_Llen_1) + 1)], 0, 63);
if(memchr(&_Ldata_4[1], 0, *_Llen_1) != NULL) {
uint32_t _Lrow_7;
uint32_t _Lcol_8;
_Lrow_7 = ((uint32_t)(((uint32_t)(1))));
_Lcol_8 = ((uint32_t)(((uint32_t)(1))));
int32_t _Li_9;
_Li_9 = ((int32_t)(1));
while(_Ldata_4[_Li_9] != 0) {
if(_Ldata_4[_Li_9] == '\012') {
_Lrow_7++;
_Lcol_8 = 1;
} else {
_Lcol_8++;
}
continue_1:;
_Li_9++;
}
break_1:;
gp_position(_Lrow_7, _Lcol_8);
GP_RETURN(0, gp_fail,"Unexpected NUL in source file");
}
void** ret_104_7 = &_Ldata_4[1];
return ret_104_7;
}
void _Tengine_Ftrace_5(char* _Lpath_0, uint32_t _Lrow_1, char* _Lvirtual_2, char* _Lname_3, uint32_t _Larg_4) {
struct _Tengine_Texpansion* _Lframe_5;
gp_location(_Lpath_0, _Lrow_1, 1);
if(_Tengine_Ghistory_len == _Tengine_Cdepth_limit) {
GP_RETURN((void)0, gp_fail,"Template nesting limit exceeded");
}
_Lframe_5 = ((struct _Tengine_Texpansion*)((&_Tengine_Ghistory[_Tengine_Ghistory_len++])));
_Tlibc_Fmemset_1(_Lframe_5);
memcpy(&(*_Lframe_5)._Morigin, &_Tengine_Gcurrent, sizeof(struct _Tengine_Tsite));
(*_Lframe_5)._Mvirtual = _Lvirtual_2;
(*_Lframe_5)._Mname = _Lname_3;
(*_Lframe_5)._Marg = _Larg_4;
}
void _Tengine_Funtrace_0() {
_Tengine_Ghistory_len--;
memcpy(&_Tengine_Gcurrent, &_Tengine_Ghistory[_Tengine_Ghistory_len]._Morigin, sizeof(struct _Tengine_Tsite));
}
void _Tengine_Ftrace_program_3(char* _Ldata_0, size_t _Llen_1, char* _Lextension_2) {
struct _Tengine_Texpansion* _Lframe_3;
_Lframe_3 = ((struct _Tengine_Texpansion*)((&_Tengine_Ghistory[(_Tengine_Ghistory_len - 1)])));
(*_Lframe_3)._Mprogram._Mdata = _Ldata_0;
(*_Lframe_3)._Mprogram._Mlen = _Llen_1;
(*_Lframe_3)._Mextension = _Lextension_2;
}
void _Tengine_Fexpand_js_3(char* _Lpath_0, char* _Ldata_1, size_t _Llen_2) {
_Tposix_Tfd _Lcwd_3;
int _Lstatus_4;
int _Lrestored_5;
_Lcwd_3 = ((_Tposix_Tfd)(_Tposix_Fopen_2(".", O_RDONLY)));
if(_Lcwd_3 == _Tposix_Tfd_Cnil) {
GP_RETURN((void)0, gp_fail,"Cannot save current directory for QuickJS");
}
_Lstatus_4 = ((int)(cp1_qjs(_Lpath_0, _Ldata_1, _Llen_2)));
_Lrestored_5 = ((int)(fchdir(_Lcwd_3)));
close(_Lcwd_3);
if(_Lrestored_5 != 0) {
GP_RETURN((void)0, gp_fail,"Cannot restore directory after QuickJS");
}
if(_Lstatus_4 != 0) {
GP_RETURN((void)0, gp_fail,"JavaScript template failed");
}
}
void _Tengine_Fconsume_3(struct _Tengine_Tjob* _Ljob_0, bool _Lrequire_1, size_t _Lmark_2) {
struct _Tengine_Texpansion* _Lframe_3;
_Lframe_3 = ((struct _Tengine_Texpansion*)((&_Tengine_Ghistory[(_Tengine_Ghistory_len - 1)])));
(*_Lframe_3)._Mstage._Mdata = NULL;
(*_Ljob_0)._Mvirtual_path = (*_Ljob_0)._Mname;
(*_Ljob_0)._Mimage._Mdata = NULL;
(*_Ljob_0)._Msource._Mlen = _Tengine_Gresult_len;
(*_Ljob_0)._Msource._Mdata = GP_VALUE((void)0, _Tengine_Fkeep_3,_Lmark_2, _Tengine_Gresult, _Tengine_Gresult_len);
(*_Lframe_3)._Mstage._Mdata = (*_Ljob_0)._Msource._Mdata;
(*_Lframe_3)._Mstage._Mlen = (*_Ljob_0)._Msource._Mlen;
(*_Lframe_3)._Msuffix = ".cp1";
GP_TRY((void)0, _Tcp1_Fread_4,(*_Ljob_0)._Mname, strlen((*_Ljob_0)._Mname), true, _Lrequire_1);
if((*_Lframe_3)._Mreusable) {
char _Lexpected_4[13] = {0};
gp_hex(_Lexpected_4, (*_Lframe_3)._Mcode);
(*_Lframe_3)._Mreusable = (((*_Ljob_0)._Msource._Mlen >= 12) && (memcmp(_Lexpected_4, (*_Ljob_0)._Msource._Mdata, 12) == 0));
if((*_Lframe_3)._Mreusable) {
gp_write_result((*_Lframe_3)._Mcache_path, (*_Lframe_3)._Mcache_key, (*_Lframe_3)._Mcontext, _Lrequire_1, (*_Ljob_0)._Msource._Mdata, (*_Ljob_0)._Msource._Mlen, (*_Ljob_0)._Mimage._Mdata, (*_Ljob_0)._Mimage._Mlen);
}
}
if((!(*_Lframe_3)._Mreusable && (_Tengine_Ghistory_len > 1))) {
_Tengine_Ghistory[(_Tengine_Ghistory_len - 2)]._Mreusable = false;
}
_Tengine_Funtrace_0();
}
void _Tengine_Fappend_2(char* _Ltext_0, uint32_t _Llen_1) {
if((_Tengine_Gresult_len + _Llen_1) >= _Tengine_Gresult_cap) {
while((_Tengine_Gresult_len + _Llen_1) >= _Tengine_Gresult_cap) {
_Tengine_Gresult_cap *= 2;
continue_0:;
}
break_0:;
_Tengine_Gresult = GP_VALUE((void)0, gp_resize,_Tengine_Gresult, _Tengine_Gresult_cap);
}
memcpy(&_Tengine_Gresult[_Tengine_Gresult_len], _Ltext_0, _Llen_1);
_Tengine_Gresult_len += _Llen_1;
}
void _Tengine_Frender_2(char* _Ltext_0, uint32_t _Llen_1) {
uint32_t _Lstart_2;
_Lstart_2 = ((uint32_t)(((uint32_t)(0))));
uint32_t _Li_3;
_Li_3 = ((uint32_t)(((uint32_t)(0))));
while((_Li_3 + 1) < _Llen_1) {
uint32_t _Lend_4;
struct _Tengine_Tdefinition* _Ld_5;
if(((_Ltext_0[_Li_3] != '$') || (_Ltext_0[(_Li_3 + 1)] != '{'))) {
goto continue_0;
}
_Lend_4 = ((uint32_t)((_Li_3 + 2)));
while(((_Lend_4 < _Llen_1) && (_Ltext_0[_Lend_4] != '}'))) {
_Lend_4++;
continue_1:;
}
break_1:;
if(_Lend_4 == _Llen_1) {
goto break_0;
}
_Ld_5 = ((struct _Tengine_Tdefinition*)(_Tengine_Flookup_2(&_Ltext_0[(_Li_3 + 2)], (_Lend_4 - _Li_3) - 2)));
if(_Ld_5 != NULL) {
GP_TRY((void)0, _Tengine_Fappend_2,&_Ltext_0[_Lstart_2], _Li_3 - _Lstart_2);
GP_TRY((void)0, _Tengine_Fappend_2,(*_Ld_5)._Mvalue, (*_Ld_5)._Msize);
_Lstart_2 = (_Lend_4 + 1);
_Li_3 = _Lend_4;
}
continue_0:;
_Li_3++;
}
break_0:;
GP_TRY((void)0, _Tengine_Fappend_2,&_Ltext_0[_Lstart_2], _Llen_1 - _Lstart_2);
}
bool _Tengine_Fmatches_4(char* _Lk_0, uint32_t _Ln_1, char* _Lv_2, uint32_t _Llen_3) {
struct _Tengine_Tdefinition* _Ld_4;
_Ld_4 = ((struct _Tengine_Tdefinition*)(_Tengine_Flookup_2(_Lk_0, _Ln_1)));
bool ret_51_7 = ((_Ld_4 != NULL) && ((*_Ld_4)._Msize == _Llen_3) && (memcmp((*_Ld_4)._Mvalue, _Lv_2, _Llen_3) == 0));
return ret_51_7;
}
void _Tengine_Fdefine_4(char* _Lk_0, uint32_t _Ln_1, char* _Lv_2, uint32_t _Llen_3) {
struct _Tengine_Tdefinition* _Ld_4;
_Ld_4 = ((struct _Tengine_Tdefinition*)(GP_VALUE((void)0, gp_alloc,sizeof(struct _Tengine_Tdefinition))));
(*_Ld_4)._Mkey = memcpy(GP_VALUE((void)0, _Tengine_Freserve_1,_Ln_1), _Lk_0, _Ln_1);
(*_Ld_4)._Mkey_size = _Ln_1;
(*_Ld_4)._Mvalue = memcpy(GP_VALUE((void)0, _Tengine_Freserve_1,_Llen_3), _Lv_2, _Llen_3);
(*_Ld_4)._Msize = _Llen_3;
(*_Ld_4)._Mnext = _Tengine_Gdefinitions;
_Tengine_Gdefinitions = _Ld_4;
}
int _Tengine_Freport_site_3(char* _Ldest_0, size_t _Lcap_1, char* _Lmsg_2) {
int _Ln_3;
_Ln_3 = ((int)(snprintf(_Ldest_0, _Lcap_1, "%s:%u:%u: error: %s\012", _Tengine_Gcurrent._Mpath, _Tengine_Gcurrent._Mrow, _Tengine_Gcurrent._Mcol, _Lmsg_2)));
if(((_Ln_3 < 0) || (_Ln_3 >= _Lcap_1))) {
int ret_143_34 = _Ln_3;
return ret_143_34;
}
int ret_144_7 = _Ln_3 + _Tengine_Fexcerpt_2(&_Ldest_0[_Ln_3], _Lcap_1 - _Ln_3);
return ret_144_7;
}
void _Tengine_Fsave_expansion_3(struct _Tengine_Texpansion* _Lframe_0, struct _Tengine_Tsite* _Ltarget_1, uint32_t _Lkey_2) {
char _Lprogram_3[256] = {0};
int _Ln_4;
if((*_Lframe_0)._Mprogram._Mdata == NULL) {
return;
}
_Ln_4 = ((int)(snprintf(_Lprogram_3, 256, "cp1-tmp/%08x/%s-%s-%08x%s", _Lkey_2, (*_Lframe_0)._Morigin._Mpath, (*_Lframe_0)._Mname, (*_Lframe_0)._Marg, (*_Lframe_0)._Mextension)));
if(_Ln_4 < 0) {
return;
}
if((_Ln_4 + 4) > 255) {
uint32_t _Lshort_5;
_Lshort_5 = ((uint32_t)(crc32c(0, (*_Lframe_0)._Morigin._Mpath, strlen((*_Lframe_0)._Morigin._Mpath))));
_Lshort_5 = crc32c(_Lshort_5, (*_Lframe_0)._Mname, strlen((*_Lframe_0)._Mname));
_Ln_4 = snprintf(_Lprogram_3, 256, "cp1-tmp/%08x/%08x-%.180s-%08x%s", _Lkey_2, _Lshort_5, (*_Lframe_0)._Mname, (*_Lframe_0)._Marg, (*_Lframe_0)._Mextension);
}
int32_t _Li_6;
_Li_6 = ((int32_t)(0));
for(int i = _Ln_4; i > 0; ) {
i --;
if(_Lprogram_3[_Li_6] == '/') {
_Lprogram_3[_Li_6] = 0;
mkdir(_Lprogram_3, 0700);
_Lprogram_3[_Li_6] = '/';
}
continue_0:;
_Li_6++;
}
break_0:;
if(!_Tengine_Fwrite_debug_2(_Lprogram_3, &(*_Lframe_0)._Mprogram)) {
return;
}
if((*_Lframe_0)._Mstage._Mdata != NULL) {
snprintf((*_Lframe_0)._Msaved, 256, "%s%s", _Lprogram_3, (*_Lframe_0)._Msuffix);
if(!_Tengine_Fwrite_debug_2((*_Lframe_0)._Msaved, &(*_Lframe_0)._Mstage)) {
(*_Lframe_0)._Msaved[0] = 0;
return;
}
} else {
strcpy((*_Lframe_0)._Msaved, _Lprogram_3);
}
if(strcmp((*_Ltarget_1)._Mpath, (*_Lframe_0)._Mvirtual) == 0) {
strcpy((*_Ltarget_1)._Mpath, (*_Lframe_0)._Msaved);
}
}
char* _Tengine_Flinker_target_1(char* _Ltarget_0) {
if(_Ltarget_0 == NULL) {
void* ret_29_27 = NULL;
return ret_29_27;
}
if(strcmp(_Ltarget_0, "macos-arm64") == 0) {
const char* ret_30_50 = "arm64-apple-macos11";
return ret_30_50;
}
if(strcmp(_Ltarget_0, "macos-x64") == 0) {
const char* ret_31_48 = "x86_64-apple-macos11";
return ret_31_48;
}
if(strcmp(_Ltarget_0, "linux-arm64") == 0) {
const char* ret_32_50 = "aarch64-linux-gnu";
return ret_32_50;
}
if(strcmp(_Ltarget_0, "linux-x64") == 0) {
const char* ret_33_48 = "x86_64-linux-gnu";
return ret_33_48;
}
if(strcmp(_Ltarget_0, "windows-arm64") == 0) {
const char* ret_34_52 = "aarch64-pc-windows-msvc";
return ret_34_52;
}
if(strcmp(_Ltarget_0, "windows-x64") == 0) {
const char* ret_35_50 = "x86_64-pc-windows-msvc";
return ret_35_50;
}
GP_TRY(0, _Tengine_Foption_error_2,_Ltarget_0, "Unknown link target");
void* ret_37_7 = NULL;
return ret_37_7;
}
char* _Tengine_Fpath_prefix_1(char* _Lpath_0) {
if(_Lpath_0[0] == '/') {
const char* ret_70_27 = "";
return ret_70_27;
}
const char* ret_71_7 = "./";
return ret_71_7;
}
char* _Tengine_Fwrite_link_input_2(char* _Lpath_0, int* _Lcode_1) {
_Tposix_Tfd _Lfd_2;
bool _Lok_3;
_Lfd_2 = ((_Tposix_Tfd)(_Tposix_Fopen_3(_Lpath_0, O_WRONLY | O_CREAT, 0600)));
if(_Lfd_2 == _Tposix_Tfd_Cnil) {
(*_Lcode_1) = _Tengine_Ferror_code_0();
const char* ret_77_10 = "Cannot create temporary object";
return ret_77_10;
}
_Lok_3 = ((bool)(_Tengine_Fwrite_all_3(_Lfd_2, _Tengine_Gcm1_output._Mdata, _Tengine_Gcm1_output._Mlen)));
if(!_Lok_3) {
(*_Lcode_1) = _Tengine_Ferror_code_0();
}
if(close(_Lfd_2) != 0) {
(*_Lcode_1) = _Tengine_Ferror_code_0();
const char* ret_83_10 = "Cannot close temporary object";
return ret_83_10;
}
if(!_Lok_3) {
const char* ret_85_16 = "Cannot write temporary object";
return ret_85_16;
}
void* ret_86_7 = NULL;
return ret_86_7;
}
char* _Tengine_Frun_linker_4(char* _Ltriple_0, char* _Linput_1, char* _Loutput_2, int* _Lcode_3) {
char* _Largs_4[7] = {0};
int32_t _Lcount_5;
int _Lpid_6 = {0};
int _Lstatus_7 = {0};
_Lcount_5 = ((int32_t)(0));
_Largs_4[_Lcount_5++] = "clang";
if(_Ltriple_0 != NULL) {
_Largs_4[_Lcount_5++] = "-target";
_Largs_4[_Lcount_5++] = _Ltriple_0;
}
_Largs_4[_Lcount_5++] = _Linput_1;
_Largs_4[_Lcount_5++] = "-o";
_Largs_4[_Lcount_5++] = _Loutput_2;
_Largs_4[_Lcount_5] = NULL;
(*_Lcode_3) = posix_spawnp(&_Lpid_6, _Largs_4[0], NULL, NULL, _Largs_4, environ);
if((*_Lcode_3) != 0) {
const char* ret_56_22 = "Cannot start clang for linking";
return ret_56_22;
}
while(waitpid(_Lpid_6, &_Lstatus_7, 0) < 0) {
if(_Tengine_Ferror_code_0() == _Tengine_Finterrupted_0()) {
goto continue_0;
}
(*_Lcode_3) = _Tengine_Ferror_code_0();
const char* ret_61_10 = "Cannot wait for clang";
return ret_61_10;
continue_0:;
}
break_0:;
if(_Lstatus_7 != 0) {
const char* ret_63_24 = "Linking with clang failed";
return ret_63_24;
}
void* ret_64_7 = NULL;
return ret_64_7;
}
uint8_t* _Tengine_Fload_2(char* _Lpath_0, size_t* _Llen_1) {
_Tposix_Tfd _Lfd_2;
gp_location(_Lpath_0, 1, 1);
_Lfd_2 = ((_Tposix_Tfd)(_Tposix_Fopen_2(_Lpath_0, O_RDONLY)));
if(_Lfd_2 == _Tposix_Tfd_Cnil) {
GP_TRY(0, _Tengine_Fio_error_2,"Cannot open input file", _Tengine_Ferror_code_0());
}
uint8_t* ret_63_7 = GP_VALUE(0, _Tengine_Fread_input_2,_Lfd_2, _Llen_1);
return ret_63_7;
}
void _Tengine_Freset_vm_0() {
int32_t _Li_0;
_Li_0 = ((int32_t)(0));
for(int i = ((uint8_t)(_Tengine_Tbuiltin_Ccount)); i > 0; ) {
i --;
_Tengine_Gbindings[_Li_0] = _Tengine_Tbuiltin_Ccount;
continue_0:;
_Li_0++;
}
break_0:;
_Tengine_Gdefinitions = NULL;
_Tengine_Gglobal_count = 0;
_Tengine_Gresult_cap = 4096;
_Tengine_Gresult = GP_VALUE((void)0, _Tengine_Freserve_1,_Tengine_Gresult_cap);
_Tengine_Gresult_len = 0;
}
char* _Tengine_Fclone_1(char* _Ls_0) {
size_t _Lsize_1;
_Lsize_1 = ((size_t)((strlen(_Ls_0) + 1)));
void* ret_27_7 = memcpy(GP_VALUE(0, _Tengine_Freserve_1,_Lsize_1), _Ls_0, _Lsize_1);
return ret_27_7;
}
struct _Tengine_Tdefinition* _Tengine_Flookup_2(char* _Lk_0, uint32_t _Ln_1) {
struct _Tengine_Tdefinition* _Ld_2;
_Ld_2 = ((struct _Tengine_Tdefinition*)(_Tengine_Gdefinitions));
while(_Ld_2 != NULL) {
if((((*_Ld_2)._Mkey_size == _Ln_1) && (memcmp((*_Ld_2)._Mkey, _Lk_0, _Ln_1) == 0))) {
struct _Tengine_Tdefinition* ret_44_66 = _Ld_2;
return ret_44_66;
}
_Ld_2 = (*_Ld_2)._Mnext;
continue_0:;
}
break_0:;
void* ret_47_7 = NULL;
return ret_47_7;
}
size_t _Tengine_Fexcerpt_2(char* _Ldest_0, size_t _Lcap_1) {
_Tposix_Tfd _Lfd_2;
char _Lbuf_3[4096] = {0};
char _Lline_4[241] = {0};
uint32_t _Lrow_5;
int32_t _Lcount_6;
int _Llen_9;
if(_Tengine_Gcurrent._Mpath[0] == '<') {
int32_t ret_107_36 = 0;
return ret_107_36;
}
if(_Tengine_Gcurrent._Mcol > 240) {
int32_t ret_108_31 = 0;
return ret_108_31;
}
_Lfd_2 = ((_Tposix_Tfd)(_Tposix_Fopen_2(_Tengine_Gcurrent._Mpath, O_RDONLY)));
if(_Lfd_2 == _Tposix_Tfd_Cnil) {
int32_t ret_110_23 = 0;
return ret_110_23;
}
_Lrow_5 = ((uint32_t)(((uint32_t)(1))));
_Lcount_6 = ((int32_t)(0));
while(_Lrow_5 <= _Tengine_Gcurrent._Mrow) {
ssize_t _Ln_7;
_Ln_7 = ((ssize_t)(read(_Lfd_2, _Lbuf_3, 4096)));
if(_Ln_7 <= 0) {
goto break_0;
}
int32_t _Li_8;
_Li_8 = ((int32_t)(0));
while(_Li_8 < _Ln_7) {
if(_Lbuf_3[_Li_8] == '\012') {
_Lrow_5++;
if(_Lrow_5 > _Tengine_Gcurrent._Mrow) {
goto break_1;
}
} else if(((_Lrow_5 == _Tengine_Gcurrent._Mrow) && (_Lcount_6 < 240) && (_Lbuf_3[_Li_8] != '\015'))) {
_Lline_4[_Lcount_6++] = _Lbuf_3[_Li_8];
}
continue_1:;
_Li_8++;
}
break_1:;
continue_0:;
}
break_0:;
close(_Lfd_2);
if(((_Lcount_6 == 0) || (_Lcap_1 <= (_Lcount_6 + _Tengine_Gcurrent._Mcol + 10)))) {
int32_t ret_128_65 = 0;
return ret_128_65;
}
_Lline_4[_Lcount_6] = 0;
_Llen_9 = ((int)(snprintf(_Ldest_0, _Lcap_1, "  %s\012  ", _Lline_4)));
int32_t _Li_10;
_Li_10 = ((int32_t)(1));
while(_Li_10 < _Tengine_Gcurrent._Mcol) {
if(((_Li_10 <= _Lcount_6) && (_Lline_4[(_Li_10 - 1)] == '\011'))) {
_Ldest_0[_Llen_9++] = '\011';
} else {
_Ldest_0[_Llen_9++] = ((char)(32));
}
continue_2:;
_Li_10++;
}
break_2:;
_Ldest_0[_Llen_9++] = '^';
_Ldest_0[_Llen_9++] = '\012';
_Ldest_0[_Llen_9] = 0;
int ret_137_7 = _Llen_9;
return ret_137_7;
}
bool _Tengine_Fwrite_debug_2(char* _Lpath_0, struct _Tengine_Tspan* _Lbytes_1) {
char _Ltmp_2[272] = {0};
_Tposix_Tfd _Lfd_3;
bool _Lok_4;
snprintf(_Ltmp_2, 272, "%s.tmp.XXXXXX", _Lpath_0);
_Lfd_3 = ((_Tposix_Tfd)(mkstemp(_Ltmp_2)));
if(_Lfd_3 == _Tposix_Tfd_Cnil) {
bool ret_63_23 = false;
return ret_63_23;
}
_Lok_4 = ((bool)(_Tengine_Fwrite_all_3(_Lfd_3, (*_Lbytes_1)._Mdata, (*_Lbytes_1)._Mlen)));
if(((close(_Lfd_3) != 0) || !_Lok_4 || (rename(_Ltmp_2, _Lpath_0) != 0))) {
unlink(_Ltmp_2);
bool ret_67_10 = false;
return ret_67_10;
}
bool ret_69_7 = true;
return ret_69_7;
}
