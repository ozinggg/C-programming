// new122.c - calloc and realloc
#include <stdio.h>
#include <stdlib.h>
int main() {
    int *a = (int *)calloc(3, sizeof(int));   // zero initialised
    for (int i = 0; i < 3; i++) a[i] = i + 1;
    a = (int *)realloc(a, 6 * sizeof(int));   // grow to 6
    for (int i = 3; i < 6; i++) a[i] = (i + 1) * 100;
    for (int i = 0; i < 6; i++) printf("%d ", a[i]);
    printf("\n");
    free(a);
    return 0;
}
