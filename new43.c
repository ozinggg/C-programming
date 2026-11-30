// new43.c - Perfect number
#include <stdio.h>
int main() {
    int n = 28, sum = 0;
    for (int i = 1; i < n; i++)
        if (n % i == 0) sum += i;
    printf("%d %s a perfect number\n", n, sum == n ? "is" : "is not");
    return 0;
}
