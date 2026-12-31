#include <stdio.h>

int main(void) {
    int x = 3;

    x = x << 5;
    printf("%d\n", x);

    int y = 0x69;

    int z = 0xAF;

    printf("y XOR z = %d %X\n", y ^ z, y ^ z);
}
