#include <stdio.h>

int calculate(int a, int b, int c, int* sum, float* avg);
int calculate(int a, int b, int c, int* sum, float* avg){
    *sum = a + b + c;
    *avg = (a+b+c)/3;
}


int main() {
   int x, y, z, sum;
   x = 10, y = 15, z = 19;
   float avg;
   calculate(x, y, z, &sum, &avg);
   printf("Sum: %d\n", sum);
   printf("Average: %.2f\n", avg);
    return 0;
}