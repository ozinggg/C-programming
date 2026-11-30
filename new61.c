// new61.c - Call by value demo
#include <stdio.h>
void change(int n) {
    n = 100;
    printf("Inside function: %d\n", n);
}

int main() {
    int x = 5;
    change(x);
    printf("Outside function: %d (unchanged)\n", x);
    return 0;
}
