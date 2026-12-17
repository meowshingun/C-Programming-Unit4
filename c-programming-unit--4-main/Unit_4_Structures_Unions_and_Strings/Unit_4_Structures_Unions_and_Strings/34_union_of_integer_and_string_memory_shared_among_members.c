// Unit 4, Program 34 - Union of Integer and String - Memory Shared Among Members

#include <stdio.h>
#include <string.h>

union Data {
    int i;
    char str[20];
};
int main() {
    union Data u;
    printf("Size of union = %d bytes\n", (int)sizeof(u));
    u.i = 100;
    printf("After assigning i = 100      : i = %d\n", u.i);
    strcpy(u.str, "Hello");
    printf("After assigning str = Hello  : str = %s\n", u.str);
    printf("Value of i is now overwritten : i = %d\n", u.i);
    return 0;
}
