#include <stdio.h>

int readAndFindMax(int arr[], int n) {
    int i, max;

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    max = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int n, arr[100], max_val;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    max_val = readAndFindMax(arr, n);
    printf("Maximum element = %d\n", max_val);

    return 0;
}
