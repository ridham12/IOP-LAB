#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    char *ptr = str;
    int count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (*ptr != '\0') {
        char ch = (char)tolower((unsigned char)*ptr);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
        ptr++;
    }

    printf("Number of vowels = %d\n", count);

    return 0;
}
