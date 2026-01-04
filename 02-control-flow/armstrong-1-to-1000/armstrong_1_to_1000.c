/**
 * C Program to Display Armstrong Numbers Between 1 to 1000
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
    int original = num;
    int digits = countDigits(num);
    int sum = 0;

    while (num != 0) {
        int digit = num % 10;
        sum += (int)pow(digit, digits);
        num /= 10;
    }

    return sum == original;
}

int main() {
    printf("Armstrong numbers between 1 and 1000:\n");
    
    for (int i = 1; i <= 1000; i++) {
        if (isArmstrong(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
