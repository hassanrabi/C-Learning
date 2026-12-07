#include <stdio.h>

int multiplyByTen(int*);
int multiplyByTen(int* ptr){
    return *ptr = *ptr * 10;
}

int main() {
    int x = 3;
    printf("The value of x is %d\n", x);
    int* ptrX = &x;
    printf("The value of x is now %d\n", multiplyByTen(ptrX));
    return 0;
}