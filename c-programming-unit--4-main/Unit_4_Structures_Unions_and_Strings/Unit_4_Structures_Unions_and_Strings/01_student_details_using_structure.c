// Unit 4, Program 1 - Student Details Using Structure

#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    int age;
};
int main() {
    struct Student s;
    printf("Enter roll number: ");
    scanf("%d", &s.roll_no);
    printf("Enter name: ");
    scanf(" %[^\n]", s.name);
    printf("Enter age: ");
    scanf("%d", &s.age);
    printf("\n--- Student Details ---\n");
    printf("Roll Number : %d\n", s.roll_no);
    printf("Name        : %s\n", s.name);
    printf("Age         : %d\n", s.age);
    return 0;
}
