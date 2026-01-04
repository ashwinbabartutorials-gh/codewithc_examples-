/**
 * Program: Swap Two Numbers
 * Description: Swap values of two variables using a temporary variable
 * Author: CodeWithC.in
 * Difficulty: Beginner
 */

#include <stdio.h>

int main() {
    int a, b, temp;
    
    // Get input
    printf("Enter first number (a): ");
    scanf("%d", &a);
    
    printf("Enter second number (b): ");
    scanf("%d", &b);
    
    // Display before swap
    printf("\nBefore Swap:\n");
    printf("a = %d, b = %d\n", a, b);
    
    // Swap using temp variable
    temp = a;    // Store 'a' in temp
    a = b;       // Put 'b' value in 'a'
    b = temp;    // Put original 'a' (from temp) in 'b'
    
    // Display after swap
    printf("\nAfter Swap:\n");
    printf("a = %d, b = %d\n", a, b);
    
    return 0;
}

