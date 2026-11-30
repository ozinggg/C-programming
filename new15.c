// new15.c - Nature of roots of a quadratic equation
#include <stdio.h>
#include <math.h>
int main() {
    double a = 1, b = -5, c = 6;
    double d = b * b - 4 * a * c;
    if (d > 0) {
        printf("Real and distinct roots: %.2f and %.2f\n",
               (-b + sqrt(d)) / (2 * a), (-b - sqrt(d)) / (2 * a));
    } else if (d == 0) {
        printf("Real and equal roots: %.2f\n", -b / (2 * a));
    } else {
        printf("Complex roots\n");
    }
    return 0;
}
