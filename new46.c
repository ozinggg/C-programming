// new46.c - Binary to decimal conversion
#include <stdio.h>
int main() {
    long long bin = 101101;
    int dec = 0, base = 1;
    while (bin > 0) {
        dec += (bin % 10) * base;
        base *= 2;
        bin /= 10;
    }
    printf("Decimal = %d\n", dec);
    return 0;
}
