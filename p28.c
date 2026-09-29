#include <stdio.h>

struct Data {
    int number;
    char letter;
    float decimal;
};

int main() {
    struct Data data = {10, 'A', 5.5};

    printf("%d\n", data.number);
    printf("%c\n", data.letter);
    printf("%.1f\n", data.decimal);

    return 0;
}