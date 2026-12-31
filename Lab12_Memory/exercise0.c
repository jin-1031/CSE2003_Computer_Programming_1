#define _CRT_SECURE_NO_WARNINGS
#define _CRTDBG_MAP_ALLOC
#include <stdlib.h>
#ifdef _MSC_VER
#include <crtdbg.h>
#endif
#include <string.h>
#include <stdio.h>

void test1() {
    int* x = NULL;
    int* y = NULL;

    y = (int*)malloc(sizeof(int) * 2);
    if (!y) exit(EXIT_FAILURE);
    x = (int*)malloc(sizeof(int) * 10);
    if (!x) exit(EXIT_FAILURE);

    *x = 20;
    *y = 234;

    printf("%d %d\n", *x, *y);

    free(x);
    free(y);
}

void test2() {
    char** x = NULL;

    x = (char**)malloc(sizeof(char*) * 2);
    if (!x) exit(EXIT_FAILURE);
    *x = (char*)malloc(sizeof(char) * 1);
    if (!*x) exit(EXIT_FAILURE);

    **x = 'a';

    free(*x);
    free(x);
}

struct Data {
    char* name;
};

typedef struct Data Data;

void test3() {
    Data* x;
    x = (Data*)malloc(sizeof(Data));
    if (!x) exit(EXIT_FAILURE);
    x->name = (char*)malloc(sizeof(char) * 10);
    if (!x->name) exit(EXIT_FAILURE);

    strcpy( x->name, "asdf");

    printf("%s\n", x->name);

    free(x->name);
    free(x);
}

int main(void) {
#ifdef _MSC_VER
    _CrtSetReportMode(_CRT_ERROR, _CRTDBG_MODE_DEBUG);
#endif

    test1();
    test2();
    test3();

#ifdef _MSC_VER
    _CrtDumpMemoryLeaks();
#endif

    return 0;
}
