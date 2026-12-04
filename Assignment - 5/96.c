#include <stdio.h>
#include <string.h>

int main() {
    int n, i, j;
    char words[50][100];
    char *p[50], *temp;

    printf("Enter number of strings (max 50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Invalid number of strings.\n");
        return 1;
    }

    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%99s", words[i]);
        p[i] = words[i];
    }

    /* bubble sort: swap the pointers, not the strings */
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (strcmp(*(p + j), *(p + j + 1)) > 0) {
                temp = *(p + j);
                *(p + j) = *(p + j + 1);
                *(p + j + 1) = temp;
            }

    printf("Sorted strings (ascending):\n");
    for (i = 0; i < n; i++)
        printf("%s\n", *(p + i));
    return 0;
}