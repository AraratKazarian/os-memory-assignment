#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 50

int main() {
    int i;
    char **arr;
    arr = (char **)malloc(3 * sizeof(char *));
    if (arr == NULL) {
        printf("memory allocation failed\n");
        return 1;
    }
    for (i = 0; i < 3; i++) {
        arr[i] = (char *)malloc(MAX_LEN * sizeof(char));
        if (arr[i] == NULL) {
            printf("memory allocation failed\n");
            return 1;
        }
    }
    printf("Enter 3 strings: ");
    for (i = 0; i < 3; i++) {
        scanf("%s", arr[i]);
    }
    arr = (char **)realloc(arr, 5 * sizeof(char *));
    if (arr == NULL) {
        printf("memory reallocation failed\n");
        return 1;
    }
    for (i = 3; i < 5; i++) {
        arr[i] = (char *)malloc(MAX_LEN * sizeof(char));
        if (arr[i] == NULL) {
            printf("memory allocation failed\n");
            return 1;
        }
    }
    printf("Enter 2 more strings: ");
    for (i = 3; i < 5; i++) {
        scanf("%s", arr[i]);
    }
    printf("All strings: ");
    for (i = 0; i < 5; i++) {
        printf("%s ", arr[i]);
    }
    printf("\n");
    for (i = 0; i < 5; i++) {
        free(arr[i]);
    }
    free(arr);
    return 0;
}
