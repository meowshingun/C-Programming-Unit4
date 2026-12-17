// Unit 4, Program 30 - N Stationery Item Details Using Array of Structures

#include <stdio.h>

struct Stationery {
    int item_id;
    char item_name[50];
    float price;
};
int main() {
    struct Stationery s[50];
    int n, i;
    printf("Enter number of items: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of item %d ---\n", i + 1);
        printf("Enter item ID: ");
        scanf("%d", &s[i].item_id);
        printf("Enter item name: ");
        scanf(" %[^\n]", s[i].item_name);
        printf("Enter price: ");
        scanf("%f", &s[i].price);
    }
    printf("\n=== Stationery Items ===\n");
    for (i = 0; i < n; i++) {
        printf("\nItem %d\n", i + 1);
        printf("Item ID   : %d\n", s[i].item_id);
        printf("Item Name : %s\n", s[i].item_name);
        printf("Price     : %.2f\n", s[i].price);
    }
    return 0;
}
