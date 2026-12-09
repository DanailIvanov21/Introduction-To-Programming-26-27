#include <stdio.h>

int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return -1;

    int mask = 1;


    int onesA = 0;
    int onesB = 0;
    int zeroesA = 0;
    int zeroesB = 0;

    for (int i = 1; i <= 32; i++) {
        if ((a & mask) != 0) onesA++;
        else zeroesA++;

        if ((b & mask) != 0) onesB++;
        else zeroesB++;

        mask <<= 1;
    }

    printf("%d", onesA == onesB && zeroesA == zeroesB);

    return 0;
}