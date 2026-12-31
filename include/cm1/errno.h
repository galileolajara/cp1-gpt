##include <errno.h>
#ifdef __CM1_NATIVE__
#define ENOENT 2
#define EINTR 4
#ifdef __APPLE__
extern int *__error(void);
#define errno (*__error())
#elif defined(_WIN32)
extern int *_errno(void);
#define errno (*_errno())
#else
extern int *__errno_location(void);
#define errno (*__errno_location())
#endif
#endif
