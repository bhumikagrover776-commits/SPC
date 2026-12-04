#include <stdio.h>

int main() {
    int tables[3][10];
    int nums[3];

    printf("Enter 3 numbers to generate their multiplication tables: ");
    scanf("%d %d %d", &nums[0], &nums[1], &nums[2]);

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 10; j++) {
            tables[i][j] = nums[i] * (j + 1);
        }
    }

    for (int i = 0; i < 3; i++) {
        printf("\nMultiplication Table of %d:\n", nums[i]);
        for (int j = 0; j < 10; j++) {
            printf("%d x %d = %d\n", nums[i], j + 1, tables[i][j]);
        }
    }

    return 0;
}
