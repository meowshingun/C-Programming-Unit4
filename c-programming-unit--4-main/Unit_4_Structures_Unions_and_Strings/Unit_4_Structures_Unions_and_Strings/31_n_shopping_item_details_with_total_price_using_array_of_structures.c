// Unit 4, Program 31 - N Shopping Item Details with Total Price Using Array of Structures

#include <stdio.h>

struct ShoppingItem {
    char item_name[50];
    int quantity;
    float price_per_item;
};
int main() {
    struct ShoppingItem si[50];
    int n, i;
    float total_price;
    printf("Enter number of items: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of item %d ---\n", i + 1);
        printf("Enter item name: ");
        scanf(" %[^\n]", si[i].item_name);
        printf("Enter quantity: ");
        scanf("%d", &si[i].quantity);
        printf("Enter price per item: ");
        scanf("%f", &si[i].price_per_item);
    }
    printf("\n=== Shopping Items ===\n");
    for (i = 0; i < n; i++) {
        printf("\nItem %d\n", i + 1);
        printf("Item Name      : %s\n", si[i].item_name);
        printf("Quantity       : %d\n", si[i].quantity);
        printf("Price Per Item : %.2f\n", si[i].price_per_item);
        total_price = si[i].quantity * si[i].price_per_item;
        printf("Total Price    : %.2f\n", total_price);
    }
    return 0;
}
