#include <stdio.h>

int main() {
    int n, i;
    double fact = 1.0, sum = 0.0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    printf("Series: ");
    for (i = 1; i <= n; i++) {
        fact *= i;
        sum += (double)i / fact;
        if (i > 1) {
            printf(" + ");
        }
        printf("%d/%d!", i, i);
    }
    printf("\nSum of series = %.6lf\n", sum);

    return 0;
}
