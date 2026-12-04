#include <stdio.h>

int main() {
    // Q2: What data type will 3.0/8 - 2 return?
    // 3.0 is double (or float), so 3.0/8 - 2 evaluates to a floating-point number (double).

    double result = 3.0 / 8 - 2;
    printf("Result: %lf\n", result);
    printf("Answer: It returns a floating-point data type (double by default in C).\n");
    return 0;
}
