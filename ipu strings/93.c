#include <stdio.h>

int main() {
    char str[200];
    int upper = 0, lower = 0, digits = 0, special = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        char ch = str[i];

        if (ch >= 'A' && ch <= 'Z') {
            upper++;
        } else if (ch >= 'a' && ch <= 'z') {
            lower++;
        } else if (ch >= '0' && ch <= '9') {
            digits++;
        } else {
            special++;
        }
    }

    printf("Uppercase letters: %d\n", upper);
    printf("Lowercase letters: %d\n", lower);
    printf("Digits: %d\n", digits);
    printf("Special characters: %d\n", special);

    return 0;
}
