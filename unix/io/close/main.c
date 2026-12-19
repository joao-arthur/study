#include <assert.h>
#include <errno.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdint.h>

enum OptionType: uint8_t {
    SOME,
    NONE
};

enum Err: uint8_t {
    BadFileDescriptor,
    Interrupted
};

struct Option {
    enum OptionType type;
    enum Err err;
};

struct Option unix_close(int fd) {
    int result = close(fd);
    if (result == -1) {
        int curr_errno = errno;
        switch (curr_errno) {
            case EBADF:
                return (struct Option) { .type = SOME, .err = BadFileDescriptor };
            case EINTR:
                return (struct Option) { .type = SOME, .err = Interrupted };
        }
    }
    return (struct Option) { .type = NONE };
}

int main(void) {
    int fd = open("../../assets/poema_sujo.txt", O_RDONLY);
    struct Option close_fd = unix_close(fd);
    assert(close_fd.type == NONE);

    // Invalid
    struct Option err_minus_1 = unix_close(-1);
    assert(err_minus_1.type == SOME);
    assert(err_minus_1.err == BadFileDescriptor);

    // Not opened
    struct Option err_5 = unix_close(5);
    assert(err_5.type == SOME);
    assert(err_5.err == BadFileDescriptor);
}
