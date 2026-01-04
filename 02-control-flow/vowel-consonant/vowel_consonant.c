/**
 * C Program to Check Whether a Character is Vowel or Consonant
 * 
 * Vowels: A, E, I, O, U (and their lowercase versions)
 * Consonants: All other alphabets
 */

#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    // Convert to lowercase for easier comparison
    char lower = tolower(ch);

    // Check if it's an alphabet
    if (!isalpha(ch)) {
        printf("'%c' is not an alphabet.\n", ch);
        return 0;
    }

    // Check for vowels
    if (lower == 'a' || lower == 'e' || lower == 'i' || 
        lower == 'o' || lower == 'u') {
        printf("'%c' is a VOWEL.\n", ch);
    } else {
        printf("'%c' is a CONSONANT.\n", ch);
    }

    return 0;
}
