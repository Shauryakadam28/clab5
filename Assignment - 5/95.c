#include <stdio.h>

struct employee {
    int   empno;
    char  name[50];
    float basic_pay;
};

int main() {
    struct employee employ[50];
    struct employee *ptr = employ;
    int n, i;

    printf("Enter number of employees (max 50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Invalid number of employees.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee number: ");
        scanf("%d", &(ptr + i)->empno);
        printf("Employee name  : ");
        scanf(" %49[^\n]", (ptr + i)->name);
        printf("Basic pay      : ");
        scanf("%f", &(ptr + i)->basic_pay);
    }

    printf("\n%-10s %-25s %-10s\n", "Emp No", "Name", "Basic Pay");
    printf("------------------------------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-10d %-25s %-10.2f\n",
               (ptr + i)->empno, (ptr + i)->name, (ptr + i)->basic_pay);

    return 0;
}