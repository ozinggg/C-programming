// new75.c - Sum and average of array elements
#include <stdio.h>
int main() {
    int a[] = {12, 45, 7, 23, 56, 89};
    int n = sizeof(a) / sizeof(a[0]), sum = 0;
    for (int i = 0; i < n; i++) sum += a[i];
    printf("Sum = %d, Average = %.2f\n", sum, (double)sum / n);
    return 0;
}
