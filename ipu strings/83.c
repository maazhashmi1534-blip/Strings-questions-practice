#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter a string: ");
    // Read input including spaces safely
    if (fgets(str, sizeof(str), stdin) != NULL) {
        // Remove trailing newline character if present
        str[strcspn(str, "\n")] = '\0';

        // Iterate through the string until the null terminator
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] == 'a') {
                str[i] = '$';
            }
        }

        printf("Modified string: %s\n", str);
    }

    return 0;
}
