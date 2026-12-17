// Unit 4, Program 43 - Copy a String and Compare Two Strings Using strcpy() and strcmp()

#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    if (strcmp(s1, s2) == 0) {
        printf("Before copy: strings are equal.\n");
    } else {
        printf("Before copy: strings are different.\n");
    }
    strcpy(s2, s1);
    if (strcmp(s1, s2) == 0) {
        printf("After copy : strings are equal.\n");
    } else {
        printf("After copy : strings are different.\n");
    }
    return 0;
}
