#include <stdio.h>

#define COLS 10

void rotateRight(int rows, int cols,
                 int src[][COLS], int dst[][COLS]) {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            dst[j][rows - 1 - i] = src[i][j];
        }
    }
}

void printMatrix(int matr[][COLS], int rows) {
    for (int i = 0; i < rows; ++i) {
        printf("[ ");
        for (int j = 0; j < COLS; ++j) {
            printf("%d ", matr[i][j]);
        }
        printf("]\n");
    }
}


int main(void) {
    int m[COLS][COLS] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int rotated[COLS][COLS];

    rotateRight(3, 3, m, rotated);
    printMatrix(rotated, COLS);

    return 0;
}