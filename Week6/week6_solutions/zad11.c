#include <stdio.h>

unsigned findAscendingLen(long long x) {
    unsigned count = 0;

    long long d1 = x % 10;
    x /= 10;

    unsigned max = 0;
    count++;

    while (x > 0) {
        long long d2 = x % 10;

        if (d1 > d2) count++;

        if (count > max) max = count;

        if (d1 < d2) count = 1;

        x /= 10;
        d1 = d2;
    }

    return max;
}

int main() {
    long long n; //тук използваме long long int, защото очакваме много голямо число за редицата

    if (scanf("%lli", &n) != 1) return -1;

    printf("%d\n", findAscendingLen(n));

    return  0;
}