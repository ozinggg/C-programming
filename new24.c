// new24.c - Sum of first n natural numbers using while
#include <stdio.h>
int main() {
    int n = 100, i = 1, sum = 0;
    while (i <= n) { sum += i; i++; }
    printf("Sum = %d\n", sum);
    return 0;
}
