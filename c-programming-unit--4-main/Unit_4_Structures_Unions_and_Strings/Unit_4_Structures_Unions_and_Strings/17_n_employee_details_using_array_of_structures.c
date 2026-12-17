// Unit 4, Program 17 - N Employee Details Using Array of Structures

#include <stdio.h>

struct Employee {
    int emp_id;
    char name[50];
    float salary;
};
int main() {
    struct Employee e[50];
    int n, i;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of employee %d ---\n", i + 1);
        printf("Enter employee ID: ");
        scanf("%d", &e[i].emp_id);
        printf("Enter name: ");
        scanf(" %[^\n]", e[i].name);
        printf("Enter salary: ");
        scanf("%f", &e[i].salary);
    }
    printf("\n=== Employee Records ===\n");
    for (i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee ID : %d\n", e[i].emp_id);
        printf("Name        : %s\n", e[i].name);
        printf("Salary      : %.2f\n", e[i].salary);
    }
    return 0;
}
