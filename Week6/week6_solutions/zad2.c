#include <stdio.h>

int reverse(int x) {
    int rev = 0;

    while (x > 0) {
        rev = rev * 10 + x % 10;
        x = x / 10;
    }

    return rev;
}

int concatenate(int a, int b) {
    int res = 0;

    while (b > 0) {
        res = res * 10 + b % 10;
        b = b / 10;
    }


    while (a > 0) {
        res = res * 10 +  a % 10;
        a = a / 10;
    }

    return reverse(res);
}

int main () {
    int a;
    int b;

    if(scanf("%d %d", &a, &b) != 2) return -1;


    printf("%d", concatenate(a, b));

    return 0;
}