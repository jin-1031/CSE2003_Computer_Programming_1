#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int main(void) {
    char cm;

    while (1) {
        if (scanf(" %c", &cm) != 1) return 1;

        printf("%c", cm);

        if (cm == 'q') {
            printf("\nQuitting the program...\n");
            break;
        }
    }
}
