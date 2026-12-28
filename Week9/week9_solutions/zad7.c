#include <stdio.h>
#define ROWS 4
#define COLUMNS 4

void input (int arr[][COLUMNS], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            scanf(" %d", &arr[i][j]);
        }
    }
}

void transpose (int arr[][COLUMNS], int rows) {

    for (int i = 0; i < rows; i++) {

        for (int j = i + 1; j < COLUMNS; j++) {

            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
}

void printMatrix (int arr[][COLUMNS], int rows) {

    for (int i = 0; i < rows; i++) {
        printf("[ ");
        for (int j = 0; j < COLUMNS; j++) {
           printf(" %d ", arr[i][j]);
        }
        printf("] \n");
    }
    printf("\n");
}

int main () {
    printf("Enter the elements of the matrix\n");
    int matrix[ROWS][COLUMNS];
    input (matrix, ROWS);

    printMatrix (matrix, ROWS);
    transpose (matrix, ROWS);
    printMatrix (matrix, ROWS);

    return 0;
}