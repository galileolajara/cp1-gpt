#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include "cp1.h"
#include <string.h>
#include <stdio.h>
int main(int _Lcount_0, char** _Largs_1);
int gp_meta_command(int _Lcount_0, char** _Largs_1);
int main(int _Lcount_0, char** _Largs_1) {
char* _Lname_2;
_Lname_2 = ((char*)(strrchr(_Largs_1[0], '/')));
if(_Lname_2 == NULL) {
_Lname_2 = _Largs_1[0];
} else {
_Lname_2 = ((void*)&_Lname_2[1]);
}
if(strcmp(_Lname_2, "cm1") == 0) {
int ret_9_7 = cm1_compile(NULL, _Lcount_0 - 1, &_Largs_1[1]);
return ret_9_7;
}
if(strcmp(_Lname_2, "cp1-meta") == 0) {
int ret_12_7 = gp_meta_command(_Lcount_0 - 1, &_Largs_1[1]);
return ret_12_7;
}
if(strcmp(_Lname_2, "cp1-parse") == 0) {
if(_Lcount_0 != 3) {
printf("Usage: cp1-parse input.cp1 output.cp1-b|output.cp1-h\012");
int32_t ret_17_10 = 1;
return ret_17_10;
}
int ret_19_7 = cp1_parse(NULL, _Largs_1[1], _Largs_1[2]);
return ret_19_7;
}
int ret_21_4 = cp1_compile(NULL, _Lcount_0 - 1, &_Largs_1[1]);
return ret_21_4;
}
