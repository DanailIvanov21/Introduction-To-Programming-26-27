#include <stdio.h>

int main () {
    int a;
    scanf("%d", &a);

    int isEven = (a & 1) == 0;

    printf("%d", isEven);
    return 0;
}