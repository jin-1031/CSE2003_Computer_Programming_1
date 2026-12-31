#include <stdio.h>

int main(void) {
    float x = 7.3;

    x += 1 / 2.0;
    printf("x=%f\n", x);

    int a = 11, b = 6;

    float y = a / (float)b * b;
    printf("y=%f\n", y);
}
