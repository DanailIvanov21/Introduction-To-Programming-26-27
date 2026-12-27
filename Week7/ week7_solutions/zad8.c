#include <stdio.h>
#define MAX_SIZE 10

void inputArr(int arr[], unsigned size) {
    for (unsigned i = 0; i < size; ++i) {
        scanf(" %d", &arr[i]);
    }
}

int isSubsetHelper (int digit, int arr[], unsigned size1) {
    for (unsigned i = 0; i < size1; ++i) {
        if (arr[i] == digit) return 1;
    }

    return 0;
}

int isSubset(int arr[], unsigned size1, int subset[], unsigned size2) {
    int res = 1;

    for (unsigned i = 0; i < size2; ++i) {
         res = res && isSubsetHelper(subset[i], arr, size1);
    }

    return res;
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

    printf("Enter the elements of the array : \n");
    int arr[MAX_SIZE] = {0};
    inputArr(arr, MAX_SIZE);

    printf("Enter the size of the subset (<= 10) : \n");
    unsigned n = 0;
    if (scanf(" %u", &n) != 1 || n > MAX_SIZE) return -1;

    printf("Enter the elements of the subset: \n");
    int sub[MAX_SIZE] = {0};
    inputArr(sub, n);

    printf("Is it a subset ? %d \n", isSubset(arr, MAX_SIZE, sub, n));

    printArr(arr, MAX_SIZE);
    printArr(sub, n);

    return 0;
}