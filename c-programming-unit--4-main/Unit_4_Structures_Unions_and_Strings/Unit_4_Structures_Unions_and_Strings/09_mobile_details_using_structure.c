// Unit 4, Program 9 - Mobile Details Using Structure

#include <stdio.h>

struct Mobile {
    char brand[30];
    char model[40];
    float price;
};
int main() {
    struct Mobile m;
    printf("Enter brand: ");
    scanf(" %[^\n]", m.brand);
    printf("Enter model name: ");
    scanf(" %[^\n]", m.model);
    printf("Enter price: ");
    scanf("%f", &m.price);
    printf("\n--- Mobile Details ---\n");
    printf("Brand : %s\n", m.brand);
    printf("Model : %s\n", m.model);
    printf("Price : %.2f\n", m.price);
    return 0;
}
