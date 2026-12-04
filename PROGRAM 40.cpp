#include <stdio.h>
#include <string.h>

// Define a structure to hold student details
struct Student {
    int roll_no;
    char name[50];
    float marks;
};

int main() {
    int n, i, j;
    struct Student temp;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    // Input student records
    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].roll_no);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name); // Reads full name including spaces
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Sort student records alphabetically by name using Bubble Sort
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(s[j].name, s[j + 1].name) > 0) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    // Display the sorted records
    printf("\n--- Student Records Sorted by Name ---\n");
    printf("Roll No\t\tName\t\t\tMarks\n");
    printf("------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%d\t\t%-20s\t%.2f\n", s[i].roll_no, s[i].name, s[i].marks);
    }

    return 0;
}
