/**
 * C Program to Calculate Power of a Number Using Loop
 */

#include <stdio.h>

int main() {
    double base, result = 1.0;
    int exponent;

    printf("Enter base: ");
    scanf("%lf", &base);

    printf("Enter exponent (integer): ");
    scanf("%d", &exponent);

    int absExponent = exponent < 0 ? -exponent : exponent;

    for (int i = 1; i <= absExponent; i++) {
        result *= base;
    }

    if (exponent < 0) {
        result = 1.0 / result;
    }

    printf("%.2lf ^ %d = %.6lf\n", base, exponent, result);

    return 0;
}
