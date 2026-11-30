// new57.c - Factorial using recursion
#include <stdio.h>
long long fact(int n) {
    if (n <= 1) return 1;
    return n * fact(n - 1);
}

int main() {
    printf("8! = %lld\n", fact(8));
    return 0;
}
