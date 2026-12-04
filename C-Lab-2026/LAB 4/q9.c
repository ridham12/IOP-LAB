#include <stdio.h>
#include <string.h>

int main() {
    char str[200], old_ch, new_ch;
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Enter the character to replace: ");
    scanf(" %c", &old_ch);

    printf("Enter the new character: ");
    scanf(" %c", &new_ch);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == old_ch) {
            str[i] = new_ch;
        }
    }

    printf("Updated string = %s\n", str);

    return 0;
}
