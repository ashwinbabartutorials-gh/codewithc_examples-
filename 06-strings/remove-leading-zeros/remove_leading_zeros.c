/**
 * C Program to Remove Leading Zeros from String
 */

#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];

    printf("Enter a number string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    int i = 0;
    while (str[i] == '0' && str[i + 1] != '\0') {
        i++;
    }

    printf("Original: %s\n", str);
    printf("Without leading zeros: %s\n", str + i);

    return 0;
}
