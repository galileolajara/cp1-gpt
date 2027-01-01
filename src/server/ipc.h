#ifndef CP1_IPC_H
#define CP1_IPC_H
#include "protocol.h"
#include <sys/un.h>

typedef struct {
    struct sockaddr_un address;
    char lock[sizeof(((struct sockaddr_un *)0)->sun_path)];
    char memory[sizeof(((struct sockaddr_un *)0)->sun_path)];
} Endpoint;

bool endpoint(Endpoint *ep, uint32_t build);
int dial(const Endpoint *ep);
void configure_socket(int fd, int seconds);
bool send_bytes(int fd, const void *data, size_t size);
bool receive_bytes(int fd, void *data, size_t size);
bool send_map(int fd, int file, const struct Welcome *message);
int receive_map(int fd, struct Welcome *message);
bool same_user(int fd);
#endif
