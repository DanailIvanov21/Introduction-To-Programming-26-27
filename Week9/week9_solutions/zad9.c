#include <stdio.h>
#define ROWS 10
#define COLS 10

int findTargetSum(int matr[][COLS], int rows) {
    int sum = 0;
    for (int i =0; i < rows; ++i) {
        sum += matr[0][i];
    }

    return sum;
}
int getSumOfDiag(int matr[][COLS], int rows) {
    int sum = 0;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < COLS; ++j) {
            if (i == j) {
                sum += matr[i][j];
            }
        }
    }

    return sum;
}

int getSumOfSecondDiag(int matr[][COLS], int rows) {
    int sum = 0;

    for (int i = rows - 1; i >= 0; ++i) {
        for (int j = COLS - 1; j >= 0; ++j) {
            sum += matr[i][j];
        }
    }

    return sum;
}

int isMagicSquare(int matr[][COLS], int rows) {
    int target = findTargetSum(matr, rows);

    for (int i = 0; i < rows; i++) {
        int rowSum = 0, colSum = 0;
        for (int j = 0; j < COLS; j++) {
            rowSum += matr[i][j];
            colSum += matr[j][i];
        }
        if (rowSum != target || colSum != target) {
            return 0;
        }
    }

    int mainDiag = getSumOfDiag(matr, rows);
    int secondDiag = getSumOfSecondDiag(matr, rows);

    if (mainDiag != secondDiag) return 0;

    return 1;
}



int main() {
    int matr[ROWS][COLS];

    inputMatrix(matr, ROWS);

    printf("Result: %d", isMagicSquare(matr, ROWS));
    
    return 0;
}