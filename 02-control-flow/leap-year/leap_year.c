/**
 * C Program to Check Leap Year
 * 
 * A leap year is:
 * - Divisible by 4 AND
 * - NOT divisible by 100, unless also divisible by 400
 */

#include <stdio.h>

int isLeapYear(int year) {
    // A year is a leap year if:
    // 1. It is divisible by 400, OR
    // 2. It is divisible by 4 but NOT by 100
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int main() {
    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

    if (year <= 0) {
        printf("Please enter a valid year (positive number).\n");
        return 1;
    }

    if (isLeapYear(year)) {
        printf("%d is a Leap Year.\n", year);
        printf("\nExplanation:\n");
        if (year % 400 == 0) {
            printf("- %d is divisible by 400.\n", year);
        } else {
            printf("- %d is divisible by 4.\n", year);
            printf("- %d is NOT divisible by 100.\n", year);
        }
    } else {
        printf("%d is NOT a Leap Year.\n", year);
        printf("\nExplanation:\n");
        if (year % 4 != 0) {
            printf("- %d is not divisible by 4.\n", year);
        } else if (year % 100 == 0 && year % 400 != 0) {
            printf("- %d is divisible by 100 but not by 400.\n", year);
        }
    }

    return 0;
}
