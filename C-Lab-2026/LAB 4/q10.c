#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int i;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("\nASCII codes for \"%s\":\n", name);
    for (i = 0; name[i] != '\0'; i++) {
        printf("'%c' -> %d\n", name[i], (unsigned char)name[i]);
    }

    return 0;
}
