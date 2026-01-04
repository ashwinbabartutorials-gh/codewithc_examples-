/**
 * C Program to Convert Octal to Decimal
 */

#include <stdio.h>
#include <math.h>

int main() {
    int octal, decimal = 0, i = 0;

    printf("Enter an octal number: ");
    scanf("%d", &octal);

    int original = octal;

    while (octal > 0) {
        int digit = octal % 10;
        decimal += digit * (int)pow(8, i);
        octal /= 10;
        i++;
    }

    printf("Octal %d = Decimal %d\n", original, decimal);

    return 0;
}
