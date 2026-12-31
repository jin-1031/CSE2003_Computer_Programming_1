#include <stdio.h>
#include <string.h>

int main(void) {
  char str[100];
  int i, len;
  printf("Enter the string: ");

  if (!fgets(str, sizeof(str), stdin)) return 1;
  len = strcspn(str, "\r\n");
  printf("Reversed string: ");
  for (i = len-1; i >= 0; i--) {
    printf("%c", str[i]);
  }
  printf("\n");

  return 0;
}
