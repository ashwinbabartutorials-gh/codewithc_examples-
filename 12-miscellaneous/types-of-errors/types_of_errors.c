/**
 * C Program to Demonstrate Types of Errors
 * 
 * This file contains commented examples of different error types.
 * Uncomment specific sections to see the errors.
 */

#include <stdio.h>

int main() {
    printf("Types of Errors in C Programming\n");
    printf("=================================\n\n");

    printf("1. SYNTAX ERRORS (Compile-time)\n");
    printf("   - Missing semicolons\n");
    printf("   - Unmatched brackets\n");
    printf("   - Misspelled keywords\n");
    printf("   Example: int x = 5  // Missing semicolon\n\n");

    printf("2. LOGICAL ERRORS (Runtime)\n");
    printf("   - Program runs but gives wrong output\n");
    printf("   - Incorrect algorithm implementation\n");
    printf("   Example: Using + instead of - in calculation\n\n");

    printf("3. RUNTIME ERRORS\n");
    printf("   - Division by zero\n");
    printf("   - Array index out of bounds\n");
    printf("   - Null pointer dereference\n");
    printf("   Example: int result = 10 / 0;\n\n");

    printf("4. SEMANTIC ERRORS\n");
    printf("   - Type mismatches\n");
    printf("   - Uninitialized variables\n");
    printf("   - Incompatible operations\n\n");

    printf("5. LINKER ERRORS\n");
    printf("   - Undefined function references\n");
    printf("   - Missing library linkage\n");
    printf("   Example: Calling undefined function\n");

    return 0;
}
