// new118.c - Sum of array elements using pointers
#include <stdio.h>
int main() {
    int a[] = {4, 8, 15, 16, 23, 42};
    int *p = a, sum = 0;
    for (int i = 0; i < 6; i++) sum += *p++;
    printf("Sum = %d\n", sum);
    return 0;
}
