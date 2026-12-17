// Unit 4, Program 2 - Employee Details Using Structure

#include <stdio.h>

struct Employee {
    int emp_id;
    char name[50];
    float salary;
};
int main() {
    struct Employee e;
    printf("Enter employee ID: ");
    scanf("%d", &e.emp_id);
    printf("Enter name: ");
    scanf(" %[^\n]", e.name);
    printf("Enter salary: ");
    scanf("%f", &e.salary);
    printf("\n--- Employee Details ---\n");
    printf("Employee ID : %d\n", e.emp_id);
    printf("Name        : %s\n", e.name);
    printf("Salary      : %.2f\n", e.salary);
    return 0;
}
