#include <stdio.h>

void updateValue(int *x) {
    *x = 50;
}

int main() {
    int a = 10;
    printf("Before function call: a = %d\n", a);
    updateValue(&a);
    printf("After function call (Pass by Reference): a = %d\n", a);
    return 0;
}
