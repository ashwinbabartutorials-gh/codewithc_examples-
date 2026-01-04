/**
 * C Program to Demonstrate Break and Continue Statements
 */

#include <stdio.h>

int main() {
    printf("=== BREAK Statement Demo ===\n");
    printf("Printing numbers 1-10, but stopping at 5:\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 6) {
            printf("\nBreak executed at i = %d\n", i);
            break;
        }
        printf("%d ", i);
    }

    printf("\n\n=== CONTINUE Statement Demo ===\n");
    printf("Printing numbers 1-10, but skipping even numbers:\n");
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) {
            continue;  // Skip even numbers
        }
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
