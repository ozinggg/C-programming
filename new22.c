// new22.c - Sort three numbers using if statements
#include <stdio.h>
int main() {
    int a = 30, b = 10, c = 20, t;
    if (a > b) { t = a; a = b; b = t; }
    if (b > c) { t = b; b = c; c = t; }
    if (a > b) { t = a; a = b; b = t; }
    printf("Ascending: %d %d %d\n", a, b, c);
    return 0;
}
