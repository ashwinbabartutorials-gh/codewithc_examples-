/**
 * C Program to Find LCM of Two Numbers
 * LCM(a, b) = (a * b) / GCD(a, b)
 */

#include <stdio.h>

int findGCD(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int a, b, gcd, lcm;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    gcd = findGCD(a, b);
    lcm = (a * b) / gcd;

    printf("GCD of %d and %d: %d\n", a, b, gcd);
    printf("LCM of %d and %d: %d\n", a, b, lcm);

    return 0;
}
