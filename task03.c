#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* concatenate(char *dest, const char *src) {
    int new_length = strlen(dest) + strlen(src) + 1;
    dest = (char*)realloc(dest, new_length * sizeof(char));
    if (dest == NULL) {
        printf("Memory reallocation failed!\n");
        exit(1);
    }
    strcat(dest, src);
    return dest;
}

int main() {
    char *str1, *str2;
    char temp[100];

    str1 = (char*)malloc(1);
    if (str1 == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    str1[0] = '\0';

    while (1) {
        printf("Enter a string to concatenate (or Q to quit): ");
        scanf(" %[^\n]", temp);

        if (strcmp(temp, "Q") == 0 || strcmp(temp, "q") == 0)
            break;

        str2 = (char*)malloc((strlen(temp) + 1) * sizeof(char));
        if (str2 == NULL) {
            printf("Memory allocation failed!\n");
            free(str1);
            return 1;
        }
        strcpy(str2, temp);

        str1 = concatenate(str1, str2);
        free(str2);

        printf("Current concatenated string: %s\n", str1);
    }

    printf("\nFinal concatenated string: %s\n", str1);
    free(str1);

    return 0;
}
