#include <stdio.h>

int main() {
    int a = 42;
    int *ptr = &a;
    
    printf("Address of variable a: %p\n", (void*)&a);
    printf("Value of variable a using address: %d\n", *ptr);
    return 0;
}
