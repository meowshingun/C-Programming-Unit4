// Unit 4, Program 42 - Copy a String and Find its Length Using strcpy() and strlen()

#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    strcpy(s2, s1);
    printf("After copying, second string = %s\n", s2);
    printf("Length of the string = %d\n", (int)strlen(s2));
    return 0;
}
