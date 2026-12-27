#include <stdio.h>
#define MAX_SIZE 10

void inputArr(int arr[], unsigned size) {
    for (unsigned i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

unsigned deleteNegativeElems(int arr[], unsigned size) {
    unsigned i = 0;

    while (i < size) {
        if (arr[i] < 0) {
            for (unsigned j = i; j + 1 < size; ++j) {
                arr[j] = arr[j + 1];
            }
            --size;
        } else {
            ++i;
        }
    }

    return size;
}

void printArr(int arr[], unsigned size) {
    printf("[ ");
    for (unsigned i = 0; i < size; ++i) {
        printf("%d ", arr[i]);
    }
    printf("]\n");
}

int main(void) {
    printf("Enter the elements of the array : \n");
    int arr[MAX_SIZE] = {0};
    inputArr(arr, MAX_SIZE);
    printArr(arr, MAX_SIZE);

    unsigned size = deleteNegativeElems(arr, MAX_SIZE);
    printArr(arr, size);

    return 0;
}