#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    char *p;
    int count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (p = str; *p != '\0'; p++) {
        switch (tolower((unsigned char)*p)) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
                count++;
        }
    }

    printf("Number of vowels = %d\n", count);
    return 0;
}