// new69.c - Function returning multiple values using pointers
#include <stdio.h>
void minMax(int a, int b, int c, int *min, int *max) {
    *min = *max = a;
    if (b < *min) *min = b;
    if (c < *min) *min = c;
    if (b > *max) *max = b;
    if (c > *max) *max = c;
}

int main() {
    int mn, mx;
    minMax(42, 7, 99, &mn, &mx);
    printf("Min = %d, Max = %d\n", mn, mx);
    return 0;
}
