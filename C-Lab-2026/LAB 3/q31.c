#include <stdio.h>

int main() {
    char s1[200], s2[200];
    int i = 0, diff = 0;

    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    while (s1[i] != '\0' && s1[i] != '\n') i++;
    s1[i] = '\0';

    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    i = 0;
    while (s2[i] != '\0' && s2[i] != '\n') i++;
    s2[i] = '\0';

    i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            diff = (unsigned char)s1[i] - (unsigned char)s2[i];
            break;
        }
        i++;
    }
    if (diff == 0) {
        diff = (unsigned char)s1[i] - (unsigned char)s2[i];
    }

    if (diff == 0) {
        printf("Both strings are equal.\n");
    } else if (diff < 0) {
        printf("First string is lexicographically smaller than second string.\n");
    } else {
        printf("First string is lexicographically greater than second string.\n");
    }

    return 0;
}
