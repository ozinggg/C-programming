// new47.c - Decimal to binary conversion
#include <stdio.h>
int main() {
    int n = 45, bits[32], i = 0;
    if (n == 0) bits[i++] = 0;
    while (n > 0) { bits[i++] = n % 2; n /= 2; }
    printf("Binary = ");
    for (int j = i - 1; j >= 0; j--) printf("%d", bits[j]);
    printf("\n");
    return 0;
}
