#include <stdio.h>
#include <limits.h>

#define MAX 30

void inputArr(int arr[], unsigned size) {

    for (int i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

int findBiggestNum(int arr[], unsigned size) {
    int max = INT_MIN;
    int idx = 0;
    for (unsigned i = 0; i < size; ++i) {
        if ( max < arr[i]) {
            max = arr[i];
            idx = i;
        }
    }

    return idx;
}

int isMaxEqualToSum(int arr[], unsigned size) {
    int sum = 0;
    int max = findBiggestNum(arr,size);

    for (unsigned i = 0; i < size; ++i) {
        if (max != i) {
            sum += arr[i];
        }
    }

    return sum == arr[max];
}

int main() {
    int n = 0;
    scanf("%d", &n);

    int arr[MAX] = {0};
    inputArr(arr, n);

    printf("Result: %d\n", isMaxEqualToSum(arr, n));

    return 0;
}