/**
 * C Program to Remove Duplicates from Sorted Array
 */

#include <stdio.h>

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements (sorted):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    if (n == 0) {
        printf("Empty array.\n");
        return 0;
    }

    int j = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[j]) {
            j++;
            arr[j] = arr[i];
        }
    }

    printf("Array after removing duplicates: ");
    for (int i = 0; i <= j; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nNew size: %d\n", j + 1);

    return 0;
}
