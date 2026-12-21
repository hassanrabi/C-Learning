#include <stdio.h>

int main() {
   float sub1, sub2, sub3, total, percentage;
// Take marks seperately for each subject
    printf("Enter marks for 1st subject (Out of 100): \n");
    scanf("%f", &sub1);

    printf("Enter marks for 2nd subject (Out of 100): \n");
    scanf("%f", &sub2);

    printf("Enter marks for 3rd subject (Out of 100): \n");
    scanf("%f", &sub3);

// Calculating total marks and percentage
    total = sub1 + sub2 + sub3;
    percentage = (total / 300) * 100.0;

    printf("Total Marks: %.2f\n", total);
    printf("Percentage: %.2f%%\n", percentage);

// Filter individual subject marks first, then total percentage
    if(sub1 < 33 || sub2 < 33 || sub3 < 33){
        printf("Result: FAIL (scored less than 33%% in one or more individual subjects)\n");
    
    } else if(percentage < 40){
        printf("Result: FAIL (overall percentage is below 40%%)\n");
    } else{
        printf("Result: PASS\n");
    }
    return 0;
}