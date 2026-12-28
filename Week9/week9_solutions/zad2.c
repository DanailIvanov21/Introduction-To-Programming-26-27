#include <stdio.h>

#define ROWS 4
#define COLUMNS 4

void input (int arr[][COLUMNS], int rows) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            scanf(" %d", &arr[i][j]);
        }
    }
}

void printDiagonal (int arr[][COLUMNS], int rows) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            if (i == j) {
                printf("%d ", arr[i][j]);
            }
        }
    }
    printf("\n");
}

void printSecondDiagonal (int arr[][COLUMNS], int rows) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            if (i + j == ROWS - 1) {
                printf("%d ", arr[i][j]);
            }
        }
    }
    printf("\n");
}

int main () {
   printf("Enter the elements of the matrix:\n");
    int matrix[ROWS][COLUMNS];
    input(matrix, ROWS);

    printDiagonal(matrix, ROWS);

    printSecondDiagonal(matrix, ROWS);

    return 0;
}