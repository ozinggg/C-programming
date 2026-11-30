// new32.c - Fibonacci series
#include <stdio.h>
int main() {
    int n = 10, a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        printf("%d ", a);
        int next = a + b;
        a = b; b = next;
    }
    printf("\n");
    return 0;
}
