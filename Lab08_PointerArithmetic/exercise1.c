#include <stdio.h>
#include <string.h>

void changestr(char* p, int len);

int main(void) {
    char s[30] = "";
    int len;
    int N;

    printf("Original word : ");
    if (scanf(" %29s", s) != 1) return 1;

    printf("Steps : ");
    if (scanf(" %d", &N) != 1) return 1;

    len = strlen(s);

    for (int i = 0; i < N; i++) {
        changestr(s, len);
    }
    printf("Changed word : %s \n", s);

    return 0;
}

void changestr(char* p, int len) {
    char tmp = *p;
    for (int i = 0; i < len - 1; i++) {
        *p = *(p + 1);
        p++;
    }
    *p = tmp;
}
