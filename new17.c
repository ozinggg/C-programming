// new17.c - FizzBuzz style divisibility check
#include <stdio.h>
int main() {
    int n = 15;
    if (n % 3 == 0 && n % 5 == 0) printf("FizzBuzz\n");
    else if (n % 3 == 0) printf("Fizz\n");
    else if (n % 5 == 0) printf("Buzz\n");
    else printf("%d\n", n);
    return 0;
}
