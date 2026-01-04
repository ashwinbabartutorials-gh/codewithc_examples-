/**
 * C Program to Display Armstrong Numbers in an Interval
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
    int low, high;

    printf("Enter the lower bound: ");
    scanf("%d", &low);

    printf("Enter the upper bound: ");
    scanf("%d", &high);

    printf("\nArmstrong numbers between %d and %d:\n", low, high);
    
    int count = 0;
    for (int i = low; i <= high; i++) {
        if (isArmstrong(i)) {
            printf("%d ", i);
            count++;
        }
    }
    
    if (count == 0) {
        printf("None found");
    }
    printf("\n");

    return 0;
}
