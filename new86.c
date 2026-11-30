// new86.c - Merge two sorted arrays
#include <stdio.h>
int main() {
    int a[] = {1, 4, 7, 10}, b[] = {2, 3, 8, 11, 15};
    int n = 4, m = 5, c[9], i = 0, j = 0, k = 0;
    while (i < n && j < m) c[k++] = (a[i] < b[j]) ? a[i++] : b[j++];
    while (i < n) c[k++] = a[i++];
    while (j < m) c[k++] = b[j++];
    for (int x = 0; x < k; x++) printf("%d ", c[x]);
    printf("\n");
    return 0;
}
