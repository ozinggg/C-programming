// new14.c - Voting eligibility
#include <stdio.h>
int main() {
    int age = 19;
    if (age >= 18) printf("Eligible to vote\n");
    else printf("Not eligible. Wait %d more year(s)\n", 18 - age);
    return 0;
}
