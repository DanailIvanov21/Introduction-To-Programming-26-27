#include <stdio.h>

int main() {
    printf("Enter a number and a position:");
    int num = 0;
    int pos = 0;

    if (scanf(" %d %d", &num, &pos) != 2) return -1;

    int mask = 1;

    printf("%d", num | (mask << pos));

    return 0;
}