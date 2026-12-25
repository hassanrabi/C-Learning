#include <stdio.h>

int main() {
    FILE *ptr;
    ptr = fopen("data.txt", "w");
    if(ptr == NULL){
        printf("Error Opening File!");
        return 1;
    }
    char name1[34], name2[34];
    int salary1, salary2;
    printf("Enter the name of first employee: ");
    scanf("%s", name1);
    printf("Enter the name of second employee: ");
    scanf("%s", name2);
    printf("Enter the salary of first employee: ");
    scanf("%d", &salary1);
    printf("Enter the salary of second employee: ");
    scanf("%d", &salary2);

    fprintf(ptr, "%s, %d\n%s, %d\n", name1, salary1, name2, salary2);

    fclose(ptr);
    return 0;
}