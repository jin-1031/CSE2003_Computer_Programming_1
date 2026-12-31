#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <string.h>
#define MAX_STU_N 10

int main(void) {
    char names[MAX_STU_N][20];
    int IDs[MAX_STU_N];
    char genders[MAX_STU_N];
    int births[MAX_STU_N];

    int stu_n;

    FILE* in = fopen("input_ex3.txt", "r");
    if (!in) return 1;

    if (fscanf(in, "%d\n", &stu_n) != 1 || stu_n < 0 || stu_n > MAX_STU_N) { fclose(in); return 1; }

    for (int i = 0; i < stu_n; i++) {
        if (fscanf(in, "%19s %d %c %d", names[i], &IDs[i], &genders[i], &births[i]) != 4) { fclose(in); return 1; }
    }

    int i, j, ids, birth;
    char temp[20];
    char sex;
    for (i = 1; i < stu_n; i++) {
        birth = births[i];
        strcpy(temp, names[i]);
        sex = genders[i];
        ids = IDs[i];
        j = i - 1;
        while (j >= 0 && births[j] < birth) {
            births[j + 1] = births[j];
            strcpy(names[j+1], names[j]);
            genders[j+1] = genders[j];
            IDs[j+1] = IDs[j];
            j--;
        }
        births[j + 1] = birth;
        strcpy(names[j+1], temp);
        genders[j+1] = sex;
        IDs[j+1] = ids;
    }

    printf("Sorted student List: \n");
    for (int i=0; i<stu_n; i++){
        printf("%-20s\t %d\t %c\t %d\t\n", names[i], IDs[i], genders[i], births[i]);
    }

    int id;
    printf("Please type a student ID: ");
    if (scanf(" %d", &id) != 1) return 1;

    for (int i = 0; i < stu_n; i++) {
        if ( IDs [i] == id )
            printf("%-20s\t %d\t %c\t %d\t\n", names[i], IDs[i], genders[i], births[i]);
    }

    fclose(in);
    return 0;
}
