#include <stdio.h>
#include <string.h>

int main() {
    char str[200], sub[100];
    int found = 0;

    printf("Enter the main string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; // Remove trailing newline

    printf("Enter the substring to search: ");
    fgets(sub, sizeof(sub), stdin);
    sub[strcspn(sub, "\n")] = '\0'; // Remove trailing newline

    int strLen = strlen(str);
    int subLen = strlen(sub);

    // Loop through each possible starting position in the main string
    for (int i = 0; i <= strLen - subLen; i++) {
        int j;
        // Check if characters match starting from index i
        for (j = 0; j < subLen; j++) {
            if (str[i + j] != sub[j]) {
                break; // Mismatch found, stop checking this position
            }
        }

        // If the inner loop finished all characters, we found a full match
        if (j == subLen) {
            found = 1;
            break;
        }
    }

    if (found == 1) {
        printf("Substring is present!\n");
    } else {
        printf("Substring is NOT present.\n");
    }

    return 0;
}
