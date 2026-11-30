// new72.c - Temperature conversion with function prototypes
#include <stdio.h>
double toFahrenheit(double c);   // prototype
double toCelsius(double f);      // prototype

int main() {
    printf("37 C = %.1f F\n", toFahrenheit(37));
    printf("98.6 F = %.1f C\n", toCelsius(98.6));
    return 0;
}

double toFahrenheit(double c) { return c * 9 / 5 + 32; }
double toCelsius(double f) { return (f - 32) * 5 / 9; }
