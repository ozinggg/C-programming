// new51.c - Table of squares and cubes
#include <stdio.h>
int main() {
    printf("N\tSquare\tCube\n");
    for (int i = 1; i <= 10; i++)
        printf("%d\t%d\t%d\n", i, i * i, i * i * i);
    return 0;
}
