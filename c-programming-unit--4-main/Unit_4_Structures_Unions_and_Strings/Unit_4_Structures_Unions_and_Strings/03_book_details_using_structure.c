// Unit 4, Program 3 - Book Details Using Structure

#include <stdio.h>

struct Book {
    int book_id;
    char book_name[50];
    float price;
};
int main() {
    struct Book b;
    printf("Enter book ID: ");
    scanf("%d", &b.book_id);
    printf("Enter book name: ");
    scanf(" %[^\n]", b.book_name);
    printf("Enter price: ");
    scanf("%f", &b.price);
    printf("\n--- Book Details ---\n");
    printf("Book ID   : %d\n", b.book_id);
    printf("Book Name : %s\n", b.book_name);
    printf("Price     : %.2f\n", b.price);
    return 0;
}
