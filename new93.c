// new93.c - Insert an element at a given position
#include <stdio.h>
int main() {
    int a[10] = {10, 20, 30, 40, 50};
    int n = 5, pos = 2, val = 99;
    for (int i = n; i > pos; i--) a[i] = a[i - 1];
    a[pos] = val;
    n++;
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
