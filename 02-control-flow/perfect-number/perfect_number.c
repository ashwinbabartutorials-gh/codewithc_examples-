/**
 * C Program to Check Perfect Number
 * A perfect number equals the sum of its proper divisors
 * Example: 6 = 1 + 2 + 3
 */

#include <stdio.h>

int main() {
    int number, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (number <= 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    printf("Proper divisors of %d: ", number);
    for (int i = 1; i < number; i++) {
        if (number % i == 0) {
            printf("%d ", i);
            sum += i;
        }
    }
    printf("\nSum of divisors: %d\n", sum);

    if (sum == number) {
        printf("%d is a PERFECT NUMBER.\n", number);
    } else {
        printf("%d is NOT a perfect number.\n", number);
    }

    return 0;
}
