#include<stdio.h>
int main(){
    // Explain step by step evaluation of 3*x/y-z+k
    int x = 2 , y = 3 , z = 3 , k = 1 ;
    float result = 3*x/y-z+k;

//    = 3*x/y-z+k
//    = 6/y-z+k
//    = 2-z+k
//    = -1+k
//    = -1+1
//    = 0 - Ans
    printf("The value of this equation is %f", result);
}