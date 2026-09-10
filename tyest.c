#include<stdio.h>
int main()
{
    int a, b;

    // Input
    printf("Enter the value of two numbers a and b:");
    scanf("%d %d", &a, &b);
    // Swapping logic
    a=a+b;
    b=a-b;
    a=a-b;
    // Printing the swapped values
    printf("After swapping: a = %d, b = %d", a, b); 
    return 0;
} 

