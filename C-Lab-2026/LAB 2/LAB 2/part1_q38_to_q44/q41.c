#include <stdio.h>

int main() {
    int n, i, first = 1;

    printf("Enter a positive integer N: ");
    scanf("%d", &n);

    printf("Factors of %d = ", n);
    for (i = 1; i <= n; i++) {
        if (n % i == 0) {
            if (!first) {
                printf(", ");
            }
            printf("%d", i);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
