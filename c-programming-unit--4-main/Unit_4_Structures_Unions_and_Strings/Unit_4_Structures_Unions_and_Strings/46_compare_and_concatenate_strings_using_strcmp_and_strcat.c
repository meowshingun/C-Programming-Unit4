// Unit 4, Program 46 - Compare and Concatenate Strings Using strcmp() and strcat()

#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[50];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    if (strcmp(s1, s2) == 0) {
        printf("Both strings are equal.\n");
    } else {
        printf("Both strings are different.\n");
    }
    strcat(s1, s2);
    printf("Concatenated string = %s\n", s1);
    return 0;
}
