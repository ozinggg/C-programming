// new98.c - Find string length without strlen()
#include <stdio.h>
int main() {
    char s[] = "Programming";
    int len = 0;
    while (s[len] != '\0') len++;
    printf("Length of \"%s\" = %d\n", s, len);
    return 0;
}
