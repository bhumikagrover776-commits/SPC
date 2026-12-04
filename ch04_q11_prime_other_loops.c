#include <stdio.h>

int main() {
    int n, i, isPrime;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Using while loop
    isPrime = 1;
    i = 2;
    if (n <= 1) {
        isPrime = 0;
    } else {
        while (i * i <= n) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
            i++;
        }
    }
    printf("[while loop] %d is %s\n", n, isPrime ? "Prime" : "Not Prime");

    // Using do-while loop
    isPrime = 1;
    i = 2;
    if (n <= 1) {
        isPrime = 0;
    } else if (n > 2) {
        do {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
            i++;
        } while (i * i <= n);
    }
    printf("[do-while loop] %d is %s\n", n, isPrime ? "Prime" : "Not Prime");

    return 0;
}
