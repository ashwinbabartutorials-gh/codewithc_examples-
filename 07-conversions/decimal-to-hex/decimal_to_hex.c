/**
 * C Program to Convert Decimal to Hexadecimal
 */

#include <stdio.h>

int main() {
    int decimal;
    char hex[32];
    int i = 0;

    printf("Enter a decimal number: ");
    scanf("%d", &decimal);

    int original = decimal;

    if (decimal == 0) {
        printf("Hexadecimal: 0\n");
        return 0;
    }

    while (decimal > 0) {
        int rem = decimal % 16;
        if (rem < 10) {
            hex[i++] = rem + '0';
        } else {
            hex[i++] = rem - 10 + 'A';
        }
        decimal /= 16;
    }

    printf("Decimal %d = Hexadecimal ", original);
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", hex[j]);
    }
    printf("\n");

    return 0;
}
