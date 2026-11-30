// new127.c - Array of structures: topper of the class
#include <stdio.h>
struct Student {
    char name[20];
    int marks;
};

int main() {
    struct Student s[4] = {{"Aman", 72}, {"Bina", 91}, {"Chetan", 65}, {"Deepa", 84}};
    int top = 0;
    for (int i = 1; i < 4; i++)
        if (s[i].marks > s[top].marks) top = i;
    printf("Topper: %s with %d marks\n", s[top].name, s[top].marks);
    return 0;
}
