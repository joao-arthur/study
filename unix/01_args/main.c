#include <stdlib.h>
#include <sys/types.h>
#include <string.h>
#include <unistd.h>
#include <stdio.h>

int main(int argc, char **argv) {
    fprintf(stdout, "argc %d\n", argc);
    for (int i = 0; i < argc; i++) {
        fprintf(stdout, "  argv[%d] %s\n", i, argv[i]);
    }
}
