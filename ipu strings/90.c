#include <stdio.h>

int main() {
    char str[100];
    int j = 0; // Tracks the new position in the string

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Loop through the original string
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        // Keep only characters at even indexes (0, 2, 4...)
        if (i % 2 == 0) {
            str[j] = str[i];
            j++;
        }
    }

    // Mark the new end of the string
    str[j] = '\0';

    printf("Updated string: %s\n", str);

    return 0;
}
