#include<stdio.h>

int main()
{
    int a, b;

    printf("Enter both values for two variables:");
    scanf("%d", &a);
    scanf("%d", &b);

    printf("Values entered are: %d%d", a/b);

    return 0;
}