#include <stdio.h>

void tenTimes(int *ptr) {
    *ptr = (*ptr) * 10;
}

int main() {
    int num = 5;
    printf("Original value: %d\n", num);
    tenTimes(&num);
    printf("Value after changing to ten times: %d\n", num);
    return 0;
}
