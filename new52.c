// new52.c - Multiplication grid using nested loops
#include <stdio.h>
int main() {
    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= 9; j++) printf("%4d", i * j);
        printf("\n");
    }
    return 0;
}
