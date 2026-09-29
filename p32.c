#include <stdio.h>

struct Account {
    char name[30];
    float balance;
};

void deposit(struct Account *account, float amount) {
    account->balance += amount;
}

void withdraw(struct Account *account, float amount) {
    if (amount <= account->balance)
        account->balance -= amount;
}

void showBalance(struct Account *account) {
    printf("Balance: %.2f\n", account->balance);
}

int main() {
    struct Account account = {"John", 1000};

    deposit(&account, 500);
    withdraw(&account, 200);

    showBalance(&account);

    return 0;
}