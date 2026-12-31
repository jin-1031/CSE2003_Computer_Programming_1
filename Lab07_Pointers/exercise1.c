#include <stdio.h>
#include <math.h>

void dot(float* a, float* b, float* c, int length);
void norm(float* a, float* result, int length);
void cross(float* a, float* b, float* c, int length);

int main(void) {
    float arr1[3];
    float arr2[3];

    printf("Enter numbers for the first array : \n");
    for (int i = 0; i < 3; i++) {
        if (scanf(" %f", &arr1[i]) != 1) return 1;
    }

    printf("Enter numbers for the second array : \n");
    for (int i = 0; i < 3; i++) {
        if (scanf(" %f", &arr2[i]) != 1) return 1;
    }

    float dot_result = 0;
    dot(arr1, arr2, &dot_result, 3);
    printf("Result of dot product is %.2f \n", dot_result);

    float norm_1 = 0;
    norm(arr1, &norm_1, 3);
    printf("Norm of the first array is %.2f \n", norm_1);

    float norm_2 = 0;
    norm(arr2, &norm_2, 3);
    printf("Norm of the second array is %.2f \n", norm_2);

    float cross_result[3];
    cross(arr1, arr2, cross_result, 3);
    printf("Result of cross product is ");
    for (int i = 0; i < 3; i++) {
        printf("%.2f ", cross_result[i]);
    }

    return 0;
}

void dot(float* a, float* b, float* result, int length) {
    for (int i = 0; i < length; i++)
        *result += *(a + i) * *(b + i);
}

void norm(float* a, float* result, int length) {
    for (int i = 0; i < length; i++) {
        *result += pow(*(a + i), 2);
    }
    *result = sqrt(*result);
}

void cross(float* a, float* b, float* result, int length) {
    if (length != 3) return;
    *result = (*(a + 1) * *(b + 2)) - (*(a + 2) * *(b + 1));
    *(result + 1) = -(((*a * *(b + 2)) - (*(a + 2) * *(b))));
    *(result + 2) = (*a * *(b + 1)) - (*(a + 1) * *(b));
}
