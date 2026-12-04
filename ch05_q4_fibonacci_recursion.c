#include <stdio.h>

int fibonacci(int n) {
    if (n == 1 || n == 2) {
        return n - 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    printf("Enter the position (n) in Fibonacci series: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("Please enter a positive integer.\n");
    } else {
        printf("The %dth element of Fibonacci series is: %d\n", n, fibonacci(n));
    }
    return 0;
}
