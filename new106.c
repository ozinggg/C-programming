// new106.c - Remove spaces from a string
#include <stdio.h>
int main() {
    char s[] = "remove all the spaces";
    int j = 0;
    for (int i = 0; s[i]; i++)
        if (s[i] != ' ') s[j++] = s[i];
    s[j] = '\0';
    printf("Result: %s\n", s);
    return 0;
}
