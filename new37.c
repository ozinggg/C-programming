// new37.c - Power of a number without pow()
#include <stdio.h>
int main() {
    int base = 3, exp = 5;
    long long result = 1;
    for (int i = 0; i < exp; i++) result *= base;
    printf("%d^%d = %lld\n", base, exp, result);
    return 0;
}
