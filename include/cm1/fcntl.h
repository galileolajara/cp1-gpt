##include <fcntl.h>
#define O_RDONLY 0x0000
#define O_WRONLY 0x0001
#if defined(__linux__)
#define O_CREAT 64
#define O_TRUNC 512
#define O_NONBLOCK 0x800
#ifdef __aarch64__
#define O_NOFOLLOW 0x8000
#else
#define O_NOFOLLOW 0x20000
#endif
#elif defined(_WIN32)
#define O_CREAT 256
#define O_TRUNC 512
#define O_BINARY 32768
#else
#define O_CREAT  0x0200
#define O_TRUNC  0x0400
#define O_NONBLOCK 0x0004
#define O_NOFOLLOW 0x0100
#endif

#ifdef __CM1_NATIVE__
#ifdef _WIN32
#define open _open
#endif
extern int open(const char *path, int flags, ...);
#else
extern int open(const char *path, int flags, int mode);

#define CM1_OPEN_PICK(_1, _2, _3, NAME, ...) NAME(_1, _2, _3)
#define CM1_OPEN2(path, flags, ignored) open(path, flags, 0)
#define CM1_OPEN3(path, flags, mode) open(path, flags, mode)
#define open(...) CM1_OPEN_PICK(__VA_ARGS__, CM1_OPEN3, CM1_OPEN2, 0)

#endif
