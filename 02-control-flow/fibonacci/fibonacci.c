/**
 * Program: Fibonacci Series
 * Description: Print Fibonacci sequence up to n terms
 * Author: CodeWithC.in
 * Difficulty: Beginner
 * 
 * Fibonacci: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, ...
 * Each number is the sum of the two preceding ones.
 */

#include <stdio.h>

int main() {
    int n, i;
    int first = 0, second = 1, next;
    
    printf("Enter number of terms: ");
    scanf("%d", &n);
    
    printf("\nFibonacci Series (%d terms):\n", n);
    
    for (i = 1; i <= n; i++) {
        printf("%d", first);
        
        if (i < n) printf(", ");
        
        // Calculate next term
        next = first + second;
        first = second;
        second = next;
    }
    
    printf("\n");
    
    return 0;
}

