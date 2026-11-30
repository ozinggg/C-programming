// new90.c - Sum of diagonal elements
#include <stdio.h>
int main() {
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int main_d = 0, sec_d = 0;
    for (int i = 0; i < 3; i++) {
        main_d += a[i][i];
        sec_d += a[i][2 - i];
    }
    printf("Main diagonal = %d, Secondary diagonal = %d\n", main_d, sec_d);
    return 0;
}
