#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int alphabet[26] = {0}; // Tracks letters a-z (0 = not found, 1 = found)
    int totalUnique = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        // Convert letter to lowercase to handle 'A' and 'a' the same way
        char ch = tolower(str[i]);

        if (ch >= 'a' && ch <= 'z') {
            int index = ch - 'a'; // Maps 'a'->0, 'b'->1, ..., 'z'->25

            // If this letter hasn't been seen yet, mark it and increment count
            if (alphabet[index] == 0) {
                alphabet[index] = 1;
                totalUnique++;
            }
        }
    }

    if (totalUnique == 26) {
        printf("The string is a pangram.\n");
    } else {
        printf("The string is NOT a pangram.\n");
    }

    return 0;
}
