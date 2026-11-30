// new76.c - Largest and smallest element
#include <stdio.h>
int main() {
    int a[] = {34, 7, 91, 23, 65, 2};
    int n = sizeof(a) / sizeof(a[0]);
    int max = a[0], min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }
    printf("Max = %d, Min = %d\n", max, min);
    return 0;
}
