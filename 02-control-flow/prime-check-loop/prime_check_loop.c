/**
 * C Program to Check Prime Number Using Loops
 */

#include <stdio.h>

int main() {
    int number, isPrime = 1;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (number <= 1) {
        isPrime = 0;
    } else if (number <= 3) {
        isPrime = 1;
    } else if (number % 2 == 0 || number % 3 == 0) {
        isPrime = 0;
    } else {
        for (int i = 5; i * i <= number; i += 6) {
            if (number % i == 0 || number % (i + 2) == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime) {
        printf("%d is a PRIME number.\n", number);
    } else {
        printf("%d is NOT a prime number.\n", number);
    }

    return 0;
}
