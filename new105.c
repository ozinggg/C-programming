// new105.c - Convert string to uppercase and lowercase
#include <stdio.h>
#include <ctype.h>
int main() {
    char s[] = "Hello C Programming";
    char up[50], low[50];
    int i;
    for (i = 0; s[i]; i++) {
        up[i] = toupper((unsigned char)s[i]);
        low[i] = tolower((unsigned char)s[i]);
    }
    up[i] = low[i] = '\0';
    printf("Upper: %s\nLower: %s\n", up, low);
    return 0;
}
