// Unit 4, Program 24 - N Car Details Using Array of Structures

#include <stdio.h>

struct Car {
    char reg_no[20];
    char brand[30];
    float price;
};
int main() {
    struct Car c[50];
    int n, i;
    printf("Enter number of cars: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of car %d ---\n", i + 1);
        printf("Enter registration number: ");
        scanf(" %[^\n]", c[i].reg_no);
        printf("Enter brand name: ");
        scanf(" %[^\n]", c[i].brand);
        printf("Enter price: ");
        scanf("%f", &c[i].price);
    }
    printf("\n=== Car Records ===\n");
    for (i = 0; i < n; i++) {
        printf("\nCar %d\n", i + 1);
        printf("Registration No : %s\n", c[i].reg_no);
        printf("Brand           : %s\n", c[i].brand);
        printf("Price           : %.2f\n", c[i].price);
    }
    return 0;
}
