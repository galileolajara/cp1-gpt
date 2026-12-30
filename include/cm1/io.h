##include <io.h>
#ifndef CM1_IO_H
#define CM1_IO_H
#if defined(__CM1_NATIVE__) && defined(_WIN32)
extern int _write(int fd, const void *buffer, unsigned int size);
extern int _read(int fd, void *buffer, unsigned int size);
extern int _close(int fd);
extern int _unlink(const char *path);
extern int64_t _lseeki64(int fd, int64_t offset, int origin);
#define write _write
#define read _read
#define close _close
#define unlink _unlink
#define lseek _lseeki64
#endif
#endif
