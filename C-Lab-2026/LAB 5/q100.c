#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;

    fp = fopen("SVNITSTUDENT.JAVA", "w");
    if (fp == NULL) {
        printf("Error: Could not create file SVNITSTUDENT.JAVA\n");
        return 1;
    }

    printf("Enter the number of students: ");
    scanf("%d", &n);

    fprintf(fp, "%-10s %-25s %-10s\n", "Roll No", "Name", "Marks");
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
    printf("\nStudent details successfully stored in SVNITSTUDENT.JAVA\n");

    return 0;
}
