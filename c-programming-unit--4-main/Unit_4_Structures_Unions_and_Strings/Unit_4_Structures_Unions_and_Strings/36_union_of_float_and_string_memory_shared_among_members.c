// Unit 4, Program 36 - Union of Float and String - Memory Shared Among Members

#include <stdio.h>
#include <string.h>

union Data {
    float f;
    char str[20];
};
int main() {
    union Data u;
    printf("Size of union = %d bytes\n", (int)sizeof(u));
    u.f = 5.75;
    printf("After assigning f = 5.75     : f = %.2f\n", u.f);
    strcpy(u.str, "Hello");
    printf("After assigning str = Hello  : str = %s\n", u.str);
    printf("Value of f is now overwritten : f = %g\n", u.f);
    return 0;
}
