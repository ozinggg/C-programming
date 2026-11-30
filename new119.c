// new119.c - String length using pointers
#include <stdio.h>
int main() {
    char s[] = "pointers in C";
    char *p = s;
    int len = 0;
    while (*p != '\0') { len++; p++; }
    printf("Length = %d\n", len);
    return 0;
}
