/**
 * C Program to Find Square Root Without Math Library
 * Using Newton-Raphson Method
 */

#include <stdio.h>

double squareRoot(double num) {
    if (num < 0) return -1;
    if (num == 0) return 0;

    double guess = num / 2;
    double epsilon = 0.00001;

    while (1) {
        double newGuess = 0.5 * (guess + num / guess);
        if (guess - newGuess < epsilon && newGuess - guess < epsilon) {
            break;
        }
        guess = newGuess;
    }

    return guess;
}

int main() {
    double number;

    printf("Enter a number: ");
    scanf("%lf", &number);

    if (number < 0) {
        printf("Cannot calculate square root of negative number.\n");
        return 1;
    }

    double result = squareRoot(number);
    printf("Square root of %.2lf = %.6lf\n", number, result);

    return 0;
}
