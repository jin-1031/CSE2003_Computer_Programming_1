#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int* initializeArray(int size) {
    int* arr = (int*)malloc(sizeof(int));
    if (!arr) exit(EXIT_FAILURE);

    *arr = 0;

    for (int i = 1; i < size; i++) {
        int *tmp = (int*)realloc(arr, sizeof(int) * (i + 1));
        if (tmp == NULL) {
            free(arr);
            printf("Memory allocation failed!\n");
            exit(1);
        }

        arr = tmp;
        arr[i] = i;
    }

    return arr;
}

int main(void) {
    int n;
    printf("Enter the size of the array: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    int* arr = initializeArray(n);

    printf("Initialized Array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);

    return 0;
}
