// new25.c - Factorial of a number
#include <stdio.h>
int main() {
    int n = 6;
    long long f = 1;
    for (int i = 2; i <= n; i++) f *= i;
    printf("%d! = %lld\n", n, f);
    return 0;
}
