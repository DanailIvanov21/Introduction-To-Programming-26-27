#include <stdio.h>
#define MAX_SIZE 10

void inputArr(int arr[], unsigned size) {
    for (unsigned i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

unsigned findLen(int arr[], unsigned size) {
    unsigned max = 0;
    unsigned len = 1;

    for (unsigned i = 0; i < size -1 ; ++i) {
        if (arr[i] == arr[i + 1]) len++;

        if (len > max) {
            max = len;
            len = 1;
        }
    }

    return max;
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
    printf("Enter the elements of the array :\n");
    int arr[MAX_SIZE] = {0};
    inputArr(arr, MAX_SIZE);

    printf("%d ", findLen(arr, MAX_SIZE));

    return 0;
}