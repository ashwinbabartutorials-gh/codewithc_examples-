/**
 * C Program to Concatenate Two Strings
 */

#include <stdio.h>
#include <string.h>

int main() {
    char str1[500], str2[500], result[1000];

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    // Copy str1 to result
    int i = 0, j = 0;
    while (str1[i] != '\0') {
        result[j++] = str1[i++];
    }

    // Append str2
    i = 0;
    while (str2[i] != '\0') {
        result[j++] = str2[i++];
    }
    result[j] = '\0';

    printf("Concatenated: %s\n", result);

    return 0;
}
