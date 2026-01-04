/**
 * C Program to Calculate Area and Perimeter of Rectangle
 * 
 * Formulas:
 *   Area = length × width
 *   Perimeter = 2 × (length + width)
 */

#include <stdio.h>

int main() {
    float length, width, area, perimeter;

    // Input dimensions
    printf("Enter the length of the rectangle: ");
    scanf("%f", &length);

    printf("Enter the width of the rectangle: ");
    scanf("%f", &width);

    // Validate input
    if (length <= 0 || width <= 0) {
        printf("Error: Length and width must be positive numbers.\n");
        return 1;
    }

    // Calculate area and perimeter
    area = length * width;
    perimeter = 2 * (length + width);

    // Display results
    printf("\n--- Rectangle Properties ---\n");
    printf("Length: %.2f units\n", length);
    printf("Width: %.2f units\n", width);
    printf("Area: %.2f square units\n", area);
    printf("Perimeter: %.2f units\n", perimeter);

    return 0;
}
