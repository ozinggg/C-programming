// new62.c - Maximum of three numbers using function
#include <stdio.h>
int max3(int a, int b, int c) {
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    return m;
}

int main() {
    printf("Max = %d\n", max3(14, 92, 57));
    return 0;
}
