// new101.c - Count vowels and consonants
#include <stdio.h>
#include <ctype.h>
int main() {
    char s[] = "Hello C Programming";
    int v = 0, c = 0;
    for (int i = 0; s[i]; i++) {
        if (isalpha((unsigned char)s[i])) {
            char ch = tolower((unsigned char)s[i]);
            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') v++;
            else c++;
        }
    }
    printf("Vowels = %d, Consonants = %d\n", v, c);
    return 0;
}
