// new126.c - Basic structure: student record
#include <stdio.h>
#include <string.h>
struct Student {
    int roll;
    char name[30];
    float marks;
};

int main() {
    struct Student s;
    s.roll = 101;
    strcpy(s.name, "Riya Sharma");
    s.marks = 88.5;
    printf("Roll: %d\nName: %s\nMarks: %.1f\n", s.roll, s.name, s.marks);
    return 0;
}
