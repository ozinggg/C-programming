// new27.c - Reverse a number
#include <stdio.h>
int main() {
    int n = 12345, rev = 0;
    while (n > 0) { rev = rev * 10 + n % 10; n /= 10; }
    printf("Reversed = %d\n", rev);
    return 0;
}
