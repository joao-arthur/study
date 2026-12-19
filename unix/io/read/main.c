#include <assert.h>
#include <errno.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdint.h>

enum ResultType: uint8_t {
    OK,
    ERR
};

enum Err: uint8_t {
    BadFileDescriptor,
};

struct Result {
    enum ResultType type;
    union {
        enum Err err;
        ssize_t value;
    };
};

struct Result unix_read(int fd, void *buf, size_t len) {
    ssize_t bytes_read = read(fd, buf, len);
    if (bytes_read == -1) {
        int curr_errno = errno;
        switch (curr_errno) {
            case EBADF:
                return (struct Result) { .type = ERR, .err = BadFileDescriptor };
        }
    }
    return (struct Result) { .type = OK, .value = bytes_read };
}

int main(void) {
    size_t SIZE = 10;
    char buf[SIZE];

    // Invalid -1
    struct Result fd_minus_1 = unix_read(-1, buf, SIZE);
    assert(fd_minus_1.type == ERR);
    assert(fd_minus_1.err == BadFileDescriptor);

    // Not opened 3
    struct Result not_opened = unix_read(3, buf, SIZE);
    assert(not_opened.type == ERR);
    assert(not_opened.err == BadFileDescriptor);

    // File descriptor does not allow read
    int fd = open("../assets/poema_sujo.txt", O_WRONLY);
    struct Result wronly_fd = unix_read(fd, buf, SIZE);
    assert(wronly_fd.type == ERR);
    assert(wronly_fd.err == BadFileDescriptor);
}
