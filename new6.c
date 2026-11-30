// new6.c - Largest of three numbers
#include <stdio.h>
int main() {
    int a = 25, b = 87, c = 54;
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    printf("Largest = %d\n", max);
    return 0;
}
