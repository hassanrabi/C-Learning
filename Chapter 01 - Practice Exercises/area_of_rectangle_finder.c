#include<stdio.h>
int main(){
    int height, width;
    
    printf("Enter height: ");
    scanf("%d", &height);

    printf("Enter width: ");
    scanf("%d", &width);

    printf("Area of rectangle is: %d\n", height*width);

    return 0;
}