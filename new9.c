// new9.c - Vowel or consonant
#include <stdio.h>
int main() {
    char ch = 'e';
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch); break;
        default:
            printf("%c is a consonant\n", ch);
    }
    return 0;
}
