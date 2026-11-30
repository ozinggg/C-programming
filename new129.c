// new129.c - Nested structures
#include <stdio.h>
struct Date { int day, month, year; };
struct Employee {
    char name[20];
    struct Date joined;
    double salary;
};

int main() {
    struct Employee e = {"Kavita", {15, 8, 2022}, 55000.50};
    printf("%s joined on %02d/%02d/%d, salary %.2f\n",
           e.name, e.joined.day, e.joined.month, e.joined.year, e.salary);
    return 0;
}
