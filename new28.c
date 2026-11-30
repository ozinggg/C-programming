// new28.c - Palindrome number
#include <stdio.h>
int main() {
    int n = 12321, t = n, rev = 0;
    while (t > 0) { rev = rev * 10 + t % 10; t /= 10; }
    if (rev == n) printf("%d is a palindrome\n", n);
    else printf("%d is not a palindrome\n", n);
    return 0;
}
