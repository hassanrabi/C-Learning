#include <stdio.h>

typedef struct complex{
    int real;
    int imaginary;
} Complex;

void display(Complex c){
    printf("The Complex Number is: %d + %di\n", c.real, c.imaginary);
}
int main() {
    Complex arr[3];
    for(int i = 0; i < 3; i++){

        printf("Enter real number: \n");
        scanf("%d", &arr[i].real);

        printf("Enter imagingary number: \n");
        scanf("%d", &arr[i].imaginary);

        display(arr[i]);
    }
    return 0;
}