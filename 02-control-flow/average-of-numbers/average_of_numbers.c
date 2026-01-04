/**
 * C Program to Calculate Average of N Numbers
 */

#include <stdio.h>

int main() {
    int n;
    float num, sum = 0.0, average;

    printf("How many numbers do you want to enter? ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid count.\n");
        return 1;
    }

    printf("Enter %d numbers:\n", n);
    for (int i = 1; i <= n; i++) {
        printf("Number %d: ", i);
        scanf("%f", &num);
        sum += num;
    }

    average = sum / n;

    printf("\nSum: %.2f\n", sum);
    printf("Average: %.2f\n", average);

    return 0;
}
