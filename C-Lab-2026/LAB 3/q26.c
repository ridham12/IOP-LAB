#include <stdio.h>

int readLineAndLength(char str[], int max_size) {
    int len = 0;

    printf("Enter a line of text: ");
    fgets(str, max_size, stdin);

    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }
    str[len] = '\0';
    return len;
}

int main() {
    char text[200];
    int length = readLineAndLength(text, sizeof(text));

    printf("Length of string = %d\n", length);

    return 0;
}
