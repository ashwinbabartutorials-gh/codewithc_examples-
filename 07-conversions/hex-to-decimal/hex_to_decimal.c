/**
 * C Program to Convert Hexadecimal to Decimal
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main() {
    char hex[32];
    int decimal = 0;

    printf("Enter a hexadecimal number: ");
    scanf("%s", hex);

    int len = strlen(hex);

    for (int i = 0; i < len; i++) {
        int val;
        char c = toupper(hex[i]);
        
        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else if (c >= 'A' && c <= 'F') {
            val = c - 'A' + 10;
        } else {
            printf("Invalid hexadecimal digit.\n");
            return 1;
        }
        
        decimal += val * (int)pow(16, len - 1 - i);
    }

    printf("Hexadecimal %s = Decimal %d\n", hex, decimal);

    return 0;
}
