#include <stdio.h>
#include <string.h>

int main() {
    char text[] = "Hello";
    int length = strlen(text);

    for (int i = length - 1; i >= 0; i--)
        printf("%c", text[i]);

    return 0;
}