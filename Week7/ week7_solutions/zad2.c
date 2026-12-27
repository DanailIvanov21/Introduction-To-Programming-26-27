#include <stdio.h>
#define MAX_SIZE 31

void inputArr(int arr[], unsigned size) {
    for (unsigned i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

unsigned findMax(int arr[], unsigned size) {
    int max = arr[0];
    unsigned idx = 0;

    for (unsigned i = 0; i < size; ++i) {
        if (arr[i] > max) {
            max = arr[i];
            idx = i;
        }
    }

    return idx;
}

unsigned findMin(int arr[], unsigned size) {
    int min = arr[0];
    unsigned idx = 0;

    for (unsigned i = 0; i < size; ++i) {
        if (arr[i] < min) {
            min = arr[i];
            idx = i;
        }
    }

    return idx;
}

void swapMinAndMax(int arr[], unsigned size) {

    unsigned max = findMax(arr, size);
    unsigned min = findMin(arr, size);

    int temp = arr[max];
    arr[max] = arr[min];
    arr[min] = temp;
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
    unsigned n = 0;
    printf("Enter the size of the array: \n");
    scanf(" %d", &n);
    if (n < 2 || n > 30) return -1;

    inputArr(arr, n);
    printArr(arr, n);

    swapMinAndMax(arr, n);

    printArr(arr, n);

    return 0;
}