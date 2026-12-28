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

void printWithoutDiagonals (int arr[][COLUMNS], int rows) {

    int step = 1;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {

            if (i != j && i + j != ROWS - 1) {

               if (step == ROWS/2) {
                   printf("%d ] \n", arr[i][j]);
                   step = 1;

               }else if (step == 1) {
                   printf("[ %d  ", arr[i][j]);
                   step++;
               }else {
                   printf("%d ", arr[i][j]);
                   step++;
               }
            }
        }
    }
    printf("\n");
}

int main () {

    printf("Enter the elements of the matrix: \n");

    int arr[ROWS][COLUMNS];
    input (arr, ROWS);

    printWithoutDiagonals(arr, ROWS);

    return 0;
}