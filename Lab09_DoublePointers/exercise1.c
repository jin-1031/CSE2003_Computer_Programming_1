#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

void my_strtok(char** ptr, const char* delim) {
    static char *nxt = NULL;
    if (*ptr != NULL)
        nxt = *ptr;
    else
        *ptr = nxt;
    if (!nxt) return;
    int flag = 0;

    while (1) {
        if( *nxt != '\0'){
            if (strchr(delim, *nxt) != NULL ){
                flag = 1;
                *nxt = '\0';
            }
            else if (flag) break;
            nxt +=1;
        }
        else break;
    }
}

void skipDelims( char **str, char *delim){
    char *cur = *str;
   while (*cur!='\0') {
        if (strchr(delim, *cur) != NULL )
            cur+=1;
        else break;
    }
    *str = cur;
}

int main(void) {
    char str[100];
    char delim[10];

    printf("Enter the string: ");
    if (!fgets(str, sizeof(str), stdin)) return 1;
    str[strcspn(str, "\r\n")] = 0;
    printf("str: %s\n", str);
    printf("Enter the delimiter: ");
    if (!fgets(delim, sizeof(delim), stdin)) return 1;
    delim[strcspn(delim, "\r\n")] = 0;
    printf("delim: %s\n", delim);

    char *ptr = str;
    skipDelims( &ptr, delim);
    printf("%s\n", ptr);
    return 0;
}
