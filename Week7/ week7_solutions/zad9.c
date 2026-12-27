#include <stdio.h>
#define MAX 30


void inputArr(int arr[], unsigned size) {

    for (unsigned i = 0; i < size; ++i) {
        scanf(" %d", &arr[i]);
    }
}

int isDoubleDigitNum (int elem) {
    int sum = 0;

    while (elem > 0) {
        sum += elem % 10;
        elem /= 10;
    }

    return (sum >= 10 && sum <= 99);
}

int countDoubleDigitSum(int arr[], unsigned size) {

    int count = 0;

    for (unsigned i = 0; i < size; ++i) {
        if (isDoubleDigitNum(arr[i])) ++count;
    }

    if (count == 0) {
        printf("There are no elements in the array that sum to a double digit number!\n");
    }

    return count;
}


int main() {
    printf("Enter the size of the array: \n");
    int n = 0;
    if (scanf("%d", &n) != 1 || n < 2 || n > 30) return -1;

    printf("Enter the elements of the array: \n");
    int arr[MAX] = {0};
    inputArr(arr, n);

    printf("The count is %d .\n", countDoubleDigitSum(arr, n));

    return 0;
}