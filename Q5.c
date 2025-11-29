#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char str1[50], str2[50];
    printf("Enter first string: ");
    scanf(" %[^\n]", str1);
    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    int len = strlen(str1) + strlen(str2) + 1;
    char *concat = (char*) malloc(len * sizeof(char));

    strcpy(concat, str1);
    strcat(concat, str2);

    printf("Concatenated string: %s\n", concat);
    free(concat);
    return 0;
}
