#include <stdio.h>

int isSquare(int n) {
    if (n < 0) return 0;
    if (n == 0) return 1;

    int odd = 1;
    while (n > 0) {
        n -= odd;
        odd += 2;
    }

    //вадим последователни нечетни числа, ако накрая n == 0, то числото е точен квадрат
    return n == 0;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return -1;

    printf("%d\n", isSquare(n));

    return 0;
}