// new91.c - Rotate array left by k positions
#include <stdio.h>
int main() {
    int a[] = {1, 2, 3, 4, 5, 6, 7};
    int n = 7, k = 3, r[7];
    for (int i = 0; i < n; i++)
        r[i] = a[(i + k) % n];
    for (int i = 0; i < n; i++) printf("%d ", r[i]);
    printf("\n");
    return 0;
}
