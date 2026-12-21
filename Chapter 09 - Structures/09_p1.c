#include <stdio.h>

typedef struct vector{
    int i;
    int j;
} Vector;
int main() {
    Vector v1 = {3, 8};
    printf("The value of vector is %di + %dj\n", v1.i, v1.j);
    return 0;
}