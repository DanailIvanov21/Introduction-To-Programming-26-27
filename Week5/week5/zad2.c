#include <stdio.h>

int main () {

    int k;
    scanf("%d", &k);

    if (k < 0 ) {
        printf("This is not a valid exponent!");
       return 0;
    }

    printf("%d", 1 << k);
    return 0;
}