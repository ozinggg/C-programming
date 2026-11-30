// new44.c - Sum of even and odd numbers up to n
#include <stdio.h>
int main() {
    int n = 20, even = 0, odd = 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) even += i;
        else odd += i;
    }
    printf("Even sum = %d, Odd sum = %d\n", even, odd);
    return 0;
}
