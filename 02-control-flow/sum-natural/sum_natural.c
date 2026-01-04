/**
 * C Program to Calculate Sum of Natural Numbers
 * 
 * Sum = 1 + 2 + 3 + ... + n
 * Formula: n * (n + 1) / 2
 */

#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    // Method 1: Using loop
    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    printf("\nSum of first %d natural numbers (using loop): %d\n", n, sum);

    // Method 2: Using formula
    int formulaSum = n * (n + 1) / 2;
    printf("Sum of first %d natural numbers (using formula): %d\n", n, formulaSum);

    return 0;
}
