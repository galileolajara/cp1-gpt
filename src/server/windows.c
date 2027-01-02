// Windows transport for the same Hello, Frame, Query and Answer messages
// as the Unix socket. Handles remain pointer-sized on both Windows targets.
#include "ipc.h"
#include <aclapi.h>
#include <sddl.h>
#include <io.h>
#include <fcntl.h>
#include <process.h>
#include <stdio.h>
#include <string.h>

static _Thread_local DWORD timeout_ms = 2000;

bool endpoint(Endpoint *ep, uint32_t build) {
    HANDLE token;
    if (!OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &token)) return false;
    union { TOKEN_USER user; BYTE storage[sizeof(TOKEN_USER) + SECURITY_MAX_SID_SIZE]; } info;
    DWORD bytes;
    BOOL ok = GetTokenInformation(token, TokenUser, &info, sizeof info, &bytes);
    CloseHandle(token);
    if (!ok || !CopySid(sizeof ep->sid, ep->sid, info.user.User.Sid)) return false;

    // A test directory selects a private namespace, as on POSIX. The
    // compiler build checksum is the only version component.
    uint64_t space = 0;
    const wchar_t *dir = _wgetenv(L"CP1_SERVER_DIR");
    if (dir && *dir) {
        wchar_t path[PATH_BYTES];
        if (dir[1] != ':' || (dir[2] != '/' && dir[2] != '\\')) return false;
        DWORD n = GetFullPathNameW(dir, PATH_BYTES, path, NULL);
        if (!n || n >= PATH_BYTES) return false;
        for (DWORD i = 0; i < n; i++) space = (space ^ path[i]) * 1099511628211ULL;
    }
    wchar_t *sid;
    if (!ConvertSidToStringSidW(ep->sid, &sid)) return false;
    swprintf(ep->pipe, 256, L"\\\\.\\pipe\\cp1-%ls-%llx-%08x", sid, (unsigned long long)space, build);
    swprintf(ep->lock, 256, L"Local\\cp1-%ls-%llx-%08x", sid, (unsigned long long)space, build);
    LocalFree(sid);
    return true;
}

HANDLE win_lock(const Endpoint *ep) {
    HANDLE mutex = CreateMutexW(NULL, FALSE, ep->lock);
    if (!mutex) return NULL;
    DWORD result = WaitForSingleObject(mutex, 0);
    if (result == WAIT_OBJECT_0 || result == WAIT_ABANDONED) return mutex;
    CloseHandle(mutex);
    return NULL;
}

bool win_running(const Endpoint *ep) {
    HANDLE mutex = OpenMutexW(SYNCHRONIZE | MUTEX_MODIFY_STATE, FALSE, ep->lock);
    if (!mutex) return false;
    DWORD state = WaitForSingleObject(mutex, 0);
    if (state == WAIT_OBJECT_0 || state == WAIT_ABANDONED) ReleaseMutex(mutex);
    CloseHandle(mutex);
    return state == WAIT_TIMEOUT;
}

bool win_launch(uint32_t build, unsigned workers, unsigned mb, unsigned idle) {
    wchar_t exe[PATH_BYTES], command[PATH_BYTES + 128], dir[MAX_PATH];
    DWORD n = GetModuleFileNameW(NULL, exe, PATH_BYTES);
    if (!n || n >= PATH_BYTES) return false;
    wchar_t *base = wcsrchr(exe, '\\');
    if (!base || base - exe + 16 >= PATH_BYTES) return false;
    wcscpy(base + 1, L"cp1-server.exe");
    if (workers) {
        swprintf(command, PATH_BYTES + 128,
                 L"\"%ls\" --serve %08x -j %u --cache-mb %u --idle %u", exe, build, workers, mb, idle);
    } else {
        swprintf(command, PATH_BYTES + 128, L"\"%ls\" --serve %08x", exe, build);
    }
    STARTUPINFOW startup = {.cb = sizeof startup};
    PROCESS_INFORMATION process;
    n = GetSystemDirectoryW(dir, MAX_PATH);
    if (!n || n >= MAX_PATH ||
        !CreateProcessW(exe, command, NULL, NULL, FALSE, DETACHED_PROCESS | CREATE_NEW_PROCESS_GROUP,
                        NULL, dir, &startup, &process)) return false;
    CloseHandle(process.hThread);
    CloseHandle(process.hProcess);
    return true;
}

bool win_start_thread(unsigned (__stdcall *function)(void *), void *arg, unsigned stack) {
    uintptr_t thread = _beginthreadex(NULL, stack, function, arg, STACK_SIZE_PARAM_IS_A_RESERVATION, NULL);
    if (!thread) return false;
    CloseHandle((HANDLE)thread);
    return true;
}

