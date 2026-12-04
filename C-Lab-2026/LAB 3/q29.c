#include <stdio.h>

int main() {
    char src[200], dest[200];
    int i = 0;

    printf("Enter source string: ");
    fgets(src, sizeof(src), stdin);

    while (src[i] != '\0' && src[i] != '\n') {
        dest[i] = src[i];
        i++;
    }
    src[i] = '\0';
    dest[i] = '\0';

    printf("Source string = %s\n", src);
    printf("Copied string = %s\n", dest);

    return 0;
}
