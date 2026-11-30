// new95.c - Find duplicate elements
#include <stdio.h>
int main() {
    int a[] = {4, 2, 7, 2, 9, 4, 1, 7};
    int n = 8;
    printf("Duplicates: ");
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] == a[j]) { printf("%d ", a[i]); break; }
    printf("\n");
    return 0;
}
