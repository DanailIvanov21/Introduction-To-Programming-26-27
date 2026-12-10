#include <stdio.h>

unsigned countDigit(int n, int digit) {
    unsigned count = 0;

    while (n > 0) {
        if (n % 10 == digit) count++;
        n /= 10;
    }

    return count;
}

int isPermuation(int x, int y) {

    for (int i = 0; i <= 9; ++i) {
        if (countDigit(x, i) != countDigit(y, i)) return 0;
    }

    return 1;
}


int main () {
    int a, b;
    printf("Enter two numbers: \n");
    if (scanf(" %d %d", &a, &b) != 2) return -1;

    printf("%d \n", isPermuation(a, b));

    return 0;
}