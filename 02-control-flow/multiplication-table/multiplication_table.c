/**
 * C Program to Generate Multiplication Table
 * 
 * This program generates the multiplication table
 * for a given number up to a specified range.
 */

#include <stdio.h>

int main() {
    int number, range;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Enter the range (default 10): ");
    scanf("%d", &range);

    if (range <= 0) {
        range = 10;  // Default to 10 if invalid
    }

    printf("\n=== Multiplication Table for %d ===\n\n", number);

    for (int i = 1; i <= range; i++) {
        printf("%d x %d = %d\n", number, i, number * i);
    }

    return 0;
}
