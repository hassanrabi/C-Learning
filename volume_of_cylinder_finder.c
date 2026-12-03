#include<stdio.h>
int main(){
    int radius, height;

    printf("Enter radius: ");
    scanf("%d", &radius);

    printf("Enter height: ");
    scanf("%d", &height);

    float volume = 3.141*radius*radius*height;

    printf("Volume of Cylinder is: %.2f", volume);

    return 0;
}