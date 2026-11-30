// new50.c - Strong number
#include <stdio.h>
int main() {
    int n = 145, t = n, sum = 0;
    while (t > 0) {
        int d = t % 10, f = 1;
        for (int i = 2; i <= d; i++) f *= i;
        sum += f;
        t /= 10;
    }
    printf("%d %s a strong number\n", n, sum == n ? "is" : "is not");
    return 0;
}
