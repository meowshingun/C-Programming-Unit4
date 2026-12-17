// Unit 4, Program 12 - Car Details Using Structure

#include <stdio.h>

struct Car {
    char reg_no[20];
    char brand[30];
    float price;
};
int main() {
    struct Car c;
    printf("Enter registration number: ");
    scanf(" %[^\n]", c.reg_no);
    printf("Enter brand name: ");
    scanf(" %[^\n]", c.brand);
    printf("Enter price: ");
    scanf("%f", &c.price);
    printf("\n--- Car Details ---\n");
    printf("Registration No : %s\n", c.reg_no);
    printf("Brand           : %s\n", c.brand);
    printf("Price           : %.2f\n", c.price);
    return 0;
}
