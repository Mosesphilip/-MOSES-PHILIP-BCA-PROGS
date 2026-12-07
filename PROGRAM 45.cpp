#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp1, *fp2;
    char file1[50], file2[50], ch;


    printf("Enter the source file name (to read from): ");
    scanf("%s", file1);

    printf("Enter the destination file name (to append to): ");
    scanf("%s", file2);

    fp1 = fopen(file1, "r");
    if (fp1 == NULL) {
        printf("Cannot open source file %s\n", file1);
        exit(1);
    }

    fp2 = fopen(file2, "a");
    if (fp2 == NULL) {
        printf("Cannot open destination file %s\n", file2);
        fclose(fp1);
        exit(1);
    }

    while ((ch = fgetc(fp1)) != EOF) {
        fputc(ch, fp2);
    }

    printf("Content appended successfully!\n");

    fclose(fp1);
    fclose(fp2);

    return 0;
}