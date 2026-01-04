/**
 * C Program to Find Quotient and Remainder
 */

#include <stdio.h>

int main() {
    int dividend, divisor, quotient, remainder;

    printf("Enter dividend: ");
    scanf("%d", &dividend);

    printf("Enter divisor: ");
    scanf("%d", &divisor);

    if (divisor == 0) {
        printf("Error: Division by zero!\n");
        return 1;
    }

    quotient = dividend / divisor;
    remainder = dividend % divisor;

    printf("\n%d ÷ %d = %d with remainder %d\n", dividend, divisor, quotient, remainder);
    printf("\nVerification: %d × %d + %d = %d\n",
           divisor, quotient, remainder, divisor * quotient + remainder);

    return 0;
}
