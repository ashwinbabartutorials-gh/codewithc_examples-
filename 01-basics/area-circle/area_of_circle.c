/**
 * Program: Area and Circumference of Circle
 * Description: Calculate area and circumference given the radius
 * Author: CodeWithC.in
 * Difficulty: Beginner
 * 
 * Formulas:
 *   Area = π × r²
 *   Circumference = 2 × π × r
 */

#include <stdio.h>

#define PI 3.14159265359

int main() {
    float radius, area, circumference;
    
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    
    // Calculate area: π × r²
    area = PI * radius * radius;
    
    // Calculate circumference: 2 × π × r
    circumference = 2 * PI * radius;
    
    printf("\nResults:\n");
    printf("Radius        = %.2f\n", radius);
    printf("Area          = %.2f square units\n", area);
    printf("Circumference = %.2f units\n", circumference);
    
    return 0;
}

