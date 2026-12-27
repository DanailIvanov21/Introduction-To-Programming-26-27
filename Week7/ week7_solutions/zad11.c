#include <stdio.h>
#define MAX 30

void inputArr(int arr[], unsigned size) {

    for (int i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }
}

static int isPalindrome(int arr[], int left, int right) {
    while (left < right) {
        if (arr[left] != arr[right]) {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}

int isConcatOfPalindromes(int arr[], int n) {
    if (n == 0) {
        return 1;
    }

    for (int i = 0; i <= n; i++) {
        int left = (i == 0) ? 1 : isPalindrome(arr, 0, i - 1); //първата половина на масива
        int right = (i == n) ? 1 : isPalindrome(arr, i, n - 1); // втората половина
        if (left && right) {
            return 1;
        }
    }

    return 0;
}

int main() {
    int n = 0;
    scanf("%d", &n);

    int arr[MAX] = {0};
    inputArr(arr, n);

    printf("Result: %d\n", isConcatOfPalindromes(arr, n));

    return 0;
}