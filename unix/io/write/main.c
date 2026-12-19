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

struct Result unix_write(int fd, void *buf, size_t len) {
    ssize_t bytes_written = write(fd, buf, len);
    if (bytes_written == -1) {
        int curr_errno = errno;
        switch (curr_errno) {
            case EBADF:
                return (struct Result) { .type = ERR, .err = BadFileDescriptor };
        }
    }
    return (struct Result) { .type = OK, .value = bytes_written };
}

int main(void) {
    size_t SIZE = 10;
    char buf[SIZE];

    // Invalid -1
    struct Result fd_minus_1 = unix_write(-1, buf, SIZE);
    assert(fd_minus_1.type == ERR);
    assert(fd_minus_1.err == BadFileDescriptor);

    // Not opened 3
    struct Result not_opened = unix_write(3, buf, SIZE);
    assert(not_opened.type == ERR);
    assert(not_opened.err == BadFileDescriptor);

    // File descriptor does not allow write
    int fd = open("../assets/poema_sujo.txt", O_RDONLY);
    struct Result wronly_fd = unix_write(fd, buf, SIZE);
    assert(wronly_fd.type == ERR);
    assert(wronly_fd.err == BadFileDescriptor);
}
