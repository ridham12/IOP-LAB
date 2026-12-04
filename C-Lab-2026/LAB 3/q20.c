#include <stdio.h>

int isPrime(int num) {
    int i;
    if (num <= 1) return 0;
    for (i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n, result;

    printf("Enter an integer: ");
    scanf("%d", &n);

    result = isPrime(n);
    printf("isPrime(%d) returned %d\n", n, result);
    if (result == 1) {
        printf("%d is a Prime number.\n", n);
    } else {
        printf("%d is not a Prime number.\n", n);
    }

    return 0;
}
