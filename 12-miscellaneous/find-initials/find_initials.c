/**
 * C Program to Find Initials of a Name
 */

#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char name[100];
    char initials[20];
    int j = 0;

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    int newWord = 1;
    for (int i = 0; name[i] != '\0'; i++) {
        if (isspace(name[i])) {
            newWord = 1;
        } else if (newWord && isalpha(name[i])) {
            initials[j++] = toupper(name[i]);
            initials[j++] = '.';
            newWord = 0;
        }
    }
    initials[j] = '\0';

    printf("Name: %s\n", name);
    printf("Initials: %s\n", initials);

    return 0;
}
