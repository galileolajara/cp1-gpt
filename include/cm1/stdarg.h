#ifdef __CM1_SYSTEM_HEADERS__
typedef __builtin_va_list __gnuc_va_list;
#ifndef __need___va_list
typedef __builtin_va_list va_list;
#endif
#undef __need___va_list
#endif
