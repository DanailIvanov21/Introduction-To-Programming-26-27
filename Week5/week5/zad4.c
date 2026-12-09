#include <stdio.h>

int main () {
    int num = 0;
    int pos = 0;
    printf("Enter  a number and position:\n");
    if (scanf("%d %d", &num, &pos) != 2) return -1;

    int mask = 1;

    int res = num & ~(mask << pos);

    printf("%d", res);

    return 0;
}