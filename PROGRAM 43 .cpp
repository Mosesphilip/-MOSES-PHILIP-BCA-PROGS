#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    FILE *fp;
    struct Student s1, s2;

    printf("Enter Roll Number: ");
    scanf("%d", &s1.rollNo);
    printf("Enter Name: ");
    scanf("%s", s1.name);
    printf("Enter Marks: ");
    scanf("%f", &s1.marks);

    fp = fopen("student.dat", "wb");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    fwrite(&s1, sizeof(struct Student), 1, fp);
    fclose(fp);
    printf("\nData written to file successfully.\n");

    fp = fopen("student.dat", "rb");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    fread(&s2, sizeof(struct Student), 1, fp);
    fclose(fp);


    printf("\n--- Data Read from File ---\n");
    printf("Roll Number: %d\n", s2.rollNo);
    printf("Name: %s\n", s2.name);
    printf("Marks: %.2f\n", s2.marks);

    return 0;
}