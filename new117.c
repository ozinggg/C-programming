// new117.c - Pointer to pointer
#include <stdio.h>
int main() {
    int x = 25;
    int *p = &x;
    int **pp = &p;
    printf("x = %d, *p = %d, **pp = %d\n", x, *p, **pp);
    **pp = 50;
    printf("x after **pp=50 : %d\n", x);
    return 0;
}
