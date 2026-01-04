/**
 * C Program to Check if a Number is Positive, Negative, or Zero
 * 
 * This program demonstrates the use of if-else statements
 * to classify a number.
 */

#include <stdio.h>

int main() {
    float number;

    printf("Enter a number: ");
    scanf("%f", &number);

    if (number > 0) {
        printf("%.2f is a POSITIVE number.\n", number);
    } else if (number < 0) {
        printf("%.2f is a NEGATIVE number.\n", number);
    } else {
        printf("The number is ZERO.\n");
    }

    return 0;
}
