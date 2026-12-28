#include <stdio.h>

#define ROWS 3
#define COLUMNS 3

void input (int arr[][COLUMNS], int rows) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            scanf(" %d", &arr[i][j]);
        }
    }
}

int findMin (int arr[][COLUMNS], int row) {
  int min = 0;


  for (int i = 0; i < ROWS; i++) {
      for (int j = 0; j < COLUMNS; j++) {
          if (arr[i][j] < min) {
              min = arr[i][j];
          }
      }
  }

    return min;
}


int main () {
    int matrix[ROWS][COLUMNS];
    printf("Enter the elements of the matrix\n");
    input(matrix, ROWS);
    printf("%d", findMin(matrix, ROWS));

    return  0;
}