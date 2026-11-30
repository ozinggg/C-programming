// new29.c - Armstrong number
#include <stdio.h>
int main() {
    int n = 153, t = n, sum = 0;
    while (t > 0) { int d = t % 10; sum += d * d * d; t /= 10; }
    printf("%d %s an Armstrong number\n", n, sum == n ? "is" : "is not");
    return 0;
}
