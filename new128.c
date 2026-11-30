// new128.c - Pointer to structure (arrow operator)
#include <stdio.h>
struct Point { int x, y; };

int main() {
    struct Point p = {3, 4};
    struct Point *ptr = &p;
    printf("x = %d, y = %d\n", ptr->x, ptr->y);
    ptr->x = 10;
    printf("After change: x = %d\n", p.x);
    return 0;
}
