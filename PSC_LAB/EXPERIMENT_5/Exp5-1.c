// MADE BY : ROHIT V KHATRI
// ROLL NO. : IT119
// DIVISION : F
// BEACH : F2
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    int n, i;
    float sum = 0, average;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    float numbers[n];

    for (i = 0; i < n; i++) {
        printf("Enter number: ");
        scanf("%f", &numbers[i]);
        sum += numbers[i];
    }

    average = sum / n;

    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}
