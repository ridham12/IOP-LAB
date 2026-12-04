#include <stdio.h>

int main() {
    char str[200];
    char *ptr;
    int words = 0, in_word = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;
    while (*ptr != '\0' && *ptr != '\n') {
        if (*ptr == ' ' || *ptr == '\t') {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
        ptr++;
    }

    printf("Number of words = %d\n", words);

    return 0;
}
