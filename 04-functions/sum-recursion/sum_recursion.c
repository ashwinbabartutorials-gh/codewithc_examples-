/**
 * C Program to Calculate Sum of Natural Numbers Using Recursion
 */

#include <stdio.h>

int sumRecursive(int n) {
    if (n == 0) return 0;
    return n + sumRecursive(n - 1);
}

int main() {
    int number;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    int result = sumRecursive(number);
    printf("Sum of first %d natural numbers = %d\n", number, result);

    return 0;
}
