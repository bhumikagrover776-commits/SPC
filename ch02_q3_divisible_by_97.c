#include <stdio.h>

int main() {
    // Q3: Write a program to check whether a number is divisible by 97 or not.
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num % 97 == 0) {
        printf("%d is divisible by 97.\n", num);
    } else {
        printf("%d is not divisible by 97. Remainder is %d.\n", num, num % 97);
    }

    return 0;
}
