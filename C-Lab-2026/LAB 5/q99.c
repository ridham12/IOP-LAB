#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char filename[100];
    int ch, vowels = 0;

    printf("Enter the text file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Could not open file %s\n", filename);
        return 1;
    }

    printf("\nFile Contents:\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
        char lower = (char)tolower((unsigned char)ch);
        if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
            vowels++;
        }
    }

    fclose(fp);
    printf("\n\nNumber of vowels in the file = %d\n", vowels);

    return 0;
}
