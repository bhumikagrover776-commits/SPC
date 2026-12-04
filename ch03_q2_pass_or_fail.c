#include <stdio.h>

int main() {
    float sub1, sub2, sub3, total_percentage;

    printf("Enter marks for Subject 1: ");
    scanf("%f", &sub1);
    printf("Enter marks for Subject 2: ");
    scanf("%f", &sub2);
    printf("Enter marks for Subject 3: ");
    scanf("%f", &sub3);

    total_percentage = (sub1 + sub2 + sub3) / 3.0;

    if (total_percentage >= 40 && sub1 >= 33 && sub2 >= 33 && sub3 >= 33) {
        printf("Result: Passed (Total Percentage: %.2f%%)\n", total_percentage);
    } else {
        printf("Result: Failed (Total Percentage: %.2f%%)\n", total_percentage);
    }

    return 0;
}
