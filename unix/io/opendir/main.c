#include <assert.h>
#include <errno.h>
#include <fcntl.h>
#include <stdint.h>
#include <stdio.h>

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
        FILE* value;
    };
};

struct Result unix_fopen(const char *path, const char *flags) {
    FILE* file = fopen(path, flags);
    if (file == NULL) {
        int curr_errno = errno;
        switch (curr_errno) {
            case ENOENT:
                return (struct Result) { .type = ERR, .err = NotFound };
            case EACCES:
                return (struct Result) { .type = ERR, .err = NoPermission };
        }
    }
    return (struct Result) { .type = OK, .value = file };
}

int main(void) {
    // Invalid path
    struct Result invalid_path = unix_fopen("", "r+");
    assert(invalid_path.type == ERR);
    assert(invalid_path.err == NotFound);

    // Can't write this file
    struct Result no_permission = unix_fopen("/etc/passwd", "r+");
    assert(no_permission.type == ERR);
    assert(no_permission.err == NoPermission);

    struct Result opened = unix_fopen("../../assets/poema_sujo.txt", "r+");
    assert(opened.type == OK);
    assert(opened.value != NULL);
}
