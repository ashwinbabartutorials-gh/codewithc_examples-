/**
 * Program: Check Prime Number
 * Description: Determine if a number is prime or not
 * Author: CodeWithC.in
 * Difficulty: Beginner
 */

#include <stdio.h>

int main() {
    int num, i, isPrime = 1;
    
    printf("Enter a positive integer: ");
    scanf("%d", &num);
    
    // Handle edge cases
    if (num <= 1) {
        isPrime = 0;
    }
    else {
        // Check for factors from 2 to num/2
        for (i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                isPrime = 0;  // Found a divisor, not prime
                break;
            }
        }
    }
    
    // Display result
    if (isPrime) {
        printf("%d is a Prime number\n", num);
    } else {
        printf("%d is NOT a Prime number\n", num);
    }
    
    return 0;
}

