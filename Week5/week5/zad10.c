#include <stdio.h>

int main() {
    int a;
    int b;

    if (scanf("%d %d", &a, &b) != 2) return -1;

    a ^= b;
    b ^= a;
    a ^= b;

    printf("%d %d", a, b);

    return 0;
}