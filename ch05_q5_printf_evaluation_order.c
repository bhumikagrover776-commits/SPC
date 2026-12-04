#include <stdio.h>

int main() {
    int a = 4;
    // Note: Evaluation order of function arguments is unspecified in C.
    // Most compilers (like GCC) evaluate arguments from right to left,
    // producing: 6 6 4
    printf("%d %d %d \n", a, ++a, a++);
    return 0;
}
