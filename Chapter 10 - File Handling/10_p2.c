#include <stdio.h>

int main() {
    FILE *ptr;
    ptr = fopen("table.txt", "a");

    if(ptr == NULL){
        printf("Error Opening File!");
        return 1;
    }

    int num;
    printf("Enter the number you want to print multiplication table of: \n");
    scanf("%d", &num);
    for (int i = 1; i <= 10; i++)
    {
        fprintf(ptr, "%d X %d = %d\n", num, i, num * i);
    }
    fclose(ptr);
    printf("Table successfully stored to table.txt\n");
    
    return 0;
}