/**
 * Program: Celsius to Fahrenheit
 * Description: Convert temperature from Celsius to Fahrenheit
 * Author: CodeWithC.in
 * Difficulty: Beginner
 * 
 * Formula: F = (C × 9/5) + 32
 */

#include <stdio.h>

int main() {
    float celsius, fahrenheit;
    
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);
    
    // Convert using formula: F = (C × 9/5) + 32
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    
    printf("%.2f°C = %.2f°F\n", celsius, fahrenheit);
    
    return 0;
}

