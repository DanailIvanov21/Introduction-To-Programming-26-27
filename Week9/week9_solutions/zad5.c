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

void printReversed (int arr[][COLUMNS], int i) {

    for (int j = COLUMNS - 1; j >= 0; j--) {
        printf("%d ", arr[i][j]);
    }
    printf("\n");
}

void printNormal(int arr[][COLUMNS], int i) {
    for (int j = 0; j < COLUMNS; j++) {
        printf("%d ", arr[i][j]);
    }
    printf("\n");
}

void printZigZag(int arr[][COLUMNS]) {

    for (int i = 0; i < ROWS; i++) {
        if (i % 2 == 0) {
            printNormal (arr, i);
        }else {
            printReversed (arr, i);
        }
    }
}

int main () {
    printf("Please enter the elements of the array: \n");
    int arr[ROWS][COLUMNS];
    input (arr, ROWS);
    printZigZag (arr);

    return 0;
}