#include <stdio.h>

char toCapital(char a) {
    return a - 'A';
}

char toLower(char a) {
    return  a + 'A';
}

int isCapital(char a) {
    return (a >= 'A' && a <= 'Z');
}

int isLower(char a) {
    return (a >= 'a' && a <= 'z');
}

char transform(char c) {
    if (isCapital(c)) return toLower(c);
    if (isLower(c)) return toCapital(c);
    else {
        printf("This character is not a letter! \n");
        return c;
    }
}

int main() {
    char a;
    if (scanf("%c", &a) != 1) return -1;

    printf("%c \n",transform(a));
    return 0;
}