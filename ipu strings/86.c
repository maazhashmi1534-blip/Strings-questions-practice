#include <stdio.h>
#include <string.h>

int main() {
    char str[100], newStr[100];

    printf("Enter a string: ");
    scanf("%s", str);

    // Copy original string to form a new string
    strcpy(newStr, str);

    int len = strlen(newStr);

    // Swap first and last characters if string has more than 1 character
    if (len > 1) {
        char temp = newStr[0];
        newStr[0] = newStr[len - 1];
        newStr[len - 1] = temp;
    }

    printf("New string: %s\n", newStr);

    return 0;
}
