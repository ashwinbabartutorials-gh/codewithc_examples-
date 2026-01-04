/**
 * C Program to Add Distances in Feet-Inches Using Structures
 */

#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

struct Distance addDistance(struct Distance d1, struct Distance d2) {
    struct Distance result;
    result.feet = d1.feet + d2.feet;
    result.inches = d1.inches + d2.inches;

    // Convert if inches >= 12
    while (result.inches >= 12.0) {
        result.inches -= 12.0;
        result.feet++;
    }

    return result;
}

int main() {
    struct Distance d1, d2, sum;

    printf("Enter first distance:\n");
    printf("Feet: ");
    scanf("%d", &d1.feet);
    printf("Inches: ");
    scanf("%f", &d1.inches);

    printf("\nEnter second distance:\n");
    printf("Feet: ");
    scanf("%d", &d2.feet);
    printf("Inches: ");
    scanf("%f", &d2.inches);

    sum = addDistance(d1, d2);

    printf("\nSum: %d' %.2f\"\n", sum.feet, sum.inches);

    return 0;
}
