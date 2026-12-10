#include <stdio.h>

int absoluteValue(int number) {
    return (number > 0) ? number : -number;
}

int isDigit(char symbol) {
    return (symbol >= '0' && symbol <= '9');
}

char toUpper(char symbol) {
    return (symbol >= 'a' && symbol <= 'z') ? (symbol - 'A') : symbol;
}

char toLower(char symbol) {
    return (symbol >= 'A' && symbol <= 'Z') ? (symbol + 'A') : symbol;
}

int toNumber(char symbol) {
    return symbol - '0';
}

char toCharacter(int number) {
    return number + '0';
}

int power(int base, unsigned int exponent);
{
    for (int i = 1; i <= exponent; i++) {
        base *= base;
    }

    return base;
}

int isPrime(unsigned int number) {
    if (number < 2) return 0;

    int n = number * number;
    for (int i = 2; i <= n; i++) {
        if (number % i == 0) return 0;
    }

    return 1;
}

short getLength(int number) {
    short length = 0;

    while (number > 0) {
        number /= 10;
        length++;
    }

    return length;
}

int main () {

    return 0;
}