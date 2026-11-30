// new26.c - Multiplication table
#include <stdio.h>
int main() {
    int n = 7;
    for (int i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", n, i, n * i);
    return 0;
}
