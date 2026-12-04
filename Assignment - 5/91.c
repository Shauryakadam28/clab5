#include <stdio.h>

int main() {
    int num;
    int *ptr = &num;

    printf("Enter a number: ");
    scanf("%d", ptr);

    printf("Square = %d\n", (*ptr) * (*ptr));
    printf("Cube   = %d\n", (*ptr) * (*ptr) * (*ptr));
    return 0;
}