#include <stdio.h>

int main() {
   int num, i;
   unsigned long long factorial = 1;
   printf("Enter a positive number: \n");
   scanf("%d", & num);
    if(num<0){
        printf("Factorial for negative number doesn't exists!");
    } else{
        for(i = 1; i <= num; ++i){
            factorial *= i;
        }
        printf("The factorial for %d is %llu", num, factorial);
    }
    return 0;
}