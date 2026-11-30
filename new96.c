// new96.c - Row and column sums of a matrix
#include <stdio.h>
int main() {
    int a[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    for (int i = 0; i < 3; i++) {
        int rs = 0;
        for (int j = 0; j < 4; j++) rs += a[i][j];
        printf("Row %d sum = %d\n", i, rs);
    }
    for (int j = 0; j < 4; j++) {
        int cs = 0;
        for (int i = 0; i < 3; i++) cs += a[i][j];
        printf("Column %d sum = %d\n", j, cs);
    }
    return 0;
}
