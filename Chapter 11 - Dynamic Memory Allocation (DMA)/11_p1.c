#include <stdio.h>
#include <stdlib.h>


int main() {
    int n;
    printf("Enter the size of an array: \n");
    scanf("%d", &n);
    int* ptr;
    ptr = malloc(n * sizeof(int));
    ptr[0] = 15;
    ptr[1] = 04;
    return 0;
}