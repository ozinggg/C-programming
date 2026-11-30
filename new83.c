// new83.c - Second largest element
#include <stdio.h>
int main() {
    int a[] = {12, 35, 1, 10, 34, 1};
    int n = 6, first = a[0], second = -1;
    for (int i = 1; i < n; i++) {
        if (a[i] > first) { second = first; first = a[i]; }
        else if (a[i] > second && a[i] != first) second = a[i];
    }
    printf("Largest = %d, Second largest = %d\n", first, second);
    return 0;
}
