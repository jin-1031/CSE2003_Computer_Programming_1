#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

#define MAX_ACCOUNTS 10

typedef struct {
    int accountNumber;
    char accountHolder[50];
    int balance;
} Account;

int main(void) {
    Account accounts[MAX_ACCOUNTS];
    int numAccounts = 0;

    printf("Please enter the bank account.\n");
    printf("Please enter the account number, account holder, and balance in order.\n");
    printf("If you want to finish, enter 0 in account number.\n");

    while (1) {
        printf("Account Number: ");
        if (scanf(" %d", &(accounts[numAccounts].accountNumber)) != 1) return 1;

        if (accounts[numAccounts].accountNumber == 0)
            break;

        printf("Account Holder: ");
        if (scanf(" %49s", accounts[numAccounts].accountHolder) != 1) return 1;

        printf("Balance: ");
        if (scanf(" %d", &(accounts[numAccounts].balance)) != 1) return 1;

        numAccounts++;
        if (numAccounts >= MAX_ACCOUNTS)
            break;
    }

    printf("\nEntered bank account information:\n");
    for (int i = 0; i < numAccounts; i++) {
        printf("Account number: %d, Account holder: %s, balance: %d\n", accounts[i].accountNumber, accounts[i].accountHolder, accounts[i].balance);
    }

    return 0;
}
