#include <stdio.h>


int main () {

    int a;
    if (scanf("%d", &a) != 1) return -1;

    int pos = 0;
    int mask = 1;
    int found = 0;

    while (mask <= a) {
        if ((a & mask) == 0) found = pos;
        pos++;
        mask <<= 1;
    }

    mask = 1;
    a |= (mask << found);

    printf("%d\n", a);
    return 0;
}