#include <stdio.h>

int main() {
    char st[100], rev[100];
    char *p1 = st, *p2 = rev;
    int len = 0;

    printf("Enter a string: ");
    fgets(st, sizeof(st), stdin);

    while (*(p1 + len) != '\0' && *(p1 + len) != '\n') {
        len++;
    }
    *(p1 + len) = '\0';

    p1 = st + len - 1;
    while (len > 0) {
        *p2 = *p1;
        p2++;
        p1--;
        len--;
    }
    *p2 = '\0';

    printf("Original string = %s\n", st);
    printf("Reversed copied string = %s\n", rev);

    return 0;
}
