#include <stdio.h>

int main() {
    int arr[10], i;
    int odd_count = 0, even_count = 0;

    printf("Enter 10 integers: ");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] % 2 == 0) {
            even_count++;
        } else {
            odd_count++;
        }
    }

    printf("Total number of odd elements = %d\n", odd_count);
    printf("Total number of even elements = %d\n", even_count);

    return 0;
}
