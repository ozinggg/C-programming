// new68.c - Global and local variables
#include <stdio.h>
int x = 50;   // global

void show() {
    int x = 10;   // local, hides the global one
    printf("Local x = %d\n", x);
}

int main() {
    show();
    printf("Global x = %d\n", x);
    return 0;
}
