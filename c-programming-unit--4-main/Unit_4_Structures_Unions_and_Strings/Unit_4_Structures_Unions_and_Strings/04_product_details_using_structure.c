// Unit 4, Program 4 - Product Details Using Structure

#include <stdio.h>

struct Product {
    int prod_id;
    char prod_name[50];
    int quantity;
};
int main() {
    struct Product p;
    printf("Enter product ID: ");
    scanf("%d", &p.prod_id);
    printf("Enter product name: ");
    scanf(" %[^\n]", p.prod_name);
    printf("Enter quantity: ");
    scanf("%d", &p.quantity);
    printf("\n--- Product Details ---\n");
    printf("Product ID   : %d\n", p.prod_id);
    printf("Product Name : %s\n", p.prod_name);
    printf("Quantity     : %d\n", p.quantity);
    return 0;
}
