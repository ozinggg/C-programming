// new85.c - Frequency of each element
#include <stdio.h>
int main() {
    int a[] = {1, 2, 2, 3, 3, 3, 4, 1};
    int n = 8, visited[8] = {0};
    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;
        int count = 1;
        for (int j = i + 1; j < n; j++)
            if (a[j] == a[i]) { count++; visited[j] = 1; }
        printf("%d occurs %d time(s)\n", a[i], count);
    }
    return 0;
}
