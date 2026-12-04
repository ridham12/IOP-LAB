#include <stdio.h>

int main() {
    int num;
    int *ptr = &num;
    long square, cube;

    printf("Enter a number: ");
    scanf("%d", ptr);

    square = (long)(*ptr) * (*ptr);
    cube = square * (*ptr);

    printf("Square of %d = %ld\n", *ptr, square);
    printf("Cube of %d = %ld\n", *ptr, cube);

    return 0;
}
