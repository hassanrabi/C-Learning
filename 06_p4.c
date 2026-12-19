#include <stdio.h>

void swap(int*, int*);
void swap(int* x, int* y){
    int temp = *x;
    *x = *y;
    *y = temp;
}
int main() {
    int x, y;
    x = 15, y = 30;
    printf("The value of x is %d, and the value of y is %d\n", x, y);
    swap(&x, &y);
    printf("Now the value of x is %d, and the value of y is %d\n", x, y);
    return 0;
}