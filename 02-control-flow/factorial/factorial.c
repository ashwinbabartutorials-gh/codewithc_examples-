/**
 * Program: Factorial of a Number
 * Description: Calculate n! using a loop
 * Author: CodeWithC.in
 * Difficulty: Beginner
 * 
 * n! = n × (n-1) × (n-2) × ... × 2 × 1
 * 5! = 5 × 4 × 3 × 2 × 1 = 120
 */

#include <stdio.h>

int main() {
    int n, i;
    unsigned long long factorial = 1;
    
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    
    // Handle negative input
    if (n < 0) {
        printf("Error: Factorial is not defined for negative numbers.\n");
    }
    else {
        // Calculate factorial
        for (i = 1; i <= n; i++) {
            factorial *= i;
        }
        
        printf("%d! = %llu\n", n, factorial);
    }
    
    return 0;
}

