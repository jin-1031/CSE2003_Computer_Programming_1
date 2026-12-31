#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void) {
    FILE* inFp, * outFp;
    char name[20];
    int weight, state, numStu = 0;
    double avgweight, sumOfweight = 0;
    double height, avgHeight, sumOfHeight = 0.0;

    inFp = fopen("student_profile.txt", "r");
    if (inFp == NULL) {
        printf("input file open error !\n");
        return 1;
    }

    outFp = fopen("student_result.txt", "w");
    if (outFp == NULL) {
        printf("output file open error !\n");
        fclose(inFp);
        return 1;
    }
    while (1) {
        state = fscanf(inFp, "%19s %d %lf", name, &weight, &height);
        if (state == EOF) break;
        if (state != 3) break;
        numStu++;
        sumOfweight += weight;
        sumOfHeight += height;
    }

    if (!numStu || state != EOF) {
        fclose(inFp);
        fclose(outFp);
        return 1;
    }
    avgweight = sumOfweight / numStu;
    avgHeight = sumOfHeight / numStu;

    fprintf(outFp, "Average height: %.1lf  Average weight: %.1f", avgHeight, avgweight);
    fclose(inFp);
    fclose(outFp);
    return 0;
}
