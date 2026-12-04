#include <stdio.h>

int main() {
    int i, sum_for = 0, sum_dowhile = 0;

    for (i = 1; i <= 10; i++) {
        sum_for += i;
    }
    printf("Sum using for loop: %d\n", sum_for);

    i = 1;
    do {
        sum_dowhile += i;
        i++;
    } while (i <= 10);
    printf("Sum using do-while loop: %d\n", sum_dowhile);

    return 0;
}
