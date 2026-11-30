#include <stdio.h>

int main()
{
    int i, n, new_element;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the elements of array: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element you want to search: ");
    scanf("%d", &new_element);

    for (i = 0; i < n; i++)
    {
        if (arr[i] == new_element)
        {
            arr[i] = 400;
        }
    }
}