#include <stdio.h>

void pointToLarger(int **, int *, int *);
void pointToLarger(int **winner, int *firstNum, int *secondNum){
    if(*firstNum > *secondNum){
        *winner = firstNum;
    } else{
        *winner = secondNum;
    }
}
int main() {
    int a = 28;
    int b = 45;
    int *winner = &a;
    printf("Before: winner pointing to %d\n", *winner);
    pointToLarger(&winner, &a, &b);
    printf("After: winner pointing to %d\n", *winner);
    printf("Check: a = %d, b = %d (Unchanged!)\n", a, b);
    return 0;
}