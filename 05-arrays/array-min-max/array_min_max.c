/**
 * C Program to Find Maximum and Minimum in Array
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

    int max = arr[0], min = arr[0];
    int maxIdx = 0, minIdx = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
            maxIdx = i;
        }
        if (arr[i] < min) {
            min = arr[i];
            minIdx = i;
        }
    }

    printf("Maximum: %d (at index %d)\n", max, maxIdx);
    printf("Minimum: %d (at index %d)\n", min, minIdx);

    return 0;
}
