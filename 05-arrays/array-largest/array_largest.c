/**
 * C Program to Find Largest Element in Array
 */

#include <stdio.h>

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int largest = arr[0];
    int index = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
            index = i;
        }
    }

    printf("Largest element: %d (at index %d)\n", largest, index);

    return 0;
}
