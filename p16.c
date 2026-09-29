#include <stdio.h>

int main() {
    int numbers[] = {1, 2, 3, 4, 5};

    for (int i = 4; i >= 0; i--)
        printf("%d ", numbers[i]);

    return 0;
}