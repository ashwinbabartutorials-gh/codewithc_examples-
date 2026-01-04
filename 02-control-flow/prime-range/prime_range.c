/**
 * C Program to Display Prime Numbers in a Range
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
    int low, high, count = 0;

    printf("Enter lower bound: ");
    scanf("%d", &low);

    printf("Enter upper bound: ");
    scanf("%d", &high);

    printf("\nPrime numbers between %d and %d:\n", low, high);
    for (int i = low; i <= high; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\n\nTotal: %d prime numbers\n", count);

    return 0;
}
