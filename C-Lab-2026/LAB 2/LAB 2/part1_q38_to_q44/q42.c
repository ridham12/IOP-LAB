#include <stdio.h>

int main() {
    int n, i, is_prime = 1;

    printf("Enter a positive integer N: ");
    scanf("%d", &n);

    if (n <= 1) {
        printf("%d is neither Prime nor Composite.\n", n);
        return 0;
    }

    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            is_prime = 0;
            break;
        }
    }

    if (is_prime) {
        printf("%d is a Prime number.\n", n);
    } else {
        printf("%d is a Composite number.\n", n);
    }

    return 0;
}
