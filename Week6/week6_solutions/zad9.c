#include <stdio.h>

int findSum(int start, int end, int n) {
    int sum = 0;

    for (int i = start; i <= end; i += n) {
        sum += i;
    }

    return sum;
}

int main () {
    int a;
    int b;
    int step;
   if (scanf("%d %d %d", &a, &b, &step) != 3) return -1;

    printf("%d\n", findSum(a, b, step));

    return 0;
}
