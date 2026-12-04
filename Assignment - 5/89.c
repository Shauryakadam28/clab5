#include <stdio.h>

int main() {
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n], b[n];
    int *p = a, *q = b;

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", p + i);

    for (i = 0; i < n; i++)
        *(q + i) = *(p + n - 1 - i);

    printf("First array : ");
    for (i = 0; i < n; i++) printf("%d ", *(p + i));
    printf("\nSecond array: ");
    for (i = 0; i < n; i++) printf("%d ", *(q + i));
    printf("\n");
    return 0;
}