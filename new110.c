// new110.c - Sort names alphabetically
#include <stdio.h>
#include <string.h>
int main() {
    char names[5][20] = {"Mohan", "Anita", "Zoya", "Bharat", "Kiran"};
    char t[20];
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4 - i; j++)
            if (strcmp(names[j], names[j + 1]) > 0) {
                strcpy(t, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], t);
            }
    for (int i = 0; i < 5; i++) printf("%s\n", names[i]);
    return 0;
}
