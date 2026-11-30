// new10.c - Simple calculator using switch
#include <stdio.h>
int main() {
    double a = 12, b = 4;
    char op = '/';
    switch (op) {
        case '+': printf("%.2f\n", a + b); break;
        case '-': printf("%.2f\n", a - b); break;
        case '*': printf("%.2f\n", a * b); break;
        case '/':
            if (b != 0) printf("%.2f\n", a / b);
            else printf("Division by zero!\n");
            break;
        default: printf("Invalid operator\n");
    }
    return 0;
}
