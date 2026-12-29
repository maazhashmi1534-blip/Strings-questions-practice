#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int count[256] = {0};

    printf("Enter first word: ");
    scanf("%s", str1);
    printf("Enter second word: ");
    scanf("%s", str2);

    // If lengths are different, they cannot be anagrams
    if (strlen(str1) != strlen(str2)) {
        printf("Not anagrams.\n");
        return 0;
    }

    // Add 1 for str1 characters, subtract 1 for str2 characters
    for (int i = 0; str1[i] != '\0'; i++) {
        count[str1[i]]++;
        count[str2[i]]--;
    }

    // Check if all counts are back to zero
    for (int i = 0; i < 256; i++) {
        if (count[i] != 0) {
            printf("Not anagrams.\n");
            return 0;
        }
    }

    printf("Anagrams!\n");
    return 0;
}
