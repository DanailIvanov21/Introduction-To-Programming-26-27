#include <stdio.h>
#define MAX_SIZE 30

void inputArr(int arr[], unsigned size) {
    for (unsigned i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

void reverse(int arr[], unsigned n) {
    unsigned left = 0;
    unsigned right = n - 1;

    while (left <= right) {
        int temp = arr[right];
        arr[right] = arr[left];
        arr[left] = temp;

        left++;
        right--;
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

    printf("Enter the size of the array : \n");
    unsigned size = 0;
    unsigned n = 0;

    if (scanf("%u %u",&size,  &n) != 2 || size > MAX_SIZE || n > MAX_SIZE) return -1;

    inputArr(arr, size);
    printArr(arr,size);

    reverse(arr, n);
    printArr(arr, size);

    return 0;
}