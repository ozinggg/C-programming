#include <stdio.h>
int main() {
    int num1, num2, sum, sub, mul, div, mod;
    // float quotient;

    // Input two integers
    printf("Enter two values of num1 and num2: ");
    scanf("%d %d", &num1, &num2);

    // Perform arithmetic operations
    sum = num2 + num2;
    sub = num1 - num2;
    div = num1 / num2;
    mul = num1 * num2;
    mod = num1 % num2;
    
    // Output result
    printf("The sum is %d\n", sum);
    printf("The subtraction is %d\n", sub);
    printf("The multiplication is %d\n", mul);
    printf("The division is %d\n", div);
    printf("The modulus is %d\n", mod);

    return 0;
}