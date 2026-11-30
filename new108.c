// new108.c - Anagram check
#include <stdio.h>
int main() {
    char a[] = "listen", b[] = "silent";
    int count[26] = {0}, ok = 1;
    for (int i = 0; a[i]; i++) count[a[i] - 'a']++;
    for (int i = 0; b[i]; i++) count[b[i] - 'a']--;
    for (int i = 0; i < 26; i++)
        if (count[i] != 0) ok = 0;
    printf("\"%s\" and \"%s\" %s anagrams\n", a, b, ok ? "are" : "are not");
    return 0;
}
