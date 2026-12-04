#include <stdio.h>

void checkEvenOdd(int num) {
    if (num % 2 == 0) {
        printf("%d is an Even number.\n", num);
    } else {
        printf("%d is an Odd number.\n", num);
    }
}

int main() {
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    checkEvenOdd(n);

    return 0;
}
