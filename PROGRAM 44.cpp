#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp1, *fp2;
    char ch1, ch2;
    int line = 1, col = 0, mismatch = 0;

    fp1 = fopen("file1.txt", "r");
    fp2 = fopen("file2.txt", "r");

    if (fp1 == NULL || fp2 == NULL) {
        printf("Error: Could not open one or both files.\n");
        return 1;
    }

    while (1) {
        ch1 = fgetc(fp1);
        ch2 = fgetc(fp2);

        col++;
        
        if (ch1 == '\n' && ch2 == '\n') {
            line++;
            col = 0;
        }


        if (ch1 != ch2) {
            mismatch++;
            printf("Mismatch found at Line %d, Column %d\n", line, col);
        }

        if (ch1 == EOF && ch2 == EOF) {
            break;
        }
    }

    if (mismatch == 0) {
        printf("Both files are identical.\n");
    } else {
        printf("Total mismatches found: %d\n", mismatch);
    }

    fclose(fp1);
    fclose(fp2);

    return 0;
}