#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <assert.h>
#include <sys/types.h>
#include <unistd.h>
#include <errno.h>
#include <sys/wait.h>

enum ResultType: uint8_t {
    OK,
    ERR
};

enum Err: uint8_t {
    NoResources,
    NoStorage
};

struct Result {
    enum ResultType type;
    union {
        enum Err err;
        pid_t value;
    };
};

struct Result unix_fork() {
    pid_t pid = fork();
    if (pid == -1) {
        int curr_errno = errno;
        switch (curr_errno) {
            case EAGAIN:
                return (struct Result) { .type = ERR, .err = NoResources };
            case ENOMEM:
                return (struct Result) { .type = ERR, .err = NoStorage };
        }
    }
    return (struct Result) { .type = OK, .value = pid };
}

int main(void) {
    pid_t parent_pid = getpid();
    fprintf(stdout, "Parent (PID %d)\n", parent_pid);

    struct Result fork_result_1 = unix_fork();
    assert(fork_result_1.type == OK);
    if (fork_result_1.value == 0) {
        int result_1;
        waitpid(-1, &result_1, 0);
        fprintf(stdout, "    (PID %d) start\n", getpid());
    } else {
        fprintf(stdout, "    (PID %d) waited oldest child\n", fork_result_1.value);
    }

    struct Result fork_result_2 = unix_fork();
    assert(fork_result_2.type == OK);
    if (fork_result_2.value == 0) {
        int result_2;
        waitpid(-1, &result_2, 0);
        fprintf(stdout, "    (PID %d) start\n", getpid());
    } else {
        fprintf(stdout, "    (PID %d) waited oldest child\n", fork_result_2.value);
    }

    struct Result fork_result_3 = unix_fork();
    assert(fork_result_3.type == OK);
    if (fork_result_3.value == 0) {
        int result_3;
        waitpid(-1, &result_3, 0);
        fprintf(stdout, "    (PID %d) start\n", getpid());
    } else {
        fprintf(stdout, "    (PID %d) waited oldest child\n", fork_result_3.value);
    }

    struct Result fork_result_4 = unix_fork();
    assert(fork_result_4.type == OK);
    if (fork_result_4.value == 0) {
        int result_4;
        waitpid(-1, &result_4, 0);
        fprintf(stdout, "    (PID %d) start\n", getpid());
    } else {
        fprintf(stdout, "    (PID %d) waited oldest child\n", fork_result_4.value);
    }

    fprintf(stdout, "    (PID %d) end\n", getpid());
    return EXIT_SUCCESS;
}
