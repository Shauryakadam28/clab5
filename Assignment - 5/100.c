#include <stdio.h>

struct student {
    int   roll;
    char  name[50];
    float marks;
};

int main() {
    FILE *fp;
    struct student s;
    int n, i;

    fp = fopen("SVNITSTUDENT.DAT", "w");   /* "w" creates a new file */
    if (fp == NULL) {
        printf("Cannot create file.\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll number : ");
        scanf("%d", &s.roll);
        printf("Name        : ");
        scanf(" %49[^\n]", s.name);
        printf("Total marks : ");
        scanf("%f", &s.marks);
        fprintf(fp, "%d %s %.2f\n", s.roll, s.name, s.marks);
    }

    fclose(fp);
    printf("\nDetails of %d students stored in SVNITSTUDENT.DAT\n", n);
    return 0;
}