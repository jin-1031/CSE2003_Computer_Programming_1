#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int main(void) {
    int n;
    float a[100], ratio;
    float b[100], diff;

    float sum_a[100];
    float sum_b[100];

    FILE* in = fopen("input_ex1.txt", "r");
    if (!in) return 1;

    if (fscanf(in, "%d\n", &n) != 1 || n < 1 || n > 100) { fclose(in); return 1; }
    if (fscanf(in, "%f %f\n", &a[0], &ratio) != 2) { fclose(in); return 1; }
    if (fscanf(in, "%f %f\n", &b[0], &diff) != 2) { fclose(in); return 1; }

    sum_a[0] = a[0];
    sum_b[0] = b[0];

    for (int i = 1; i < n; i++) {
        a[i] = a[ i - 1] * ratio;
        b[i] = b[i - 1] + diff;
        sum_a[i] = a[i] + sum_a[i-1];
        sum_b[i] = b[i] + sum_b[i-1];
    }

    for (int i = 0; i < n; i++)
        printf("a:%.2f b:%.2f sum_a:%.2f sum_b:%.2f\n", a[i], b[i], sum_a[i], sum_b[i]);

    fclose(in);
    return 0;
}
