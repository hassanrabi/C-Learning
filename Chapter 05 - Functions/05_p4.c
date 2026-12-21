#include <stdio.h>

void printStars(int num){
    for(int i = 0; i <= num; i++){
        for(int j = 1; j <= 2 * i - 1; j++){
            printf("*");
        } 
        printf("\n");
    }
}
int main() {
    int lines;
    printf("Enter the number of lines you want to print: \n");
    scanf("%d", &lines);
    if(lines < 0){
        printf("Please enter a positive number!");
    } else{
        printStars(lines);
    }
    return 0;
}