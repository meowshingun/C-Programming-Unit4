// Unit 4, Program 25 - N Laptop Details Using Array of Structures

#include <stdio.h>

struct Laptop {
    char brand[30];
    int ram_size;
    float price;
};
int main() {
    struct Laptop l[50];
    int n, i;
    printf("Enter number of laptops: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of laptop %d ---\n", i + 1);
        printf("Enter brand name: ");
        scanf(" %[^\n]", l[i].brand);
        printf("Enter RAM size (GB): ");
        scanf("%d", &l[i].ram_size);
        printf("Enter price: ");
        scanf("%f", &l[i].price);
    }
    printf("\n=== Laptop Catalog ===\n");
    for (i = 0; i < n; i++) {
        printf("\nLaptop %d\n", i + 1);
        printf("Brand         : %s\n", l[i].brand);
        printf("RAM Size (GB) : %d\n", l[i].ram_size);
        printf("Price         : %.2f\n", l[i].price);
    }
    return 0;
}
