// new78.c - Linear search
#include <stdio.h>
int main() {
    int a[] = {15, 8, 42, 4, 23, 16};
    int n = 6, key = 23, pos = -1;
    for (int i = 0; i < n; i++)
        if (a[i] == key) { pos = i; break; }
    if (pos >= 0) printf("%d found at index %d\n", key, pos);
    else printf("%d not found\n", key);
    return 0;
}
