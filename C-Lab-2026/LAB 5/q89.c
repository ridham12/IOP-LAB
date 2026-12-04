#include <stdio.h>

int main() {
    int n, i;
    int arr1[100], arr2[100];
    int *p1 = arr1, *p2 = arr2;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", (p1 + i));
    }

    for (i = 0; i < n; i++) {
        *(p2 + i) = *(p1 + (n - 1 - i));
    }

    printf("First array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(p1 + i));
    }

    printf("\nSecond array (reverse order): ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(p2 + i));
    }
    printf("\n");

    return 0;
}
