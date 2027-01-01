#ifndef CP1_SERVER_PROTOCOL_H
#define CP1_SERVER_PROTOCOL_H
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

// Local, fixed-width messages. prepare.py includes this layout in the
// existing GP_BUILD_CRC32C. There is no second version number.
enum { BATCH = 64, PATH_BYTES = 4096, MAX_WORKERS = 64, MAX_MB = 1024 };
enum Command { CONNECT = 1, STATUS, CLEAR, STOP };
struct Hello { uint32_t command, build, length; };
struct Welcome { uint32_t build, capacity; };
struct Frame { uint32_t count, bytes; };
struct Query {
    uint64_t stamp[7];
    uint32_t header, length;
    // Followed by length bytes of absolute path, without a NUL.
};
struct Answer { uint32_t offset, size, crc; };

#endif
