/**
 * Program: Check Palindrome Number
 * Description: Check if a number reads the same forwards and backwards
 * Author: CodeWithC.in
 * Difficulty: Intermediate
 * 
 * Examples: 121, 12321, 1001 are palindromes
 */

#include <stdio.h>

int main() {
    int num, originalNum, reversedNum = 0, remainder;
    
    printf("Enter an integer: ");
    scanf("%d", &num);
    
    originalNum = num;  // Store original for comparison
    
    // Reverse the number
    while (num != 0) {
        remainder = num % 10;           // Get last digit
        reversedNum = reversedNum * 10 + remainder;  // Build reversed number
        num /= 10;                      // Remove last digit
    }
    
    // Check if palindrome
    if (originalNum == reversedNum) {
        printf("%d is a Palindrome\n", originalNum);
    } else {
        printf("%d is NOT a Palindrome\n", originalNum);
        printf("(Reversed: %d)\n", reversedNum);
    }
    
    return 0;
}

