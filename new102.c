// new102.c - String copy, concatenate and compare
#include <stdio.h>
#include <string.h>
int main() {
    char a[50] = "Hello", b[50];
    strcpy(b, a);
    strcat(a, " World");
    printf("a = %s\nb = %s\n", a, b);
    printf("strcmp(a, b) = %d\n", strcmp(a, b));
    return 0;
}
