#include <stdio.h>

int main() {
    float income, tax = 0;

    printf("Enter your annual income (in Lakhs, e.g., 6.5 for 6.5L): ");
    scanf("%f", &income);

    if (income <= 2.5) {
        tax = 0;
    } else if (income > 2.5 && income <= 5.0) {
        tax = 0.05 * (income - 2.5);
    } else if (income > 5.0 && income <= 10.0) {
        tax = (0.05 * 2.5) + 0.20 * (income - 5.0);
    } else {
        tax = (0.05 * 2.5) + (0.20 * 5.0) + 0.30 * (income - 10.0);
    }

    printf("Total Income Tax to be paid: %.2f Lakhs\n", tax);
    return 0;
}
