#include <stdio.h>

int main() {
    char str[200];
    char *p;
    int words = 0, inWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (p = str; *p != '\0'; p++) {
        if (*p == ' ' || *p == '\n' || *p == '\t') {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
    }

    printf("Number of words = %d\n", words);
    return 0;
}