#include <stdio.h>

int main() {
    int n, i;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    printf("Series: ");
    for (i = 1; i * i <= n; i++) {
        if (i > 1) {
            printf(", ");
        }
        printf("%d", i * i);
    }
    printf("\n");

    return 0;
}
