/**
 * C Program to Check if Number Can Be Expressed as Sum of Two Primes
 * (Goldbach's Conjecture: Every even number > 2 is sum of two primes)
 */

#include <stdio.h>

int isPrime(int num) {
    if (num <= 1) return 0;
    if (num <= 3) return 1;
    if (num % 2 == 0 || num % 3 == 0) return 0;
    
    for (int i = 5; i * i <= num; i += 6) {
        if (num % i == 0 || num % (i + 2) == 0) return 0;
    }
    return 1;
}

int main() {
    int number, found = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    printf("\n%d can be expressed as sum of two primes:\n", number);

    for (int i = 2; i <= number / 2; i++) {
        if (isPrime(i) && isPrime(number - i)) {
            printf("%d = %d + %d\n", number, i, number - i);
            found = 1;
        }
    }

    if (!found) {
        printf("%d cannot be expressed as sum of two primes.\n", number);
    }

    return 0;
}
