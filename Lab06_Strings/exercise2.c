#include <string.h>
#include <stdio.h>

void my_strcat(char first[], char second[]) {
  int i, j;

  i = 0;
  while(first[i] != '\0')
  {
    i++;
  }

  j = 0;
  while(second[j] != '\0')
  {
    first[i] = second[j];
    i++;
    j++;
  }
  first[i] = '\0';
}

int main(void) {
  char first[200];
  char second[100];

  printf("Enter the first string: ");
  if (!fgets(first, 100, stdin)) return 1;
  first[strcspn(first, "\r\n")] = 0;
  printf("Enter the second string: ");
  if (!fgets(second, sizeof(second), stdin)) return 1;
  second[strcspn(second, "\r\n")] = 0;

  printf("Concatenating the first string and the second string...\n");

  my_strcat(first, second);

  printf("Concatenated string: %s\n", first);

  return 0;
}
