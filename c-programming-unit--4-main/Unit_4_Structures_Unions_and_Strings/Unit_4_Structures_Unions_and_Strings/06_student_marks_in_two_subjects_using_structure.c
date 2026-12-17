// Unit 4, Program 6 - Student Marks in Two Subjects Using Structure

#include <stdio.h>

struct StudentMarks {
    int roll_no;
    char name[50];
    float sub1;
    float sub2;
};
int main() {
    struct StudentMarks sm;
    float total;
    printf("Enter roll number: ");
    scanf("%d", &sm.roll_no);
    printf("Enter student name: ");
    scanf(" %[^\n]", sm.name);
    printf("Enter marks in Subject 1: ");
    scanf("%f", &sm.sub1);
    printf("Enter marks in Subject 2: ");
    scanf("%f", &sm.sub2);
    total = sm.sub1 + sm.sub2;
    printf("\n--- Student Marksheet ---\n");
    printf("Roll Number     : %d\n", sm.roll_no);
    printf("Name            : %s\n", sm.name);
    printf("Subject 1 Marks : %.2f\n", sm.sub1);
    printf("Subject 2 Marks : %.2f\n", sm.sub2);
    printf("Total Marks     : %.2f\n", total);
    return 0;
}
