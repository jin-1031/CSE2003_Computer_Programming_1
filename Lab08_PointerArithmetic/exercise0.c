#include <stdio.h>

void addArray(int* a, int* b, int* c, int n);

int main(void) {
    int Num1[5] = { 5,2,3,1,1 };
    int Num2[5] = { 7,2,5,4,8 };
    int Result[5] = { 0,0,0,0,0 };

    addArray(Num1, Num2, Result, 5);

    for (int i = 0; i < 5; i++) {
        printf("%d ", *(Result + i));
    }
    return 0;
}

void addArray(int* a, int* b, int* c, int n) {
    b += n;
    for (int i = 0; i < n; i++) {
        *c = *a + *--b;
        c++;
        a++;
    }
}
