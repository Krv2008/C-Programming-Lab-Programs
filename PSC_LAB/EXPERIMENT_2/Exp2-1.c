// MADE BY : ROHIT V KHATRI
// ROLL NO. : IT119
// DIVISION : F
// BEACH : F2
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    float fahrenheit, celsius;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - 32) / 1.8;

    printf("Temperature in Celsius = %.2f\n", celsius);

    return 0;
}
