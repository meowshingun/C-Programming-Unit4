// Unit 4, Program 45 - Find Length and Concatenate Strings Using strlen() and strcat()

#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[50];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    printf("Length of first string  = %d\n", (int)strlen(s1));
    printf("Length of second string = %d\n", (int)strlen(s2));
    strcat(s1, s2);
    printf("Concatenated string     = %s\n", s1);
    printf("Length after concatenation = %d\n", (int)strlen(s1));
    return 0;
}
