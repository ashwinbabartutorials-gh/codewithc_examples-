/**
 * C Program to Convert Hours to Minutes and Seconds
 */

#include <stdio.h>

int main() {
    float hours;

    printf("Enter time in hours: ");
    scanf("%f", &hours);

    int totalSeconds = (int)(hours * 3600);
    int h = totalSeconds / 3600;
    int m = (totalSeconds % 3600) / 60;
    int s = totalSeconds % 60;

    printf("\n%.2f hours =\n", hours);
    printf("  %d hours, %d minutes, %d seconds\n", h, m, s);
    printf("  %.2f minutes\n", hours * 60);
    printf("  %.2f seconds\n", hours * 3600);

    return 0;
}
