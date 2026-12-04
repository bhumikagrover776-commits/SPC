#include <stdio.h>

void tenTimesByValue(int x) {
    x = x * 10;
}

int main() {
    int num = 5;
    printf("Before function call: %d\n", num);
    tenTimesByValue(num);
    printf("After call by value: %d (value did not change)\n", num);
    return 0;
}
