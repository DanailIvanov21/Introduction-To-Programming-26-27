#include <stdio.h>
#define MAX 30

void inputArr(int arr[], unsigned size) {

    for (int i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

void deleteElem(int arr[],unsigned size, int target) {

    for (int i = 0; i < size; ) {
        if (arr[i] == target) {
            for (int j = i; j < size - 1; j++) {
                arr[j] = arr[j + 1];
            }
            size--;
        } else {
            i++;
        }
    }
}

void printArr(int arr[], unsigned size) {
    for (int i = 0; i < size; ++i) {
        printf("%d ", arr[i]);
    }
}


int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return -1;
    }

    int target;
    if (scanf("%d", &target) != 1) {
        return -1;
    }

    int arr[MAX];
    inputArr(arr, n);

    deleteElem(arr, n,target);

    printArr(arr, n);

    return 0;
}