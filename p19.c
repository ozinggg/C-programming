#include <stdio.h>

int maximum(int a, int b) {
    if (a > b)
        return a;

    return b;
}

int main() {
    printf("%d", maximum(25, 40));

    return 0;
}