#include <stdio.h>

#define MAX 1000

void inputArr(int arr[], unsigned size) {
    for (unsigned i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

int countInversions(int arr[], unsigned size) {
   int count = 0;
    for (unsigned i = 0; i < size; ++i) {
        for (unsigned j = i + 1; j < size; ++j) {
            if (arr[i] > arr[j]) ++count;
        }
    }

    return count;
}

int main() {
    printf("Enter the size of the array: \n");
    int n = 0;
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return -1;

    printf("Enter the elements of the array: \n");
    int arr[MAX] = {0};
    inputArr(arr, n);

    printf("Count = %d.\n", countInversions(arr, n));
    return 0;
}