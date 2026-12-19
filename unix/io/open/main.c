#include <assert.h>
#include <errno.h>
#include <fcntl.h>
#include <stdint.h>

enum ResultType: uint8_t {
    OK,
    ERR
};

enum Err: uint8_t {
    NotFound,
    NoPermission
};

struct Result {
    enum ResultType type;
    union {
        enum Err err;
        int value;
    };
};

struct Result unix_open(const char *path, int flags) {
    int fd = open(path, flags);
    if (fd == -1) {
        int curr_errno = errno;
        switch (curr_errno) {
            case ENOENT:
                return (struct Result) { .type = ERR, .err = NotFound };
            case EACCES:
                return (struct Result) { .type = ERR, .err = NoPermission };
        }
    }
    return (struct Result) { .type = OK, .value = fd };
}

int main(void) {
    // Invalid path
    struct Result invalid_path = unix_open("", O_RDONLY);
    assert(invalid_path.type == ERR);
    assert(invalid_path.err == NotFound);

    // Can't write this file
    struct Result no_permission = unix_open("/etc/passwd", O_RDWR);
    assert(no_permission.type == ERR);
    assert(no_permission.err == NoPermission);

    struct Result opened = unix_open("../../assets/poema_sujo.txt", O_RDONLY);
    assert(opened.type == OK);
    assert(opened.value == 3);
}
