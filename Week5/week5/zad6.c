#include <stdio.h>

int main() {
    int a = 0;
    int pos = 0;

    if (scanf("%d %d", &a, &pos) != 2) return -1;

    int mask = 1;
    printf("%d", a ^ (mask << pos));

    return 0;
}