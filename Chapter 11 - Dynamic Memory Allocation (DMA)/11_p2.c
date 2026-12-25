#include <stdio.h>
#include <stdlib.h>


int main() {
    int* arr;
    arr = malloc(5 * sizeof(int));
    for(int i = 0; i < 5; i++){
        printf("Enter value at index %d: ", i);
        scanf("%d", &arr[i]);
        printf("\n");
    }
    printf("\nArray:\n ");

    for(int i = 0; i < 5; i++){
        printf("Arr[%d] = %d\n", i, arr[i]);
    }
    free(arr);
    return 0;
}