// new73.c - Leap year check using function
#include <stdio.h>
int isLeap(int y) {
    return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
}

int main() {
    for (int y = 2020; y <= 2030; y++)
        printf("%d: %s\n", y, isLeap(y) ? "leap" : "not leap");
    return 0;
}
