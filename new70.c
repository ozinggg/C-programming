// new70.c - Palindrome check using function
#include <stdio.h>
int isPalindrome(int n) {
    int t = n, rev = 0;
    while (t > 0) {
        rev = rev * 10 + t % 10;
        t /= 10;
    }
    return rev == n;
}

int main() {
    int n = 12521;
    printf("%d %s a palindrome\n", n, isPalindrome(n) ? "is" : "is not");
    return 0;
}
