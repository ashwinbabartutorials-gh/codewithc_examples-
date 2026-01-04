/**
 * Program: Fahrenheit to Celsius
 * Description: Convert temperature from Fahrenheit to Celsius
 * Author: CodeWithC.in
 * Difficulty: Beginner
 * Formula: C = (F - 32) × 5/9
 */

#include <stdio.h>

int main() {
    float fahrenheit, celsius;
    
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);
    
    celsius = (fahrenheit - 32) * 5.0 / 9.0;
    
    printf("%.2f°F = %.2f°C\n", fahrenheit, celsius);
    
    return 0;
}

