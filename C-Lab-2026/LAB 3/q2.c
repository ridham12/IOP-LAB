#include <stdio.h>

int main() {
    int a[10], b[10], c[10], i;

    printf("Enter 10 integers for first array: ");
    for (i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter 10 integers for second array: ");
    for (i = 0; i < 10; i++) {
        scanf("%d", &b[i]);
    }

    for (i = 0; i < 10; i++) {
        c[i] = a[i] + b[i];
    }

    printf("Sum array (third array): ");
    for (i = 0; i < 10; i++) {
        printf("%d ", c[i]);
    }
    printf("\n");

    return 0;
}
