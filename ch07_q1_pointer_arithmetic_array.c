#include <stdio.h>

int main() {
    int arr[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int *ptr = arr;

    printf("First element (*ptr): %d\n", *ptr);
    printf("Third element using *(ptr + 2): %d\n", *(ptr + 2));
    printf("Third element using arr[2]: %d\n", arr[2]);

    if ((ptr + 2) == &arr[2]) {
        printf("Verified: (ptr + 2) points to the third element.\n");
    }
    return 0;
}
