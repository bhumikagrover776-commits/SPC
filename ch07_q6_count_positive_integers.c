#include <stdio.h>

int countPositive(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            count++;
        }
    }
    return count;
}

int main() {
    int arr[] = {12, -5, 0, 8, -3, 19, 4, -1};
    int n = 8;

    int positiveCount = countPositive(arr, n);
    printf("Number of positive integers in the array: %d\n", positiveCount);

    return 0;
}
