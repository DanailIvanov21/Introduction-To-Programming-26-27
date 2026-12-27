#include <stdio.h>
#define MAX 30

void inputArr(int arr[], unsigned size) {

    for (int i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

void makeArr(int arr[], unsigned size) {
    if (size <= 2) return;

    for (int i = 1; i < size - 1; ++i) { // ( arr[i-1] <= arr[i] && arr[i] >= arr[i+1] )
                                         //  || (arr[i-1] >=  arr[i] && arr[i] <= arr[i+1]))
        if ((arr[i - 1] > arr[i] || arr[i] < arr[i+1]) && (arr[i-1] < arr[i] || arr[i] > arr[i+1])) {
            int temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
        }
    }
}

void printArr(int arr[], unsigned size) {

    for (int i=0; i < size; ++i) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n = 0;
    scanf("%d", &n);

    int arr[MAX] = {0};
    inputArr(arr, n);

    makeArr(arr, n);

    printArr(arr, n);

    return 0;
}