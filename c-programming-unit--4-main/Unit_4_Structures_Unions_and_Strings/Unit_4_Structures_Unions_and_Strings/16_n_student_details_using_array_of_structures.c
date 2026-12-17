// Unit 4, Program 16 - N Student Details Using Array of Structures

#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    int age;
};
int main() {
    struct Student s[50];
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of student %d ---\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &s[i].roll_no);
        printf("Enter name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Enter age: ");
        scanf("%d", &s[i].age);
    }
    printf("\n=== Student Records ===\n");
    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number : %d\n", s[i].roll_no);
        printf("Name        : %s\n", s[i].name);
        printf("Age         : %d\n", s[i].age);
    }
    return 0;
}
