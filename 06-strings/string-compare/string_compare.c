/**
 * C Program to Compare Two Strings
 */

#include <stdio.h>
#include <string.h>

int main() {
    char str1[500], str2[500];

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    int result = strcmp(str1, str2);

    if (result == 0) {
        printf("Strings are EQUAL.\n");
    } else if (result < 0) {
        printf("\"%s\" comes BEFORE \"%s\" alphabetically.\n", str1, str2);
    } else {
        printf("\"%s\" comes AFTER \"%s\" alphabetically.\n", str1, str2);
    }

    return 0;
}
