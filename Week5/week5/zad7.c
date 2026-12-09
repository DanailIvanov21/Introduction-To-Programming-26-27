#include <stdio.h>

int main () {

    printf("Enter a whole number and a position: ");
    int a = 0;
    int pos = 0;
    int val = 0;

    if (scanf(" %d %d %d", &a, &pos, &val) != 3) return -1;
    if (val != 0 || val != 1) return -1;

    printf("%d", a );


    return 0;
}