#include <stdio.h>

int main() {
    int a;
    if (scanf("%d", &a) != 1) return -1;

    int mask = 1;
    while (mask <= a) {
        if ((mask & a) != 0) {
            a &= (a ^ mask);
            break;
        }
        mask <<= 1;
    }


    mask = 1;
    while (mask <= a) {
        printf("%d", (mask & a) != 0 ? 1 : 0 );
        mask <<= 1;
    }

    return 0;
}