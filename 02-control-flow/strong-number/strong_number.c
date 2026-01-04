/**
 * C Program to Check Strong Number
 * A strong number equals the sum of factorials of its digits
 * Example: 145 = 1! + 4! + 5! = 1 + 24 + 120 = 145
 */

#include <stdio.h>

int factorial(int n) {
    if (n == 0 || n == 1) return 1;
    int fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int number, temp, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    temp = number;

    printf("\nCalculation: ");
    while (temp != 0) {
        int digit = temp % 10;
        int fact = factorial(digit);
        sum += fact;
        printf("%d! ", digit);
        temp /= 10;
        if (temp != 0) printf("+ ");
    }
    printf("= %d\n", sum);

    if (sum == number) {
        printf("%d is a STRONG NUMBER.\n", number);
    } else {
        printf("%d is NOT a strong number.\n", number);
    }

    return 0;
}
