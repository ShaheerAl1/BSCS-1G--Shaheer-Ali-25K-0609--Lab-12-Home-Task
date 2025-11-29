#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr = (int*) calloc(5, sizeof(int));
    printf("Initial calloc array: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
        arr[i] = i + 1; 
    }
    printf("\n");

    free(arr);

    arr = (int*) malloc(5 * sizeof(int)); 
    for (int i = 0; i < 5; i++) arr[i] = (i + 1) * 10;

    printf("New malloc array: ");
    for (int i = 0; i < 5; i++) printf("%d ", arr[i]);
    printf("\n");

    free(arr);
    return 0;
}
