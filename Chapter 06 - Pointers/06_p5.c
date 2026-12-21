#include <stdio.h>

void swap(int*, int*);
void swap(int* x, int* y){
    int temp = *x;
    *x = *y;
    *y = temp;
}

void sortThree(int *a, int *b, int *c);
void sortThree(int *a, int *b, int *c){
   if(*a > *b) swap(a, b);
   if(*a > *c) swap(a, c);
   if(*b > *c) swap(b, c);
}
int main() {
    int a, b, c;
    a = 35, b = 80, c = 15;
    printf("Before sort: a = %d, b = %d, c = %d\n", a, b, c);
    sortThree(&a, &b, &c);
    printf("After sort: a = %d, b = %d, c = %d\n", a, b, c);
    return 0;
}