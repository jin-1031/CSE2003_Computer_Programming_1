#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE* inFp;
    int state;
    double j;
    int u;

    printf("The name of the program is '%s'\n", argv[0]);

    if (argc == 1) {
        printf("No arguments passed.\n");
        return 0;
    }
    inFp = fopen(argv[1], "r");
    if (!inFp) return 1;
    state = fscanf(inFp, "%lf %d", &j, &u);
    fclose(inFp);
    if (state != 2) return 1;
    printf("The square of the first argument is %lf\n", j*j);
    printf("The square of the second argument is %lld\n", (long long)u*u);
    return 0;
}
