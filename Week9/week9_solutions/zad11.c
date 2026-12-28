#include <stdio.h>

#define ROWS 10
#define COLS 10

void multiplyMatrices(int m , int k, int n,
                      int a[][COLS], int b[][COLS], int res[][COLS]) {

    if (m != n) return;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < k; j++) {

            int sum = 0;

            for (int p = 0; p < n; p++) {
                sum += a[i][p] * b[p][j];
            }
            res[i][j] = sum;
        }
    }
}


int main(void) {
    int a[ROWS][COLS] = {
        {1, 2},
        {8, 9},
        {10, 0}
    };
    int b[ROWS][COLS] = {
        {1, 0, 2},
        {2, 1, 2}
    };
    int res[ROWS][COLS] = {0};

    multiplyMatrices(3, 2, 3, a, b, res);

    return 0;
}