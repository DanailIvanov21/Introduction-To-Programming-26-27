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


int isTriangle(int arr[][COLUMNS], int row) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            if (j < i && arr[i][j] != 0) return 0;
        }
    }

    return 1;
}

void printMatrix (int arr[][COLUMNS], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            if (j == 0) {
                printf("[ %d", arr[i][j]);
            } else if (j == COLUMNS - 1) {
                printf(" %d ]\n", arr[i][j]);
            }else {
                printf(" %d ", arr[i][j]);
            }
        }
    }
    printf("\n");
}

int main () {
    printf("Enter the elements : \n");

    int arr[ROWS][COLUMNS];
    input (arr, ROWS);
    printf("%d \n", isTriangle(arr, ROWS));

    printMatrix (arr, ROWS);

    return 0;
}