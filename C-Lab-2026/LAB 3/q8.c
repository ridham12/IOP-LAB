#include <stdio.h>

int main() {
    int mat[3][3], i, j, row_sum;

    printf("Enter elements of 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (i = 0; i < 3; i++) {
        row_sum = 0;
        for (j = 0; j < 3; j++) {
            row_sum += mat[i][j];
        }
        printf("Sum of Row %d = %d\n", i + 1, row_sum);
    }

    return 0;
}
