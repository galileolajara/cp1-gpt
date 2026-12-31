##include <sys/wait.h>
#ifdef __CM1_NATIVE__
extern int waitpid(int pid, int *status, int options);
#endif
