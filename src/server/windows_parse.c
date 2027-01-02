// A native request command lets Windows build tools consume both CP1
// images without installing the POSIX compiler host. The transport and
// cache checks are the same ones used by cp1-compile.
#include "ipc.h"
#include "client.h"
#include "worker.h"
#include "server-build.h"
#include <stdio.h>
#include <string.h>

extern bool gp_header_stamp(int, const char *, uint64_t *);

static bool save(const char *path, const void *data, size_t size) {
    wchar_t name[PATH_BYTES], temporary[PATH_BYTES + 32];
    if (!win_wide(path, name)) return false;
    swprintf(temporary, PATH_BYTES + 32, L"%ls.%lu.tmp", name, GetCurrentProcessId());
    HANDLE file = CreateFileW(temporary, GENERIC_WRITE, 0, NULL, CREATE_NEW, FILE_ATTRIBUTE_NORMAL, NULL);
    if (file == INVALID_HANDLE_VALUE) return false;
    DWORD written;
    bool ok = WriteFile(file, data, (DWORD)size, &written, NULL) && written == size;
    CloseHandle(file);
    if (ok && MoveFileExW(temporary, name, MOVEFILE_REPLACE_EXISTING)) return true;
    DeleteFileW(temporary);
    return false;
}

static void request_pair(char *source, bool first) {
    gp_server_prefetch(source, true, first);
    gp_server_prefetch(source, false, false);
}

static bool read_pair(char *source, BYTE *data, size_t *body, size_t *header) {
    char input[PATH_BYTES];
    uint64_t stamp[7];
    uint32_t crc;
    return win_path(source, input) && gp_header_stamp(-1, input, stamp) &&
           gp_server_image(source, true, stamp, data, WORKSPACE, body, &crc) &&
           gp_server_image(source, false, stamp, data + *body, WORKSPACE - *body, header, &crc);
}

int win_parse(int argc, char **argv) {
    if (!argc || argc % 2 || argc > BATCH) return 2;
    for (int i = 0; i < argc; i += 2) {
        const char *output = argv[i+1];
        size_t n = strlen(output);
        if (n <= 6 || n >= PATH_BYTES || (strcmp(output+n-6, ".cp1-b") &&
            strcmp(output+n-6, ".cp1-h"))) {
            fprintf(stderr, "Expected an output ending in .cp1-b or .cp1-h\n");
            return 2;
        }
    }
    // Reserve both copies so that a failure to obtain the second image
    // cannot replace an existing output with a partially parsed result.
    BYTE *data = VirtualAlloc(NULL, WORKSPACE, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
    if (!data) return 1;
    parser_init();
    gp_server_cli();
    gp_server_begin(GP_BUILD_CRC32C, NULL, 0);
    for (int i = 0; i < argc; i += 2) request_pair(argv[i], i == 0);
    bool single = argc == 2;
    int result = 0;
    for (int i = 0; i < argc; i += 2) {
        char name[PATH_BYTES];
        size_t body, header;
        if (single && i) request_pair(argv[i], true);
        bool ready = read_pair(argv[i], data, &body, &header);
        if (!ready && !single) {
            // A batch can exceed a small cache while every earlier result
            // is pinned. Release that batch and retry the remaining files
            // one at a time, keeping each body and header together.
            single = true;
            request_pair(argv[i], true);
            ready = read_pair(argv[i], data, &body, &header);
        }
        if (!ready) {
            fprintf(stderr, "Server could not parse %s\n", argv[i]);
            result = 1;
            break;
        }
        strcpy(name, argv[i+1]);
        size_t end = strlen(name) - 1;
        name[end] = 'b';
        bool ok = save(name, data, body);
        name[end] = 'h';
        if (!ok || !save(name, data + body, header)) {
            fprintf(stderr, "Cannot publish images for %s\n", argv[i]);
            result = 1;
            break;
        }
    }
    gp_server_end();
    VirtualFree(data, 0, MEM_RELEASE);
    return result;
}
