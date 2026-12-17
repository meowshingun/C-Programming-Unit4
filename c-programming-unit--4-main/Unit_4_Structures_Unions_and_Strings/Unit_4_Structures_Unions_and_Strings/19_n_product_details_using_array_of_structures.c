// Unit 4, Program 19 - N Product Details Using Array of Structures

#include <stdio.h>

struct Product {
    int prod_id;
    char prod_name[50];
    int quantity;
};
int main() {
    struct Product p[50];
    int n, i;
    printf("Enter number of products: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of product %d ---\n", i + 1);
        printf("Enter product ID: ");
        scanf("%d", &p[i].prod_id);
        printf("Enter product name: ");
        scanf(" %[^\n]", p[i].prod_name);
        printf("Enter quantity: ");
        scanf("%d", &p[i].quantity);
    }
    printf("\n=== Product Inventory ===\n");
    for (i = 0; i < n; i++) {
        printf("\nProduct %d\n", i + 1);
        printf("Product ID   : %d\n", p[i].prod_id);
        printf("Product Name : %s\n", p[i].prod_name);
        printf("Quantity     : %d\n", p[i].quantity);
    }
    return 0;
}
