#include <stdio.h>

int intPow(int base, int exp) {
    int result = 1;
    while (exp > 0) {
        result *= base;
        exp--;
    }
    return result;
}

int isArmstrong(int num) {
    int temp = num, digits = 0, sum = 0;

    if (num < 0) return 0;
    if (num == 0) return 1;

    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = num;
    while (temp > 0) {
        int rem = temp % 10;
        sum += intPow(rem, digits);
        temp /= 10;
    }

    return sum == num;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isArmstrong(n)) {
        printf("%d is an Armstrong number.\n", n);
    } else {
        printf("%d is not an Armstrong number.\n", n);
    }

    return 0;
}
