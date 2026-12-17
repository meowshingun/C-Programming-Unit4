// Unit 4, Program 40 - Display the String "Python" in Reverse Order

#include <stdio.h>

int main() {
    char str[] = "Python";
    int length = 0, i;
    while (str[length] != '\0') {
        length++;
    }
    printf("Original string = %s\n", str);
    printf("Reversed string = ");
    for (i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
    return 0;
}
