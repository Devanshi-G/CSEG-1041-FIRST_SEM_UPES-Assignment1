/*To write a program to input two 3 × 3 matrices. Perform and display:
(a) Matrix addition [2 Marks]
(b) Matrix subtraction [2 Marks]
(c) Matrix multiplication [4 Marks]*/

#include <stdio.h>
#define DIM 3

int main() {
    int mat1[DIM][DIM], mat2[DIM][DIM];
    int add[DIM][DIM], subtract[DIM][DIM], multiply[DIM][DIM];

    // Reading first matrix
    printf("Enter elements for Matrix 1 (%dx%d):\n", DIM, DIM);
    for (int row = 0; row < DIM; row++) {
        for (int col = 0; col < DIM; col++) {
            scanf("%d", &mat1[row][col]);
        }
    }

    // Reading second matrix
    printf("Enter elements for Matrix 2 (%dx%d):\n", DIM, DIM);
    for (int row = 0; row < DIM; row++) {
        for (int col = 0; col < DIM; col++) {
            scanf("%d", &mat2[row][col]);
        }
    }

    // Matrix addition
    for (int r = 0; r < DIM; r++) {
        for (int c = 0; c < DIM; c++) {
            add[r][c] = mat1[r][c] + mat2[r][c];
        }
    }

    // Matrix subtraction
    for (int r = 0; r < DIM; r++) {
        for (int c = 0; c < DIM; c++) {
            subtract[r][c] = mat1[r][c] - mat2[r][c];
        }
    }

    // Matrix multiplication
    for (int r = 0; r < DIM; r++) {
        for (int c = 0; c < DIM; c++) {
            multiply[r][c] = 0;
            for (int k = 0; k < DIM; k++) {
                multiply[r][c] += mat1[r][k] * mat2[k][c];
            }
        }
    }

    // Printing results
    printf("\nSum of Matrices:\n");
    for (int r = 0; r < DIM; r++) {
        for (int c = 0; c < DIM; c++) {
            printf("%d ", add[r][c]);
        }
        printf("\n");
    }

    printf("\nDifference of Matrices:\n");
    for (int r = 0; r < DIM; r++) {
        for (int c = 0; c < DIM; c++) {
            printf("%d ", subtract[r][c]);
        }
        printf("\n");
    }

    printf("\nProduct of Matrices:\n");
    for (int r = 0; r < DIM; r++) {
        for (int c = 0; c < DIM; c++) {
            printf("%d ", multiply[r][c]);
        }
        printf("\n");
    }

    return 0;
}