Channel win_listen(const Endpoint *ep, bool first) {
    // Never use the permissive default named-pipe DACL. The first-instance
    // flag also prevents joining a name another process has already claimed.
    PSID sid = (PSID)ep->sid;
    SECURITY_DESCRIPTOR descriptor;
    union { ACL acl; BYTE bytes[sizeof(ACL) + sizeof(ACCESS_ALLOWED_ACE) + SECURITY_MAX_SID_SIZE]; } list;
    if (!InitializeSecurityDescriptor(&descriptor, SECURITY_DESCRIPTOR_REVISION) ||
        !InitializeAcl(&list.acl, sizeof list, ACL_REVISION) ||
        !AddAccessAllowedAce(&list.acl, ACL_REVISION, FILE_ALL_ACCESS, sid) ||
        !SetSecurityDescriptorOwner(&descriptor, sid, FALSE) ||
        !SetSecurityDescriptorDacl(&descriptor, TRUE, &list.acl, FALSE)) return NO_CHANNEL;
    SECURITY_ATTRIBUTES security = {sizeof security, &descriptor, FALSE};
    DWORD mode = PIPE_ACCESS_DUPLEX | FILE_FLAG_OVERLAPPED | (first ? FILE_FLAG_FIRST_PIPE_INSTANCE : 0);
    return CreateNamedPipeW(ep->pipe, mode, PIPE_TYPE_BYTE | PIPE_REJECT_REMOTE_CLIENTS,
                            PIPE_UNLIMITED_INSTANCES, 4096, 32768, 100, &security);
}

Channel dial(const Endpoint *ep) {
    for (int i = 0; i < 10; ++i) {
        Channel pipe = CreateFileW(ep->pipe, FILE_READ_DATA | FILE_WRITE_DATA | READ_CONTROL | SYNCHRONIZE,
                                   0, NULL, OPEN_EXISTING, FILE_FLAG_OVERLAPPED |
                                   SECURITY_SQOS_PRESENT | SECURITY_IDENTIFICATION, NULL);
        if (pipe == NO_CHANNEL) {
            if (GetLastError() != ERROR_PIPE_BUSY) break;
            WaitNamedPipeW(ep->pipe, 50);
            continue;
        }
        PSECURITY_DESCRIPTOR descriptor = NULL;
        PSID owner;
        DWORD error = GetSecurityInfo(pipe, SE_KERNEL_OBJECT, OWNER_SECURITY_INFORMATION,
                                      &owner, NULL, NULL, NULL, &descriptor);
        bool ok = !error && owner && EqualSid(owner, (PSID)ep->sid);
        if (descriptor) LocalFree(descriptor);
        if (ok) return pipe;
        CloseHandle(pipe);
        break;
    }
    return NO_CHANNEL;
}

void configure_socket(Channel pipe, int seconds) { timeout_ms = seconds * 1000; }

// Cancellation is asynchronous. Drain the completion before returning
// ownership of the OVERLAPPED and its buffer to the caller.
static void cancel(Channel pipe, OVERLAPPED *op) {
    DWORD unused;
    CancelIoEx(pipe, op);
    GetOverlappedResult(pipe, op, &unused, TRUE);
}

bool win_accept(Channel pipe, bool (*expired)(void)) {
    OVERLAPPED op = {.hEvent = CreateEventW(NULL, TRUE, FALSE, NULL)};
    if (!op.hEvent) return false;
    BOOL ok = ConnectNamedPipe(pipe, &op);
    DWORD error = ok ? ERROR_SUCCESS : GetLastError();
    if (error == ERROR_PIPE_CONNECTED) ok = TRUE;
    if (error == ERROR_IO_PENDING) {
        while (WaitForSingleObject(op.hEvent, 100) == WAIT_TIMEOUT && !expired()) {}
        DWORD unused;
        ok = GetOverlappedResult(pipe, &op, &unused, FALSE);
        if (!ok) cancel(pipe, &op);
    }
    CloseHandle(op.hEvent);
    return ok;
}

static bool transfer(Channel pipe, void *data, size_t size, bool writing) {
    BYTE *p = data;
    while (size) {
        OVERLAPPED op = {.hEvent = CreateEventW(NULL, TRUE, FALSE, NULL)};
        if (!op.hEvent) return false;
        DWORD n = 0;
        BOOL ok = writing ? WriteFile(pipe, p, (DWORD)size, &n, &op)
                          : ReadFile(pipe, p, (DWORD)size, &n, &op);
        if (!ok && GetLastError() == ERROR_IO_PENDING) {
            if (WaitForSingleObject(op.hEvent, timeout_ms) == WAIT_OBJECT_0)
                ok = GetOverlappedResult(pipe, &op, &n, FALSE);
            else cancel(pipe, &op);
        }
        CloseHandle(op.hEvent);
        if (!ok || !n) return false;
        p += n;
        size -= n;
    }
    return true;
}

bool send_bytes(Channel fd, const void *data, size_t n) { return transfer(fd, (void *)data, n, true); }
bool receive_bytes(Channel fd, void *data, size_t n) { return transfer(fd, data, n, false); }

// The kernel supplies the peer PID. Only the read right is duplicated,
// and the mapping remains valid across a daemon restart.
bool send_map(Channel fd, SharedMap file, const struct Welcome *msg) {
    ULONG pid;
    if (!GetNamedPipeClientProcessId(fd, &pid)) return false;
    HANDLE process = OpenProcess(PROCESS_DUP_HANDLE, FALSE, pid);
    if (!process) return false;
    HANDLE view;
    BOOL ok = DuplicateHandle(GetCurrentProcess(), file, process, &view, FILE_MAP_READ, FALSE, 0);
    CloseHandle(process);
    if (!ok) return false;
    uint64_t value = (uintptr_t)view;
    return send_bytes(fd, msg, sizeof *msg) && send_bytes(fd, &value, sizeof value);
}

SharedMap receive_map(Channel fd, struct Welcome *msg) {
    uint64_t value;
    if (!receive_bytes(fd, msg, sizeof *msg) || !receive_bytes(fd, &value, sizeof value)) return NULL;
    return (HANDLE)(uintptr_t)value;
}
