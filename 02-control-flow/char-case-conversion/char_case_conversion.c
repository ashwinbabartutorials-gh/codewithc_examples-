/**
 * C Program for Character Case Conversion
 * 
 * Converts uppercase to lowercase and vice versa.
 */

#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (!isalpha(ch)) {
        printf("'%c' is not an alphabet. No conversion needed.\n", ch);
        return 0;
    }

    if (isupper(ch)) {
        printf("Uppercase '%c' -> Lowercase '%c'\n", ch, tolower(ch));
    } else {
        printf("Lowercase '%c' -> Uppercase '%c'\n", ch, toupper(ch));
    }

    return 0;
}
