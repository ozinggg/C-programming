#include <stdio.h>
#include <string.h>

int main() {
    char text[100];
    int palindrome = 1;

    printf("Enter word: ");
    scanf("%s", text);

    int length = strlen(text);

    for (int i = 0; i < length / 2; i++) {
        if (text[i] != text[length - 1 - i]) {
            palindrome = 0;
            break;
        }
    }

    if (palindrome)
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}