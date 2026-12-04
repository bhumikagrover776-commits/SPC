#include <stdio.h>

float celsiusToFahrenheit(float celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

int main() {
    float c;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);

    printf("Temperature in Fahrenheit = %.2f\n", celsiusToFahrenheit(c));
    return 0;
}
