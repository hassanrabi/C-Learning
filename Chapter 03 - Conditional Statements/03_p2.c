#include <stdio.h>

int main() {
    double income, tax, finalAmount;
    tax = 0.0;
    printf("Enter your annual income: \n");
    scanf("%lf", &income);

    if(income <= 250000){
        tax = 0.0;
    } else if(income <= 500000){
        tax = (income - 250000) * 0.05;
    } else if(income <= 1000000){
        tax = (250000 * 0.05) + (income - 500000) * 0.20;
    } else{
        tax = (250000 * 0.05) + (500000 * 0.20) + (income - 1000000) * 0.30;
    }
    
    finalAmount = income + tax;

    printf("Annual Income: %.2lf\n", income);
    printf("Total tax to be paid: %.2lf\n", tax);
    printf("Final Amount is: %.2lf\n", finalAmount);
    return 0;
}