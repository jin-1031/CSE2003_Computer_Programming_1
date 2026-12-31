#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MAX_STUDENTS 10

typedef struct student {
    char name[20];
    char subject[20];
    int score;
} Student;

void search(Student *s, char *str) {
    for (int i = 0; i < MAX_STUDENTS; i++) {
        if (strcmp(s[i].name, str) == 0) {
            printf("%s %s %d\n", s[i].name, s[i].subject, s[i].score);
        }
    }
}

void sort(Student* s) {
    for (int i = 0; i < MAX_STUDENTS; i++) {
        for (int j = 0; j < MAX_STUDENTS - i - 1; j++) {
            if (s[j].score < s[j + 1].score) {
                Student temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < MAX_STUDENTS; i++) {
        printf("%s %s %d\n", s[i].name, s[i].subject, s[i].score);
    }
}

int main(void) {
    Student student[MAX_STUDENTS];
    char sub[20];
    FILE* fp = fopen("student.txt", "r");

    if (fp == NULL) {
        printf("file does not exist.\n");
        return 0;
    }

    for (int i = 0; i < MAX_STUDENTS; i++) {
        if (fscanf(fp, "%19s %19s %d", student[i].name, student[i].subject, &student[i].score) != 3) { fclose(fp); return 1; }
    }

    fclose(fp);
    printf("name to search : ");
    if (scanf(" %19s", sub) != 1) return 1;
    printf("searched result.\n");
    search(student, sub);

    printf("\nsorted result.\n");
    sort(student);
}
