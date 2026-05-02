#include <stdio.h>

int main() {
    char str[] = "NEPAL";
    int i, j;

    for (i = 0; i < 5; i++) {
        // Print leading spaces
        for (j = 5; j > i; j--) {
            putchar(' ');
        }

        // Print letters
        for (j = 0; j < (2 * i + 1); j++) {
            putchar(str[i]);
        }

        putchar('\n');
    }

    return 0;
}

