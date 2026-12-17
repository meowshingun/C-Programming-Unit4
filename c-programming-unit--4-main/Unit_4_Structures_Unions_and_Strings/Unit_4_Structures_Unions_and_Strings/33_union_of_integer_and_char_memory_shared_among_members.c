// Unit 4, Program 33 - Union of Integer and Char - Memory Shared Among Members

#include <stdio.h>

union Data {
    int i;
    char c;
};
int main() {
    union Data u;
    printf("Size of union = %d bytes\n", (int)sizeof(u));
    u.i = 65;
    printf("After assigning i = 65   : i = %d\n", u.i);
    printf("Member c shares memory   : c = %c\n", u.c);
    u.c = 'B';
    printf("After assigning c = 'B'  : c = %c\n", u.c);
    printf("Member i shares memory   : i = %d\n", u.i);
    return 0;
}
