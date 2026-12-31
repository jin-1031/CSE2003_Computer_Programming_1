#include <stdio.h>

char* my_strtok(char* tok) {
    static char* nxt;
    if (tok != NULL)
        nxt = tok;
    else tok = nxt;
    int flag = 0;

    while (*nxt != '\0') {
        while (*nxt == ' ') {
            flag = 1;
            *nxt = '\0';
            nxt += 1;
        }
        if (flag) {
            break;
        }
        nxt++;
    }
    return tok;
}

int main(void) {
    char str[] = "one two three";
    char* tok;

    tok = my_strtok(str);

    while (tok && *tok) {
        printf("%s\n", tok);
        tok = my_strtok(NULL);
    }

    return 0;
}
