##include <sys/time.h>
#if defined(__CM1_NATIVE__) && !defined(_WIN32) && !defined(CM1_SYS_TIME_H)
#define CM1_SYS_TIME_H
struct timeval {
    long tv_sec;
#ifdef __APPLE__
    int tv_usec;
#else
    long tv_usec;
#endif
};
#endif
