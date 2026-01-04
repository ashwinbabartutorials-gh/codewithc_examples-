/**
 * C Program to Add Two Complex Numbers
 * 
 * This program demonstrates how to add two complex numbers
 * using structures in C.
 */

#include <stdio.h>

// Structure to represent a complex number
struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex num1, num2, sum;

    // Input first complex number
    printf("Enter the real and imaginary parts of the first complex number:\n");
    printf("Real: ");
    scanf("%f", &num1.real);
    printf("Imaginary: ");
    scanf("%f", &num1.imag);

    // Input second complex number
    printf("\nEnter the real and imaginary parts of the second complex number:\n");
    printf("Real: ");
    scanf("%f", &num2.real);
    printf("Imaginary: ");
    scanf("%f", &num2.imag);

    // Add the complex numbers
    sum.real = num1.real + num2.real;
    sum.imag = num1.imag + num2.imag;

    // Display the result
    printf("\nFirst Complex Number: %.2f + %.2fi\n", num1.real, num1.imag);
    printf("Second Complex Number: %.2f + %.2fi\n", num2.real, num2.imag);
    printf("Sum: %.2f + %.2fi\n", sum.real, sum.imag);

    return 0;
}
