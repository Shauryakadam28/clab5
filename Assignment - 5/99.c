#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char filename[100];
    int ch, vowels = 0;

    printf("Enter file name to read: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Cannot open file %s\n", filename);
        return 1;
    }

    printf("\nFile contents:\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
        switch (tolower(ch)) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
                vowels++;
        }
    }
    fclose(fp);

    printf("\n\nNumber of vowels in the file = %d\n", vowels);
    return 0;
}