#include<stdio.h>
int main(){
    float principal, rate, years, simple_interest;
    printf("Enter your principal amount: ");
    scanf("%f", &principal);

    printf("Enter annual rate of interest: ");
    scanf("%f", &rate);

    printf("Enter number of years: ");
    scanf("%f", &years);
    
    simple_interest = (principal*rate*years) / 100;

    printf("Simple Interest: %.2f\n", simple_interest);
    printf("Total Amount: %.2f", principal + simple_interest);

    return 0;
}