/* To write a program to find the transpose of a given 3 × 3 matrix.*/
#include <stdio.h>
#define N 3

int main() {
    int original[N][N], transposed[N][N];

    printf("Enter elements of the %dx%d matrix: \n", N, N);
    for (int row = 0; row < N; row++) {
        for (int col = 0; col < N; col++) {
            scanf("%d", &original[row][col]);
        }
    }

    // Creating the transpose
    for (int row = 0; row < N; row++) {
        for (int col = 0; col < N; col++) {
            transposed[col][row] = original[row][col];
        }
    }

    printf("\nOriginal Matrix:\n");
    for (int r = 0; r < N; r++) {
        for (int c = 0; c < N; c++) {
            printf("%d ", original[r][c]);
        }
        printf("\n");
    }

    printf("\nTranspose of the Matrix:\n");
    for (int r = 0; r < N; r++) {
        for (int c = 0; c < N; c++) {
            printf("%d ", transposed[r][c]);
        }
        printf("\n");
    }

    return 0;
}