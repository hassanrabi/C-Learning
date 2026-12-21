#include <stdio.h>

int main() {
    int i = 15;
    int* ptr = &i;
    // printf("The address of i is %p\n", ptr);
    printf("The value of i at address %p is %d\n", ptr, *ptr);
    return 0;
}