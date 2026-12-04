#include <stdio.h>

int main() {
    int num, sum = 0, count = 0;

    printf("Enter positive numbers (enter a negative number to stop):\n");
    while (1) {
        scanf("%d", &num);
        if (num < 0) {
            break;
        }
        sum += num;
        count++;
    }

    printf("Total numbers read = %d\n", count);
    printf("Sum of numbers = %d\n", sum);

    return 0;
}
