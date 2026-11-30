// new123.c - Function pointer
#include <stdio.h>
int add(int a, int b) { return a + b; }
int mul(int a, int b) { return a * b; }

int main() {
    int (*op)(int, int);
    op = add;
    printf("add(6, 7) = %d\n", op(6, 7));
    op = mul;
    printf("mul(6, 7) = %d\n", op(6, 7));
    return 0;
}
