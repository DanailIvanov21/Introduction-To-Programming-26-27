#include <stdio.h>

unsigned findPostfix(int a, int b) {

    unsigned count = 0;

    while (a > 0 && b > 0) {

        if (a % 10 == b % 10) count++;
        else return count;

        a = a / 10;
        b = b / 10;
    }

    return count;
}

int reverse(int x) {

    int rev = 0;
    while (x > 0) {
        rev = rev * 10 + x % 10;
        x = x / 10;
    }

    return rev;
}

unsigned findPrefix(int a, int b) {
    return findPostfix(reverse(a), reverse(b));
}

int main() {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) return -1;


    printf("%d \n", findPrefix(n, m));
    printf("%d \n", findPostfix(n, m));

    return 0;
}