#include<stdio.h>
int main()
{
    int n = 5862;
    int first, last, middle, digits=1;

    last = n % 10;
    int temp = n;
    while(temp >= 10)
    {
        temp = temp / 10;
        digits = digits * 10;
    }
    first = temp;
    middle = (n % digits) / 10;

    n = last * digits + middle * 10 + first;

    printf("The new number is: %d\n", n);
    
    return 0;

}