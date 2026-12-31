#include <stdio.h>
#include <string.h>

int main(void) {
    char str[10];
    int len;
    char* p;
    int cnt = 0;

    char ch = 'a';
    printf("Word : ");
    if (scanf(" %9s", str) != 1) return 1;
    len = strlen(str);

    for (ch = 'a'; ch <= 'z'; ch++) {
        cnt = 0;
        for (p = str; p < str + len; p++) {
            if (*p == ch) {
                printf("%td ", p - str);
                cnt++;
                break;
            }
        }
        if (cnt == 0) printf("-1 ");
    }

    return 0;
}
