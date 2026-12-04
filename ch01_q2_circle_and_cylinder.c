#include <stdio.h>

int main() {
    float radius = 5.0, height = 10.0;
    float pi = 3.14159;
    float circle_area = pi * radius * radius;
    float cylinder_volume = circle_area * height;

    printf("Area of circle: %.2f\n", circle_area);
    printf("Volume of cylinder: %.2f\n", cylinder_volume);
    return 0;
}
