#include <stdio.h>

int main() {
    int units;
    double bill;

    printf("Enter electricity consumption in units: ");
    scanf("%d", &units);

    if (units < 0) {
        printf("Invalid consumption.\n");
        return 1;
    } else if (units <= 200) {
        bill = units * 0.50;
    } else if (units <= 400) {
        bill = 100.0 + (units - 200) * 0.65;
    } else if (units <= 600) {
        bill = 230.0 + (units - 400) * 0.80;
    } else {
        bill = 425.0 + (units - 600) * 1.25;
    }

    printf("Total amount to be paid = Rs. %.2lf\n", bill);

    return 0;
}
