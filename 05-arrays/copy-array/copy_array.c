/**
 * C Program to Copy Array Elements to Another Array
 */

#include <stdio.h>

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int source[n], dest[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &source[i]);
    }

    // Copy elements
    for (int i = 0; i < n; i++) {
        dest[i] = source[i];
    }

    printf("Source array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", source[i]);
    }

    printf("\nCopied array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", dest[i]);
    }
    printf("\n");

    return 0;
}
