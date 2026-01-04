/**
 * C Program to Find Roots of Quadratic Equation
 * ax² + bx + c = 0
 * Discriminant = b² - 4ac
 */

#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, discriminant, root1, root2, realPart, imagPart;

    printf("Enter coefficients a, b, and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) {
        printf("This is not a quadratic equation (a cannot be 0).\n");
        return 1;
    }

    discriminant = b * b - 4 * a * c;

    printf("\nEquation: %.2lfx² + %.2lfx + %.2lf = 0\n", a, b, c);
    printf("Discriminant = %.2lf\n\n", discriminant);

    if (discriminant > 0) {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("Two distinct real roots:\n");
        printf("x1 = %.4lf\n", root1);
        printf("x2 = %.4lf\n", root2);
    } else if (discriminant == 0) {
        root1 = -b / (2 * a);
        printf("One repeated real root:\n");
        printf("x = %.4lf\n", root1);
    } else {
        realPart = -b / (2 * a);
        imagPart = sqrt(-discriminant) / (2 * a);
        printf("Two complex roots:\n");
        printf("x1 = %.4lf + %.4lfi\n", realPart, imagPart);
        printf("x2 = %.4lf - %.4lfi\n", realPart, imagPart);
    }

    return 0;
}
