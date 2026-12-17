// Unit 4, Program 35 - Union of Character and String - Memory Shared Among Members

#include <stdio.h>
#include <string.h>

union Data {
    char ch;
    char str[20];
};
int main() {
    union Data u;
    printf("Size of union = %d bytes\n", (int)sizeof(u));
    u.ch = 'A';
    printf("After assigning ch = 'A'     : ch = %c\n", u.ch);
    strcpy(u.str, "Hello");
    printf("After assigning str = Hello  : str = %s\n", u.str);
    printf("Member ch shares memory      : ch = %c\n", u.ch);
    return 0;
}
