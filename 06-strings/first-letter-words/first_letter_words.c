/**
 * C Program to Print First Letter of Each Word
 */

#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[1000];

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("First letters: ");

    int newWord = 1;
    for (int i = 0; str[i] != '\0'; i++) {
        if (isspace(str[i])) {
            newWord = 1;
        } else if (newWord) {
            printf("%c", toupper(str[i]));
            newWord = 0;
        }
    }
    printf("\n");

    return 0;
}
