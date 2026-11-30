// new41.c - Floyd's triangle
#include <stdio.h>
int main() {
    int n = 5, num = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", num++);
        printf("\n");
    }
    return 0;
}
