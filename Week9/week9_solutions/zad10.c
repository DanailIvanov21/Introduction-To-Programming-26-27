#include <stdio.h>

#define MAX_COLS 10

void addMatrices(int rows, int cols,
                 int a[][MAX_COLS], int b[][MAX_COLS], int res[][MAX_COLS]) {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            res[i][j] = a[i][j] + b[i][j];
        }
    }
}

void scaleMatrix(int rows, int cols,
                 int a[][MAX_COLS], int scalar, int res[][MAX_COLS]) {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            res[i][j] = a[i][j] * scalar;
        }
    }
}

void printMatrix(int rows, int cols, int m[][MAX_COLS]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int a[MAX_COLS][MAX_COLS] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    int b[MAX_COLS][MAX_COLS] = {
        {5, 6, 7},
        {8, 9, 10}
    };
    int sum[MAX_COLS][MAX_COLS];
    int scaled[MAX_COLS][MAX_COLS];

    addMatrices(2, 3, a, b, sum);
    printMatrix(2, 3, sum);

    printf("\n");

    scaleMatrix(2, 3, a, 3, scaled);
    printMatrix(2, 3, scaled);

    return 0;
}