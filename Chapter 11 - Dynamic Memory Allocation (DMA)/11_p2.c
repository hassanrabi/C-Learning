#include <stdio.h>
#include <stdlib.h>


int main() {
    int* arr;
    arr = malloc(5 * sizeof(int));

    if(arr == NULL){
        printf("Memory Allocation Failed!");
        return 1;
    }
    for(int i = 0; i < 5; i++){
        printf("Enter value at index %d: ", i);
        scanf("%d", &arr[i]);
        printf("\n");
    }

    // Resize the array to hold 10 integers
    int* temp = realloc(arr, 10 * sizeof(int));
        if(temp == NULL){
            printf("Memory Reallocation Failed");
            free(arr);
            return 1;
        }

    arr = temp;
    // Fill the remaininig 5 elements
    printf("Enter 5 more values!\n");
    for(int i = 5; i < 10; i++){
        printf("Enter the value at index %d: ", i);
        scanf("%d", &arr[i]);
    }
// Printing Full Array
    printf("Array:\n ");
    for(int i = 0; i < 10; i++){
        printf("Arr[%d] = %d\n", i, arr[i]);
    }

    free(arr);
    return 0;
}