// new84.c - Count even and odd elements
#include <stdio.h>
int main() {
    int a[] = {3, 8, 12, 7, 5, 20, 9};
    int n = 7, even = 0, odd = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) even++;
        else odd++;
    }
    printf("Even = %d, Odd = %d\n", even, odd);
    return 0;
}
