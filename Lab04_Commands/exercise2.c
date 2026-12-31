#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int main(void) {
    char cm;

    while (1) {
        if (scanf(" %c", &cm) != 1) return 1;

        printf("%c\n", cm);

        if (cm == 'q') {
            printf("Continue quitting? (y):");
            if (scanf(" %c", &cm) != 1) return 1;

            if (cm == 'y') {
                printf("Bye!");
                break;
            }
            else continue;
        }
    }

    return 0;
}
