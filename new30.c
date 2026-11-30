// new30.c - Prime number check
#include <stdio.h>
int main() {
    int n = 29, isPrime = 1;
    if (n < 2) isPrime = 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) { isPrime = 0; break; }
    printf("%d %s prime\n", n, isPrime ? "is" : "is not");
    return 0;
}
