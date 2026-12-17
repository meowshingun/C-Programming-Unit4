// Unit 4, Program 21 - N Teacher Details Using Array of Structures

#include <stdio.h>

struct Teacher {
    int teacher_id;
    char teacher_name[50];
    char subject[40];
};
int main() {
    struct Teacher t[50];
    int n, i;
    printf("Enter number of teachers: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of teacher %d ---\n", i + 1);
        printf("Enter teacher ID: ");
        scanf("%d", &t[i].teacher_id);
        printf("Enter teacher name: ");
        scanf(" %[^\n]", t[i].teacher_name);
        printf("Enter subject: ");
        scanf(" %[^\n]", t[i].subject);
    }
    printf("\n=== Teacher Records ===\n");
    for (i = 0; i < n; i++) {
        printf("\nTeacher %d\n", i + 1);
        printf("Teacher ID   : %d\n", t[i].teacher_id);
        printf("Teacher Name : %s\n", t[i].teacher_name);
        printf("Subject      : %s\n", t[i].subject);
    }
    return 0;
}
