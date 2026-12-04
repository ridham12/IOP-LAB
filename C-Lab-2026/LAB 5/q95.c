#include <stdio.h>
#include <string.h>

struct Employee {
    int emp_no;
    char emp_name[50];
    float basic_pay;
};

int main() {
    struct Employee employ[50];
    struct Employee *ptr = employ;
    int n, i;

    printf("Enter the number of employees (max 50): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->emp_no);
        getchar();
        printf("Employee Name: ");
        fgets((ptr + i)->emp_name, sizeof((ptr + i)->emp_name), stdin);
        (ptr + i)->emp_name[strcspn((ptr + i)->emp_name, "\n")] = '\0';
        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basic_pay);
    }

    printf("\n--- Employee Details ---\n");
    printf("%-10s %-25s %-12s\n", "Emp No", "Employee Name", "Basic Pay");
    for (i = 0; i < n; i++) {
        printf("%-10d %-25s %.2f\n",
               (ptr + i)->emp_no,
               (ptr + i)->emp_name,
               (ptr + i)->basic_pay);
    }

    return 0;
}
