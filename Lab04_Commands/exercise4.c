#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int main(void) {
    char cm, cd;

    int ai, bi;
    long long resi;
    float af, bf;
    float resf;

    while (1) {
        printf("Type command:");
        if (scanf(" %c", &cm) != 1) return 1;

        if (cm == 'q') {
            printf("Continue quitting? (y):");
            if (scanf(" %c", &cm) != 1) return 1;

            if (cm == 'y') {
                printf("Bye!");
                break;
            }
            else continue;
        }
        else if (cm == '+' || cm == '-' || cm == '*' || cm == '/'){
            printf("data type:");
            if (scanf(" %c", &cd) != 1) return 1;
        }
        else {
            printf("Please type correct commands!\n");
            continue;
        }

        if (cd == 'i') {
            if (cm == '+' || cm == '-' || cm == '*' || cm == '/') {
                if (scanf(" %d", &ai) != 1) return 1;
                if (scanf(" %d", &bi) != 1) return 1;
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

        if (cd == 'f') {
            if (cm == '+' || cm == '-' || cm == '*' || cm == '/') {
                if (scanf(" %f", &af) != 1) return 1;
                if (scanf(" %f", &bf) != 1) return 1;
            }

            if (cm == '+')
                resf = af + bf;
            if (cm == '-')
                resf = af - bf;
            if (cm == '*')
                resf = af * bf;
            if (cm == '/') {
                if (bf == 0) {
                    puts("Division by zero");
                    continue;
                }
                resf = af / bf;
            }

            printf("result: %f\n", resf);
        }
    }
    return 0;
}
