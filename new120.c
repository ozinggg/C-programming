// new120.c - Reverse an array using pointers
#include <stdio.h>
int main() {
    int a[] = {1, 2, 3, 4, 5, 6};
    int *lo = a, *hi = a + 5;
    while (lo < hi) {
        int t = *lo;
        *lo++ = *hi;
        *hi-- = t;
    }
    for (int i = 0; i < 6; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
