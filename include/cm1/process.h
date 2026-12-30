##include <process.h>
#if defined(__CM1_NATIVE__) && defined(_WIN32)
#include <io.h>
extern int _getpid(void);
#define getpid _getpid
#endif
