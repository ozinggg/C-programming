// new124.c - Array of pointers to strings
#include <stdio.h>
int main() {
    const char *days[] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};
    for (int i = 0; i < 7; i++)
        printf("Day %d: %s\n", i + 1, days[i]);
    return 0;
}
