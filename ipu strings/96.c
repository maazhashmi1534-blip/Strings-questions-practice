#include <stdio.h>
#include <string.h>

int main() {
    char str[100], newStr[5];

    printf("Enter a string: ");
    scanf("%s", str);

    int len = strlen(str);

    // Check if the string has at least 2 characters
    if (len < 2) {
        printf("String is too short! Please enter at least 2 characters.\n");
        return 0;
    }

    // Copy first 2 characters
    newStr[0] = str[0];
    newStr[1] = str[1];

    // Copy last 2 characters
    newStr[2] = str[len - 2];
    newStr[3] = str[len - 1];

    // Add the end-of-string marker
    newStr[4] = '\0';

    printf("New string: %s\n", newStr);

    return 0;
}
