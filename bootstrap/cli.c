#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include "cp1.h"
#include <string.h>
#include <stdio.h>
int main(int _Lcount_0, char** _Largs_1);
int main(int _Lcount_0, char** _Largs_1) {
char* _Lname_2;
_Lname_2 = ((char*)(strrchr(_Largs_1[0], '/')));
if(_Lname_2 == NULL) {
_Lname_2 = _Largs_1[0];
} else {
_Lname_2 = ((void*)&_Lname_2[1]);
}
if(strcmp(_Lname_2, "cm1") == 0) {
int ret_8_7 = cm1_compile(NULL, _Lcount_0 - 1, &_Largs_1[1]);
return ret_8_7;
}
if(strcmp(_Lname_2, "cp1-parse") == 0) {
if(_Lcount_0 != 3) {
printf("Usage: cp1-parse input.cp1 output.cp1-b|output.cp1-h\012");
int32_t ret_13_10 = 1;
return ret_13_10;
}
int ret_15_7 = cp1_parse(NULL, _Largs_1[1], _Largs_1[2]);
return ret_15_7;
}
int ret_17_4 = cp1_compile(NULL, _Lcount_0 - 1, &_Largs_1[1]);
return ret_17_4;
}
