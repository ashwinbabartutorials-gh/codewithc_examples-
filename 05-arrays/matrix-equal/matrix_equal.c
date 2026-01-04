/**
 * C Program to Check if Two Matrices Are Equal
 */

#include <stdio.h>

int main() {
    int r1, c1, r2, c2;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (r1 != r2 || c1 != c2) {
        printf("Matrices have different dimensions. Not equal.\n");
        return 0;
    }

    int A[r1][c1], B[r2][c2];

    printf("Enter first matrix:\n");
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            scanf("%d", &A[i][j]);

    printf("Enter second matrix:\n");
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            scanf("%d", &B[i][j]);

    int equal = 1;
    for (int i = 0; i < r1 && equal; i++) {
        for (int j = 0; j < c1 && equal; j++) {
            if (A[i][j] != B[i][j]) {
                equal = 0;
            }
        }
    }

    if (equal) {
        printf("Matrices are EQUAL.\n");
    } else {
        printf("Matrices are NOT equal.\n");
    }

    return 0;
}
