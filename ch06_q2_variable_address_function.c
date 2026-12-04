#include <stdio.h>

void printAddress(int a) {
    printf("Address of variable inside function: %p\n", (void*)&a);
}

int main() {
    int i = 10;
    printf("Address of i in main: %p\n", (void*)&i);
    printAddress(i);
    printf("Addresses are NOT the same because a copy of i is passed to the function (Call by Value).\n");
    return 0;
}
