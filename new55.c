// new55.c - Void function (no return value)
#include <stdio.h>
void greet(const char *name) {
    printf("Hello, %s! Welcome to C functions.\n", name);
}

int main() {
    greet("Student");
    return 0;
}
