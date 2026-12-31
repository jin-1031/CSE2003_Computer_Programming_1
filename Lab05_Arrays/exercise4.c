#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

#define MAX_NUM 100

int main(void) {
    int arr[MAX_NUM];
    int n,m;
    FILE* in = fopen("input_ex4.txt", "r");
    if (!in) return 1;

    if (fscanf(in, "%d %d\n", &n, &m) != 2 || n < 1 || n > MAX_NUM || m < 0) { fclose(in); return 1; }

    for (int i = 0; i < n; i++) {
        if (fscanf(in, "%d\n", &arr[i]) != 1) { fclose(in); return 1; }
    }
    for(int i=0 ; i<m; i++){
        int a, b;
        long long sum;
        if (fscanf(in, "%d %d\n", &a, &b) != 2 || a < 0 || a > b || b >= n) { fclose(in); return 1; }
        sum = 0;
        for(int j=a; j<=b; j++){
            sum += arr[j];
        }
        printf("query num %d: partial sum is %lld\n", i+1, sum);
    }
    fclose(in);
    return 0;
}
