#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student students[MAX_STUDENTS];
    int n = 0, choice, i, searchRoll;
    char searchName[50];

    while (1) {
        printf("\nStudent Record System\n");
        printf("1. Add Student\n2. Display All Students\n3. Search by Roll No\n4. Search by Name\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (n < MAX_STUDENTS) {
                printf("Enter roll number: ");
                scanf("%d", &students[n].rollNo);
                printf("Enter name: ");
                scanf(" %[^\n]", students[n].name);
                printf("Enter marks: ");
                scanf("%f", &students[n].marks);
                n++;
                printf("Student added successfully!\n");
            } else {
                printf("Student limit reached!\n");
            }
        } else if (choice == 2) {
            printf("\nAll Students:\n");
            for (i = 0; i < n; i++) {
                printf("Roll No: %d, Name: %s, Marks: %.2f\n", students[i].rollNo, students[i].name, students[i].marks);
            }
        } else if (choice == 3) {
            printf("Enter roll number to search: ");
            scanf("%d", &searchRoll);
            int found = 0;
            for (i = 0; i < n; i++) {
                if (students[i].rollNo == searchRoll) {
                    printf("Found: Roll No: %d, Name: %s, Marks: %.2f\n", students[i].rollNo, students[i].name, students[i].marks);
                    found = 1;
                    break;
                }
            }
            if (!found) printf("Student not found!\n");
        } else if (choice == 4) {
            printf("Enter name to search: ");
            scanf(" %[^\n]", searchName);
            int found = 0;
            for (i = 0; i < n; i++) {
                if (strcmp(students[i].name, searchName) == 0) {
                    printf("Found: Roll No: %d, Name: %s, Marks: %.2f\n", students[i].rollNo, students[i].name, students[i].marks);
                    found = 1;
                }
            }
            if (!found) printf("Student not found!\n");
        } else if (choice == 5) {
            break;
        } else {
            printf("Invalid choice!\n");
        }
    }
    return 0;
}