// new53.c - Harmonic series sum
#include <stdio.h>
int main() {
    int n = 10;
    double sum = 0;
    for (int i = 1; i <= n; i++) sum += 1.0 / i;
    printf("H(%d) = %.4f\n", n, sum);
    return 0;
}
