/**
 * C Program to Print All Prime Numbers from 1 to N
 * 
 * This program finds and displays all prime numbers
 * between 1 and a user-specified number N.
 */

#include <stdio.h>

// Function to check if a number is prime
int isPrime(int num) {
    if (num <= 1) {
        return 0;  // 0 and 1 are not prime
    }
    if (num <= 3) {
        return 1;  // 2 and 3 are prime
    }
    if (num % 2 == 0 || num % 3 == 0) {
        return 0;  // Divisible by 2 or 3
    }
    
    // Check for factors from 5 to sqrt(num)
    for (int i = 5; i * i <= num; i += 6) {
        if (num % i == 0 || num % (i + 2) == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n, count = 0;

    printf("Enter a positive integer N: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("There are no prime numbers less than or equal to %d\n", n);
        return 0;
    }

    printf("\nPrime numbers from 1 to %d are:\n", n);

    for (int i = 2; i <= n; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            count++;
        }
    }

    printf("\n\nTotal prime numbers found: %d\n", count);

    return 0;
}
