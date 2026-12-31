##include <unistd.h>
#if defined(__CM1_NATIVE__) && defined(_WIN32)
#include <process.h>
extern char *_getcwd(char *buffer, int size);
#define getcwd _getcwd
#else
extern int close(int fd);
extern char *getcwd(char *buffer, size_t size);
extern ssize_t lseek(int fd, ssize_t offset, int origin);
extern ssize_t read(int fd, void *buffer, size_t size);
extern int unlink(const char *path);
extern ssize_t write(int fd, const void *buffer, size_t size);
#endif

#define SEEK_SET 0
#define SEEK_CUR 1
#define SEEK_END 2

#ifdef __CM1_NATIVE__
extern int fchdir(int fd);
extern int mkstemp(char *name);
extern int rmdir(const char *path);
extern int getpid(void);
#endif
