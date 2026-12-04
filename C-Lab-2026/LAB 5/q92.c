#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int *ptr = arr;
    int biggest;

    printf("Enter the number of integers (N): ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", (ptr + i));
    }

    biggest = *ptr;
    for (i = 1; i < n; i++) {
        if (*(ptr + i) > biggest) {
            biggest = *(ptr + i);
        }
    }

    printf("Biggest integer = %d\n", biggest);

    return 0;
}
