#include <stdio.h>

unsigned long long factorial(int num) {
    unsigned long long fact = 1;
    int i;
    for (i = 2; i <= num; i++) {
        fact *= (unsigned long long)i;
    }
    return fact;
}

unsigned long long calculateNCR(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n, r;

    printf("Enter values of N and R: ");
    scanf("%d %d", &n, &r);

    if (r < 0 || n < 0 || r > n) {
        printf("Invalid input (require 0 <= R <= N).\n");
        return 1;
    }

    printf("%dC%d = %llu\n", n, r, calculateNCR(n, r));

    return 0;
}
