#include <stdio.h>

double c2f(int);
double c2f(int celsius){
    return ((9*celsius /5))  + 32;
}

int main() {
    int celsius = 43;
    printf("Celsius to Fahrenheit: %d ---> %.2lf",celsius, c2f(celsius));
    return 0;
}