// Unit 4, Program 29 - N Hotel Details Using Array of Structures

#include <stdio.h>

struct Hotel {
    int hotel_id;
    char hotel_name[50];
    float room_charges;
};
int main() {
    struct Hotel h[50];
    int n, i;
    printf("Enter number of hotels: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of hotel %d ---\n", i + 1);
        printf("Enter hotel ID: ");
        scanf("%d", &h[i].hotel_id);
        printf("Enter hotel name: ");
        scanf(" %[^\n]", h[i].hotel_name);
        printf("Enter room charges: ");
        scanf("%f", &h[i].room_charges);
    }
    printf("\n=== Hotel Information ===\n");
    for (i = 0; i < n; i++) {
        printf("\nHotel %d\n", i + 1);
        printf("Hotel ID     : %d\n", h[i].hotel_id);
        printf("Hotel Name   : %s\n", h[i].hotel_name);
        printf("Room Charges : %.2f\n", h[i].room_charges);
    }
    return 0;
}
