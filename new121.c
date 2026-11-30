// new121.c - Dynamic memory allocation using malloc
#include <stdio.h>
#include <stdlib.h>
int main() {
    int n = 5;
    int *a = (int *)malloc(n * sizeof(int));
    if (a == NULL) { printf("Memory allocation failed\n"); return 1; }
    for (int i = 0; i < n; i++) a[i] = (i + 1) * 10;
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    free(a);
    return 0;
}
