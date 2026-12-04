#include <stdio.h>

int main() {
    int tables[3][10];
    int nums[3] = {2, 7, 9};

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 10; j++) {
            tables[i][j] = nums[i] * (j + 1);
        }
    }

    for (int i = 0; i < 3; i++) {
        printf("Multiplication Table of %d:\n", nums[i]);
        for (int j = 0; j < 10; j++) {
            printf("%d x %d = %d\n", nums[i], j + 1, tables[i][j]);
        }
        printf("\n");
    }

    return 0;
}
