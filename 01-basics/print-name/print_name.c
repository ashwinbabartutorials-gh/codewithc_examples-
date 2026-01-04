/**
 * Program: Print Your Own Name
 * Description: Display name entered by user
 * Author: CodeWithC.in
 * Difficulty: Beginner
 */

#include <stdio.h>

int main() {
    char name[50];
    
    printf("Enter your name: ");
    scanf("%s", name);  // Note: reads only first word
    
    printf("Hello, %s! Welcome to C programming.\n", name);
    
    return 0;
}

