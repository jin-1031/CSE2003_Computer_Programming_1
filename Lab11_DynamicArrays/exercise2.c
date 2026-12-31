#include <limits.h>
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int** generateDynamicMatrix(int row, int col) {
    int** matrix = (int**)malloc(sizeof(int*) * row);
    if (!matrix) return NULL;
    for (int i = 0; i < row; i++) {
        matrix[i] = (int*)malloc(sizeof(int) * col);
        if (!matrix[i]) {
            for (int j = 0; j < i; j++) free(matrix[j]);
            free(matrix);
            return NULL;
        }
    }

    int count = 0;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            matrix[i][j] = count++;
        }
    }

    return matrix;
}

int main(void) {
    int row, col;
    printf("Enter the size of the array: ");
    if (scanf("%d", &row) != 1 || row <= 0) return 1;
    if (scanf("%d", &col) != 1 || col <= 0) return 1;

    if (row > INT_MAX / col) return 1;
    int** arr = generateDynamicMatrix(row, col);
    if (!arr) return 1;

    printf("Generated Matrix\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    for (int i = 0; i < row; i++)
        free(arr[i]);
    free(arr);

    return 0;
}
