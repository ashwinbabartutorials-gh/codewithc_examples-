/**
 * C Program to Append Content to a File
 */

#include <stdio.h>

int main() {
    char filename[100];
    char content[1000];
    FILE *fp;

    printf("Enter file name: ");
    scanf("%s", filename);

    printf("Enter content to append:\n");
    scanf(" %[^\n]", content);

    fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }

    fprintf(fp, "\n%s", content);
    fclose(fp);

    printf("Content appended successfully!\n");

    return 0;
}
