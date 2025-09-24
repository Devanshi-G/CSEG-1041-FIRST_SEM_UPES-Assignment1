/*Write a program that takes a 4 × 4 matrix and finds the maximum element in each
row and each column. (Row max: 4 Marks, Column max: 4 Marks)*/

#include <stdio.h>
#define DIMENSION 4

int main() {
    int grid[DIMENSION][DIMENSION];

    printf("Please enter the elements of a %dx%d matrix:\n", DIMENSION, DIMENSION);
    for (int row = 0; row < DIMENSION; row++) {
        for (int col = 0; col < DIMENSION; col++) {
            scanf("%d", &grid[row][col]);
        }
    }

    printf("\nMatrix you entered:\n");
    for (int r = 0; r < DIMENSION; r++) {
        for (int c = 0; c < DIMENSION; c++) {
            printf("%5d", grid[r][c]);
        }
        printf("\n");
    }

    printf("\nMax values per row:\n");
    for (int r = 0; r < DIMENSION; r++) {
        int maxVal = grid[r][0];
        for (int c = 1; c < DIMENSION; c++) {
            if (grid[r][c] > maxVal) {
                maxVal = grid[r][c];
            }
        }
        printf("Row %d max: %d\n", r + 1, maxVal);
    }

    printf("\nMax values per column:\n");
    for (int c = 0; c < DIMENSION; c++) {
        int maxVal = grid[0][c];
        for (int r = 1; r < DIMENSION; r++) {
            if (grid[r][c] > maxVal) {
                maxVal = grid[r][c];
            }
        }
        printf("Column %d max: %d\n", c + 1, maxVal);
    }

    return 0;
}