/**
 * C Program to Convert Character to Integer
 */

#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    printf("Character: '%c'\n", ch);
    printf("ASCII value (int): %d\n", (int)ch);

    if (ch >= '0' && ch <= '9') {
        printf("Numeric value: %d\n", ch - '0');
    }

    return 0;
}
