#include <stdio.h>

int main() {
    printf("Enter a whole number and a position: \n");
    int a = 0;
    int pos = 0;

    if (scanf(" %d %d", &a, &pos) != 2) return -1;
    //Прочи

    int mask = 1;

    int res = (a >> pos) & mask;
    printf("The result is : %d", res);

    return 0;
}
