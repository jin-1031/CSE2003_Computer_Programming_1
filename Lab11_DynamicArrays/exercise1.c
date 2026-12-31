#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int DynamicAllocation(int size) {
    int i;
    int* arr = NULL;
    char* str = NULL;

    arr = (int*)malloc(sizeof(int) * size);
    str = (char*)malloc(sizeof(char) * size);

    if (!arr || !str) {
        free(arr);
        free(str);
        return 1;
    }

    for (i = 0; i < size; i++) {
        *(arr + i) = i;
        *(str + i) = i % 10 + '0';
    }

    for (i = 0; i < size; i++) {
        printf("===[%d]===\n", i);
        printf("arr val : %d, addr : %p\n", arr[i], (void *)&arr[i]);
        printf("str val : %c, addr : %p\n", str[i], (void *)&str[i]);
    }

    free(arr);
    free(str);

    return 0;
}

int main(void) {
    int size;
    if (scanf("%d", &size) != 1 || size <= 0) return 1;

    return DynamicAllocation(size);
}
