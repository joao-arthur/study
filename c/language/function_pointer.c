/** Function pointers, function pointers arrays */
#include <stdio.h>
#include <stdlib.h>

int int_sum5(int n1, int n2, int n3, int n4, int n5) {
    return n1 + n2 + n3 + n4 + n5;
}

int int_sub5(int n1, int n2, int n3, int n4, int n5) {
    return n1 - n2 - n3 - n4 - n5;
}

int int_mul5(int n1, int n2, int n3, int n4, int n5) {
    return n1 * n2 * n3 * n4 * n5;
}

void void_func1(void) {
    fputs("  Function 1 called\n", stdout);
}

void void_func2(void) {
    fputs("  Function 2 called\n", stdout);
}

void void_func3(void) {
    fputs("  Function 3 called\n", stdout);
}

void execute_void_f(void (**func)(void), int length) {
    fputs("\nFunction pointers can be passed as arguments\n", stdout);
    for (int i = 0; i < length; i++) {
        (*(func + i))();
    }
}

void execute_int_f(int (**func)(int n1, int n2, int n3, int n4, int n5), int length) {
    fputs("\nThis can be used to compose behavior\n", stdout);
    for (int i = 0; i < length; i++) {
        printf("  func[%d]: %d\n", i, (*(func + i))(9, 23, -2, -4, 8));
    }
}

int main(void) {
    fputs("Functions can be called\n", stdout);
    void_func1();
    void_func2();
    void_func3();
    void (* prt_void_f_1)(void) = void_func1;
    void (* prt_void_f_2)(void) = void_func2;
    void (* prt_void_f_3)(void) = void_func3;
    fputs("\nFunction pointers can be called too\n", stdout);
    prt_void_f_1();
    prt_void_f_2();
    prt_void_f_3();
    void (*prt_void_f_arr[3])(void) = { void_func1, void_func2, void_func3 };
    int length_void = sizeof(prt_void_f_arr) / sizeof(prt_void_f_arr[0]);
    execute_void_f(prt_void_f_arr, length_void);
    int (*prt_int_f_arr[3])(int n1, int n2, int n3, int n4, int n5) = {
        int_sum5,
        int_sub5,
        int_mul5
    };
    int length_int = sizeof(prt_int_f_arr) / sizeof(prt_int_f_arr[0]);
    execute_int_f(prt_int_f_arr, length_int);
    return EXIT_SUCCESS;
}
