##include <spawn.h>
#ifdef __CM1_NATIVE__
extern int posix_spawnp(int *pid, const char *file, const void *actions,
                        const void *attributes, char **argv, char **envp);
#endif
