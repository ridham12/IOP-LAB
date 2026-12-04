#include <stdio.h>

void printFibonacci(int n) {
    long long a = 0, b = 1, next;
    int i;

    printf("First %d Fibonacci numbers: ", n);
    for (i = 1; i <= n; i++) {
        printf("%lld", a);
        if (i < n) printf(", ");
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
}

int main() {
    printFibonacci(5);
    printFibonacci(10);
    printFibonacci(15);

    return 0;
}
