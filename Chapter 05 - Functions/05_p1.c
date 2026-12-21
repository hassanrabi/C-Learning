#include <stdio.h>

float average(int a, int b, int c);
float average(int a, int b, int c){
    return (a+b+c)/3;
}

int main() {
    int a = 10, b = 12, c = 15;
    printf("The average of these three numbers is %.2f\n", average(a,b,c));
    return 0;
}