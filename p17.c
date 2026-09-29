#include <stdio.h>

int main() {
    int numbers[] = {1, 2, 3, 4, 5, 6, 8};
    int count = 0;

    for (int i = 0; i < 7; i++) {
        if (numbers[i] % 2 == 0)
            count++;
    }

    printf("%d", count);

    return 0;
}