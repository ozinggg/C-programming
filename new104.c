// new104.c - Count words in a sentence
#include <stdio.h>
int main() {
    char s[] = "C programming is fun and powerful";
    int words = 0, inWord = 0;
    for (int i = 0; s[i]; i++) {
        if (s[i] != ' ' && !inWord) { inWord = 1; words++; }
        else if (s[i] == ' ') inWord = 0;
    }
    printf("Words = %d\n", words);
    return 0;
}
