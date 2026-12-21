#include <stdio.h>

int main() {
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int* ptr = arr;
    printf("The value at ptr+2 is: %d", *(ptr+2));
    return 0;
}