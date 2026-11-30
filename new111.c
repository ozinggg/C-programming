// new111.c - Find the longest word
#include <stdio.h>
#include <string.h>
int main() {
    char s[] = "programming in C is really enjoyable";
    char *word = strtok(s, " ");
    char longest[50] = "";
    while (word) {
        if (strlen(word) > strlen(longest)) strcpy(longest, word);
        word = strtok(NULL, " ");
    }
    printf("Longest word: %s (%zu letters)\n", longest, strlen(longest));
    return 0;
}
