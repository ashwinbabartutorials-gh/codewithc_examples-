/**
 * C Program to Print Reverse Floyd's Triangle
 * 15 14 13 12 11
 * 10 9 8 7
 * 6 5 4
 * 3 2
 * 1
 */

#include <stdio.h>

int main() {
    int rows;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    int total = rows * (rows + 1) / 2;
    int num = total;

    for (int i = rows; i >= 1; i--) {
        for (int j = i; j >= 1; j--) {
            printf("%d ", num - i + j);
        }
        num -= i;
        printf("\n");
    }

    return 0;
}
