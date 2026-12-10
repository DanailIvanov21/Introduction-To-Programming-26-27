#include <stdio.h>

int isSorted(int a, int flag) {

    int d1 = a % 10;
    a /= 10;
    int d2 = 0;

    while (a > 0) {
        d2 = a % 10;

        if (flag == 0 && d1 > d2) return 0;
        if (flag == 1 && d1 < d2) return 0;

        d1 = d2;
        a /= 10;
    }

    return 1;
}

int main () {
    int a;
    int flag = 0;
    if (scanf("%d %d", &a, &flag) != 2) return -1;

    printf("%d", isSorted(a, flag));

    return 0;
}