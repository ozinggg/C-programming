// new97.c - Prefix sum array
#include <stdio.h>
int main() {
    int a[] = {3, 1, 4, 1, 5, 9};
    int n = 6, p[6];
    p[0] = a[0];
    for (int i = 1; i < n; i++) p[i] = p[i - 1] + a[i];
    printf("Prefix sums: ");
    for (int i = 0; i < n; i++) printf("%d ", p[i]);
    printf("\n");
    return 0;
}
