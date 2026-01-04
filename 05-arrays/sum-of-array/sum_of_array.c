/**
 * C Program to Find Sum of Array Elements
 */

#include <stdio.h>

int main() {
    int n;
    long long sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    printf("Sum of array elements: %lld\n", sum);

    return 0;
}
