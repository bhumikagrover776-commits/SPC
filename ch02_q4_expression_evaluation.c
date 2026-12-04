#include <stdio.h>

int main() {
    // Q4: Step-by-step evaluation of 3*x/y - z + k, where x=2, y=3, z=3, k=1
    // Step 1: 3 * 2 = 6       (left-to-right associativity for * and /)
    // Step 2: 6 / 3 = 2
    // Step 3: 2 - 3 = -1      (left-to-right associativity for - and +)
    // Step 4: -1 + 1 = 0

    int x = 2, y = 3, z = 3, k = 1;
    int result = 3 * x / y - z + k;

    printf("Evaluated value of 3*x/y - z + k = %d\n", result);
    return 0;
}
