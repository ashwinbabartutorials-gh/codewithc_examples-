/**
 * C Program to Calculate Sum of Digits
 */

#include <stdio.h>

int main() {
    long long number, temp;
    int sum = 0, digit;

    printf("Enter a number: ");
    scanf("%lld", &number);

    temp = number;
    if (temp < 0) temp = -temp;

    while (temp != 0) {
        digit = temp % 10;
        sum += digit;
        temp /= 10;
    }

    printf("Sum of digits of %lld: %d\n", number, sum);

    return 0;
}
