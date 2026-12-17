// Unit 4, Program 7 - Travel Details Using Structure

#include <stdio.h>

struct Travel {
    char passenger_name[50];
    char source_city[40];
    char destination_city[40];
};
int main() {
    struct Travel t;
    printf("Enter passenger name: ");
    scanf(" %[^\n]", t.passenger_name);
    printf("Enter source city: ");
    scanf(" %[^\n]", t.source_city);
    printf("Enter destination city: ");
    scanf(" %[^\n]", t.destination_city);
    printf("\n--- Travel Details ---\n");
    printf("Passenger        : %s\n", t.passenger_name);
    printf("Source City      : %s\n", t.source_city);
    printf("Destination City : %s\n", t.destination_city);
    return 0;
}
