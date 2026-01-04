/**
 * C Program to Check for Pangram
 * A pangram contains all 26 letters of the alphabet
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[1000];
    int letters[26] = {0};

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {
            letters[tolower(str[i]) - 'a'] = 1;
        }
    }

    int isPangram = 1;
    for (int i = 0; i < 26; i++) {
        if (letters[i] == 0) {
            isPangram = 0;
            break;
        }
    }

    if (isPangram) {
        printf("This is a PANGRAM.\n");
    } else {
        printf("This is NOT a pangram.\n");
        printf("Missing letters: ");
        for (int i = 0; i < 26; i++) {
            if (letters[i] == 0) {
                printf("%c ", 'a' + i);
            }
        }
        printf("\n");
    }

    return 0;
}
