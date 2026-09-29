#include <stdio.h>

float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float multiply(float a, float b) {
    return a * b;
}

float divide(float a, float b) {
    return a / b;
}

int main() {
    float a, b;
    char operation;

    printf("Enter expression: ");
    scanf("%f %c %f", &a, &operation, &b);

    switch (operation) {
        case '+':
            printf("%.2f", add(a, b));
            break;

        case '-':
            printf("%.2f", subtract(a, b));
            break;

        case '*':
            printf("%.2f", multiply(a, b));
            break;

        case '/':
            printf("%.2f", divide(a, b));
            break;

        default:
            printf("Invalid operation");
    }

    return 0;
}