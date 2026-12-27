#include <stdio.h>
#define MAX 30

void inputArr(int arr[], unsigned size) {

    for (int i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

int isSorted(int arr[], unsigned size) {
    if (size < 2) {
        return 1;
    }

    int asc = 1;
    int desc = 1;

    for (unsigned i = 0; i < size - 1; ++i) {
        if (arr[i] > arr[i + 1]) {
            asc = 0;
        }
        if (arr[i] < arr[i + 1]) {
            desc = 0;
        }
        if (!asc && !desc) {
            return 0;
        }
    }

    return asc || desc;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return -1;
    }

    int arr[MAX];
    inputArr(arr, n);

    printf("%d", isSorted(arr, n));

    return 0;
}