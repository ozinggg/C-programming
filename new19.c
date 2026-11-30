// new19.c - Login check using nested if
#include <stdio.h>
#include <string.h>
int main() {
    char user[] = "admin", pass[] = "1234";
    if (strcmp(user, "admin") == 0) {
        if (strcmp(pass, "1234") == 0) printf("Login successful\n");
        else printf("Wrong password\n");
    } else {
        printf("User not found\n");
    }
    return 0;
}
