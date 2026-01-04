/**
 * C Program to Convert Binary to Decimal
 */

#include <stdio.h>
#include <math.h>

int main() {
    long long binary;
    int decimal = 0, i = 0;

    printf("Enter a binary number: ");
    scanf("%lld", &binary);

    long long original = binary;

    while (binary > 0) {
        int digit = binary % 10;
        decimal += digit * (int)pow(2, i);
        binary /= 10;
        i++;
    }

    printf("Binary %lld = Decimal %d\n", original, decimal);

    return 0;
}
