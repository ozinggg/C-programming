// new56.c - Factorial using a function
#include <stdio.h>
long long factorial(int n) {
    long long f = 1;
    for (int i = 2; i <= n; i++) f *= i;
    return f;
}

int main() {
    printf("7! = %lld\n", factorial(7));
    return 0;
}
