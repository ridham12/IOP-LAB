#include <stdio.h>

int main() {
    char str[250];
    int i, chars = 0, words = 0, in_word = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        chars++;
        if (str[i] == ' ' || str[i] == '\t') {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }

    printf("Total number of characters = %d\n", chars);
    printf("Total number of words      = %d\n", words);

    return 0;
}
