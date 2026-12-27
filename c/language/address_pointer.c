/**
 * - Address pointer
 * - Relative address distance
 * - Pointer arithmetic
 * - Index access vs. pointer arithmetic
 */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

struct IntDesc {
    uintptr_t addr;
    char name[4];
};

int main(void) {
    int8_t i8 = 1;
    int16_t i16 = 1;
    int32_t i32 = 1;
    int64_t i64 = 1;
    uintptr_t addr_i8 = (uintptr_t)&i8;
    uintptr_t addr_i16 = (uintptr_t)&i16;
    uintptr_t addr_i32 = (uintptr_t)&i32;
    uintptr_t addr_i64 = (uintptr_t)&i64;
    struct IntDesc descriptors[5] = {
        { .addr = addr_i8, .name = { 'i', '8', ' ', '\0' } },
        { .addr = addr_i8, .name = { 'i', '8', ' ', '\0' } },
        { .addr = addr_i16, .name = { 'i', '1', '6', '\0' } },
        { .addr = addr_i32, .name = { 'i', '3', '2', '\0' } },
        { .addr = addr_i64, .name = { 'i', '6', '4', '\0' } },
    };
    fputs("The relative position of memory addresses can be calculated\n\n", stdout);
    for (int i = 1; i < 5; i++) {
        struct IntDesc *curr = descriptors + i;
        struct IntDesc prev = descriptors[i - 1];
        // unsigned long diff_as_unsigned_long = curr.addr - prev.addr;
        uintptr_t diff_as_uintptr = curr->addr - prev.addr;
        int result = fprintf(stdout, "%s  = 0x%lx\n", curr->name, diff_as_uintptr);
        if (result == EOF) {
            return EXIT_FAILURE;
        }
    }
    fputs("\nArrays are contiguous in memory\n\n", stdout);
    char chars[11];
    for (int i = 0; i < 5; i++) {
        *(chars + i) = '0' + i;
    }
    for (int i = 5; i < 10; i++) {
        chars[i] = 48 + i;
    }
    chars[10] = '\0';
    for (int i = 0; i < 10; i++) {
        int result = fprintf(stdout, "c[%d] = %p\n", i, chars + i - addr_i8);
        if (result == EOF) {
            return EXIT_FAILURE;
        }
    }
    return EXIT_SUCCESS;
}
