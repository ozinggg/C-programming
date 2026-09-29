#include <stdio.h>

struct Rectangle {
    float length;
    float width;
};

float area(struct Rectangle r) {
    return r.length * r.width;
}

int main() {
    struct Rectangle r = {10, 5};

    printf("Area = %.2f", area(r));

    return 0;
}