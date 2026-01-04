/**
 * C Program to Find GCD of Two Numbers
 * Using Euclidean Algorithm
 */

#include <stdio.h>

int main() {
    int a, b, temp;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    int num1 = a, num2 = b;

    // Euclidean algorithm
    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }

    printf("GCD of %d and %d is: %d\n", num1, num2, a);

    return 0;
}
