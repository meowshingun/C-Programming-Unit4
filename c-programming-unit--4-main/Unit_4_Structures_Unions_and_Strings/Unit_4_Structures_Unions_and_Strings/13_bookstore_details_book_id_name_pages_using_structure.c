// Unit 4, Program 13 - Bookstore Details (Book ID, Name, Pages) Using Structure

#include <stdio.h>

struct Bookstore {
    int book_id;
    char book_name[50];
    int pages;
};
int main() {
    struct Bookstore bk;
    printf("Enter book ID: ");
    scanf("%d", &bk.book_id);
    printf("Enter book name: ");
    scanf(" %[^\n]", bk.book_name);
    printf("Enter number of pages: ");
    scanf("%d", &bk.pages);
    printf("\n--- Bookstore Record ---\n");
    printf("Book ID   : %d\n", bk.book_id);
    printf("Book Name : %s\n", bk.book_name);
    printf("Pages     : %d\n", bk.pages);
    return 0;
}
