#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_WORDS 100
#define MAX_WORD_LENGTH 100
int main(void) {
  char buff[MAX_WORDS * MAX_WORD_LENGTH];
  char* current = buff;
  char* strArr[MAX_WORDS];
  char inputBuff[MAX_WORD_LENGTH];
  int cnt = 0;
  while (1) {
    printf("\nPlease type one of commands.\nadd: append a word to the word list\nshow: show the i-th word in the word list\nquit: terminate the program\n");
    printf("type your command (add, show, quit):");
    if (scanf(" %99s", inputBuff) != 1) return 1;

    if (!strcmp(inputBuff, "quit")){
      printf("Terminating the program\n");
      break;
    }

    if (!strcmp(inputBuff, "add")) {
      printf("please type a word:");
      if (scanf(" %99s", inputBuff) != 1) return 1;
      if (cnt < MAX_WORDS) {
        strArr[cnt++] = current;
        int len = strlen(inputBuff);
        strncpy(current, inputBuff, MAX_WORD_LENGTH);
        current[len] = '\0';
        current += len + 1;
      }
      else {
        printf("Maximum word count reached.\n");
      }
    }

    else if (!strcmp(inputBuff, "show")) {
      int index;
      printf("Please type an index:");
      if (scanf(" %d", &index) != 1) return 1;
      if (index >= 0 && index < cnt) {
        printf("%dth word is %s\n",index, strArr[index]);
      }
      else {
        printf("Invalid index.\n");
      }
    }
  }
  return 0;
}
