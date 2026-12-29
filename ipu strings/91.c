#include <stdio.h>

int main() {
    char str[200];
    int chars = 0, words = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        // Count every character (including spaces)
        chars++;

        // A new word starts if current char is not a space,
        // and it's either the first char or follows a space
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) {
            words++;
        }
    }

    printf("Number of characters: %d\n", chars);
    printf("Number of words: %d\n", words);

    return 0;
}
