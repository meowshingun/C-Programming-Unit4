// Unit 4, Program 41 - Check Whether the String "MADAM" is a Palindrome

#include <stdio.h>

int main() {
    char str[] = "MADAM";
    int length = 0, i, is_palindrome = 1;
    while (str[length] != '\0') {
        length++;
    }
    for (i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            is_palindrome = 0;
            break;
        }
    }
    if (is_palindrome == 1) {
        printf("%s is a Palindrome.\n", str);
    } else {
        printf("%s is NOT a Palindrome.\n", str);
    }
    return 0;
}
