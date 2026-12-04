#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;
    char line[200];

    fp = fopen("SVNITSTUDENT.DAT", "a");
    if (fp == NULL) {
        printf("Error: Could not open file SVNITSTUDENT.DAT\n");
        return 1;
    }

    printf("Enter the number of student records to append: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &roll);
        getchar();
        printf("Name: ");
        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = '\0';
        printf("Total Marks: ");
        scanf("%f", &marks);

        fprintf(fp, "%-10d %-25s %.2f\n", roll, name, marks);
    }
    fclose(fp);

    printf("\nInformation appended to SVNITSTUDENT.DAT successfully.\n");
    printf("\nUpdated contents of SVNITSTUDENT.DAT:\n");
    fp = fopen("SVNITSTUDENT.DAT", "r");
    if (fp != NULL) {
        while (fgets(line, sizeof(line), fp) != NULL) {
            printf("%s", line);
        }
        fclose(fp);
    }

    return 0;
}
