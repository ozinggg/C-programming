// new66.c - Reverse a number using function
#include <stdio.h>
int reverse(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}

int main() {
    printf("Reverse of 45678 = %d\n", reverse(45678));
    return 0;
}
