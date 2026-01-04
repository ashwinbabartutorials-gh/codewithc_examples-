/**
 * C Program to Find GCD Using Recursion (Euclidean Algorithm)
 */

#include <stdio.h>

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    int num1, num2;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    int result = gcd(num1, num2);
    printf("GCD of %d and %d = %d\n", num1, num2, result);

    return 0;
}
