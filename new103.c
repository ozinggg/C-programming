// new103.c - Check whether an array is sorted
#include <stdio.h>
int main() {
    int a[] = {3, 7, 9, 14, 21, 30};
    int n = 6, sorted = 1;
    for (int i = 0; i < n - 1; i++)
        if (a[i] > a[i + 1]) { sorted = 0; break; }
    printf("Array is %s\n", sorted ? "sorted" : "not sorted");
    return 0;
}
