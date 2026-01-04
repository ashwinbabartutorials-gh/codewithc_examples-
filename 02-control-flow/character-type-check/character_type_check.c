/**
 * C Program to Check Character Type
 * 
 * Determines if a character is:
 * - Uppercase letter (A-Z)
 * - Lowercase letter (a-z)
 * - Digit (0-9)
 * - Special character
 */

#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    printf("Character '%c' is: ", ch);

    if (isupper(ch)) {
        printf("an UPPERCASE LETTER\n");
    } else if (islower(ch)) {
        printf("a LOWERCASE LETTER\n");
    } else if (isdigit(ch)) {
        printf("a DIGIT\n");
    } else if (isspace(ch)) {
        printf("a WHITESPACE CHARACTER\n");
    } else if (ispunct(ch)) {
        printf("a PUNCTUATION CHARACTER\n");
    } else {
        printf("a SPECIAL CHARACTER\n");
    }

    // Additional info
    printf("\nASCII value: %d\n", ch);

    return 0;
}
