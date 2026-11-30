// new100.c - Palindrome string check
#include <stdio.h>
#include <string.h>
int main() {
    char s[] = "madam";
    int n = strlen(s), ok = 1;
    for (int i = 0; i < n / 2; i++)
        if (s[i] != s[n - 1 - i]) { ok = 0; break; }
    printf("\"%s\" %s a palindrome\n", s, ok ? "is" : "is not");
    return 0;
}
