#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int i, len, is_pal = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    len = (int)strlen(str);
    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            is_pal = 0;
            break;
        }
    }

    if (is_pal) {
        printf("\"%s\" is a Palindrome string.\n", str);
    } else {
        printf("\"%s\" is not a Palindrome string.\n", str);
    }

    return 0;
}
