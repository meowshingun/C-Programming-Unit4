// Unit 4, Program 37 - Find the Length of a String Without Using Built-in Functions

#include <stdio.h>

int main() {
    char str[100];
    int length = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    while (str[length] != '\0') {
        length++;
    }
    printf("Length of the string = %d\n", length);
    return 0;
}
