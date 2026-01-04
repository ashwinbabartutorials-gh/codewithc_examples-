/**
 * C Program to Find Sum of Fibonacci Numbers at Even Indexes
 */

#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of Fibonacci terms: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    long long fib[100];
    fib[0] = 0;
    fib[1] = 1;

    for (int i = 2; i < n; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    printf("\nFibonacci series (first %d terms):\n", n);
    for (int i = 0; i < n; i++) {
        printf("F[%d] = %lld\n", i, fib[i]);
    }

    long long sum = 0;
    printf("\nElements at even indexes (0, 2, 4, ...):\n");
    for (int i = 0; i < n; i += 2) {
        printf("F[%d] = %lld\n", i, fib[i]);
        sum += fib[i];
    }

    printf("\nSum of Fibonacci numbers at even indexes: %lld\n", sum);

    return 0;
}
