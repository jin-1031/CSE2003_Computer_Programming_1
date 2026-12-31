#include <stdio.h>

int main(void) {
    int x = 10;
    int sogang = 12.2;

    printf("x is %d \n", x);
    printf("sogang is %d \n", sogang);

    {
        float sogang = 10;
        x = 12;
        {
            x = 30;
            int sogang = 100;

            printf("x is %d \n", x);
            printf("sogang is %d \n", sogang);
        }

        printf("x is %d \n", x);
        printf("sogang is %f \n", sogang);

        {
            float x = 10;

            printf("x is %f \n", x);
            printf("sogang is %f \n", sogang);
        }

        printf("x is %d\n", x);
        printf("sogang is %f \n", sogang);
    }

    printf("x is %d \n", x);
    printf("sogang is %d \n", sogang);

    return 0;
}
