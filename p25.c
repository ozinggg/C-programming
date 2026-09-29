#include <stdio.h>

int power(int base, int exponent) {
    if (exponent == 0)
        return 1;

    return base * power(base, exponent - 1);
}

int main() {
    printf("%d", power(2, 5));

    return 0;
}