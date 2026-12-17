// Unit 4, Program 15 - Laptop Details Using Structure

#include <stdio.h>

struct Laptop {
    char brand[30];
    int ram_size;
    float price;
};
int main() {
    struct Laptop l;
    printf("Enter laptop brand: ");
    scanf(" %[^\n]", l.brand);
    printf("Enter RAM size (GB): ");
    scanf("%d", &l.ram_size);
    printf("Enter price: ");
    scanf("%f", &l.price);
    printf("\n--- Laptop Details ---\n");
    printf("Brand         : %s\n", l.brand);
    printf("RAM Size (GB) : %d\n", l.ram_size);
    printf("Price         : %.2f\n", l.price);
    return 0;
}
