// Unit 4, Program 27 - N Hospital Patient Details Using Array of Structures

#include <stdio.h>

struct Patient {
    int patient_id;
    char name[50];
    int age;
};
int main() {
    struct Patient p[50];
    int n, i;
    printf("Enter number of patients: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of patient %d ---\n", i + 1);
        printf("Enter patient ID: ");
        scanf("%d", &p[i].patient_id);
        printf("Enter name: ");
        scanf(" %[^\n]", p[i].name);
        printf("Enter age: ");
        scanf("%d", &p[i].age);
    }
    printf("\n=== Hospital Patient Records ===\n");
    for (i = 0; i < n; i++) {
        printf("\nPatient %d\n", i + 1);
        printf("Patient ID : %d\n", p[i].patient_id);
        printf("Name       : %s\n", p[i].name);
        printf("Age        : %d\n", p[i].age);
    }
    return 0;
}
