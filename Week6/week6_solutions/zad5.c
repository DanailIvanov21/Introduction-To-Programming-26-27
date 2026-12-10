#include <stdio.h>
int max(int a, int b, int c, int d) {
    if (a > b) b = a;
    else a = b;
    if (c > d) d = c;
    else c = d;

    if (a > d) return a;
    else return d;

}

int main () {
   int a, b, c, d;
    if (scanf("%d %d %d %d", &a, &b, &c, &d) != 4) return 0;

    printf("%d\n", max(a, b, c, d));

    return 0;
}