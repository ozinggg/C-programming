// new48.c - Collatz sequence
#include <stdio.h>
int main() {
    long long n = 27;
    int steps = 0;
    while (n != 1) {
        n = (n % 2 == 0) ? n / 2 : 3 * n + 1;
        steps++;
    }
    printf("Reached 1 in %d steps\n", steps);
    return 0;
}
