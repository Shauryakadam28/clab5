#include <stdio.h>

int main() {
    int n, i;
    printf("Enter value of N: ");
    scanf("%d", &n);

    int a[n];
    int *p = a;

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", p + i);

    int max = *p;
    for (i = 1; i < n; i++)
        if (*(p + i) > max)
            max = *(p + i);

    printf("Biggest number = %d\n", max);
    return 0;
}