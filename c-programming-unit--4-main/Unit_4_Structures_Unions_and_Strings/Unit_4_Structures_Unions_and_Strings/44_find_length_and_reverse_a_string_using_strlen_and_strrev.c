// Unit 4, Program 44 - Find Length and Reverse a String Using strlen() and strrev()

#include <stdio.h>
#include <string.h>

/* Portable replacement for the non-standard strrev() function. */
static char *reverse_string(char *s) {
    size_t length = strlen(s);
    for (size_t i = 0; i < length / 2; ++i) {
        char temp = s[i];
        s[i] = s[length - 1 - i];
        s[length - 1 - i] = temp;
    }
    return s;
}

int main() {
    char s1[100], s2[100];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    printf("Length of first string  = %d\n", (int)strlen(s1));
    printf("Length of second string = %d\n", (int)strlen(s2));
    reverse_string(s1);
    reverse_string(s2);
    printf("Reversed first string   = %s\n", s1);
    printf("Reversed second string  = %s\n", s2);
    return 0;
}
