/**
 * C Program to Reverse a Number
 */

#include <stdio.h>

int main() {
    long long number, reversed = 0, remainder;

    printf("Enter a number: ");
    scanf("%lld", &number);

    long long original = number;
    if (number < 0) number = -number;

    while (number != 0) {
        remainder = number % 10;
        reversed = reversed * 10 + remainder;
        number /= 10;
    }

    if (original < 0) reversed = -reversed;

    printf("Original number: %lld\n", original);
    printf("Reversed number: %lld\n", reversed);

    return 0;
}
