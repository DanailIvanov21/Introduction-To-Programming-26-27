#include <stdio.h>
#define MAX_SIZE 10

void inputArr(int arr[], unsigned size) {
    for (unsigned i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

void deleteElem(int arr[], unsigned size, unsigned idx) {

    for (unsigned i = idx; i < size - 1; ++i) {
        arr[i] = arr[i + 1];
    }
}

void printArr(int arr[], unsigned size) {

    printf("[ ");
    for (unsigned i = 0; i < size; ++i) {
        printf("%d ", arr[i]);
    }
    printf("]");
    printf("\n");
}

int main() {
    int arr[MAX_SIZE] = {0};

    printf("Enter the elements of the array : ");
    inputArr(arr,MAX_SIZE);
    printArr(arr, MAX_SIZE);

    printf("Enter an idx : ");
    unsigned idx = 0;
    if (scanf(" %d", &idx) != 1 || idx >= MAX_SIZE) return -1;

    deleteElem(arr, MAX_SIZE, idx);
    printArr(arr, MAX_SIZE - 1);

    return 0;
}