#include <stdio.h>

int main() {
    int numbers[] = {12, 45, 7, 89, 23};
    int largest = numbers[0];

    for (int i = 1; i < 5; i++) {
        if (numbers[i] > largest)
            largest = numbers[i];
    }

    printf("%d", largest);

    return 0;
}