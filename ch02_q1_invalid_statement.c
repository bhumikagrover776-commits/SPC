#include <stdio.h>

int main() {
    // Q1: Which of the following is invalid in C?
    // a. int a = 1; int b = a; -> Valid
    // b. int v = 3*3;          -> Valid
    // c. char dt = '21 dec 2020'; -> Invalid (char stores only a single character)

    int a = 1;
    int b = a;
    int v = 3 * 3;
    // char dt = '21 dec 2020'; // Invalid in C

    printf("Answer: Option (c) char dt = '21 dec 2020'; is invalid because char can hold only one character.\n");
    return 0;
}
