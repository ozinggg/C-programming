// new33.c - GCD of two numbers
#include <stdio.h>
int main() {
    int a = 48, b = 18;
    while (b != 0) { int t = b; b = a % b; a = t; }
    printf("GCD = %d\n", a);
    return 0;
}
