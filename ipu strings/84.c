#include <stdio.h>
#include <string.h>

void removeCharAtIndex(char str[], int index) {
    int len = strlen(str);

    // Check if the index is valid
    if (index < 0 || index >= len) {
        printf("Invalid index!\n");
        return;
    }

    // Shift characters to the left to overwrite the character at 'index'
    for (int i = index; i < len; i++) {
        str[i] = str[i + 1];
    }
}

int main() {
    char str[100];
    int n;

    printf("Enter a non-empty string: ");
    fgets(str, sizeof(str), stdin);

    // Remove the trailing newline character added by fgets
    str[strcspn(str, "\n")] = '\0';

    printf("Enter the index to remove (0 to %zu): ", strlen(str) - 1);
    scanf("%d", &n);

    removeCharAtIndex(str, n);

    printf("Updated string: %s\n", str);

    return 0;
}
