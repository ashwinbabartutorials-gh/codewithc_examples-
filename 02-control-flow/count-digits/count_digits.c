/**
 * C Program to Count the Number of Digits in a Number
 */

#include <stdio.h>

int main() {
    long long number, temp;
    int count = 0;

    printf("Enter a number: ");
    scanf("%lld", &number);

    temp = number;
    if (temp < 0) temp = -temp;  // Handle negative numbers

    if (temp == 0) {
        count = 1;
    } else {
        while (temp != 0) {
            temp /= 10;
            count++;
        }
    }

    printf("Number of digits in %lld: %d\n", number, count);

    return 0;
}
