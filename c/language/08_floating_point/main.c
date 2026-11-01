#include <stdio.h>
#include <limits.h>
#include <stdint.h>
#include <float.h>
#include <stdlib.h>
 
int main(void) {
    fputs("float\n", stdout);
    printf("  %zu bytes\n", sizeof(float));
    printf("  Precision: %d digits\n", FLT_DECIMAL_DIG);
    printf("  Mantissa: %d digits\n", FLT_MANT_DIG);
    printf("  Safe digits: %d\n", FLT_DIG);
    printf("  Epsilon: %e\n", FLT_EPSILON);
    printf("  Range: [%e, %e]\n", FLT_MIN, FLT_MAX);

    fputs("\ndouble\n", stdout);
    printf("  %zu bytes\n", sizeof(double));
    printf("  Precision: %d digits\n", DBL_DECIMAL_DIG);
    printf("  Mantissa: %d digits\n", DBL_MANT_DIG);
    printf("  Safe digits: %d\n", DBL_DIG);
    printf("  Epsilon: %e\n", DBL_EPSILON);
    printf("  Range: [%e, %e]\n", DBL_MIN, DBL_MAX);

    fputs("\nlong double\n", stdout);
    printf("  %zu bytes\n", sizeof(long double));
    printf("  Precision: %d digits\n", LDBL_DECIMAL_DIG);
    printf("  Mantissa: %d digits\n", LDBL_MANT_DIG);
    printf("  Safe digits: %d\n", LDBL_DIG);
    printf("  Epsilon: %Le\n", LDBL_EPSILON);
    printf("  Range: [%Le, %Le]\n", LDBL_MIN, LDBL_MAX);

    return EXIT_SUCCESS;
}
