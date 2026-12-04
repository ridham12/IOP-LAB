#include <stdio.h>

int main() {
    int arr[10], i;
    int pos = 0, neg = 0, zero = 0;

    printf("Enter 10 integers: ");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > 0) {
            pos++;
        } else if (arr[i] < 0) {
            neg++;
        } else {
            zero++;
        }
    }

    printf("Total positive elements = %d\n", pos);
    printf("Total negative elements = %d\n", neg);
    printf("Total zero elements = %d\n", zero);

    return 0;
}
