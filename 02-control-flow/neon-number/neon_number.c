/**
 * C Program to Check Neon Number
 * A neon number is a number where the sum of digits of its square equals the number
 * Example: 9 -> 9^2 = 81 -> 8 + 1 = 9
 */

#include <stdio.h>

int sumOfDigits(int num) {
    int sum = 0;
    while (num != 0) {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}

int main() {
    int number;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    int square = number * number;
    int digitSum = sumOfDigits(square);

    printf("\n%d^2 = %d\n", number, square);
    printf("Sum of digits of %d = %d\n", square, digitSum);

    if (digitSum == number) {
        printf("%d is a NEON NUMBER.\n", number);
    } else {
        printf("%d is NOT a neon number.\n", number);
    }

    return 0;
}
