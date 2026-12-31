#include <stdio.h>

void change(float* a, int length) {
    for (int i = 0; i < length; i++) {
        *(a + i) += 1;
    }
}

void sum(float* a, float* b, float* result, int length) {
    for (int i = 0; i < length; i++) {
        *result = *a + *b;
        result += 1;
        a += 1;
        b += 1;
    }
}

int main(void) {
    float arr1[5] = { 3.2,5.4,4.1,2.7,1.8 };
    float arr2[5] = { 4.9,7.4,8.5,9.7,1.5 };
    float result[5] = { 0,0,0,0,0 };

    change(arr1, 5);

    printf("Changed value of arr1 is : \n");
    for (int i = 0; i < 5; i++) {
        printf("%.2f, ", arr1[i]);
    }

    printf("\n");

    sum(arr1, arr2, result, 5);

    printf("Sum of arr1 and arr2 is : \n");
    for (int i = 0; i < 5; i++) {
        printf("%.2f, ", result[i]);
    }

    return 0;
}
