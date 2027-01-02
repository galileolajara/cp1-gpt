// Keep the protocol's paths UTF-8, with forward slashes for prefix clears.
// Use wide, binary, delete-sharing file access so an editor can replace a
// source while it is being parsed.
#include "ipc.h"
#include <fcntl.h>
#include <io.h>
#include <string.h>

bool win_commit(void *base, size_t bytes) {
    return VirtualAlloc(base, bytes, MEM_COMMIT, PAGE_READWRITE) != NULL;
}

bool win_wide(const char *source, wchar_t out[PATH_BYTES]) {
    return MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, source, -1, out, PATH_BYTES) > 0;
}

bool win_path(const char *source, char out[PATH_BYTES]) {
    wchar_t input[PATH_BYTES], full[PATH_BYTES];
    if (!win_wide(source, input)) return false;
    DWORD n = GetFullPathNameW(input, PATH_BYTES, full, NULL);
    // Only accept local, drive-qualified paths. Never take a device or
    // network path from a daemon request.
    if (n < 3 || n >= PATH_BYTES || full[1] != ':' || full[2] != '\\') return false;
    for (DWORD i = 0; i < n; ++i) if (full[i] == '\\') full[i] = '/';
    return WideCharToMultiByte(CP_UTF8, WC_ERR_INVALID_CHARS, full, -1, out, PATH_BYTES, NULL, NULL) > 0;
}

static HANDLE open_file(const char *path, DWORD access) {
    wchar_t wide[PATH_BYTES];
    if (!win_wide(path, wide)) return INVALID_HANDLE_VALUE;
    return CreateFileW(wide, access, FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                       NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
}

int win_open_source(const char *path) {
    HANDLE file = open_file(path, GENERIC_READ);
    if (file == INVALID_HANDLE_VALUE) return -1;
    int fd = _open_osfhandle((intptr_t)file, _O_RDONLY | _O_BINARY | _O_NOINHERIT);
    if (fd < 0) CloseHandle(file);
    return fd;
}

bool gp_header_stamp(int fd, const char *path, uint64_t *stamp) {
    HANDLE file = fd < 0 ? open_file(path, FILE_READ_ATTRIBUTES) : (HANDLE)_get_osfhandle(fd);
    if (file == INVALID_HANDLE_VALUE) return false;
    BY_HANDLE_FILE_INFORMATION id;
    FILE_BASIC_INFO times;
    BOOL ok = GetFileType(file) == FILE_TYPE_DISK && GetFileInformationByHandle(file, &id) &&
              GetFileInformationByHandleEx(file, FileBasicInfo, &times, sizeof times);
    if (fd < 0) CloseHandle(file);
    if (!ok || (id.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) ||
        id.nFileSizeHigh || id.nFileSizeLow > 16 * 1024 * 1024) return false;
    stamp[0] = id.dwVolumeSerialNumber;
    stamp[1] = ((uint64_t)id.nFileIndexHigh << 32) | id.nFileIndexLow;
    stamp[2] = id.nFileSizeLow;
    stamp[3] = times.LastWriteTime.QuadPart;
    stamp[4] = times.ChangeTime.QuadPart;
    stamp[5] = times.CreationTime.QuadPart;
    stamp[6] = times.FileAttributes;
    return true;
}

// Share a single outstanding directory request among siblings. The
// completion port drains cancellations before a slot can be reused.
// Unwatchable files and overflow are covered by periodic stamp checks.
enum { DIRECTORIES = 256 };
typedef struct {
    OVERLAPPED op;
    HANDLE directory;
    unsigned refs;
    char path[PATH_BYTES];
    DWORD changes[1024];
} Watch;
static Watch watches[DIRECTORIES];
static SRWLOCK watch_lock = SRWLOCK_INIT;
static HANDLE port;

static bool arm(Watch *w) {
    memset(&w->op, 0, sizeof w->op);
    return ReadDirectoryChangesW(w->directory, w->changes, sizeof w->changes, FALSE,
                                  FILE_NOTIFY_CHANGE_FILE_NAME | FILE_NOTIFY_CHANGE_SIZE |
                                  FILE_NOTIFY_CHANGE_LAST_WRITE | FILE_NOTIFY_CHANGE_ATTRIBUTES,
                                  NULL, &w->op, NULL);
}

int win_watch(const char *path) {
    const char *slash = strrchr(path, '/');
    if (!slash) return -1;
    size_t length = slash - path;
    if (length == 2) length++; // The drive root needs its trailing slash.
    char parent[PATH_BYTES];
    memcpy(parent, path, length);
    parent[length] = 0;
    int result = -1, free_slot = -1;
    AcquireSRWLockExclusive(&watch_lock);
    if (!port) port = CreateIoCompletionPort(INVALID_HANDLE_VALUE, NULL, 0, 1);
    if (!port) goto done;
    for (int i = 0; i < DIRECTORIES; i++) {
        Watch *w = &watches[i];
        if (w->refs && !strcmp(parent, w->path)) {
            w->refs++;
            result = i;
            goto done;
        }
        if (!w->refs && !w->directory) free_slot = i;
    }
    wchar_t wide[PATH_BYTES];
    if (free_slot < 0 || !win_wide(parent, wide)) goto done;
    HANDLE dir = CreateFileW(wide, FILE_LIST_DIRECTORY,
        FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, NULL, OPEN_EXISTING,
        FILE_FLAG_BACKUP_SEMANTICS | FILE_FLAG_OVERLAPPED, NULL);
    if (dir == INVALID_HANDLE_VALUE) goto done;
    Watch *w = &watches[free_slot];
    w->directory = dir;
    if (!CreateIoCompletionPort(dir, port, free_slot, 0) || !arm(w)) {
        CloseHandle(dir);
        w->directory = NULL;
        goto done;
    }
    strcpy(w->path, parent);
    w->refs = 1;
    result = free_slot;
done:
    ReleaseSRWLockExclusive(&watch_lock);
    return result;
}

void win_unwatch(int index) {
    if (index < 0) return;
    AcquireSRWLockExclusive(&watch_lock);
    Watch *w = &watches[index];
    if (!--w->refs && w->directory) CancelIoEx(w->directory, &w->op);
    ReleaseSRWLockExclusive(&watch_lock);
}

void win_wait_changes(void) {
    AcquireSRWLockShared(&watch_lock);
    HANDLE current = port;
    ReleaseSRWLockShared(&watch_lock);
    if (!current) { Sleep(100); return; }
    DWORD timeout = 2000;
    for (unsigned i = 0; i < DIRECTORIES; i++) {
        ULONG_PTR index;
        OVERLAPPED *op = NULL;
        DWORD bytes;
        BOOL ok = GetQueuedCompletionStatus(current, &bytes, &index, &op, timeout);
        if (!op) break;
        AcquireSRWLockExclusive(&watch_lock);
        Watch *w = &watches[index];
        if (!w->refs || !ok || !arm(w)) {
            CloseHandle(w->directory);
            w->directory = NULL;
        }
        ReleaseSRWLockExclusive(&watch_lock);
        timeout = 0;
    }
}
