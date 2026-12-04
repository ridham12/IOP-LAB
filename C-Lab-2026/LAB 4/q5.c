#include <stdio.h>

int main() {
    char str[250];
    int i, lower = 0, upper = 0, digits = 0, special = 0;

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            lower++;
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            upper++;
        } else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        } else if (str[i] != ' ' && str[i] != '\t') {
            special++;
        }
    }

    printf("Lowercase letters = %d\n", lower);
    printf("Uppercase letters = %d\n", upper);
    printf("Digits            = %d\n", digits);
    printf("Special symbols   = %d\n", special);

    return 0;
}
