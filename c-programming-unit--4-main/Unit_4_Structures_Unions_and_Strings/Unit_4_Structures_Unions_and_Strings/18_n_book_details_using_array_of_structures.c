// Unit 4, Program 18 - N Book Details Using Array of Structures

#include <stdio.h>

struct Book {
    int book_id;
    char book_name[50];
    float price;
};
int main() {
    struct Book b[50];
    int n, i;
    printf("Enter number of books: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of book %d ---\n", i + 1);
        printf("Enter book ID: ");
        scanf("%d", &b[i].book_id);
        printf("Enter book name: ");
        scanf(" %[^\n]", b[i].book_name);
        printf("Enter price: ");
        scanf("%f", &b[i].price);
    }
    printf("\n=== Book Records ===\n");
    for (i = 0; i < n; i++) {
        printf("\nBook %d\n", i + 1);
        printf("Book ID   : %d\n", b[i].book_id);
        printf("Book Name : %s\n", b[i].book_name);
        printf("Price     : %.2f\n", b[i].price);
    }
    return 0;
}
