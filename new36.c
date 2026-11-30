// new36.c - Count digits using do-while
#include <stdio.h>
int main() {
    int n = 4567890, count = 0;
    do { count++; n /= 10; } while (n != 0);
    printf("Digits = %d\n", count);
    return 0;
}
