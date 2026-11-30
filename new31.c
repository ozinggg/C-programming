// new31.c - Prime numbers in a range
#include <stdio.h>
int main() {
    int lo = 10, hi = 50;
    for (int n = lo; n <= hi; n++) {
        int p = n > 1;
        for (int i = 2; i * i <= n; i++)
            if (n % i == 0) { p = 0; break; }
        if (p) printf("%d ", n);
    }
    printf("\n");
    return 0;
}
