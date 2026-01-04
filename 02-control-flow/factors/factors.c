/**
 * C Program to Find All Factors of a Number
 */

#include <stdio.h>

int main() {
    int number, count = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (number <= 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    printf("Factors of %d: ", number);
    for (int i = 1; i <= number; i++) {
        if (number % i == 0) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nTotal factors: %d\n", count);

    return 0;
}
