// new13.c - Max and min using ternary operator
#include <stdio.h>
int main() {
    int a = 14, b = 29;
    int max = (a > b) ? a : b;
    int min = (a < b) ? a : b;
    printf("Max = %d, Min = %d\n", max, min);
    return 0;
}
