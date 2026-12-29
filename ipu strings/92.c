#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int len1 = 0, len2 = 0;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    // Count length of first string
    while (str1[len1] != '\0' && str1[len1] != '\n') {
        len1++;
    }
    str1[len1] = '\0'; // Remove trailing newline for clean printing

    // Count length of second string
    while (str2[len2] != '\0' && str2[len2] != '\n') {
        len2++;
    }
    str2[len2] = '\0'; // Remove trailing newline for clean printing

    // Compare lengths and display the larger string
    if (len1 > len2) {
        printf("Larger string: %s\n", str1);
    } else if (len2 > len1) {
        printf("Larger string: %s\n", str2);
    } else {
        printf("Both strings are equal in length.\n");
    }

    return 0;
}
