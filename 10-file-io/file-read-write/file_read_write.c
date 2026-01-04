/**
 * C Program to Read and Write Files
 */

#include <stdio.h>

int main() {
    char filename[100];
    char content[1000];
    FILE *fp;
    int choice;

    printf("1. Write to file\n");
    printf("2. Read from file\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    printf("Enter file name: ");
    scanf("%s", filename);

    if (choice == 1) {
        fp = fopen(filename, "w");
        if (fp == NULL) {
            printf("Error: Cannot open file.\n");
            return 1;
        }
        printf("Enter content (end with #):\n");
        scanf(" ");
        char ch;
        while ((ch = getchar()) != '#') {
            fputc(ch, fp);
        }
        fclose(fp);
        printf("Content written successfully!\n");
    } else if (choice == 2) {
        fp = fopen(filename, "r");
        if (fp == NULL) {
            printf("Error: Cannot open file.\n");
            return 1;
        }
        printf("\nFile contents:\n");
        char ch;
        while ((ch = fgetc(fp)) != EOF) {
            putchar(ch);
        }
        fclose(fp);
    }

    return 0;
}
