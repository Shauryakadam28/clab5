#include <stdio.h>

int main() {
    char str[200];
    char *p;
    int incl = 0, excl = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (p = str; *p != '\0' && *p != '\n'; p++) {
        incl++;
        if (*p != ' ')
            excl++;
    }

    printf("Length including spaces: %d\n", incl);
    printf("Length excluding spaces: %d\n", excl);
    return 0;
}