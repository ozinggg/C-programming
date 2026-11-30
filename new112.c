// new112.c - Replace a character in a string
#include <stdio.h>
int main() {
    char s[] = "banana";
    char from = 'a', to = 'o';
    for (int i = 0; s[i]; i++)
        if (s[i] == from) s[i] = to;
    printf("Result: %s\n", s);
    return 0;
}
