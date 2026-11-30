// new132.c - typedef and enum with a structure
#include <stdio.h>
typedef enum { RED, GREEN, BLUE } Color;

typedef struct {
    char model[20];
    int year;
    Color color;
} Car;

int main() {
    const char *names[] = {"Red", "Green", "Blue"};
    Car c = {"Swift", 2021, BLUE};
    printf("%s (%d) - %s\n", c.model, c.year, names[c.color]);
    return 0;
}
