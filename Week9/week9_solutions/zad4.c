#include <stdio.h>

#define COLS 10

int binarySearchMatrix(int rows, int cols, int m[][COLS],
                       int target, int *outRow, int *outCol) {
    if (rows <= 0 || cols <= 0 || cols > COLS) {
        return 0;
    }

    int left = 0;
    int right = rows * cols - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        int r = mid / cols;
        int c = mid % cols;
        int val = m[r][c];

        if (val == target) {
            if (outRow) *outRow = r;
            if (outCol) *outCol = c;
            return 1;
        }
        if (val < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return 0;
}

int main(void) {
    int target = 7;
    int rows = 3, cols = 3;
    int m[3][COLS] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int r = -1, c = -1;
    if (binarySearchMatrix(rows, cols, m, target, &r, &c)) {
        printf("%d %d\n", r, c); // 2 0
    } else {
        printf("-1 -1\n");
    }

    return 0;
}