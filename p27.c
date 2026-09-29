#include <stdio.h>

int main() {
    char text[] = "programming";
    int count = 0;

    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] == 'a' || text[i] == 'e' ||
            text[i] == 'i' || text[i] == 'o' ||
            text[i] == 'u') {
            count++;
        }
    }

    printf("%d", count);

    return 0;
}