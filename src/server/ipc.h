#ifndef CP1_IPC_H
#define CP1_IPC_H
#include "protocol.h"
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef _WIN32_WINNT
#define _WIN32_WINNT 0x0a00
#endif
#include <windows.h>
typedef HANDLE Channel;
typedef HANDLE SharedMap;
#define NO_CHANNEL INVALID_HANDLE_VALUE
#define close_channel CloseHandle
typedef struct {
    wchar_t pipe[256], lock[256];
    // Security descriptor owners must be DWORD-aligned, including on ARM64.
    _Alignas(DWORD) BYTE sid[SECURITY_MAX_SID_SIZE];
} Endpoint;

int win_parse(int argc, char **argv);
bool win_path(const char *source, char out[PATH_BYTES]);
bool win_wide(const char *source, wchar_t out[PATH_BYTES]);
bool win_launch(uint32_t build, unsigned workers, unsigned mb, unsigned idle);
bool win_running(const Endpoint *ep);
HANDLE win_lock(const Endpoint *ep);
Channel win_listen(const Endpoint *ep, bool first);
bool win_accept(Channel pipe, bool (*expired)(void));
bool win_start_thread(unsigned (__stdcall *function)(void *), void *arg, unsigned stack);
int win_watch(const char *path);
void win_unwatch(int index);
void win_wait_changes(void);
#else
#include <sys/un.h>
#include <unistd.h>
typedef int Channel;
typedef int SharedMap;
#define NO_CHANNEL (-1)
#define close_channel close
typedef struct {
    struct sockaddr_un address;
    char lock[sizeof(((struct sockaddr_un *)0)->sun_path)];
    char memory[sizeof(((struct sockaddr_un *)0)->sun_path)];
} Endpoint;
bool same_user(int fd);
#endif

bool endpoint(Endpoint *ep, uint32_t build);
Channel dial(const Endpoint *ep);
void configure_socket(Channel fd, int seconds);
bool send_bytes(Channel fd, const void *data, size_t size);
bool receive_bytes(Channel fd, void *data, size_t size);
bool send_map(Channel fd, SharedMap file, const struct Welcome *message);
SharedMap receive_map(Channel fd, struct Welcome *message);
#endif
