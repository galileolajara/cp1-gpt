##include <stdint.h>
#define UINT64_C(x) x##ULL
#define INT64_C(x) x##LL

#define INT8_MIN (-127 - 1)
#define INT8_MAX 127
#define UINT8_MAX 0xffU
#define INT16_MIN (-32767 - 1)
#define INT16_MAX 32767
#define UINT16_MAX 0xffffU
#define INT32_MIN (-2147483647 - 1)
#define INT32_MAX 2147483647
#define UINT32_MAX 0xffffffffU
#define INT64_MIN (-9223372036854775807LL - 1)
#define INT64_MAX 9223372036854775807LL
#define UINT64_MAX 0xffffffffffffffffULL

#ifdef __CM1_NATIVE__
// All supported object targets have 64-bit pointers, including Windows LLP64.
#define INTPTR_MIN INT64_MIN
#define INTPTR_MAX INT64_MAX
#define UINTPTR_MAX UINT64_MAX
#endif
