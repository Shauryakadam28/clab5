#include <stdio.h>

int main() {
    char st[100], rev[100];
    char *p, *q;
    int len = 0;

    printf("Enter a string: ");
    scanf("%99s", st);

    for (p = st; *p != '\0'; p++)
        len++;

    p = st + len - 1;
    q = rev;

    while (p >= st)
        *q++ = *p--;
    *q = '\0';

    printf("\"%s\" is copied as \"%s\"\n", st, rev);
    return 0;
}