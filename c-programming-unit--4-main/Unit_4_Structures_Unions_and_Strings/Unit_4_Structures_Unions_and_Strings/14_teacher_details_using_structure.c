// Unit 4, Program 14 - Teacher Details Using Structure

#include <stdio.h>

struct Teacher {
    int teacher_id;
    char teacher_name[50];
    char subject[40];
};
int main() {
    struct Teacher t;
    printf("Enter teacher ID: ");
    scanf("%d", &t.teacher_id);
    printf("Enter teacher name: ");
    scanf(" %[^\n]", t.teacher_name);
    printf("Enter subject: ");
    scanf(" %[^\n]", t.subject);
    printf("\n--- Teacher Details ---\n");
    printf("Teacher ID   : %d\n", t.teacher_id);
    printf("Teacher Name : %s\n", t.teacher_name);
    printf("Subject      : %s\n", t.subject);
    return 0;
}
