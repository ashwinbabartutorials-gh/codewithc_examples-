/**
 * C Program to Find the Largest Among Three Numbers
 */

#include <stdio.h>

int main() {
    float a, b, c;

    printf("Enter three numbers:\n");
    printf("First number: ");
    scanf("%f", &a);
    printf("Second number: ");
    scanf("%f", &b);
    printf("Third number: ");
    scanf("%f", &c);

    printf("\nNumbers entered: %.2f, %.2f, %.2f\n", a, b, c);

    if (a >= b && a >= c) {
        printf("Largest number: %.2f\n", a);
    } else if (b >= a && b >= c) {
        printf("Largest number: %.2f\n", b);
    } else {
        printf("Largest number: %.2f\n", c);
    }

    return 0;
}
