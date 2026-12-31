#include <string.h>
#include <stdio.h>

char* my_strcpy(char* destination, const char* source) {
    if (destination == NULL) {
        return NULL;
    }

    char* ptr = destination;

    while (*source != '\0')
    {
        *destination = *source;
        destination++;
        source++;
    }

    *destination = '\0';

    return ptr;
}

int main(void) {
    char source[100];
    char destination[100];

    printf("Enter the source string: ");
    if (!fgets(source, sizeof(source), stdin)) return 1;
    source[strcspn(source, "\r\n")] = 0;
    printf("Enter the destination string: ");
    if (!fgets(destination, sizeof(destination), stdin)) return 1;
    destination[strcspn(destination, "\r\n")] = 0;

    printf("Copying source string into destination string...\n");

    my_strcpy(destination, source);

    printf("Source string: %s\n", source);
    printf("Destination string (copied from source string): %s\n", destination);

    return 0;
}
