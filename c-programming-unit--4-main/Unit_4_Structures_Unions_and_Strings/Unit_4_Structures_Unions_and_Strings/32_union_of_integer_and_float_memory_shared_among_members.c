// Unit 4, Program 32 - Union of Integer and Float - Memory Shared Among Members

#include <stdio.h>

union Data {
    int i;
    float f;
};
int main() {
    union Data u;
    printf("Size of union = %d bytes\n", (int)sizeof(u));
    u.i = 100;
    printf("After assigning i = 100   : i = %d\n", u.i);
    u.f = 3.14;
    printf("After assigning f = 3.14  : f = %.2f\n", u.f);
    printf("Value of i is now overwritten : i = %d\n", u.i);
    if ((void *)&u.i == (void *)&u.f) {
        printf("i and f share the same memory address.\n");
    }
    return 0;
}
