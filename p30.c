#include <stdio.h>

struct Student {
    char name[20];
    int marks;
};

int main() {
    struct Student students[3] = {
        {"John", 80},
        {"Alex", 90},
        {"Mike", 75}
    };

    for (int i = 0; i < 3; i++)
        printf("%s %d\n", students[i].name, students[i].marks);

    return 0;
}