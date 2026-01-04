/**
 * C Program to Check Armstrong Number
 * 
 * An Armstrong number (narcissistic number) is a number that is equal
 * to the sum of its own digits each raised to the power of the number of digits.
 * 
 * Example: 153 = 1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153
 */

#include <stdio.h>
#include <math.h>

int countDigits(int num) {
    int count = 0;
    while (num != 0) {
        num /= 10;
        count++;
    }
    return count;
}

int isArmstrong(int num) {
    int originalNum = num;
    int digits = countDigits(num);
    int sum = 0;

    while (num != 0) {
        int digit = num % 10;
        sum += (int)pow(digit, digits);
        num /= 10;
    }

    return sum == originalNum;
}

int main() {
    int number;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    if (isArmstrong(number)) {
        printf("%d is an Armstrong number.\n", number);
    } else {
        printf("%d is not an Armstrong number.\n", number);
    }

    // Show the calculation
    int digits = countDigits(number);
    int temp = number;
    int sum = 0;

    printf("\nVerification: ");
    while (temp != 0) {
        int digit = temp % 10;
        int power = (int)pow(digit, digits);
        sum += power;
        printf("%d^%d", digit, digits);
        temp /= 10;
        if (temp != 0) printf(" + ");
    }
    printf(" = %d\n", sum);

    return 0;
}
