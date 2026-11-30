// new116.c - Swap two numbers using pointers
#include <stdio.h>
int main() {
    int a = 7, b = 99;
    int *p = &a, *q = &b;
    int t = *p;
    *p = *q;
    *q = t;
    printf("a = %d, b = %d\n", a, b);
    return 0;
}
