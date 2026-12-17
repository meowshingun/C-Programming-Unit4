// Unit 4, Program 23 - N Bank Account Details Using Array of Structures

#include <stdio.h>

struct BankAccount {
    long acc_no;
    char holder_name[50];
    double balance;
};
int main() {
    struct BankAccount b[50];
    int n, i;
    printf("Enter number of accounts: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of account %d ---\n", i + 1);
        printf("Enter account number: ");
        scanf("%ld", &b[i].acc_no);
        printf("Enter holder name: ");
        scanf(" %[^\n]", b[i].holder_name);
        printf("Enter balance: ");
        scanf("%lf", &b[i].balance);
    }
    printf("\n=== Bank Accounts ===\n");
    for (i = 0; i < n; i++) {
        printf("\nAccount %d\n", i + 1);
        printf("Account Number : %ld\n", b[i].acc_no);
        printf("Holder Name    : %s\n", b[i].holder_name);
        printf("Balance        : %.2lf\n", b[i].balance);
    }
    return 0;
}
