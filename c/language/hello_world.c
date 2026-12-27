/**
 * Hello, world!
 * - Usage of `stdlib.h` EXIT_FAILURE and EXIT_SUCCESS constants
 * - Error checking for `fputs`
 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int result = fputs("Hello, World!\n", stdout);
    if (result == EOF) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
