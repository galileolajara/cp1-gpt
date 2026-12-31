##include <sys/stat.h>
#ifdef __CM1_NATIVE__
extern int fchmod(int fd, unsigned int mode);
#ifdef _WIN32
extern int _mkdir(const char *path);
#define mkdir(path,mode) _mkdir(path)
#else
extern int mkdir(const char *path, unsigned int mode);
#endif
#endif
