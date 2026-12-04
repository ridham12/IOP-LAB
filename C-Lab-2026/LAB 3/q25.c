#include <stdio.h>
#include <ctype.h>

void checkVowel() {
    char ch, lower;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    lower = (char)tolower((unsigned char)ch);
    if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
        printf("'%c' is a Vowel.\n", ch);
    } else if (isalpha((unsigned char)ch)) {
        printf("'%c' is a Consonant (not a vowel).\n", ch);
    } else {
        printf("'%c' is not a vowel.\n", ch);
    }
}

int main() {
    checkVowel();
    return 0;
}
