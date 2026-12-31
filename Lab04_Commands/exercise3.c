#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int main(void) {
    char cm;

    int ai, bi;
    long long resi;

    while (1) {
        printf("Type command:");
        if (scanf(" %c", &cm) != 1) return 1;

        if (cm == '+' || cm == '-' || cm == '*' || cm == '/') {
            if (scanf(" %d", &ai) != 1) return 1;
            if (scanf(" %d", &bi) != 1) return 1;
        }
        else if (cm == 'q') {
            printf("Continue quitting? (y):");
            if (scanf(" %c", &cm) != 1) return 1;

            if (cm == 'y') {
                printf("Bye!");
                break;
            }
            else continue;
        }
        else {
            printf("Please type correct commands!\n");
            continue;
        }

        if (cm == '+')
            resi = (long long)ai + bi;
        if (cm == '-')
            resi = (long long)ai - bi;
        if (cm == '*')
            resi = (long long)ai * bi;
        if (cm == '/') {
                if (bi == 0) {
                    puts("Division by zero");
                    continue;
                }
                resi = (long long)ai / bi;
            }

        printf("result: %lld\n", resi);
    }

    return 0;
}
