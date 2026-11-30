// new131.c - Union demo
#include <stdio.h>
union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data d;
    d.i = 65;
    printf("As int  : %d\n", d.i);
    printf("As char : %c\n", d.c);
    d.f = 3.14f;
    printf("As float: %.2f\n", d.f);
    printf("Size of union = %zu bytes (shares one memory block)\n", sizeof(d));
    return 0;
}
