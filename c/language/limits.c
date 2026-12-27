/**
 * Limits
 * - Boolean size
 * - Bits in a byte
 * - Maximum bytes in multibyte character
 * - `char`, `signed char`, `short`, `int`, `long`, `long long` signed ranges
 * - `unsigned char`, `unsigned short`, `unsigned int`, `unsigned long`, `unsigned long long` unsigned ranges
 * - `ptrdiff_t`, `sig_atomic_t`, `wchar_t`, `size_t`, `wint_t` ranges
 */
#include <stdio.h>
#include <limits.h>
#include <stdint.h>
#include <stdlib.h>
 
int main(void) {
    fputs("\nGeneral\n\n", stdout);
    printf("Boolean size: %u byte(s)\n", BOOL_WIDTH);
    printf("%u bits in a byte\n", CHAR_BIT);
    printf("%u bytes in a multibyte character at max\n", MB_LEN_MAX);
    fputs("\nSigned ranges\n\n", stdout);
    printf("char: [%d, %d]\n", CHAR_MIN, CHAR_MAX);
    printf("signed char: [%d, %d]\n", SCHAR_MIN, SCHAR_MAX);
    printf("short: [%d, %d]\n", SHRT_MIN, SHRT_MAX);
    printf("int: [%d, %d]\n", INT_MIN, INT_MAX);
    printf("long: [%ld, %ld]\n", LONG_MIN, LONG_MAX);
    printf("long long: [%lld, %lld]\n", LLONG_MIN, LLONG_MAX);
    fputs("\nUnsigned ranges\n\n", stdout);
    printf("unsigned char: [0, %u]\n", UCHAR_MAX);
    printf("unsigned short: [0, %u]\n", USHRT_MAX);
    printf("unsigned int: [0, %u]\n", UINT_MAX);
    printf("unsigned long: [0, %lu]\n", ULONG_MAX);
    printf("unsigned long long: [0, %llu]\n", ULLONG_MAX);
    fputs("\nOther ranges\n\n", stdout);
    printf("ptrdiff_t: [%td, %td]\n", PTRDIFF_MIN, PTRDIFF_MAX);
    printf("sig_atomic_t: [%d, %d]\n", SIG_ATOMIC_MIN, SIG_ATOMIC_MAX);
    printf("wchar_t: [%d, %d]\n", WCHAR_MIN, WCHAR_MAX);
    printf("size_t: [0, %zu]\n", SIZE_MAX);
    printf("wint_t: [%u, %u]\n", WINT_MIN, WINT_MAX);
    return EXIT_SUCCESS;
}
