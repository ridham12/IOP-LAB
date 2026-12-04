#include <stdio.h>
#include <string.h>

#ifndef _WIN32
/* MinGW/Windows provides strrev() in <string.h>; fallback for POSIX compilers */
static char *strrev(char *str) {
    size_t i = 0, j = strlen(str);
    if (j == 0) return str;
    j--;
    while (i < j) {
        char tmp = str[i];
        str[i++] = str[j];
        str[j--] = tmp;
    }
    return str;
}
#endif

int main() {
    char s1[100], s2[100], copied[100], concat_str[200], rev_str[100];
    int cmp;

    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';

    /* Length */
    printf("\nLength of first string = %zu\n", strlen(s1));
    printf("Length of second string = %zu\n", strlen(s2));

    /* Copy */
    strcpy(copied, s1);
    printf("Copied string (from first) = %s\n", copied);

    /* Concatenate */
    strcpy(concat_str, s1);
    strcat(concat_str, s2);
    printf("Concatenated string = %s\n", concat_str);

    /* Compare */
    cmp = strcmp(s1, s2);
    if (cmp == 0) {
        printf("Comparison: Both strings are equal.\n");
    } else if (cmp < 0) {
        printf("Comparison: First string is less than second string.\n");
    } else {
        printf("Comparison: First string is greater than second string.\n");
    }

    /* Reverse */
    strcpy(rev_str, s1);
    strrev(rev_str);
    printf("Reversed first string = %s\n", rev_str);

    return 0;
}
