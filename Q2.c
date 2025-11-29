#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *str = (char*) malloc(100 * sizeof(char)); 
    if (str == NULL) return 1;

    printf("Enter a string: ");
    getchar(); 
    fgets(str, 100, stdin);
    str[strcspn(str, "\n")] = '\0'; 

    int len = strlen(str);
    printf("Reversed string: ");
    for (int i = len - 1; i >= 0; i--)
        printf("%c", str[i]);
    printf("\n");

    free(str);
    return 0;
}
