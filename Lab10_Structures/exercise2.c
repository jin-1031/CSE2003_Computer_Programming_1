#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int findSubstring(const char* str1, const char* str2) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if (len1 < len2) return -1;

    for (int i = 0; i <= len1 - len2; i++) {
        int j;
        for (j = 0; j < len2; j++) {
            if (str1[i + j] != str2[j])
                break;
        }
        if (j == len2)
            return i;
    }

    return -1;
}

int main(void) {
    const char* str1 = "Sogang University";
    const char* str2 = "Univ";

    int index = findSubstring(str1, str2);

    if (index != -1)
        printf("The second string starts at index %d in the first string.\n", index);
    else
        printf("Cannot find second string.\n");

    return 0;
}
