#include <stdio.h>

float forceOfAttraction(float mass) {
    float g = 9.8;
    return mass * g;
}

int main() {
    float m;
    printf("Enter mass of the body (in kg): ");
    scanf("%f", &m);

    printf("Force of attraction = %.2f N\n", forceOfAttraction(m));
    return 0;
}
