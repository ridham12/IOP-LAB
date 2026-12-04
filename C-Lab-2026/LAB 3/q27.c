#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    int marks;
};

void displayTopStudents(struct Student s[], int n) {
    int i, found = 0;

    printf("\n--- Students with Marks > 500 ---\n");
    printf("%-10s %-20s %-10s\n", "Roll No", "Name", "Marks");
    for (i = 0; i < n; i++) {
        if (s[i].marks > 500) {
            printf("%-10d %-20s %-10d\n", s[i].roll_no, s[i].name, s[i].marks);
            found = 1;
        }
    }
    if (!found) {
        printf("No student scored more than 500 marks.\n");
    }
}

int main() {
    struct Student students[10];
    int i;

    printf("Enter Roll No, Name, and Marks for 10 students:\n");
    for (i = 0; i < 10; i++) {
        printf("Student %2d: ", i + 1);
        scanf("%d %49s %d", &students[i].roll_no, students[i].name, &students[i].marks);
    }

    displayTopStudents(students, 10);

    return 0;
}
