// new65.c - Sum of digits using recursion
#include <stdio.h>
int sumDigits(int n) {
    if (n == 0) return 0;
    return n % 10 + sumDigits(n / 10);
}

int main() {
    printf("Sum of digits of 98765 = %d\n", sumDigits(98765));
    return 0;
}
