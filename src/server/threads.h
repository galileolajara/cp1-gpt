#ifndef CP1_THREADS_H
#define CP1_THREADS_H
// All pool state transitions are protected by this single exclusive lock.
// Condition waits release and reacquire it on both host implementations.
#ifdef _WIN32
#include "ipc.h"
#define THREAD_RESULT unsigned __stdcall
static SRWLOCK pool_lock = SRWLOCK_INIT;
typedef CONDITION_VARIABLE Condition;
#define CONDITION_INIT CONDITION_VARIABLE_INIT
static inline void enter(void) { AcquireSRWLockExclusive(&pool_lock); }
static inline void leave(void) { ReleaseSRWLockExclusive(&pool_lock); }
static inline void wait_for(Condition *c) { SleepConditionVariableSRW(c, &pool_lock, INFINITE, 0); }
static inline void signal_one(Condition *c) { WakeConditionVariable(c); }
static inline void signal_all(Condition *c) { WakeAllConditionVariable(c); }
#else
#include <pthread.h>
#define THREAD_RESULT void *
static pthread_mutex_t pool_lock = PTHREAD_MUTEX_INITIALIZER;
typedef pthread_cond_t Condition;
#define CONDITION_INIT PTHREAD_COND_INITIALIZER
static inline void enter(void) { pthread_mutex_lock(&pool_lock); }
static inline void leave(void) { pthread_mutex_unlock(&pool_lock); }
static inline void wait_for(Condition *c) { pthread_cond_wait(c, &pool_lock); }
static inline void signal_one(Condition *c) { pthread_cond_signal(c); }
static inline void signal_all(Condition *c) { pthread_cond_broadcast(c); }
#endif
#endif
