/**
 * C Program to Print Inverted Hollow Star Pyramid
 * *********
 *  *     *
 *   *   *
 *    * *
 *     *
 */

#include <stdio.h>

int main() {
    int rows;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (int i = rows; i >= 1; i--) {
        // Print leading spaces
        for (int j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        
        // Print stars and inner spaces
        for (int j = 1; j <= 2 * i - 1; j++) {
            if (i == rows || i == 1 || j == 1 || j == 2 * i - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
