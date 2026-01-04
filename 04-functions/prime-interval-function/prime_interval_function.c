/**
 * C Program to Display Prime Numbers in Interval Using Functions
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

void displayPrimes(int start, int end) {
    printf("Prime numbers between %d and %d:\n", start, end);
    int count = 0;
    for (int i = start; i <= end; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nTotal: %d primes\n", count);
}

int main() {
    int low, high;

    printf("Enter lower bound: ");
    scanf("%d", &low);

    printf("Enter upper bound: ");
    scanf("%d", &high);

    displayPrimes(low, high);

    return 0;
}
