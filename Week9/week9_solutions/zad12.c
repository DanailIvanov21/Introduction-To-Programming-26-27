#include <stdio.h>
#define COLS 10

void printSpiral(int m[][COLS], int rows, int cols) {
    int top = 0;
    int bottom = rows;
    int left = 0;
    int right = cols;

    while (top < bottom && left < right) {

        for (int j = left; j < right; j++) {
            printf("%d ", m[top][j]);
        }
        top++;


        for (int i = top; i < bottom; i++) {
            printf("%d ", m[i][right - 1]);
        }
        right--;


        if (top < bottom) {
            for (int j = right; j > left; j--) {
                printf("%d ", m[bottom - 1][j - 1]);
            }
            bottom--;
        }


        if (left < right) {
            for (int i = bottom; i > top; i--) {
                printf("%d ", m[i - 1][left]);
            }
            left++;
        }
    }
    printf("\n");
}

int main() {
    int m[COLS][COLS] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    printSpiral(m, 3, 3); // 1 2 3 6 9 8 7 4 5
    return 0;
}