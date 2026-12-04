#include <stdio.h>

void sumAndAvg(int a, int b, int *sum, float *avg) {
    *sum = a + b;
    *avg = (float)(*sum) / 2.0;
}

int main() {
    int x = 10, y = 20, sum;
    float avg;
    sumAndAvg(x, y, &sum, &avg);
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);
    return 0;
}
