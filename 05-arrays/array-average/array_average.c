/**
 * C Program to Calculate Average of Array Elements
 */

#include <stdio.h>

int main() {
    int n;
    float sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    float arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }

    float average = sum / n;
    printf("Sum: %.2f\n", sum);
    printf("Average: %.2f\n", average);

    return 0;
}
