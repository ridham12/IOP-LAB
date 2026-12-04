#include <stdio.h>
#include <limits.h>

int main() {
    int n, i, arr[100];
    int max = INT_MIN, second_max = INT_MIN;

    printf("Enter the number of elements (N): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Please enter at least 2 numbers.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] > max) {
            second_max = max;
            max = arr[i];
        } else if (arr[i] > second_max && arr[i] != max) {
            second_max = arr[i];
        }
    }

    printf("Maximum = %d\n", max);
    if (second_max == INT_MIN) {
        printf("No distinct second maximum exists.\n");
    } else {
        printf("Second Maximum = %d\n", second_max);
    }

    return 0;
}
