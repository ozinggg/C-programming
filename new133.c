// new133.c - Sort an array of structures by marks
#include <stdio.h>
struct Student {
    char name[20];
    int marks;
};

int main() {
    struct Student s[5] = {{"Aman", 72}, {"Bina", 91}, {"Chetan", 65}, {"Deepa", 84}, {"Esha", 78}};
    int n = 5;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (s[j].marks < s[j + 1].marks) {
                struct Student t = s[j];
                s[j] = s[j + 1];
                s[j + 1] = t;
            }
    printf("Rank list:\n");
    for (int i = 0; i < n; i++)
        printf("%d. %-8s %d\n", i + 1, s[i].name, s[i].marks);
    return 0;
}
