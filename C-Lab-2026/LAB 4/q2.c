#include <stdio.h>
#include <string.h>

int main() {
    char str[200], ch;
    int i, found = -1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Enter a character to search: ");
    scanf(" %c", &ch);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            found = i;
            break;
        }
    }

    if (found != -1) {
        printf("Character '%c' is present at position %d (index %d).\n", ch, found + 1, found);
    } else {
        printf("Character '%c' is not present in the string.\n", ch);
    }

    return 0;
}
