// Unit 4, Program 26 - N Customer Details Using Array of Structures

#include <stdio.h>

struct Customer {
    int cust_id;
    char name[50];
    char mobile[15];
};
int main() {
    struct Customer c[50];
    int n, i;
    printf("Enter number of customers: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of customer %d ---\n", i + 1);
        printf("Enter customer ID: ");
        scanf("%d", &c[i].cust_id);
        printf("Enter name: ");
        scanf(" %[^\n]", c[i].name);
        printf("Enter mobile number: ");
        scanf(" %[^\n]", c[i].mobile);
    }
    printf("\n=== Customer Directory ===\n");
    for (i = 0; i < n; i++) {
        printf("\nCustomer %d\n", i + 1);
        printf("Customer ID   : %d\n", c[i].cust_id);
        printf("Name          : %s\n", c[i].name);
        printf("Mobile Number : %s\n", c[i].mobile);
    }
    return 0;
}
