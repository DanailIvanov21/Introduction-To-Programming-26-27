#include <stdio.h>
#define MAX_SIZE 10

void inputArr(int arr[], unsigned size) {
    for (unsigned i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

int isSymmetric(int arr[], unsigned size) {
    unsigned left = 0;
    unsigned right = size - 1;

    while (left < right) {
        if (arr[left] != arr[right]) return 0;

        ++left;
        --right;
    }

    return 1;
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
    int arr[MAX_SIZE] ={0};
    printf("Enter the elements of the array : \n");
    inputArr(arr, MAX_SIZE);

    printf("Is the array symmetric -> %d \n", isSymmetric(arr, MAX_SIZE));

    return 0;
}