/**
 * Program: Add Two Numbers
 * Description: Add two integers entered by user
 * Author: CodeWithC.in
 * Difficulty: Beginner
 */

#include <stdio.h>

int main() {
    int num1, num2, sum;
    
    // Get first number
    printf("Enter first number: ");
    scanf("%d", &num1);
    
    // Get second number
    printf("Enter second number: ");
    scanf("%d", &num2);
    
    // Calculate sum
    sum = num1 + num2;
    
    // Display result
    printf("Sum of %d and %d is %d\n", num1, num2, sum);
    
    return 0;
}

