// new12.c - Type of triangle from sides
#include <stdio.h>
int main() {
    int a = 5, b = 5, c = 8;
    if (a + b <= c || a + c <= b || b + c <= a)
        printf("Not a valid triangle\n");
    else if (a == b && b == c) printf("Equilateral\n");
    else if (a == b || b == c || a == c) printf("Isosceles\n");
    else printf("Scalene\n");
    return 0;
}
