#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int main(void) {
    int n;
    int i;
    float a[100];
    float avg = 0.f, max, min, var=0.f;

    FILE* in = fopen("input_ex2.txt", "r");
    if (!in) return 1;

    if (fscanf(in, "%d\n", &n) != 1 || n < 1 || n > 100) { fclose(in); return 1; }
    for (i = 0; i < n; i++) {
        if (fscanf(in, "%f ", &a[i]) != 1) { fclose(in); return 1; }
        printf("%.2f ", a[i]);
    }
    printf("\n");

    max = min = a[0];

    for (i = 0; i < n; i++) {
        avg += a[i];
        if (max < a[i])
            max = a[i];
        if (min > a[i])
            min = a[i];
    }

    avg /= n;

    for (i = 0; i < n; i++) {
        float diff = (a[i] - avg);
        var += diff* diff;
    }
    var /= n;

    printf("average: %.2f\nmax: %.2f\nmin %.2f\nvar: %.2f\n", avg, max, min, var);

    fclose(in);
    return 0;
}
