#include <stdio.h>

int findSum() {
    int sum = 0;

    for (int i = 2; i <= 100; i += 2) {
        sum += i;
    }

    return sum;
}

int main () {
   printf("\n %d", findSum());

    return 0;
}
