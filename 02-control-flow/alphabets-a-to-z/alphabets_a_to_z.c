/**
 * C Program to Print Alphabets from A to Z Using Loop
 */

#include <stdio.h>

int main() {
    printf("Uppercase Alphabets (A to Z):\n");
    for (char ch = 'A'; ch <= 'Z'; ch++) {
        printf("%c ", ch);
    }

    printf("\n\nLowercase Alphabets (a to z):\n");
    for (char ch = 'a'; ch <= 'z'; ch++) {
        printf("%c ", ch);
    }

    printf("\n\nAlphabets with ASCII values:\n");
    for (int i = 65; i <= 90; i++) {
        printf("%c=%d  ", i, i);
        if ((i - 64) % 5 == 0) printf("\n");
    }

    return 0;
}
