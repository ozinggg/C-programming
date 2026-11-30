// new114.c - Pointer basics: address and value
#include <stdio.h>
int main() {
    int x = 42;
    int *p = &x;
    printf("Value of x     = %d\n", x);
    printf("Address of x   = %p\n", (void *)&x);
    printf("Value of p     = %p\n", (void *)p);
    printf("Value at *p    = %d\n", *p);
    *p = 100;
    printf("x after *p=100 : %d\n", x);
    return 0;
}
