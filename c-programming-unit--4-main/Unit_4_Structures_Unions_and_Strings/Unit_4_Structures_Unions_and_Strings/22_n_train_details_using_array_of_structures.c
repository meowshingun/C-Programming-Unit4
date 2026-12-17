// Unit 4, Program 22 - N Train Details Using Array of Structures

#include <stdio.h>

struct Train {
    int train_no;
    char train_name[50];
    char source_station[40];
};
int main() {
    struct Train tr[50];
    int n, i;
    printf("Enter number of trains: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of train %d ---\n", i + 1);
        printf("Enter train number: ");
        scanf("%d", &tr[i].train_no);
        printf("Enter train name: ");
        scanf(" %[^\n]", tr[i].train_name);
        printf("Enter source station: ");
        scanf(" %[^\n]", tr[i].source_station);
    }
    printf("\n=== Train Schedule ===\n");
    for (i = 0; i < n; i++) {
        printf("\nTrain %d\n", i + 1);
        printf("Train Number   : %d\n", tr[i].train_no);
        printf("Train Name     : %s\n", tr[i].train_name);
        printf("Source Station : %s\n", tr[i].source_station);
    }
    return 0;
}
