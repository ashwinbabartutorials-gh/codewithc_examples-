/**
 * C Program to Convert Integer to Character
 */

#include <stdio.h>

int main() {
    int num;

    printf("Enter an ASCII value (0-127): ");
    scanf("%d", &num);

    if (num < 0 || num > 127) {
        printf("Invalid ASCII value.\n");
        return 1;
    }

    printf("ASCII value: %d\n", num);
    printf("Character: '%c'\n", (char)num);

    return 0;
}
