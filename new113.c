// new113.c - Count letters, digits and spaces
#include <stdio.h>
#include <ctype.h>
int main() {
    char s[] = "Room 101 has 25 chairs";
    int letters = 0, digits = 0, spaces = 0, others = 0;
    for (int i = 0; s[i]; i++) {
        if (isalpha((unsigned char)s[i])) letters++;
        else if (isdigit((unsigned char)s[i])) digits++;
        else if (s[i] == ' ') spaces++;
        else others++;
    }
    printf("Letters=%d Digits=%d Spaces=%d Others=%d\n", letters, digits, spaces, others);
    return 0;
}
