/**
 * C Program to Calculate Percentage and Grade
 */

#include <stdio.h>

int main() {
    int n;
    float marks, total = 0.0, percentage;

    printf("Enter number of subjects: ");
    scanf("%d", &n);

    printf("Enter marks for each subject (out of 100):\n");
    for (int i = 1; i <= n; i++) {
        printf("Subject %d: ", i);
        scanf("%f", &marks);
        total += marks;
    }

    percentage = (total / (n * 100)) * 100;

    printf("\n--- Results ---\n");
    printf("Total Marks: %.2f / %d\n", total, n * 100);
    printf("Percentage: %.2f%%\n", percentage);

    printf("Grade: ");
    if (percentage >= 90) printf("A+ (Outstanding)\n");
    else if (percentage >= 80) printf("A (Excellent)\n");
    else if (percentage >= 70) printf("B (Very Good)\n");
    else if (percentage >= 60) printf("C (Good)\n");
    else if (percentage >= 50) printf("D (Average)\n");
    else if (percentage >= 40) printf("E (Pass)\n");
    else printf("F (Fail)\n");

    return 0;
}
