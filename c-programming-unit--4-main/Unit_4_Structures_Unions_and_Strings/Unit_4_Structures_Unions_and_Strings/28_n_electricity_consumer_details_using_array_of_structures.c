// Unit 4, Program 28 - N Electricity Consumer Details Using Array of Structures

#include <stdio.h>

struct Consumer {
    int consumer_no;
    char name[50];
    int units;
};
int main() {
    struct Consumer ec[50];
    int n, i;
    printf("Enter number of consumers: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of consumer %d ---\n", i + 1);
        printf("Enter consumer number: ");
        scanf("%d", &ec[i].consumer_no);
        printf("Enter name: ");
        scanf(" %[^\n]", ec[i].name);
        printf("Enter units consumed: ");
        scanf("%d", &ec[i].units);
    }
    printf("\n=== Electricity Consumers ===\n");
    for (i = 0; i < n; i++) {
        printf("\nConsumer %d\n", i + 1);
        printf("Consumer Number : %d\n", ec[i].consumer_no);
        printf("Name            : %s\n", ec[i].name);
        printf("Units Consumed  : %d\n", ec[i].units);
    }
    return 0;
}
