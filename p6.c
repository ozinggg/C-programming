#include <stdio.h>

int main() {
    int n;
    long long factorial = 1;

    printf("Enter number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        factorial *= i;

    printf("%lld", factorial);

    return 0;
}