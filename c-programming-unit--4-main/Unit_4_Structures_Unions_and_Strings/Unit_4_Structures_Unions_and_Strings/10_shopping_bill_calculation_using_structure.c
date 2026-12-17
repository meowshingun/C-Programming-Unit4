// Unit 4, Program 10 - Shopping Bill Calculation Using Structure

#include <stdio.h>

struct ShoppingItem {
    char item_name[50];
    int quantity;
    float price_per_item;
};
int main() {
    struct ShoppingItem item;
    float total_bill;
    printf("Enter item name: ");
    scanf(" %[^\n]", item.item_name);
    printf("Enter quantity: ");
    scanf("%d", &item.quantity);
    printf("Enter price per item: ");
    scanf("%f", &item.price_per_item);
    total_bill = item.quantity * item.price_per_item;
    printf("\n--- Shopping Bill ---\n");
    printf("Item Name      : %s\n", item.item_name);
    printf("Quantity       : %d\n", item.quantity);
    printf("Price Per Item : %.2f\n", item.price_per_item);
    printf("Total Bill     : %.2f\n", total_bill);
    return 0;
}
