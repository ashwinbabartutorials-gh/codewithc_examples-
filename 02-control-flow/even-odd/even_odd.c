/**
 * Program: Check Even or Odd
 * Description: Determine if a number is even or odd
 * Author: CodeWithC.in
 * Difficulty: Beginner
 */

#include <stdio.h>

int main() {
    int num;
    
    printf("Enter an integer: ");
    scanf("%d", &num);
    
    // Check using modulus operator
    if (num % 2 == 0) {
        printf("%d is Even\n", num);
    } else {
        printf("%d is Odd\n", num);
    }
    
    return 0;
}

