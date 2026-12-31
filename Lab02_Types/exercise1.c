#include <stdio.h>

int main(void) {
    int X_pass;
    int late = 0;
    int absent = 0;
    int X_score = 41;
    int standard = 40;

    if (!late && !absent && (X_score > standard))
        X_pass = 1;
    else
        X_pass = 0;

    X_pass = (!late && !absent && (X_score > standard)) ? 1 : 0;

    if (X_pass)
        printf("X is passed!\n");
    else
        printf("X is failed...\n");
}
