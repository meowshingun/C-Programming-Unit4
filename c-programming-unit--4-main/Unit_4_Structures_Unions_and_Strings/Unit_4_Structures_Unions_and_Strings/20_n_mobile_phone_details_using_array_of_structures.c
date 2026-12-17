// Unit 4, Program 20 - N Mobile Phone Details Using Array of Structures

#include <stdio.h>

struct Mobile {
    char brand[30];
    char model[40];
    float price;
};
int main() {
    struct Mobile m[50];
    int n, i;
    printf("Enter number of mobiles: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of mobile %d ---\n", i + 1);
        printf("Enter brand: ");
        scanf(" %[^\n]", m[i].brand);
        printf("Enter model name: ");
        scanf(" %[^\n]", m[i].model);
        printf("Enter price: ");
        scanf("%f", &m[i].price);
    }
    printf("\n=== Mobile Phone List ===\n");
    for (i = 0; i < n; i++) {
        printf("\nMobile %d\n", i + 1);
        printf("Brand : %s\n", m[i].brand);
        printf("Model : %s\n", m[i].model);
        printf("Price : %.2f\n", m[i].price);
    }
    return 0;
}
