// new130.c - Passing a structure to a function
#include <stdio.h>
struct Rect { double w, h; };

double area(struct Rect r) { return r.w * r.h; }
void scale(struct Rect *r, double k) { r->w *= k; r->h *= k; }

int main() {
    struct Rect r = {4, 5};
    printf("Area = %.1f\n", area(r));
    scale(&r, 2);
    printf("Area after scaling by 2 = %.1f\n", area(r));
    return 0;
}
