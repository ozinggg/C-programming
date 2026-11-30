// new45.c - break and continue demo
#include <stdio.h>
int main() {
    printf("Skipping 5, stopping at 9:\n");
    for (int i = 1; i <= 15; i++) {
        if (i == 5) continue;
        if (i == 9) break;
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
