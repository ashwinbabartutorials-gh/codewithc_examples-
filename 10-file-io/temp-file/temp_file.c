/**
 * C Program to Create a Temporary File
 */

#include <stdio.h>

int main() {
    FILE *temp = tmpfile();

    if (temp == NULL) {
        printf("Error: Cannot create temporary file.\n");
        return 1;
    }

    printf("Temporary file created successfully!\n");

    // Write to temp file
    fprintf(temp, "This is temporary data.\n");
    fprintf(temp, "It will be deleted when program ends.\n");

    // Read from temp file
    rewind(temp);
    char buffer[100];
    printf("\nContents of temp file:\n");
    while (fgets(buffer, sizeof(buffer), temp) != NULL) {
        printf("%s", buffer);
    }

    // File automatically deleted when closed or program ends
    fclose(temp);
    printf("\nTemporary file closed and deleted.\n");

    return 0;
}
