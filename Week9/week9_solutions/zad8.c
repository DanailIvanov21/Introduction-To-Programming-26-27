#include <stdio.h>
#define ROWS 10
#define COLS 10

void inputMatrix(int matr[][COLS], int rows) {

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < COLS; ++j) {
            scanf("%d", &matr[i][j]);
        }
    }
}

int isSymmetric(int matr[][COLS], int rows) {

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < COLS; ++j) {
            if (matr[i][j] != matr[j][i]) return 0;
         }
    }
    return 1;
}


int main() {
    int matr[ROWS][COLS];

    inputMatrix(matr, ROWS);

    printf("Result: %d", isSymmetric(matr, ROWS));

    return 0;
}