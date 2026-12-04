#include <stdio.h>

int main() {
    int S[3] = {10, 20, 30};
    printf("Question: If S[3] is a 1-D array of integers then *(S+3) refers to the third element.\n");
    printf("Answer: ii. False\n");
    printf("Reason: Array indexing starts at 0, so the third element is *(S+2) = %d, while *(S+3) accesses out of bounds.\n", *(S + 2));
    return 0;
}
