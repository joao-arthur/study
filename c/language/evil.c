/**
 * Evil C
 * - Modify const value
 * - -UINT_MAX
 * - -ULONG_MAX
 * - -ULLONG_MAX
 * - -INT_MIN
 * - -LONG_MIN
 * - -LLONG_MIN
 */
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int main(void) {
    fputs("'const' is modifiable by pointer access\n", stdout);
    const int i = 1;
    printf("  - Before = %i\n", i);
    int *pi = (int *)&i;
    *pi = 9;
    printf("  - After  = %i\n\n", i);
    unsigned char max_uc = UCHAR_MAX;
    unsigned short max_us = USHRT_MAX;
    unsigned int max_ui = UINT_MAX;
    unsigned long max_ul = ULONG_MAX;
    unsigned long long max_ull = ULLONG_MAX;
    fputs("Not Evil: Promotion ensures these numbers exist\n\n", stdout);
    printf("  UCHAR_MAX: %u,   -UCHAR_MAX: %d\n", max_uc, -max_uc);
    printf("  USHRT_MAX: %u, -USHRT_MAX: %d\n", max_us, -max_us);
    fputs("\nEvil: The negative values can't be represented\n\n", stdout);
    printf("  UINT_MAX:   %u,           -UINT_MAX: %d\n", max_ui, -max_ui);
    printf("  ULONG_MAX:  %lu, -ULONG_MAX: %ld\n", max_ul, -max_ul);
    printf("  ULLONG_MAX: %llu, -ULLONG_MAX: %lld\n\n", max_ull, -max_ull);
    char min_c = CHAR_MIN;
    short min_s = SHRT_MIN;
    int min_i = INT_MIN;
    long min_l = LONG_MIN;
    long long min_ll = LLONG_MIN;
    fputs("Not Evil: Promotion ensures these numbers exist\n\n", stdout);
    printf("  CHAR_MIN %d,   -CHAR_MIN: %d\n", min_c, -min_c);
    printf("  SHRT_MIN %d, -SHRT_MIN: %d\n", min_s, -min_s);
    fputs("\nEvil: The positive values can't be represented\n\n", stdout);
    printf("  INT_MIN:   %d,          -INT_MIN:   %d\n", min_i, -min_i);
    printf("  LONG_MIN:  %ld, -LONG_MIN:  %ld\n", min_l, -min_l);
    printf("  LLONG_MIN: %lld, -LLONG_MIN: %lld\n", min_ll, -min_ll);

    return EXIT_SUCCESS;
}
