// Unit 4, Program 5 - Electricity Bill Calculation Using Structure

#include <stdio.h>

#define RATE_PER_UNIT 7.50
struct ElectricityBill {
    int consumer_no;
    char consumer_name[50];
    int units;
};
int main() {
    struct ElectricityBill eb;
    float bill;
    printf("Enter consumer number: ");
    scanf("%d", &eb.consumer_no);
    printf("Enter consumer name: ");
    scanf(" %[^\n]", eb.consumer_name);
    printf("Enter units consumed: ");
    scanf("%d", &eb.units);
    bill = eb.units * RATE_PER_UNIT;
    printf("\n--- Electricity Bill ---\n");
    printf("Consumer No    : %d\n", eb.consumer_no);
    printf("Consumer Name  : %s\n", eb.consumer_name);
    printf("Units Consumed : %d\n", eb.units);
    printf("Total Bill     : %.2f\n", bill);
    return 0;
}
