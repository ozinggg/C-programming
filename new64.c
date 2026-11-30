// new64.c - GCD using recursion
#include <stdio.h>
int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    printf("GCD(84, 36) = %d\n", gcd(84, 36));
    return 0;
}
