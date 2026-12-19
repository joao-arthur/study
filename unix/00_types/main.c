#include <stdlib.h>
#include <stdio.h>
#include <sys/types.h>

int main(void) {
    fprintf(stdout, "user id       = %zu bytes\n", sizeof(uid_t));
    fprintf(stdout, "user group id = %zu bytes\n", sizeof(gid_t));
    fputs("=====\n", stdout);
    fprintf(stdout, "process id = %zu bytes\n", sizeof(pid_t));
    fputs("=====\n", stdout);
    fprintf(stdout, "file permission  = %zu bytes\n", sizeof(mode_t));
    fprintf(stdout, "device           = %zu bytes\n", sizeof(dev_t));
    fprintf(stdout, "inode            = %zu bytes\n", sizeof(ino_t));
    fprintf(stdout, "block count      = %zu bytes\n", sizeof(blkcnt_t));
    fprintf(stdout, "hard links count = %zu bytes\n", sizeof(nlink_t));
    fputs("=====\n", stdout);
    fprintf(stdout, "ssize_t = %zu bytes\n", sizeof(ssize_t));
    return EXIT_SUCCESS;
}
