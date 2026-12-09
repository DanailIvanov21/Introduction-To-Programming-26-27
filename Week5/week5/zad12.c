#include <stdio.h>

int main() {
    int a;
    if (scanf("%d", &a) != 1) return -1;

    int count = 0;
    int mask = 1;
    while (a > 0) {
        if ((a & mask) != 0) count++;
        mask <<= 1;
    }

    printf("%d", count);
    return 0;
}