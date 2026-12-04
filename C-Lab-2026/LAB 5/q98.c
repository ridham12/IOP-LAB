#include <stdio.h>
#include <stdlib.h>

int main() {
    int r1, c1, r2, c2, i, j, k;
    int **A, **B, **C;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible (c1 must equal r2).\n");
        return 1;
    }

    A = (int **)malloc(r1 * sizeof(int *));
    B = (int **)malloc(r2 * sizeof(int *));
    C = (int **)malloc(r1 * sizeof(int *));
    for (i = 0; i < r1; i++) A[i] = (int *)malloc(c1 * sizeof(int));
    for (i = 0; i < r2; i++) B[i] = (int *)malloc(c2 * sizeof(int));
    for (i = 0; i < r1; i++) C[i] = (int *)calloc(c2, sizeof(int));

    printf("Enter elements of first matrix (%dx%d):\n", r1, c1);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            scanf("%d", (*(A + i) + j));
        }
    }

    printf("Enter elements of second matrix (%dx%d):\n", r2, c2);
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            scanf("%d", (*(B + i) + j));
        }
    }

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            for (k = 0; k < c1; k++) {
                *(*(C + i) + j) += (*(*(A + i) + k)) * (*(*(B + k) + j));
            }
        }
    }

    printf("Product matrix (%dx%d):\n", r1, c2);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d\t", *(*(C + i) + j));
        }
        printf("\n");
    }

    for (i = 0; i < r1; i++) free(A[i]);
    for (i = 0; i < r2; i++) free(B[i]);
    for (i = 0; i < r1; i++) free(C[i]);
    free(A);
    free(B);
    free(C);

    return 0;
}
