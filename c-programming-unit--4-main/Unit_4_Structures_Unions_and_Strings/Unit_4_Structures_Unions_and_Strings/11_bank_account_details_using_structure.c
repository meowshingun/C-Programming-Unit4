// Unit 4, Program 11 - Bank Account Details Using Structure

#include <stdio.h>

struct BankAccount {
    long account_no;
    char holder_name[50];
    double balance;
};
int main() {
    struct BankAccount acc;
    printf("Enter account number: ");
    scanf("%ld", &acc.account_no);
    printf("Enter account holder name: ");
    scanf(" %[^\n]", acc.holder_name);
    printf("Enter account balance: ");
    scanf("%lf", &acc.balance);
    printf("\n--- Bank Account Details ---\n");
    printf("Account Number : %ld\n", acc.account_no);
    printf("Holder Name    : %s\n", acc.holder_name);
    printf("Balance        : %.2lf\n", acc.balance);
    return 0;
}
